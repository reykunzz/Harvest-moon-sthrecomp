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

// Function: sub_0019DB70
// Address: 0x19db70 - 0x19e700
void sub_0019DB70_0x19db70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DB70_0x19db70");
#endif

    switch (ctx->pc) {
        case 0x19db70u: goto label_19db70;
        case 0x19db74u: goto label_19db74;
        case 0x19db78u: goto label_19db78;
        case 0x19db7cu: goto label_19db7c;
        case 0x19db80u: goto label_19db80;
        case 0x19db84u: goto label_19db84;
        case 0x19db88u: goto label_19db88;
        case 0x19db8cu: goto label_19db8c;
        case 0x19db90u: goto label_19db90;
        case 0x19db94u: goto label_19db94;
        case 0x19db98u: goto label_19db98;
        case 0x19db9cu: goto label_19db9c;
        case 0x19dba0u: goto label_19dba0;
        case 0x19dba4u: goto label_19dba4;
        case 0x19dba8u: goto label_19dba8;
        case 0x19dbacu: goto label_19dbac;
        case 0x19dbb0u: goto label_19dbb0;
        case 0x19dbb4u: goto label_19dbb4;
        case 0x19dbb8u: goto label_19dbb8;
        case 0x19dbbcu: goto label_19dbbc;
        case 0x19dbc0u: goto label_19dbc0;
        case 0x19dbc4u: goto label_19dbc4;
        case 0x19dbc8u: goto label_19dbc8;
        case 0x19dbccu: goto label_19dbcc;
        case 0x19dbd0u: goto label_19dbd0;
        case 0x19dbd4u: goto label_19dbd4;
        case 0x19dbd8u: goto label_19dbd8;
        case 0x19dbdcu: goto label_19dbdc;
        case 0x19dbe0u: goto label_19dbe0;
        case 0x19dbe4u: goto label_19dbe4;
        case 0x19dbe8u: goto label_19dbe8;
        case 0x19dbecu: goto label_19dbec;
        case 0x19dbf0u: goto label_19dbf0;
        case 0x19dbf4u: goto label_19dbf4;
        case 0x19dbf8u: goto label_19dbf8;
        case 0x19dbfcu: goto label_19dbfc;
        case 0x19dc00u: goto label_19dc00;
        case 0x19dc04u: goto label_19dc04;
        case 0x19dc08u: goto label_19dc08;
        case 0x19dc0cu: goto label_19dc0c;
        case 0x19dc10u: goto label_19dc10;
        case 0x19dc14u: goto label_19dc14;
        case 0x19dc18u: goto label_19dc18;
        case 0x19dc1cu: goto label_19dc1c;
        case 0x19dc20u: goto label_19dc20;
        case 0x19dc24u: goto label_19dc24;
        case 0x19dc28u: goto label_19dc28;
        case 0x19dc2cu: goto label_19dc2c;
        case 0x19dc30u: goto label_19dc30;
        case 0x19dc34u: goto label_19dc34;
        case 0x19dc38u: goto label_19dc38;
        case 0x19dc3cu: goto label_19dc3c;
        case 0x19dc40u: goto label_19dc40;
        case 0x19dc44u: goto label_19dc44;
        case 0x19dc48u: goto label_19dc48;
        case 0x19dc4cu: goto label_19dc4c;
        case 0x19dc50u: goto label_19dc50;
        case 0x19dc54u: goto label_19dc54;
        case 0x19dc58u: goto label_19dc58;
        case 0x19dc5cu: goto label_19dc5c;
        case 0x19dc60u: goto label_19dc60;
        case 0x19dc64u: goto label_19dc64;
        case 0x19dc68u: goto label_19dc68;
        case 0x19dc6cu: goto label_19dc6c;
        case 0x19dc70u: goto label_19dc70;
        case 0x19dc74u: goto label_19dc74;
        case 0x19dc78u: goto label_19dc78;
        case 0x19dc7cu: goto label_19dc7c;
        case 0x19dc80u: goto label_19dc80;
        case 0x19dc84u: goto label_19dc84;
        case 0x19dc88u: goto label_19dc88;
        case 0x19dc8cu: goto label_19dc8c;
        case 0x19dc90u: goto label_19dc90;
        case 0x19dc94u: goto label_19dc94;
        case 0x19dc98u: goto label_19dc98;
        case 0x19dc9cu: goto label_19dc9c;
        case 0x19dca0u: goto label_19dca0;
        case 0x19dca4u: goto label_19dca4;
        case 0x19dca8u: goto label_19dca8;
        case 0x19dcacu: goto label_19dcac;
        case 0x19dcb0u: goto label_19dcb0;
        case 0x19dcb4u: goto label_19dcb4;
        case 0x19dcb8u: goto label_19dcb8;
        case 0x19dcbcu: goto label_19dcbc;
        case 0x19dcc0u: goto label_19dcc0;
        case 0x19dcc4u: goto label_19dcc4;
        case 0x19dcc8u: goto label_19dcc8;
        case 0x19dcccu: goto label_19dccc;
        case 0x19dcd0u: goto label_19dcd0;
        case 0x19dcd4u: goto label_19dcd4;
        case 0x19dcd8u: goto label_19dcd8;
        case 0x19dcdcu: goto label_19dcdc;
        case 0x19dce0u: goto label_19dce0;
        case 0x19dce4u: goto label_19dce4;
        case 0x19dce8u: goto label_19dce8;
        case 0x19dcecu: goto label_19dcec;
        case 0x19dcf0u: goto label_19dcf0;
        case 0x19dcf4u: goto label_19dcf4;
        case 0x19dcf8u: goto label_19dcf8;
        case 0x19dcfcu: goto label_19dcfc;
        case 0x19dd00u: goto label_19dd00;
        case 0x19dd04u: goto label_19dd04;
        case 0x19dd08u: goto label_19dd08;
        case 0x19dd0cu: goto label_19dd0c;
        case 0x19dd10u: goto label_19dd10;
        case 0x19dd14u: goto label_19dd14;
        case 0x19dd18u: goto label_19dd18;
        case 0x19dd1cu: goto label_19dd1c;
        case 0x19dd20u: goto label_19dd20;
        case 0x19dd24u: goto label_19dd24;
        case 0x19dd28u: goto label_19dd28;
        case 0x19dd2cu: goto label_19dd2c;
        case 0x19dd30u: goto label_19dd30;
        case 0x19dd34u: goto label_19dd34;
        case 0x19dd38u: goto label_19dd38;
        case 0x19dd3cu: goto label_19dd3c;
        case 0x19dd40u: goto label_19dd40;
        case 0x19dd44u: goto label_19dd44;
        case 0x19dd48u: goto label_19dd48;
        case 0x19dd4cu: goto label_19dd4c;
        case 0x19dd50u: goto label_19dd50;
        case 0x19dd54u: goto label_19dd54;
        case 0x19dd58u: goto label_19dd58;
        case 0x19dd5cu: goto label_19dd5c;
        case 0x19dd60u: goto label_19dd60;
        case 0x19dd64u: goto label_19dd64;
        case 0x19dd68u: goto label_19dd68;
        case 0x19dd6cu: goto label_19dd6c;
        case 0x19dd70u: goto label_19dd70;
        case 0x19dd74u: goto label_19dd74;
        case 0x19dd78u: goto label_19dd78;
        case 0x19dd7cu: goto label_19dd7c;
        case 0x19dd80u: goto label_19dd80;
        case 0x19dd84u: goto label_19dd84;
        case 0x19dd88u: goto label_19dd88;
        case 0x19dd8cu: goto label_19dd8c;
        case 0x19dd90u: goto label_19dd90;
        case 0x19dd94u: goto label_19dd94;
        case 0x19dd98u: goto label_19dd98;
        case 0x19dd9cu: goto label_19dd9c;
        case 0x19dda0u: goto label_19dda0;
        case 0x19dda4u: goto label_19dda4;
        case 0x19dda8u: goto label_19dda8;
        case 0x19ddacu: goto label_19ddac;
        case 0x19ddb0u: goto label_19ddb0;
        case 0x19ddb4u: goto label_19ddb4;
        case 0x19ddb8u: goto label_19ddb8;
        case 0x19ddbcu: goto label_19ddbc;
        case 0x19ddc0u: goto label_19ddc0;
        case 0x19ddc4u: goto label_19ddc4;
        case 0x19ddc8u: goto label_19ddc8;
        case 0x19ddccu: goto label_19ddcc;
        case 0x19ddd0u: goto label_19ddd0;
        case 0x19ddd4u: goto label_19ddd4;
        case 0x19ddd8u: goto label_19ddd8;
        case 0x19dddcu: goto label_19dddc;
        case 0x19dde0u: goto label_19dde0;
        case 0x19dde4u: goto label_19dde4;
        case 0x19dde8u: goto label_19dde8;
        case 0x19ddecu: goto label_19ddec;
        case 0x19ddf0u: goto label_19ddf0;
        case 0x19ddf4u: goto label_19ddf4;
        case 0x19ddf8u: goto label_19ddf8;
        case 0x19ddfcu: goto label_19ddfc;
        case 0x19de00u: goto label_19de00;
        case 0x19de04u: goto label_19de04;
        case 0x19de08u: goto label_19de08;
        case 0x19de0cu: goto label_19de0c;
        case 0x19de10u: goto label_19de10;
        case 0x19de14u: goto label_19de14;
        case 0x19de18u: goto label_19de18;
        case 0x19de1cu: goto label_19de1c;
        case 0x19de20u: goto label_19de20;
        case 0x19de24u: goto label_19de24;
        case 0x19de28u: goto label_19de28;
        case 0x19de2cu: goto label_19de2c;
        case 0x19de30u: goto label_19de30;
        case 0x19de34u: goto label_19de34;
        case 0x19de38u: goto label_19de38;
        case 0x19de3cu: goto label_19de3c;
        case 0x19de40u: goto label_19de40;
        case 0x19de44u: goto label_19de44;
        case 0x19de48u: goto label_19de48;
        case 0x19de4cu: goto label_19de4c;
        case 0x19de50u: goto label_19de50;
        case 0x19de54u: goto label_19de54;
        case 0x19de58u: goto label_19de58;
        case 0x19de5cu: goto label_19de5c;
        case 0x19de60u: goto label_19de60;
        case 0x19de64u: goto label_19de64;
        case 0x19de68u: goto label_19de68;
        case 0x19de6cu: goto label_19de6c;
        case 0x19de70u: goto label_19de70;
        case 0x19de74u: goto label_19de74;
        case 0x19de78u: goto label_19de78;
        case 0x19de7cu: goto label_19de7c;
        case 0x19de80u: goto label_19de80;
        case 0x19de84u: goto label_19de84;
        case 0x19de88u: goto label_19de88;
        case 0x19de8cu: goto label_19de8c;
        case 0x19de90u: goto label_19de90;
        case 0x19de94u: goto label_19de94;
        case 0x19de98u: goto label_19de98;
        case 0x19de9cu: goto label_19de9c;
        case 0x19dea0u: goto label_19dea0;
        case 0x19dea4u: goto label_19dea4;
        case 0x19dea8u: goto label_19dea8;
        case 0x19deacu: goto label_19deac;
        case 0x19deb0u: goto label_19deb0;
        case 0x19deb4u: goto label_19deb4;
        case 0x19deb8u: goto label_19deb8;
        case 0x19debcu: goto label_19debc;
        case 0x19dec0u: goto label_19dec0;
        case 0x19dec4u: goto label_19dec4;
        case 0x19dec8u: goto label_19dec8;
        case 0x19deccu: goto label_19decc;
        case 0x19ded0u: goto label_19ded0;
        case 0x19ded4u: goto label_19ded4;
        case 0x19ded8u: goto label_19ded8;
        case 0x19dedcu: goto label_19dedc;
        case 0x19dee0u: goto label_19dee0;
        case 0x19dee4u: goto label_19dee4;
        case 0x19dee8u: goto label_19dee8;
        case 0x19deecu: goto label_19deec;
        case 0x19def0u: goto label_19def0;
        case 0x19def4u: goto label_19def4;
        case 0x19def8u: goto label_19def8;
        case 0x19defcu: goto label_19defc;
        case 0x19df00u: goto label_19df00;
        case 0x19df04u: goto label_19df04;
        case 0x19df08u: goto label_19df08;
        case 0x19df0cu: goto label_19df0c;
        case 0x19df10u: goto label_19df10;
        case 0x19df14u: goto label_19df14;
        case 0x19df18u: goto label_19df18;
        case 0x19df1cu: goto label_19df1c;
        case 0x19df20u: goto label_19df20;
        case 0x19df24u: goto label_19df24;
        case 0x19df28u: goto label_19df28;
        case 0x19df2cu: goto label_19df2c;
        case 0x19df30u: goto label_19df30;
        case 0x19df34u: goto label_19df34;
        case 0x19df38u: goto label_19df38;
        case 0x19df3cu: goto label_19df3c;
        case 0x19df40u: goto label_19df40;
        case 0x19df44u: goto label_19df44;
        case 0x19df48u: goto label_19df48;
        case 0x19df4cu: goto label_19df4c;
        case 0x19df50u: goto label_19df50;
        case 0x19df54u: goto label_19df54;
        case 0x19df58u: goto label_19df58;
        case 0x19df5cu: goto label_19df5c;
        case 0x19df60u: goto label_19df60;
        case 0x19df64u: goto label_19df64;
        case 0x19df68u: goto label_19df68;
        case 0x19df6cu: goto label_19df6c;
        case 0x19df70u: goto label_19df70;
        case 0x19df74u: goto label_19df74;
        case 0x19df78u: goto label_19df78;
        case 0x19df7cu: goto label_19df7c;
        case 0x19df80u: goto label_19df80;
        case 0x19df84u: goto label_19df84;
        case 0x19df88u: goto label_19df88;
        case 0x19df8cu: goto label_19df8c;
        case 0x19df90u: goto label_19df90;
        case 0x19df94u: goto label_19df94;
        case 0x19df98u: goto label_19df98;
        case 0x19df9cu: goto label_19df9c;
        case 0x19dfa0u: goto label_19dfa0;
        case 0x19dfa4u: goto label_19dfa4;
        case 0x19dfa8u: goto label_19dfa8;
        case 0x19dfacu: goto label_19dfac;
        case 0x19dfb0u: goto label_19dfb0;
        case 0x19dfb4u: goto label_19dfb4;
        case 0x19dfb8u: goto label_19dfb8;
        case 0x19dfbcu: goto label_19dfbc;
        case 0x19dfc0u: goto label_19dfc0;
        case 0x19dfc4u: goto label_19dfc4;
        case 0x19dfc8u: goto label_19dfc8;
        case 0x19dfccu: goto label_19dfcc;
        case 0x19dfd0u: goto label_19dfd0;
        case 0x19dfd4u: goto label_19dfd4;
        case 0x19dfd8u: goto label_19dfd8;
        case 0x19dfdcu: goto label_19dfdc;
        case 0x19dfe0u: goto label_19dfe0;
        case 0x19dfe4u: goto label_19dfe4;
        case 0x19dfe8u: goto label_19dfe8;
        case 0x19dfecu: goto label_19dfec;
        case 0x19dff0u: goto label_19dff0;
        case 0x19dff4u: goto label_19dff4;
        case 0x19dff8u: goto label_19dff8;
        case 0x19dffcu: goto label_19dffc;
        case 0x19e000u: goto label_19e000;
        case 0x19e004u: goto label_19e004;
        case 0x19e008u: goto label_19e008;
        case 0x19e00cu: goto label_19e00c;
        case 0x19e010u: goto label_19e010;
        case 0x19e014u: goto label_19e014;
        case 0x19e018u: goto label_19e018;
        case 0x19e01cu: goto label_19e01c;
        case 0x19e020u: goto label_19e020;
        case 0x19e024u: goto label_19e024;
        case 0x19e028u: goto label_19e028;
        case 0x19e02cu: goto label_19e02c;
        case 0x19e030u: goto label_19e030;
        case 0x19e034u: goto label_19e034;
        case 0x19e038u: goto label_19e038;
        case 0x19e03cu: goto label_19e03c;
        case 0x19e040u: goto label_19e040;
        case 0x19e044u: goto label_19e044;
        case 0x19e048u: goto label_19e048;
        case 0x19e04cu: goto label_19e04c;
        case 0x19e050u: goto label_19e050;
        case 0x19e054u: goto label_19e054;
        case 0x19e058u: goto label_19e058;
        case 0x19e05cu: goto label_19e05c;
        case 0x19e060u: goto label_19e060;
        case 0x19e064u: goto label_19e064;
        case 0x19e068u: goto label_19e068;
        case 0x19e06cu: goto label_19e06c;
        case 0x19e070u: goto label_19e070;
        case 0x19e074u: goto label_19e074;
        case 0x19e078u: goto label_19e078;
        case 0x19e07cu: goto label_19e07c;
        case 0x19e080u: goto label_19e080;
        case 0x19e084u: goto label_19e084;
        case 0x19e088u: goto label_19e088;
        case 0x19e08cu: goto label_19e08c;
        case 0x19e090u: goto label_19e090;
        case 0x19e094u: goto label_19e094;
        case 0x19e098u: goto label_19e098;
        case 0x19e09cu: goto label_19e09c;
        case 0x19e0a0u: goto label_19e0a0;
        case 0x19e0a4u: goto label_19e0a4;
        case 0x19e0a8u: goto label_19e0a8;
        case 0x19e0acu: goto label_19e0ac;
        case 0x19e0b0u: goto label_19e0b0;
        case 0x19e0b4u: goto label_19e0b4;
        case 0x19e0b8u: goto label_19e0b8;
        case 0x19e0bcu: goto label_19e0bc;
        case 0x19e0c0u: goto label_19e0c0;
        case 0x19e0c4u: goto label_19e0c4;
        case 0x19e0c8u: goto label_19e0c8;
        case 0x19e0ccu: goto label_19e0cc;
        case 0x19e0d0u: goto label_19e0d0;
        case 0x19e0d4u: goto label_19e0d4;
        case 0x19e0d8u: goto label_19e0d8;
        case 0x19e0dcu: goto label_19e0dc;
        case 0x19e0e0u: goto label_19e0e0;
        case 0x19e0e4u: goto label_19e0e4;
        case 0x19e0e8u: goto label_19e0e8;
        case 0x19e0ecu: goto label_19e0ec;
        case 0x19e0f0u: goto label_19e0f0;
        case 0x19e0f4u: goto label_19e0f4;
        case 0x19e0f8u: goto label_19e0f8;
        case 0x19e0fcu: goto label_19e0fc;
        case 0x19e100u: goto label_19e100;
        case 0x19e104u: goto label_19e104;
        case 0x19e108u: goto label_19e108;
        case 0x19e10cu: goto label_19e10c;
        case 0x19e110u: goto label_19e110;
        case 0x19e114u: goto label_19e114;
        case 0x19e118u: goto label_19e118;
        case 0x19e11cu: goto label_19e11c;
        case 0x19e120u: goto label_19e120;
        case 0x19e124u: goto label_19e124;
        case 0x19e128u: goto label_19e128;
        case 0x19e12cu: goto label_19e12c;
        case 0x19e130u: goto label_19e130;
        case 0x19e134u: goto label_19e134;
        case 0x19e138u: goto label_19e138;
        case 0x19e13cu: goto label_19e13c;
        case 0x19e140u: goto label_19e140;
        case 0x19e144u: goto label_19e144;
        case 0x19e148u: goto label_19e148;
        case 0x19e14cu: goto label_19e14c;
        case 0x19e150u: goto label_19e150;
        case 0x19e154u: goto label_19e154;
        case 0x19e158u: goto label_19e158;
        case 0x19e15cu: goto label_19e15c;
        case 0x19e160u: goto label_19e160;
        case 0x19e164u: goto label_19e164;
        case 0x19e168u: goto label_19e168;
        case 0x19e16cu: goto label_19e16c;
        case 0x19e170u: goto label_19e170;
        case 0x19e174u: goto label_19e174;
        case 0x19e178u: goto label_19e178;
        case 0x19e17cu: goto label_19e17c;
        case 0x19e180u: goto label_19e180;
        case 0x19e184u: goto label_19e184;
        case 0x19e188u: goto label_19e188;
        case 0x19e18cu: goto label_19e18c;
        case 0x19e190u: goto label_19e190;
        case 0x19e194u: goto label_19e194;
        case 0x19e198u: goto label_19e198;
        case 0x19e19cu: goto label_19e19c;
        case 0x19e1a0u: goto label_19e1a0;
        case 0x19e1a4u: goto label_19e1a4;
        case 0x19e1a8u: goto label_19e1a8;
        case 0x19e1acu: goto label_19e1ac;
        case 0x19e1b0u: goto label_19e1b0;
        case 0x19e1b4u: goto label_19e1b4;
        case 0x19e1b8u: goto label_19e1b8;
        case 0x19e1bcu: goto label_19e1bc;
        case 0x19e1c0u: goto label_19e1c0;
        case 0x19e1c4u: goto label_19e1c4;
        case 0x19e1c8u: goto label_19e1c8;
        case 0x19e1ccu: goto label_19e1cc;
        case 0x19e1d0u: goto label_19e1d0;
        case 0x19e1d4u: goto label_19e1d4;
        case 0x19e1d8u: goto label_19e1d8;
        case 0x19e1dcu: goto label_19e1dc;
        case 0x19e1e0u: goto label_19e1e0;
        case 0x19e1e4u: goto label_19e1e4;
        case 0x19e1e8u: goto label_19e1e8;
        case 0x19e1ecu: goto label_19e1ec;
        case 0x19e1f0u: goto label_19e1f0;
        case 0x19e1f4u: goto label_19e1f4;
        case 0x19e1f8u: goto label_19e1f8;
        case 0x19e1fcu: goto label_19e1fc;
        case 0x19e200u: goto label_19e200;
        case 0x19e204u: goto label_19e204;
        case 0x19e208u: goto label_19e208;
        case 0x19e20cu: goto label_19e20c;
        case 0x19e210u: goto label_19e210;
        case 0x19e214u: goto label_19e214;
        case 0x19e218u: goto label_19e218;
        case 0x19e21cu: goto label_19e21c;
        case 0x19e220u: goto label_19e220;
        case 0x19e224u: goto label_19e224;
        case 0x19e228u: goto label_19e228;
        case 0x19e22cu: goto label_19e22c;
        case 0x19e230u: goto label_19e230;
        case 0x19e234u: goto label_19e234;
        case 0x19e238u: goto label_19e238;
        case 0x19e23cu: goto label_19e23c;
        case 0x19e240u: goto label_19e240;
        case 0x19e244u: goto label_19e244;
        case 0x19e248u: goto label_19e248;
        case 0x19e24cu: goto label_19e24c;
        case 0x19e250u: goto label_19e250;
        case 0x19e254u: goto label_19e254;
        case 0x19e258u: goto label_19e258;
        case 0x19e25cu: goto label_19e25c;
        case 0x19e260u: goto label_19e260;
        case 0x19e264u: goto label_19e264;
        case 0x19e268u: goto label_19e268;
        case 0x19e26cu: goto label_19e26c;
        case 0x19e270u: goto label_19e270;
        case 0x19e274u: goto label_19e274;
        case 0x19e278u: goto label_19e278;
        case 0x19e27cu: goto label_19e27c;
        case 0x19e280u: goto label_19e280;
        case 0x19e284u: goto label_19e284;
        case 0x19e288u: goto label_19e288;
        case 0x19e28cu: goto label_19e28c;
        case 0x19e290u: goto label_19e290;
        case 0x19e294u: goto label_19e294;
        case 0x19e298u: goto label_19e298;
        case 0x19e29cu: goto label_19e29c;
        case 0x19e2a0u: goto label_19e2a0;
        case 0x19e2a4u: goto label_19e2a4;
        case 0x19e2a8u: goto label_19e2a8;
        case 0x19e2acu: goto label_19e2ac;
        case 0x19e2b0u: goto label_19e2b0;
        case 0x19e2b4u: goto label_19e2b4;
        case 0x19e2b8u: goto label_19e2b8;
        case 0x19e2bcu: goto label_19e2bc;
        case 0x19e2c0u: goto label_19e2c0;
        case 0x19e2c4u: goto label_19e2c4;
        case 0x19e2c8u: goto label_19e2c8;
        case 0x19e2ccu: goto label_19e2cc;
        case 0x19e2d0u: goto label_19e2d0;
        case 0x19e2d4u: goto label_19e2d4;
        case 0x19e2d8u: goto label_19e2d8;
        case 0x19e2dcu: goto label_19e2dc;
        case 0x19e2e0u: goto label_19e2e0;
        case 0x19e2e4u: goto label_19e2e4;
        case 0x19e2e8u: goto label_19e2e8;
        case 0x19e2ecu: goto label_19e2ec;
        case 0x19e2f0u: goto label_19e2f0;
        case 0x19e2f4u: goto label_19e2f4;
        case 0x19e2f8u: goto label_19e2f8;
        case 0x19e2fcu: goto label_19e2fc;
        case 0x19e300u: goto label_19e300;
        case 0x19e304u: goto label_19e304;
        case 0x19e308u: goto label_19e308;
        case 0x19e30cu: goto label_19e30c;
        case 0x19e310u: goto label_19e310;
        case 0x19e314u: goto label_19e314;
        case 0x19e318u: goto label_19e318;
        case 0x19e31cu: goto label_19e31c;
        case 0x19e320u: goto label_19e320;
        case 0x19e324u: goto label_19e324;
        case 0x19e328u: goto label_19e328;
        case 0x19e32cu: goto label_19e32c;
        case 0x19e330u: goto label_19e330;
        case 0x19e334u: goto label_19e334;
        case 0x19e338u: goto label_19e338;
        case 0x19e33cu: goto label_19e33c;
        case 0x19e340u: goto label_19e340;
        case 0x19e344u: goto label_19e344;
        case 0x19e348u: goto label_19e348;
        case 0x19e34cu: goto label_19e34c;
        case 0x19e350u: goto label_19e350;
        case 0x19e354u: goto label_19e354;
        case 0x19e358u: goto label_19e358;
        case 0x19e35cu: goto label_19e35c;
        case 0x19e360u: goto label_19e360;
        case 0x19e364u: goto label_19e364;
        case 0x19e368u: goto label_19e368;
        case 0x19e36cu: goto label_19e36c;
        case 0x19e370u: goto label_19e370;
        case 0x19e374u: goto label_19e374;
        case 0x19e378u: goto label_19e378;
        case 0x19e37cu: goto label_19e37c;
        case 0x19e380u: goto label_19e380;
        case 0x19e384u: goto label_19e384;
        case 0x19e388u: goto label_19e388;
        case 0x19e38cu: goto label_19e38c;
        case 0x19e390u: goto label_19e390;
        case 0x19e394u: goto label_19e394;
        case 0x19e398u: goto label_19e398;
        case 0x19e39cu: goto label_19e39c;
        case 0x19e3a0u: goto label_19e3a0;
        case 0x19e3a4u: goto label_19e3a4;
        case 0x19e3a8u: goto label_19e3a8;
        case 0x19e3acu: goto label_19e3ac;
        case 0x19e3b0u: goto label_19e3b0;
        case 0x19e3b4u: goto label_19e3b4;
        case 0x19e3b8u: goto label_19e3b8;
        case 0x19e3bcu: goto label_19e3bc;
        case 0x19e3c0u: goto label_19e3c0;
        case 0x19e3c4u: goto label_19e3c4;
        case 0x19e3c8u: goto label_19e3c8;
        case 0x19e3ccu: goto label_19e3cc;
        case 0x19e3d0u: goto label_19e3d0;
        case 0x19e3d4u: goto label_19e3d4;
        case 0x19e3d8u: goto label_19e3d8;
        case 0x19e3dcu: goto label_19e3dc;
        case 0x19e3e0u: goto label_19e3e0;
        case 0x19e3e4u: goto label_19e3e4;
        case 0x19e3e8u: goto label_19e3e8;
        case 0x19e3ecu: goto label_19e3ec;
        case 0x19e3f0u: goto label_19e3f0;
        case 0x19e3f4u: goto label_19e3f4;
        case 0x19e3f8u: goto label_19e3f8;
        case 0x19e3fcu: goto label_19e3fc;
        case 0x19e400u: goto label_19e400;
        case 0x19e404u: goto label_19e404;
        case 0x19e408u: goto label_19e408;
        case 0x19e40cu: goto label_19e40c;
        case 0x19e410u: goto label_19e410;
        case 0x19e414u: goto label_19e414;
        case 0x19e418u: goto label_19e418;
        case 0x19e41cu: goto label_19e41c;
        case 0x19e420u: goto label_19e420;
        case 0x19e424u: goto label_19e424;
        case 0x19e428u: goto label_19e428;
        case 0x19e42cu: goto label_19e42c;
        case 0x19e430u: goto label_19e430;
        case 0x19e434u: goto label_19e434;
        case 0x19e438u: goto label_19e438;
        case 0x19e43cu: goto label_19e43c;
        case 0x19e440u: goto label_19e440;
        case 0x19e444u: goto label_19e444;
        case 0x19e448u: goto label_19e448;
        case 0x19e44cu: goto label_19e44c;
        case 0x19e450u: goto label_19e450;
        case 0x19e454u: goto label_19e454;
        case 0x19e458u: goto label_19e458;
        case 0x19e45cu: goto label_19e45c;
        case 0x19e460u: goto label_19e460;
        case 0x19e464u: goto label_19e464;
        case 0x19e468u: goto label_19e468;
        case 0x19e46cu: goto label_19e46c;
        case 0x19e470u: goto label_19e470;
        case 0x19e474u: goto label_19e474;
        case 0x19e478u: goto label_19e478;
        case 0x19e47cu: goto label_19e47c;
        case 0x19e480u: goto label_19e480;
        case 0x19e484u: goto label_19e484;
        case 0x19e488u: goto label_19e488;
        case 0x19e48cu: goto label_19e48c;
        case 0x19e490u: goto label_19e490;
        case 0x19e494u: goto label_19e494;
        case 0x19e498u: goto label_19e498;
        case 0x19e49cu: goto label_19e49c;
        case 0x19e4a0u: goto label_19e4a0;
        case 0x19e4a4u: goto label_19e4a4;
        case 0x19e4a8u: goto label_19e4a8;
        case 0x19e4acu: goto label_19e4ac;
        case 0x19e4b0u: goto label_19e4b0;
        case 0x19e4b4u: goto label_19e4b4;
        case 0x19e4b8u: goto label_19e4b8;
        case 0x19e4bcu: goto label_19e4bc;
        case 0x19e4c0u: goto label_19e4c0;
        case 0x19e4c4u: goto label_19e4c4;
        case 0x19e4c8u: goto label_19e4c8;
        case 0x19e4ccu: goto label_19e4cc;
        case 0x19e4d0u: goto label_19e4d0;
        case 0x19e4d4u: goto label_19e4d4;
        case 0x19e4d8u: goto label_19e4d8;
        case 0x19e4dcu: goto label_19e4dc;
        case 0x19e4e0u: goto label_19e4e0;
        case 0x19e4e4u: goto label_19e4e4;
        case 0x19e4e8u: goto label_19e4e8;
        case 0x19e4ecu: goto label_19e4ec;
        case 0x19e4f0u: goto label_19e4f0;
        case 0x19e4f4u: goto label_19e4f4;
        case 0x19e4f8u: goto label_19e4f8;
        case 0x19e4fcu: goto label_19e4fc;
        case 0x19e500u: goto label_19e500;
        case 0x19e504u: goto label_19e504;
        case 0x19e508u: goto label_19e508;
        case 0x19e50cu: goto label_19e50c;
        case 0x19e510u: goto label_19e510;
        case 0x19e514u: goto label_19e514;
        case 0x19e518u: goto label_19e518;
        case 0x19e51cu: goto label_19e51c;
        case 0x19e520u: goto label_19e520;
        case 0x19e524u: goto label_19e524;
        case 0x19e528u: goto label_19e528;
        case 0x19e52cu: goto label_19e52c;
        case 0x19e530u: goto label_19e530;
        case 0x19e534u: goto label_19e534;
        case 0x19e538u: goto label_19e538;
        case 0x19e53cu: goto label_19e53c;
        case 0x19e540u: goto label_19e540;
        case 0x19e544u: goto label_19e544;
        case 0x19e548u: goto label_19e548;
        case 0x19e54cu: goto label_19e54c;
        case 0x19e550u: goto label_19e550;
        case 0x19e554u: goto label_19e554;
        case 0x19e558u: goto label_19e558;
        case 0x19e55cu: goto label_19e55c;
        case 0x19e560u: goto label_19e560;
        case 0x19e564u: goto label_19e564;
        case 0x19e568u: goto label_19e568;
        case 0x19e56cu: goto label_19e56c;
        case 0x19e570u: goto label_19e570;
        case 0x19e574u: goto label_19e574;
        case 0x19e578u: goto label_19e578;
        case 0x19e57cu: goto label_19e57c;
        case 0x19e580u: goto label_19e580;
        case 0x19e584u: goto label_19e584;
        case 0x19e588u: goto label_19e588;
        case 0x19e58cu: goto label_19e58c;
        case 0x19e590u: goto label_19e590;
        case 0x19e594u: goto label_19e594;
        case 0x19e598u: goto label_19e598;
        case 0x19e59cu: goto label_19e59c;
        case 0x19e5a0u: goto label_19e5a0;
        case 0x19e5a4u: goto label_19e5a4;
        case 0x19e5a8u: goto label_19e5a8;
        case 0x19e5acu: goto label_19e5ac;
        case 0x19e5b0u: goto label_19e5b0;
        case 0x19e5b4u: goto label_19e5b4;
        case 0x19e5b8u: goto label_19e5b8;
        case 0x19e5bcu: goto label_19e5bc;
        case 0x19e5c0u: goto label_19e5c0;
        case 0x19e5c4u: goto label_19e5c4;
        case 0x19e5c8u: goto label_19e5c8;
        case 0x19e5ccu: goto label_19e5cc;
        case 0x19e5d0u: goto label_19e5d0;
        case 0x19e5d4u: goto label_19e5d4;
        case 0x19e5d8u: goto label_19e5d8;
        case 0x19e5dcu: goto label_19e5dc;
        case 0x19e5e0u: goto label_19e5e0;
        case 0x19e5e4u: goto label_19e5e4;
        case 0x19e5e8u: goto label_19e5e8;
        case 0x19e5ecu: goto label_19e5ec;
        case 0x19e5f0u: goto label_19e5f0;
        case 0x19e5f4u: goto label_19e5f4;
        case 0x19e5f8u: goto label_19e5f8;
        case 0x19e5fcu: goto label_19e5fc;
        case 0x19e600u: goto label_19e600;
        case 0x19e604u: goto label_19e604;
        case 0x19e608u: goto label_19e608;
        case 0x19e60cu: goto label_19e60c;
        case 0x19e610u: goto label_19e610;
        case 0x19e614u: goto label_19e614;
        case 0x19e618u: goto label_19e618;
        case 0x19e61cu: goto label_19e61c;
        case 0x19e620u: goto label_19e620;
        case 0x19e624u: goto label_19e624;
        case 0x19e628u: goto label_19e628;
        case 0x19e62cu: goto label_19e62c;
        case 0x19e630u: goto label_19e630;
        case 0x19e634u: goto label_19e634;
        case 0x19e638u: goto label_19e638;
        case 0x19e63cu: goto label_19e63c;
        case 0x19e640u: goto label_19e640;
        case 0x19e644u: goto label_19e644;
        case 0x19e648u: goto label_19e648;
        case 0x19e64cu: goto label_19e64c;
        case 0x19e650u: goto label_19e650;
        case 0x19e654u: goto label_19e654;
        case 0x19e658u: goto label_19e658;
        case 0x19e65cu: goto label_19e65c;
        case 0x19e660u: goto label_19e660;
        case 0x19e664u: goto label_19e664;
        case 0x19e668u: goto label_19e668;
        case 0x19e66cu: goto label_19e66c;
        case 0x19e670u: goto label_19e670;
        case 0x19e674u: goto label_19e674;
        case 0x19e678u: goto label_19e678;
        case 0x19e67cu: goto label_19e67c;
        case 0x19e680u: goto label_19e680;
        case 0x19e684u: goto label_19e684;
        case 0x19e688u: goto label_19e688;
        case 0x19e68cu: goto label_19e68c;
        case 0x19e690u: goto label_19e690;
        case 0x19e694u: goto label_19e694;
        case 0x19e698u: goto label_19e698;
        case 0x19e69cu: goto label_19e69c;
        case 0x19e6a0u: goto label_19e6a0;
        case 0x19e6a4u: goto label_19e6a4;
        case 0x19e6a8u: goto label_19e6a8;
        case 0x19e6acu: goto label_19e6ac;
        case 0x19e6b0u: goto label_19e6b0;
        case 0x19e6b4u: goto label_19e6b4;
        case 0x19e6b8u: goto label_19e6b8;
        case 0x19e6bcu: goto label_19e6bc;
        case 0x19e6c0u: goto label_19e6c0;
        case 0x19e6c4u: goto label_19e6c4;
        case 0x19e6c8u: goto label_19e6c8;
        case 0x19e6ccu: goto label_19e6cc;
        case 0x19e6d0u: goto label_19e6d0;
        case 0x19e6d4u: goto label_19e6d4;
        case 0x19e6d8u: goto label_19e6d8;
        case 0x19e6dcu: goto label_19e6dc;
        case 0x19e6e0u: goto label_19e6e0;
        case 0x19e6e4u: goto label_19e6e4;
        case 0x19e6e8u: goto label_19e6e8;
        case 0x19e6ecu: goto label_19e6ec;
        case 0x19e6f0u: goto label_19e6f0;
        case 0x19e6f4u: goto label_19e6f4;
        case 0x19e6f8u: goto label_19e6f8;
        case 0x19e6fcu: goto label_19e6fc;
        default: break;
    }

    ctx->pc = 0x19db70u;

label_19db70:
    // 0x19db70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19db70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_19db74:
    // 0x19db74: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x19db74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
label_19db78:
    // 0x19db78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19db78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_19db7c:
    // 0x19db7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19db7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_19db80:
    // 0x19db80: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x19db80u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19db84:
    // 0x19db84: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x19db84u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19db88:
    // 0x19db88: 0x93828a00  lbu         $v0, -0x7600($gp)
    ctx->pc = 0x19db88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937088)));
label_19db8c:
    // 0x19db8c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x19db8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19db90:
    // 0x19db90: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x19db90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19db94:
    // 0x19db94: 0x10830291  beq         $a0, $v1, . + 4 + (0x291 << 2)
label_19db98:
    if (ctx->pc == 0x19DB98u) {
        ctx->pc = 0x19DB9Cu;
        goto label_19db9c;
    }
    ctx->pc = 0x19DB94u;
    {
        const bool branch_taken_0x19db94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19db94) {
            ctx->pc = 0x19E5DCu;
            goto label_19e5dc;
        }
    }
    ctx->pc = 0x19DB9Cu;
label_19db9c:
    // 0x19db9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19db9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19dba0:
    // 0x19dba0: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
label_19dba4:
    if (ctx->pc == 0x19DBA4u) {
        ctx->pc = 0x19DBA8u;
        goto label_19dba8;
    }
    ctx->pc = 0x19DBA0u;
    {
        const bool branch_taken_0x19dba0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x19dba0) {
            ctx->pc = 0x19DC0Cu;
            goto label_19dc0c;
        }
    }
    ctx->pc = 0x19DBA8u;
label_19dba8:
    // 0x19dba8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_19dbac:
    if (ctx->pc == 0x19DBACu) {
        ctx->pc = 0x19DBB0u;
        goto label_19dbb0;
    }
    ctx->pc = 0x19DBA8u;
    {
        const bool branch_taken_0x19dba8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dba8) {
            ctx->pc = 0x19DBB8u;
            goto label_19dbb8;
        }
    }
    ctx->pc = 0x19DBB0u;
label_19dbb0:
    // 0x19dbb0: 0x10000295  b           . + 4 + (0x295 << 2)
label_19dbb4:
    if (ctx->pc == 0x19DBB4u) {
        ctx->pc = 0x19DBB8u;
        goto label_19dbb8;
    }
    ctx->pc = 0x19DBB0u;
    {
        const bool branch_taken_0x19dbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dbb0) {
            ctx->pc = 0x19E608u;
            goto label_19e608;
        }
    }
    ctx->pc = 0x19DBB8u;
label_19dbb8:
    // 0x19dbb8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19dbb8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19dbbc:
    // 0x19dbbc: 0xc04e8b0  jal         func_13A2C0
label_19dbc0:
    if (ctx->pc == 0x19DBC0u) {
        ctx->pc = 0x19DBC4u;
        goto label_19dbc4;
    }
    ctx->pc = 0x19DBBCu;
    SET_GPR_U32(ctx, 31, 0x19DBC4u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x19DBBCu, 0x19DBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DBC4u;
label_19dbc4:
    // 0x19dbc4: 0x14400290  bnez        $v0, . + 4 + (0x290 << 2)
label_19dbc8:
    if (ctx->pc == 0x19DBC8u) {
        ctx->pc = 0x19DBCCu;
        goto label_19dbcc;
    }
    ctx->pc = 0x19DBC4u;
    {
        const bool branch_taken_0x19dbc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19dbc4) {
            ctx->pc = 0x19E608u;
            goto label_19e608;
        }
    }
    ctx->pc = 0x19DBCCu;
label_19dbcc:
    // 0x19dbcc: 0x27848a30  addiu       $a0, $gp, -0x75D0
    ctx->pc = 0x19dbccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937136));
label_19dbd0:
    // 0x19dbd0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x19dbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19dbd4:
    // 0x19dbd4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x19dbd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_19dbd8:
    // 0x19dbd8: 0xc045a5e  jal         func_116978
label_19dbdc:
    if (ctx->pc == 0x19DBDCu) {
        ctx->pc = 0x19DBE0u;
        goto label_19dbe0;
    }
    ctx->pc = 0x19DBD8u;
    SET_GPR_U32(ctx, 31, 0x19DBE0u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x19DBD8u, 0x19DBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DBE0u;
label_19dbe0:
    // 0x19dbe0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19dbe0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19dbe4:
    // 0x19dbe4: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x19dbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_19dbe8:
    // 0x19dbe8: 0xc04e648  jal         func_139920
label_19dbec:
    if (ctx->pc == 0x19DBECu) {
        ctx->pc = 0x19DBF0u;
        goto label_19dbf0;
    }
    ctx->pc = 0x19DBE8u;
    SET_GPR_U32(ctx, 31, 0x19DBF0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19DBE8u, 0x19DBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DBF0u;
label_19dbf0:
    // 0x19dbf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19dbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19dbf4:
    // 0x19dbf4: 0xa3828a00  sb          $v0, -0x7600($gp)
    ctx->pc = 0x19dbf4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937088), (uint8_t)GPR_U32(ctx, 2));
label_19dbf8:
    // 0x19dbf8: 0xa3808a38  sb          $zero, -0x75C8($gp)
    ctx->pc = 0x19dbf8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937144), (uint8_t)GPR_U32(ctx, 0));
label_19dbfc:
    // 0x19dbfc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19dbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19dc00:
    // 0x19dc00: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19dc00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19dc04:
    // 0x19dc04: 0x10000280  b           . + 4 + (0x280 << 2)
label_19dc08:
    if (ctx->pc == 0x19DC08u) {
        ctx->pc = 0x19DC0Cu;
        goto label_19dc0c;
    }
    ctx->pc = 0x19DC04u;
    {
        const bool branch_taken_0x19dc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dc04) {
            ctx->pc = 0x19E608u;
            goto label_19e608;
        }
    }
    ctx->pc = 0x19DC0Cu;
label_19dc0c:
    // 0x19dc0c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19dc0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19dc10:
    // 0x19dc10: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x19dc10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_19dc14:
    // 0x19dc14: 0xc04b848  jal         func_12E120
label_19dc18:
    if (ctx->pc == 0x19DC18u) {
        ctx->pc = 0x19DC1Cu;
        goto label_19dc1c;
    }
    ctx->pc = 0x19DC14u;
    SET_GPR_U32(ctx, 31, 0x19DC1Cu);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x19DC14u, 0x19DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DC1Cu;
label_19dc1c:
    // 0x19dc1c: 0x1040020f  beqz        $v0, . + 4 + (0x20F << 2)
label_19dc20:
    if (ctx->pc == 0x19DC20u) {
        ctx->pc = 0x19DC24u;
        goto label_19dc24;
    }
    ctx->pc = 0x19DC1Cu;
    {
        const bool branch_taken_0x19dc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dc1c) {
            ctx->pc = 0x19E45Cu;
            goto label_19e45c;
        }
    }
    ctx->pc = 0x19DC24u;
label_19dc24:
    // 0x19dc24: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19dc24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19dc28:
    // 0x19dc28: 0x90224056  lbu         $v0, 0x4056($at)
    ctx->pc = 0x19dc28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_19dc2c:
    // 0x19dc2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19dc2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19dc30:
    // 0x19dc30: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x19dc30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_19dc34:
    // 0x19dc34: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
label_19dc38:
    if (ctx->pc == 0x19DC38u) {
        ctx->pc = 0x19DC3Cu;
        goto label_19dc3c;
    }
    ctx->pc = 0x19DC34u;
    {
        const bool branch_taken_0x19dc34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19dc34) {
            ctx->pc = 0x19DC68u;
            goto label_19dc68;
        }
    }
    ctx->pc = 0x19DC3Cu;
label_19dc3c:
    // 0x19dc3c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19dc3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19dc40:
    // 0x19dc40: 0x90224056  lbu         $v0, 0x4056($at)
    ctx->pc = 0x19dc40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_19dc44:
    // 0x19dc44: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19dc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19dc48:
    // 0x19dc48: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x19dc48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_19dc4c:
    // 0x19dc4c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_19dc50:
    if (ctx->pc == 0x19DC50u) {
        ctx->pc = 0x19DC54u;
        goto label_19dc54;
    }
    ctx->pc = 0x19DC4Cu;
    {
        const bool branch_taken_0x19dc4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x19dc4c) {
            ctx->pc = 0x19DC78u;
            goto label_19dc78;
        }
    }
    ctx->pc = 0x19DC54u;
label_19dc54:
    // 0x19dc54: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19dc54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19dc58:
    // 0x19dc58: 0xc04e8b0  jal         func_13A2C0
label_19dc5c:
    if (ctx->pc == 0x19DC5Cu) {
        ctx->pc = 0x19DC60u;
        goto label_19dc60;
    }
    ctx->pc = 0x19DC58u;
    SET_GPR_U32(ctx, 31, 0x19DC60u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x19DC58u, 0x19DC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DC60u;
label_19dc60:
    // 0x19dc60: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_19dc64:
    if (ctx->pc == 0x19DC64u) {
        ctx->pc = 0x19DC68u;
        goto label_19dc68;
    }
    ctx->pc = 0x19DC60u;
    {
        const bool branch_taken_0x19dc60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19dc60) {
            ctx->pc = 0x19DC78u;
            goto label_19dc78;
        }
    }
    ctx->pc = 0x19DC68u;
label_19dc68:
    // 0x19dc68: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19dc68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19dc6c:
    // 0x19dc6c: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x19dc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_19dc70:
    // 0x19dc70: 0xc04e648  jal         func_139920
label_19dc74:
    if (ctx->pc == 0x19DC74u) {
        ctx->pc = 0x19DC78u;
        goto label_19dc78;
    }
    ctx->pc = 0x19DC70u;
    SET_GPR_U32(ctx, 31, 0x19DC78u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19DC70u, 0x19DC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DC78u;
label_19dc78:
    // 0x19dc78: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19dc78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19dc7c:
    // 0x19dc7c: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x19dc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_19dc80:
    // 0x19dc80: 0xc04b848  jal         func_12E120
label_19dc84:
    if (ctx->pc == 0x19DC84u) {
        ctx->pc = 0x19DC88u;
        goto label_19dc88;
    }
    ctx->pc = 0x19DC80u;
    SET_GPR_U32(ctx, 31, 0x19DC88u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x19DC80u, 0x19DC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DC88u;
label_19dc88:
    // 0x19dc88: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_19dc8c:
    if (ctx->pc == 0x19DC8Cu) {
        ctx->pc = 0x19DC90u;
        goto label_19dc90;
    }
    ctx->pc = 0x19DC88u;
    {
        const bool branch_taken_0x19dc88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dc88) {
            ctx->pc = 0x19DCECu;
            goto label_19dcec;
        }
    }
    ctx->pc = 0x19DC90u;
label_19dc90:
    // 0x19dc90: 0x938280a8  lbu         $v0, -0x7F58($gp)
    ctx->pc = 0x19dc90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
label_19dc94:
    // 0x19dc94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19dc94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19dc98:
    // 0x19dc98: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x19dc98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19dc9c:
    // 0x19dc9c: 0x14440013  bne         $v0, $a0, . + 4 + (0x13 << 2)
label_19dca0:
    if (ctx->pc == 0x19DCA0u) {
        ctx->pc = 0x19DCA4u;
        goto label_19dca4;
    }
    ctx->pc = 0x19DC9Cu;
    {
        const bool branch_taken_0x19dc9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x19dc9c) {
            ctx->pc = 0x19DCECu;
            goto label_19dcec;
        }
    }
    ctx->pc = 0x19DCA4u;
label_19dca4:
    // 0x19dca4: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x19dca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_19dca8:
    // 0x19dca8: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x19dca8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_19dcac:
    // 0x19dcac: 0xc0863a8  jal         func_218EA0
label_19dcb0:
    if (ctx->pc == 0x19DCB0u) {
        ctx->pc = 0x19DCB4u;
        goto label_19dcb4;
    }
    ctx->pc = 0x19DCACu;
    SET_GPR_U32(ctx, 31, 0x19DCB4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19DCACu, 0x19DCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DCB4u;
label_19dcb4:
    // 0x19dcb4: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x19dcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_19dcb8:
    // 0x19dcb8: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19dcb8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19dcbc:
    // 0x19dcbc: 0x93828a38  lbu         $v0, -0x75C8($gp)
    ctx->pc = 0x19dcbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19dcc0:
    // 0x19dcc0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x19dcc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19dcc4:
    // 0x19dcc4: 0x2a010006  slti        $at, $s0, 0x6
    ctx->pc = 0x19dcc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
label_19dcc8:
    // 0x19dcc8: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
label_19dccc:
    if (ctx->pc == 0x19DCCCu) {
        ctx->pc = 0x19DCD0u;
        goto label_19dcd0;
    }
    ctx->pc = 0x19DCC8u;
    {
        const bool branch_taken_0x19dcc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dcc8) {
            ctx->pc = 0x19DCECu;
            goto label_19dcec;
        }
    }
    ctx->pc = 0x19DCD0u;
label_19dcd0:
    // 0x19dcd0: 0x93838a38  lbu         $v1, -0x75C8($gp)
    ctx->pc = 0x19dcd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19dcd4:
    // 0x19dcd4: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x19dcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_19dcd8:
    // 0x19dcd8: 0xa3828a38  sb          $v0, -0x75C8($gp)
    ctx->pc = 0x19dcd8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937144), (uint8_t)GPR_U32(ctx, 2));
label_19dcdc:
    // 0x19dcdc: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x19dcdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19dce0:
    // 0x19dce0: 0x27918a30  addiu       $s1, $gp, -0x75D0
    ctx->pc = 0x19dce0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937136));
label_19dce4:
    // 0x19dce4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x19dce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_19dce8:
    // 0x19dce8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x19dce8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_19dcec:
    // 0x19dcec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19dcecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19dcf0:
    // 0x19dcf0: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x19dcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_19dcf4:
    // 0x19dcf4: 0xc04b870  jal         func_12E1C0
label_19dcf8:
    if (ctx->pc == 0x19DCF8u) {
        ctx->pc = 0x19DCFCu;
        goto label_19dcfc;
    }
    ctx->pc = 0x19DCF4u;
    SET_GPR_U32(ctx, 31, 0x19DCFCu);
    ctx->pc = 0x12E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E1C0u, 0x19DCF4u, 0x19DCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DCFCu;
label_19dcfc:
    // 0x19dcfc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_19dd00:
    if (ctx->pc == 0x19DD00u) {
        ctx->pc = 0x19DD04u;
        goto label_19dd04;
    }
    ctx->pc = 0x19DCFCu;
    {
        const bool branch_taken_0x19dcfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dcfc) {
            ctx->pc = 0x19DD30u;
            goto label_19dd30;
        }
    }
    ctx->pc = 0x19DD04u;
label_19dd04:
    // 0x19dd04: 0x938280a8  lbu         $v0, -0x7F58($gp)
    ctx->pc = 0x19dd04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
label_19dd08:
    // 0x19dd08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19dd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19dd0c:
    // 0x19dd0c: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x19dd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_19dd10:
    // 0x19dd10: 0x14440007  bne         $v0, $a0, . + 4 + (0x7 << 2)
label_19dd14:
    if (ctx->pc == 0x19DD14u) {
        ctx->pc = 0x19DD18u;
        goto label_19dd18;
    }
    ctx->pc = 0x19DD10u;
    {
        const bool branch_taken_0x19dd10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x19dd10) {
            ctx->pc = 0x19DD30u;
            goto label_19dd30;
        }
    }
    ctx->pc = 0x19DD18u;
label_19dd18:
    // 0x19dd18: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x19dd18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_19dd1c:
    // 0x19dd1c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x19dd1cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_19dd20:
    // 0x19dd20: 0xc0863f0  jal         func_218FC0
label_19dd24:
    if (ctx->pc == 0x19DD24u) {
        ctx->pc = 0x19DD28u;
        goto label_19dd28;
    }
    ctx->pc = 0x19DD20u;
    SET_GPR_U32(ctx, 31, 0x19DD28u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19DD20u, 0x19DD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DD28u;
label_19dd28:
    // 0x19dd28: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19dd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19dd2c:
    // 0x19dd2c: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19dd2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19dd30:
    // 0x19dd30: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19dd30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19dd34:
    // 0x19dd34: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x19dd34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
label_19dd38:
    // 0x19dd38: 0xc04b848  jal         func_12E120
label_19dd3c:
    if (ctx->pc == 0x19DD3Cu) {
        ctx->pc = 0x19DD40u;
        goto label_19dd40;
    }
    ctx->pc = 0x19DD38u;
    SET_GPR_U32(ctx, 31, 0x19DD40u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x19DD38u, 0x19DD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DD40u;
label_19dd40:
    // 0x19dd40: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_19dd44:
    if (ctx->pc == 0x19DD44u) {
        ctx->pc = 0x19DD48u;
        goto label_19dd48;
    }
    ctx->pc = 0x19DD40u;
    {
        const bool branch_taken_0x19dd40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dd40) {
            ctx->pc = 0x19DDA8u;
            goto label_19dda8;
        }
    }
    ctx->pc = 0x19DD48u;
label_19dd48:
    // 0x19dd48: 0x938680a8  lbu         $a2, -0x7F58($gp)
    ctx->pc = 0x19dd48u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
label_19dd4c:
    // 0x19dd4c: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x19dd4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_19dd50:
    // 0x19dd50: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x19dd50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19dd54:
    // 0x19dd54: 0x14440014  bne         $v0, $a0, . + 4 + (0x14 << 2)
label_19dd58:
    if (ctx->pc == 0x19DD58u) {
        ctx->pc = 0x19DD5Cu;
        goto label_19dd5c;
    }
    ctx->pc = 0x19DD54u;
    {
        const bool branch_taken_0x19dd54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x19dd54) {
            ctx->pc = 0x19DDA8u;
            goto label_19dda8;
        }
    }
    ctx->pc = 0x19DD5Cu;
label_19dd5c:
    // 0x19dd5c: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x19dd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_19dd60:
    // 0x19dd60: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x19dd60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_19dd64:
    // 0x19dd64: 0xc0863a8  jal         func_218EA0
label_19dd68:
    if (ctx->pc == 0x19DD68u) {
        ctx->pc = 0x19DD6Cu;
        goto label_19dd6c;
    }
    ctx->pc = 0x19DD64u;
    SET_GPR_U32(ctx, 31, 0x19DD6Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19DD64u, 0x19DD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DD6Cu;
label_19dd6c:
    // 0x19dd6c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x19dd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_19dd70:
    // 0x19dd70: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19dd70u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19dd74:
    // 0x19dd74: 0x93828a38  lbu         $v0, -0x75C8($gp)
    ctx->pc = 0x19dd74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19dd78:
    // 0x19dd78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19dd78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19dd7c:
    // 0x19dd7c: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x19dd7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_19dd80:
    // 0x19dd80: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
label_19dd84:
    if (ctx->pc == 0x19DD84u) {
        ctx->pc = 0x19DD88u;
        goto label_19dd88;
    }
    ctx->pc = 0x19DD80u;
    {
        const bool branch_taken_0x19dd80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dd80) {
            ctx->pc = 0x19DDA8u;
            goto label_19dda8;
        }
    }
    ctx->pc = 0x19DD88u;
label_19dd88:
    // 0x19dd88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19dd88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19dd8c:
    // 0x19dd8c: 0x93858a38  lbu         $a1, -0x75C8($gp)
    ctx->pc = 0x19dd8cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19dd90:
    // 0x19dd90: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x19dd90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_19dd94:
    // 0x19dd94: 0xa3868a38  sb          $a2, -0x75C8($gp)
    ctx->pc = 0x19dd94u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937144), (uint8_t)GPR_U32(ctx, 6));
label_19dd98:
    // 0x19dd98: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x19dd98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_19dd9c:
    // 0x19dd9c: 0x27858a30  addiu       $a1, $gp, -0x75D0
    ctx->pc = 0x19dd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937136));
label_19dda0:
    // 0x19dda0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x19dda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_19dda4:
    // 0x19dda4: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x19dda4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_19dda8:
    // 0x19dda8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19dda8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19ddac:
    // 0x19ddac: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x19ddacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
label_19ddb0:
    // 0x19ddb0: 0xc04b870  jal         func_12E1C0
label_19ddb4:
    if (ctx->pc == 0x19DDB4u) {
        ctx->pc = 0x19DDB8u;
        goto label_19ddb8;
    }
    ctx->pc = 0x19DDB0u;
    SET_GPR_U32(ctx, 31, 0x19DDB8u);
    ctx->pc = 0x12E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E1C0u, 0x19DDB0u, 0x19DDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DDB8u;
label_19ddb8:
    // 0x19ddb8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_19ddbc:
    if (ctx->pc == 0x19DDBCu) {
        ctx->pc = 0x19DDC0u;
        goto label_19ddc0;
    }
    ctx->pc = 0x19DDB8u;
    {
        const bool branch_taken_0x19ddb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ddb8) {
            ctx->pc = 0x19DDE8u;
            goto label_19dde8;
        }
    }
    ctx->pc = 0x19DDC0u;
label_19ddc0:
    // 0x19ddc0: 0x938480a8  lbu         $a0, -0x7F58($gp)
    ctx->pc = 0x19ddc0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
label_19ddc4:
    // 0x19ddc4: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x19ddc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_19ddc8:
    // 0x19ddc8: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x19ddc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_19ddcc:
    // 0x19ddcc: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
label_19ddd0:
    if (ctx->pc == 0x19DDD0u) {
        ctx->pc = 0x19DDD4u;
        goto label_19ddd4;
    }
    ctx->pc = 0x19DDCCu;
    {
        const bool branch_taken_0x19ddcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x19ddcc) {
            ctx->pc = 0x19DDE8u;
            goto label_19dde8;
        }
    }
    ctx->pc = 0x19DDD4u;
label_19ddd4:
    // 0x19ddd4: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x19ddd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_19ddd8:
    // 0x19ddd8: 0xc0863f0  jal         func_218FC0
label_19dddc:
    if (ctx->pc == 0x19DDDCu) {
        ctx->pc = 0x19DDE0u;
        goto label_19dde0;
    }
    ctx->pc = 0x19DDD8u;
    SET_GPR_U32(ctx, 31, 0x19DDE0u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19DDD8u, 0x19DDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DDE0u;
label_19dde0:
    // 0x19dde0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19dde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19dde4:
    // 0x19dde4: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19dde4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19dde8:
    // 0x19dde8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19dde8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19ddec:
    // 0x19ddec: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x19ddecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_19ddf0:
    // 0x19ddf0: 0xc04b848  jal         func_12E120
label_19ddf4:
    if (ctx->pc == 0x19DDF4u) {
        ctx->pc = 0x19DDF8u;
        goto label_19ddf8;
    }
    ctx->pc = 0x19DDF0u;
    SET_GPR_U32(ctx, 31, 0x19DDF8u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x19DDF0u, 0x19DDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DDF8u;
label_19ddf8:
    // 0x19ddf8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_19ddfc:
    if (ctx->pc == 0x19DDFCu) {
        ctx->pc = 0x19DE00u;
        goto label_19de00;
    }
    ctx->pc = 0x19DDF8u;
    {
        const bool branch_taken_0x19ddf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ddf8) {
            ctx->pc = 0x19DE5Cu;
            goto label_19de5c;
        }
    }
    ctx->pc = 0x19DE00u;
label_19de00:
    // 0x19de00: 0x938480a8  lbu         $a0, -0x7F58($gp)
    ctx->pc = 0x19de00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
label_19de04:
    // 0x19de04: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x19de04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_19de08:
    // 0x19de08: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x19de08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19de0c:
    // 0x19de0c: 0x14440013  bne         $v0, $a0, . + 4 + (0x13 << 2)
label_19de10:
    if (ctx->pc == 0x19DE10u) {
        ctx->pc = 0x19DE14u;
        goto label_19de14;
    }
    ctx->pc = 0x19DE0Cu;
    {
        const bool branch_taken_0x19de0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x19de0c) {
            ctx->pc = 0x19DE5Cu;
            goto label_19de5c;
        }
    }
    ctx->pc = 0x19DE14u;
label_19de14:
    // 0x19de14: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x19de14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_19de18:
    // 0x19de18: 0xc0863a8  jal         func_218EA0
label_19de1c:
    if (ctx->pc == 0x19DE1Cu) {
        ctx->pc = 0x19DE20u;
        goto label_19de20;
    }
    ctx->pc = 0x19DE18u;
    SET_GPR_U32(ctx, 31, 0x19DE20u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19DE18u, 0x19DE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DE20u;
label_19de20:
    // 0x19de20: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x19de20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_19de24:
    // 0x19de24: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19de24u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19de28:
    // 0x19de28: 0x93848a38  lbu         $a0, -0x75C8($gp)
    ctx->pc = 0x19de28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19de2c:
    // 0x19de2c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x19de2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_19de30:
    // 0x19de30: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x19de30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_19de34:
    // 0x19de34: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
label_19de38:
    if (ctx->pc == 0x19DE38u) {
        ctx->pc = 0x19DE3Cu;
        goto label_19de3c;
    }
    ctx->pc = 0x19DE34u;
    {
        const bool branch_taken_0x19de34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19de34) {
            ctx->pc = 0x19DE5Cu;
            goto label_19de5c;
        }
    }
    ctx->pc = 0x19DE3Cu;
label_19de3c:
    // 0x19de3c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19de3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19de40:
    // 0x19de40: 0x93858a38  lbu         $a1, -0x75C8($gp)
    ctx->pc = 0x19de40u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19de44:
    // 0x19de44: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x19de44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_19de48:
    // 0x19de48: 0xa3828a38  sb          $v0, -0x75C8($gp)
    ctx->pc = 0x19de48u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937144), (uint8_t)GPR_U32(ctx, 2));
label_19de4c:
    // 0x19de4c: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x19de4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_19de50:
    // 0x19de50: 0x27828a30  addiu       $v0, $gp, -0x75D0
    ctx->pc = 0x19de50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937136));
label_19de54:
    // 0x19de54: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x19de54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_19de58:
    // 0x19de58: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x19de58u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_19de5c:
    // 0x19de5c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19de5cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19de60:
    // 0x19de60: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x19de60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_19de64:
    // 0x19de64: 0xc04b870  jal         func_12E1C0
label_19de68:
    if (ctx->pc == 0x19DE68u) {
        ctx->pc = 0x19DE6Cu;
        goto label_19de6c;
    }
    ctx->pc = 0x19DE64u;
    SET_GPR_U32(ctx, 31, 0x19DE6Cu);
    ctx->pc = 0x12E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E1C0u, 0x19DE64u, 0x19DE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DE6Cu;
label_19de6c:
    // 0x19de6c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_19de70:
    if (ctx->pc == 0x19DE70u) {
        ctx->pc = 0x19DE74u;
        goto label_19de74;
    }
    ctx->pc = 0x19DE6Cu;
    {
        const bool branch_taken_0x19de6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19de6c) {
            ctx->pc = 0x19DE9Cu;
            goto label_19de9c;
        }
    }
    ctx->pc = 0x19DE74u;
label_19de74:
    // 0x19de74: 0x938280a8  lbu         $v0, -0x7F58($gp)
    ctx->pc = 0x19de74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
label_19de78:
    // 0x19de78: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x19de78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19de7c:
    // 0x19de7c: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x19de7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_19de80:
    // 0x19de80: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
label_19de84:
    if (ctx->pc == 0x19DE84u) {
        ctx->pc = 0x19DE88u;
        goto label_19de88;
    }
    ctx->pc = 0x19DE80u;
    {
        const bool branch_taken_0x19de80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x19de80) {
            ctx->pc = 0x19DE9Cu;
            goto label_19de9c;
        }
    }
    ctx->pc = 0x19DE88u;
label_19de88:
    // 0x19de88: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x19de88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_19de8c:
    // 0x19de8c: 0xc0863f0  jal         func_218FC0
label_19de90:
    if (ctx->pc == 0x19DE90u) {
        ctx->pc = 0x19DE94u;
        goto label_19de94;
    }
    ctx->pc = 0x19DE8Cu;
    SET_GPR_U32(ctx, 31, 0x19DE94u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19DE8Cu, 0x19DE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DE94u;
label_19de94:
    // 0x19de94: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x19de94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19de98:
    // 0x19de98: 0xa38480a8  sb          $a0, -0x7F58($gp)
    ctx->pc = 0x19de98u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 4));
label_19de9c:
    // 0x19de9c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19de9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19dea0:
    // 0x19dea0: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x19dea0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_19dea4:
    // 0x19dea4: 0xc04b848  jal         func_12E120
label_19dea8:
    if (ctx->pc == 0x19DEA8u) {
        ctx->pc = 0x19DEACu;
        goto label_19deac;
    }
    ctx->pc = 0x19DEA4u;
    SET_GPR_U32(ctx, 31, 0x19DEACu);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x19DEA4u, 0x19DEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DEACu;
label_19deac:
    // 0x19deac: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_19deb0:
    if (ctx->pc == 0x19DEB0u) {
        ctx->pc = 0x19DEB4u;
        goto label_19deb4;
    }
    ctx->pc = 0x19DEACu;
    {
        const bool branch_taken_0x19deac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19deac) {
            ctx->pc = 0x19DF10u;
            goto label_19df10;
        }
    }
    ctx->pc = 0x19DEB4u;
label_19deb4:
    // 0x19deb4: 0x938280a8  lbu         $v0, -0x7F58($gp)
    ctx->pc = 0x19deb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
label_19deb8:
    // 0x19deb8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x19deb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19debc:
    // 0x19debc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19debcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19dec0:
    // 0x19dec0: 0x14820013  bne         $a0, $v0, . + 4 + (0x13 << 2)
label_19dec4:
    if (ctx->pc == 0x19DEC4u) {
        ctx->pc = 0x19DEC8u;
        goto label_19dec8;
    }
    ctx->pc = 0x19DEC0u;
    {
        const bool branch_taken_0x19dec0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x19dec0) {
            ctx->pc = 0x19DF10u;
            goto label_19df10;
        }
    }
    ctx->pc = 0x19DEC8u;
label_19dec8:
    // 0x19dec8: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x19dec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_19decc:
    // 0x19decc: 0xc0863a8  jal         func_218EA0
label_19ded0:
    if (ctx->pc == 0x19DED0u) {
        ctx->pc = 0x19DED4u;
        goto label_19ded4;
    }
    ctx->pc = 0x19DECCu;
    SET_GPR_U32(ctx, 31, 0x19DED4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19DECCu, 0x19DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DED4u;
label_19ded4:
    // 0x19ded4: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x19ded4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_19ded8:
    // 0x19ded8: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19ded8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19dedc:
    // 0x19dedc: 0x93828a38  lbu         $v0, -0x75C8($gp)
    ctx->pc = 0x19dedcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19dee0:
    // 0x19dee0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x19dee0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19dee4:
    // 0x19dee4: 0x28a10006  slti        $at, $a1, 0x6
    ctx->pc = 0x19dee4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
label_19dee8:
    // 0x19dee8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
label_19deec:
    if (ctx->pc == 0x19DEECu) {
        ctx->pc = 0x19DEF0u;
        goto label_19def0;
    }
    ctx->pc = 0x19DEE8u;
    {
        const bool branch_taken_0x19dee8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dee8) {
            ctx->pc = 0x19DF10u;
            goto label_19df10;
        }
    }
    ctx->pc = 0x19DEF0u;
label_19def0:
    // 0x19def0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x19def0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_19def4:
    // 0x19def4: 0x93848a38  lbu         $a0, -0x75C8($gp)
    ctx->pc = 0x19def4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19def8:
    // 0x19def8: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x19def8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_19defc:
    // 0x19defc: 0xa3838a38  sb          $v1, -0x75C8($gp)
    ctx->pc = 0x19defcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937144), (uint8_t)GPR_U32(ctx, 3));
label_19df00:
    // 0x19df00: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x19df00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_19df04:
    // 0x19df04: 0x27848a30  addiu       $a0, $gp, -0x75D0
    ctx->pc = 0x19df04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937136));
label_19df08:
    // 0x19df08: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x19df08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_19df0c:
    // 0x19df0c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x19df0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_19df10:
    // 0x19df10: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19df10u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19df14:
    // 0x19df14: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x19df14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_19df18:
    // 0x19df18: 0xc04b870  jal         func_12E1C0
label_19df1c:
    if (ctx->pc == 0x19DF1Cu) {
        ctx->pc = 0x19DF20u;
        goto label_19df20;
    }
    ctx->pc = 0x19DF18u;
    SET_GPR_U32(ctx, 31, 0x19DF20u);
    ctx->pc = 0x12E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E1C0u, 0x19DF18u, 0x19DF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DF20u;
label_19df20:
    // 0x19df20: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_19df24:
    if (ctx->pc == 0x19DF24u) {
        ctx->pc = 0x19DF28u;
        goto label_19df28;
    }
    ctx->pc = 0x19DF20u;
    {
        const bool branch_taken_0x19df20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19df20) {
            ctx->pc = 0x19DF50u;
            goto label_19df50;
        }
    }
    ctx->pc = 0x19DF28u;
label_19df28:
    // 0x19df28: 0x938480a8  lbu         $a0, -0x7F58($gp)
    ctx->pc = 0x19df28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
label_19df2c:
    // 0x19df2c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x19df2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_19df30:
    // 0x19df30: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x19df30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_19df34:
    // 0x19df34: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
label_19df38:
    if (ctx->pc == 0x19DF38u) {
        ctx->pc = 0x19DF3Cu;
        goto label_19df3c;
    }
    ctx->pc = 0x19DF34u;
    {
        const bool branch_taken_0x19df34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x19df34) {
            ctx->pc = 0x19DF50u;
            goto label_19df50;
        }
    }
    ctx->pc = 0x19DF3Cu;
label_19df3c:
    // 0x19df3c: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x19df3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_19df40:
    // 0x19df40: 0xc0863f0  jal         func_218FC0
label_19df44:
    if (ctx->pc == 0x19DF44u) {
        ctx->pc = 0x19DF48u;
        goto label_19df48;
    }
    ctx->pc = 0x19DF40u;
    SET_GPR_U32(ctx, 31, 0x19DF48u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19DF40u, 0x19DF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DF48u;
label_19df48:
    // 0x19df48: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19df48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19df4c:
    // 0x19df4c: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19df4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19df50:
    // 0x19df50: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19df50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19df54:
    // 0x19df54: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x19df54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_19df58:
    // 0x19df58: 0xc04b848  jal         func_12E120
label_19df5c:
    if (ctx->pc == 0x19DF5Cu) {
        ctx->pc = 0x19DF60u;
        goto label_19df60;
    }
    ctx->pc = 0x19DF58u;
    SET_GPR_U32(ctx, 31, 0x19DF60u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x19DF58u, 0x19DF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DF60u;
label_19df60:
    // 0x19df60: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_19df64:
    if (ctx->pc == 0x19DF64u) {
        ctx->pc = 0x19DF68u;
        goto label_19df68;
    }
    ctx->pc = 0x19DF60u;
    {
        const bool branch_taken_0x19df60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19df60) {
            ctx->pc = 0x19DFC4u;
            goto label_19dfc4;
        }
    }
    ctx->pc = 0x19DF68u;
label_19df68:
    // 0x19df68: 0x938480a8  lbu         $a0, -0x7F58($gp)
    ctx->pc = 0x19df68u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
label_19df6c:
    // 0x19df6c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x19df6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_19df70:
    // 0x19df70: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x19df70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19df74:
    // 0x19df74: 0x14440013  bne         $v0, $a0, . + 4 + (0x13 << 2)
label_19df78:
    if (ctx->pc == 0x19DF78u) {
        ctx->pc = 0x19DF7Cu;
        goto label_19df7c;
    }
    ctx->pc = 0x19DF74u;
    {
        const bool branch_taken_0x19df74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x19df74) {
            ctx->pc = 0x19DFC4u;
            goto label_19dfc4;
        }
    }
    ctx->pc = 0x19DF7Cu;
label_19df7c:
    // 0x19df7c: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x19df7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_19df80:
    // 0x19df80: 0xc0863a8  jal         func_218EA0
label_19df84:
    if (ctx->pc == 0x19DF84u) {
        ctx->pc = 0x19DF88u;
        goto label_19df88;
    }
    ctx->pc = 0x19DF80u;
    SET_GPR_U32(ctx, 31, 0x19DF88u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19DF80u, 0x19DF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DF88u;
label_19df88:
    // 0x19df88: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x19df88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_19df8c:
    // 0x19df8c: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19df8cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19df90:
    // 0x19df90: 0x93828a38  lbu         $v0, -0x75C8($gp)
    ctx->pc = 0x19df90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19df94:
    // 0x19df94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19df94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19df98:
    // 0x19df98: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x19df98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_19df9c:
    // 0x19df9c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
label_19dfa0:
    if (ctx->pc == 0x19DFA0u) {
        ctx->pc = 0x19DFA4u;
        goto label_19dfa4;
    }
    ctx->pc = 0x19DF9Cu;
    {
        const bool branch_taken_0x19df9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19df9c) {
            ctx->pc = 0x19DFC4u;
            goto label_19dfc4;
        }
    }
    ctx->pc = 0x19DFA4u;
label_19dfa4:
    // 0x19dfa4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x19dfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_19dfa8:
    // 0x19dfa8: 0x93858a38  lbu         $a1, -0x75C8($gp)
    ctx->pc = 0x19dfa8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19dfac:
    // 0x19dfac: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x19dfacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_19dfb0:
    // 0x19dfb0: 0xa3828a38  sb          $v0, -0x75C8($gp)
    ctx->pc = 0x19dfb0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937144), (uint8_t)GPR_U32(ctx, 2));
label_19dfb4:
    // 0x19dfb4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x19dfb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_19dfb8:
    // 0x19dfb8: 0x27838a30  addiu       $v1, $gp, -0x75D0
    ctx->pc = 0x19dfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937136));
label_19dfbc:
    // 0x19dfbc: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x19dfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_19dfc0:
    // 0x19dfc0: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x19dfc0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_19dfc4:
    // 0x19dfc4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19dfc4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19dfc8:
    // 0x19dfc8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x19dfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_19dfcc:
    // 0x19dfcc: 0xc04b870  jal         func_12E1C0
label_19dfd0:
    if (ctx->pc == 0x19DFD0u) {
        ctx->pc = 0x19DFD4u;
        goto label_19dfd4;
    }
    ctx->pc = 0x19DFCCu;
    SET_GPR_U32(ctx, 31, 0x19DFD4u);
    ctx->pc = 0x12E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E1C0u, 0x19DFCCu, 0x19DFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DFD4u;
label_19dfd4:
    // 0x19dfd4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_19dfd8:
    if (ctx->pc == 0x19DFD8u) {
        ctx->pc = 0x19DFDCu;
        goto label_19dfdc;
    }
    ctx->pc = 0x19DFD4u;
    {
        const bool branch_taken_0x19dfd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dfd4) {
            ctx->pc = 0x19E004u;
            goto label_19e004;
        }
    }
    ctx->pc = 0x19DFDCu;
label_19dfdc:
    // 0x19dfdc: 0x938280a8  lbu         $v0, -0x7F58($gp)
    ctx->pc = 0x19dfdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
label_19dfe0:
    // 0x19dfe0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19dfe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19dfe4:
    // 0x19dfe4: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x19dfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_19dfe8:
    // 0x19dfe8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_19dfec:
    if (ctx->pc == 0x19DFECu) {
        ctx->pc = 0x19DFF0u;
        goto label_19dff0;
    }
    ctx->pc = 0x19DFE8u;
    {
        const bool branch_taken_0x19dfe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19dfe8) {
            ctx->pc = 0x19E004u;
            goto label_19e004;
        }
    }
    ctx->pc = 0x19DFF0u;
label_19dff0:
    // 0x19dff0: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x19dff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_19dff4:
    // 0x19dff4: 0xc0863f0  jal         func_218FC0
label_19dff8:
    if (ctx->pc == 0x19DFF8u) {
        ctx->pc = 0x19DFFCu;
        goto label_19dffc;
    }
    ctx->pc = 0x19DFF4u;
    SET_GPR_U32(ctx, 31, 0x19DFFCu);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19DFF4u, 0x19DFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DFFCu;
label_19dffc:
    // 0x19dffc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19dffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e000:
    // 0x19e000: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19e000u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19e004:
    // 0x19e004: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19e004u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19e008:
    // 0x19e008: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19e008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19e00c:
    // 0x19e00c: 0xc04b848  jal         func_12E120
label_19e010:
    if (ctx->pc == 0x19E010u) {
        ctx->pc = 0x19E014u;
        goto label_19e014;
    }
    ctx->pc = 0x19E00Cu;
    SET_GPR_U32(ctx, 31, 0x19E014u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x19E00Cu, 0x19E014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E014u;
label_19e014:
    // 0x19e014: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_19e018:
    if (ctx->pc == 0x19E018u) {
        ctx->pc = 0x19E01Cu;
        goto label_19e01c;
    }
    ctx->pc = 0x19E014u;
    {
        const bool branch_taken_0x19e014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e014) {
            ctx->pc = 0x19E078u;
            goto label_19e078;
        }
    }
    ctx->pc = 0x19E01Cu;
label_19e01c:
    // 0x19e01c: 0x938280a8  lbu         $v0, -0x7F58($gp)
    ctx->pc = 0x19e01cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
label_19e020:
    // 0x19e020: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19e020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19e024:
    // 0x19e024: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19e024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e028:
    // 0x19e028: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
label_19e02c:
    if (ctx->pc == 0x19E02Cu) {
        ctx->pc = 0x19E030u;
        goto label_19e030;
    }
    ctx->pc = 0x19E028u;
    {
        const bool branch_taken_0x19e028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19e028) {
            ctx->pc = 0x19E078u;
            goto label_19e078;
        }
    }
    ctx->pc = 0x19E030u;
label_19e030:
    // 0x19e030: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x19e030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_19e034:
    // 0x19e034: 0xc0863a8  jal         func_218EA0
label_19e038:
    if (ctx->pc == 0x19E038u) {
        ctx->pc = 0x19E03Cu;
        goto label_19e03c;
    }
    ctx->pc = 0x19E034u;
    SET_GPR_U32(ctx, 31, 0x19E03Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19E034u, 0x19E03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E03Cu;
label_19e03c:
    // 0x19e03c: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x19e03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_19e040:
    // 0x19e040: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19e040u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19e044:
    // 0x19e044: 0x93828a38  lbu         $v0, -0x75C8($gp)
    ctx->pc = 0x19e044u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19e048:
    // 0x19e048: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19e048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19e04c:
    // 0x19e04c: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x19e04cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_19e050:
    // 0x19e050: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
label_19e054:
    if (ctx->pc == 0x19E054u) {
        ctx->pc = 0x19E058u;
        goto label_19e058;
    }
    ctx->pc = 0x19E050u;
    {
        const bool branch_taken_0x19e050 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e050) {
            ctx->pc = 0x19E078u;
            goto label_19e078;
        }
    }
    ctx->pc = 0x19E058u;
label_19e058:
    // 0x19e058: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x19e058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_19e05c:
    // 0x19e05c: 0x93838a38  lbu         $v1, -0x75C8($gp)
    ctx->pc = 0x19e05cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19e060:
    // 0x19e060: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x19e060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_19e064:
    // 0x19e064: 0xa3828a38  sb          $v0, -0x75C8($gp)
    ctx->pc = 0x19e064u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937144), (uint8_t)GPR_U32(ctx, 2));
label_19e068:
    // 0x19e068: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x19e068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19e06c:
    // 0x19e06c: 0x27828a30  addiu       $v0, $gp, -0x75D0
    ctx->pc = 0x19e06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937136));
label_19e070:
    // 0x19e070: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19e070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19e074:
    // 0x19e074: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x19e074u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_19e078:
    // 0x19e078: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19e078u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19e07c:
    // 0x19e07c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19e07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19e080:
    // 0x19e080: 0xc04b870  jal         func_12E1C0
label_19e084:
    if (ctx->pc == 0x19E084u) {
        ctx->pc = 0x19E088u;
        goto label_19e088;
    }
    ctx->pc = 0x19E080u;
    SET_GPR_U32(ctx, 31, 0x19E088u);
    ctx->pc = 0x12E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E1C0u, 0x19E080u, 0x19E088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E088u;
label_19e088:
    // 0x19e088: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_19e08c:
    if (ctx->pc == 0x19E08Cu) {
        ctx->pc = 0x19E090u;
        goto label_19e090;
    }
    ctx->pc = 0x19E088u;
    {
        const bool branch_taken_0x19e088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e088) {
            ctx->pc = 0x19E0B8u;
            goto label_19e0b8;
        }
    }
    ctx->pc = 0x19E090u;
label_19e090:
    // 0x19e090: 0x938280a8  lbu         $v0, -0x7F58($gp)
    ctx->pc = 0x19e090u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
label_19e094:
    // 0x19e094: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19e094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19e098:
    // 0x19e098: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x19e098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_19e09c:
    // 0x19e09c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_19e0a0:
    if (ctx->pc == 0x19E0A0u) {
        ctx->pc = 0x19E0A4u;
        goto label_19e0a4;
    }
    ctx->pc = 0x19E09Cu;
    {
        const bool branch_taken_0x19e09c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19e09c) {
            ctx->pc = 0x19E0B8u;
            goto label_19e0b8;
        }
    }
    ctx->pc = 0x19E0A4u;
label_19e0a4:
    // 0x19e0a4: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x19e0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_19e0a8:
    // 0x19e0a8: 0xc0863f0  jal         func_218FC0
label_19e0ac:
    if (ctx->pc == 0x19E0ACu) {
        ctx->pc = 0x19E0B0u;
        goto label_19e0b0;
    }
    ctx->pc = 0x19E0A8u;
    SET_GPR_U32(ctx, 31, 0x19E0B0u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E0A8u, 0x19E0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E0B0u;
label_19e0b0:
    // 0x19e0b0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19e0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e0b4:
    // 0x19e0b4: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19e0b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19e0b8:
    // 0x19e0b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19e0b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19e0bc:
    // 0x19e0bc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x19e0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_19e0c0:
    // 0x19e0c0: 0xc04b848  jal         func_12E120
label_19e0c4:
    if (ctx->pc == 0x19E0C4u) {
        ctx->pc = 0x19E0C8u;
        goto label_19e0c8;
    }
    ctx->pc = 0x19E0C0u;
    SET_GPR_U32(ctx, 31, 0x19E0C8u);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x19E0C0u, 0x19E0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E0C8u;
label_19e0c8:
    // 0x19e0c8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_19e0cc:
    if (ctx->pc == 0x19E0CCu) {
        ctx->pc = 0x19E0D0u;
        goto label_19e0d0;
    }
    ctx->pc = 0x19E0C8u;
    {
        const bool branch_taken_0x19e0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e0c8) {
            ctx->pc = 0x19E12Cu;
            goto label_19e12c;
        }
    }
    ctx->pc = 0x19E0D0u;
label_19e0d0:
    // 0x19e0d0: 0x938280a8  lbu         $v0, -0x7F58($gp)
    ctx->pc = 0x19e0d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
label_19e0d4:
    // 0x19e0d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19e0d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19e0d8:
    // 0x19e0d8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19e0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e0dc:
    // 0x19e0dc: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
label_19e0e0:
    if (ctx->pc == 0x19E0E0u) {
        ctx->pc = 0x19E0E4u;
        goto label_19e0e4;
    }
    ctx->pc = 0x19E0DCu;
    {
        const bool branch_taken_0x19e0dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19e0dc) {
            ctx->pc = 0x19E12Cu;
            goto label_19e12c;
        }
    }
    ctx->pc = 0x19E0E4u;
label_19e0e4:
    // 0x19e0e4: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x19e0e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_19e0e8:
    // 0x19e0e8: 0xc0863a8  jal         func_218EA0
label_19e0ec:
    if (ctx->pc == 0x19E0ECu) {
        ctx->pc = 0x19E0F0u;
        goto label_19e0f0;
    }
    ctx->pc = 0x19E0E8u;
    SET_GPR_U32(ctx, 31, 0x19E0F0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19E0E8u, 0x19E0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E0F0u;
label_19e0f0:
    // 0x19e0f0: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x19e0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_19e0f4:
    // 0x19e0f4: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19e0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19e0f8:
    // 0x19e0f8: 0x93828a38  lbu         $v0, -0x75C8($gp)
    ctx->pc = 0x19e0f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19e0fc:
    // 0x19e0fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19e0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19e100:
    // 0x19e100: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x19e100u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_19e104:
    // 0x19e104: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
label_19e108:
    if (ctx->pc == 0x19E108u) {
        ctx->pc = 0x19E10Cu;
        goto label_19e10c;
    }
    ctx->pc = 0x19E104u;
    {
        const bool branch_taken_0x19e104 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e104) {
            ctx->pc = 0x19E12Cu;
            goto label_19e12c;
        }
    }
    ctx->pc = 0x19E10Cu;
label_19e10c:
    // 0x19e10c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x19e10cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_19e110:
    // 0x19e110: 0x93838a38  lbu         $v1, -0x75C8($gp)
    ctx->pc = 0x19e110u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19e114:
    // 0x19e114: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x19e114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_19e118:
    // 0x19e118: 0xa3828a38  sb          $v0, -0x75C8($gp)
    ctx->pc = 0x19e118u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937144), (uint8_t)GPR_U32(ctx, 2));
label_19e11c:
    // 0x19e11c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x19e11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19e120:
    // 0x19e120: 0x27828a30  addiu       $v0, $gp, -0x75D0
    ctx->pc = 0x19e120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937136));
label_19e124:
    // 0x19e124: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19e124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19e128:
    // 0x19e128: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x19e128u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_19e12c:
    // 0x19e12c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19e12cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19e130:
    // 0x19e130: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x19e130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_19e134:
    // 0x19e134: 0xc04b870  jal         func_12E1C0
label_19e138:
    if (ctx->pc == 0x19E138u) {
        ctx->pc = 0x19E13Cu;
        goto label_19e13c;
    }
    ctx->pc = 0x19E134u;
    SET_GPR_U32(ctx, 31, 0x19E13Cu);
    ctx->pc = 0x12E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E1C0u, 0x19E134u, 0x19E13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E13Cu;
label_19e13c:
    // 0x19e13c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_19e140:
    if (ctx->pc == 0x19E140u) {
        ctx->pc = 0x19E144u;
        goto label_19e144;
    }
    ctx->pc = 0x19E13Cu;
    {
        const bool branch_taken_0x19e13c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e13c) {
            ctx->pc = 0x19E16Cu;
            goto label_19e16c;
        }
    }
    ctx->pc = 0x19E144u;
label_19e144:
    // 0x19e144: 0x938280a8  lbu         $v0, -0x7F58($gp)
    ctx->pc = 0x19e144u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
label_19e148:
    // 0x19e148: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19e148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19e14c:
    // 0x19e14c: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x19e14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_19e150:
    // 0x19e150: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_19e154:
    if (ctx->pc == 0x19E154u) {
        ctx->pc = 0x19E158u;
        goto label_19e158;
    }
    ctx->pc = 0x19E150u;
    {
        const bool branch_taken_0x19e150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19e150) {
            ctx->pc = 0x19E16Cu;
            goto label_19e16c;
        }
    }
    ctx->pc = 0x19E158u;
label_19e158:
    // 0x19e158: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x19e158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_19e15c:
    // 0x19e15c: 0xc0863f0  jal         func_218FC0
label_19e160:
    if (ctx->pc == 0x19E160u) {
        ctx->pc = 0x19E164u;
        goto label_19e164;
    }
    ctx->pc = 0x19E15Cu;
    SET_GPR_U32(ctx, 31, 0x19E164u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E15Cu, 0x19E164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E164u;
label_19e164:
    // 0x19e164: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19e164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e168:
    // 0x19e168: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19e168u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19e16c:
    // 0x19e16c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19e16cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19e170:
    // 0x19e170: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x19e170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19e174:
    // 0x19e174: 0xc04b848  jal         func_12E120
label_19e178:
    if (ctx->pc == 0x19E178u) {
        ctx->pc = 0x19E17Cu;
        goto label_19e17c;
    }
    ctx->pc = 0x19E174u;
    SET_GPR_U32(ctx, 31, 0x19E17Cu);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x19E174u, 0x19E17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E17Cu;
label_19e17c:
    // 0x19e17c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_19e180:
    if (ctx->pc == 0x19E180u) {
        ctx->pc = 0x19E184u;
        goto label_19e184;
    }
    ctx->pc = 0x19E17Cu;
    {
        const bool branch_taken_0x19e17c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e17c) {
            ctx->pc = 0x19E1E0u;
            goto label_19e1e0;
        }
    }
    ctx->pc = 0x19E184u;
label_19e184:
    // 0x19e184: 0x938280a8  lbu         $v0, -0x7F58($gp)
    ctx->pc = 0x19e184u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
label_19e188:
    // 0x19e188: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19e188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19e18c:
    // 0x19e18c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19e18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e190:
    // 0x19e190: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
label_19e194:
    if (ctx->pc == 0x19E194u) {
        ctx->pc = 0x19E198u;
        goto label_19e198;
    }
    ctx->pc = 0x19E190u;
    {
        const bool branch_taken_0x19e190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19e190) {
            ctx->pc = 0x19E1E0u;
            goto label_19e1e0;
        }
    }
    ctx->pc = 0x19E198u;
label_19e198:
    // 0x19e198: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x19e198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_19e19c:
    // 0x19e19c: 0xc0863a8  jal         func_218EA0
label_19e1a0:
    if (ctx->pc == 0x19E1A0u) {
        ctx->pc = 0x19E1A4u;
        goto label_19e1a4;
    }
    ctx->pc = 0x19E19Cu;
    SET_GPR_U32(ctx, 31, 0x19E1A4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19E19Cu, 0x19E1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E1A4u;
label_19e1a4:
    // 0x19e1a4: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x19e1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_19e1a8:
    // 0x19e1a8: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19e1a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19e1ac:
    // 0x19e1ac: 0x93828a38  lbu         $v0, -0x75C8($gp)
    ctx->pc = 0x19e1acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19e1b0:
    // 0x19e1b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19e1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19e1b4:
    // 0x19e1b4: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x19e1b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_19e1b8:
    // 0x19e1b8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
label_19e1bc:
    if (ctx->pc == 0x19E1BCu) {
        ctx->pc = 0x19E1C0u;
        goto label_19e1c0;
    }
    ctx->pc = 0x19E1B8u;
    {
        const bool branch_taken_0x19e1b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e1b8) {
            ctx->pc = 0x19E1E0u;
            goto label_19e1e0;
        }
    }
    ctx->pc = 0x19E1C0u;
label_19e1c0:
    // 0x19e1c0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x19e1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_19e1c4:
    // 0x19e1c4: 0x93838a38  lbu         $v1, -0x75C8($gp)
    ctx->pc = 0x19e1c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19e1c8:
    // 0x19e1c8: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x19e1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_19e1cc:
    // 0x19e1cc: 0xa3828a38  sb          $v0, -0x75C8($gp)
    ctx->pc = 0x19e1ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937144), (uint8_t)GPR_U32(ctx, 2));
label_19e1d0:
    // 0x19e1d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x19e1d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19e1d4:
    // 0x19e1d4: 0x27828a30  addiu       $v0, $gp, -0x75D0
    ctx->pc = 0x19e1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937136));
label_19e1d8:
    // 0x19e1d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19e1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19e1dc:
    // 0x19e1dc: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x19e1dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_19e1e0:
    // 0x19e1e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19e1e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19e1e4:
    // 0x19e1e4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x19e1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19e1e8:
    // 0x19e1e8: 0xc04b870  jal         func_12E1C0
label_19e1ec:
    if (ctx->pc == 0x19E1ECu) {
        ctx->pc = 0x19E1F0u;
        goto label_19e1f0;
    }
    ctx->pc = 0x19E1E8u;
    SET_GPR_U32(ctx, 31, 0x19E1F0u);
    ctx->pc = 0x12E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E1C0u, 0x19E1E8u, 0x19E1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E1F0u;
label_19e1f0:
    // 0x19e1f0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_19e1f4:
    if (ctx->pc == 0x19E1F4u) {
        ctx->pc = 0x19E1F8u;
        goto label_19e1f8;
    }
    ctx->pc = 0x19E1F0u;
    {
        const bool branch_taken_0x19e1f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e1f0) {
            ctx->pc = 0x19E220u;
            goto label_19e220;
        }
    }
    ctx->pc = 0x19E1F8u;
label_19e1f8:
    // 0x19e1f8: 0x938280a8  lbu         $v0, -0x7F58($gp)
    ctx->pc = 0x19e1f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934696)));
label_19e1fc:
    // 0x19e1fc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19e1fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19e200:
    // 0x19e200: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x19e200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_19e204:
    // 0x19e204: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_19e208:
    if (ctx->pc == 0x19E208u) {
        ctx->pc = 0x19E20Cu;
        goto label_19e20c;
    }
    ctx->pc = 0x19E204u;
    {
        const bool branch_taken_0x19e204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19e204) {
            ctx->pc = 0x19E220u;
            goto label_19e220;
        }
    }
    ctx->pc = 0x19E20Cu;
label_19e20c:
    // 0x19e20c: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x19e20cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_19e210:
    // 0x19e210: 0xc0863f0  jal         func_218FC0
label_19e214:
    if (ctx->pc == 0x19E214u) {
        ctx->pc = 0x19E218u;
        goto label_19e218;
    }
    ctx->pc = 0x19E210u;
    SET_GPR_U32(ctx, 31, 0x19E218u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E210u, 0x19E218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E218u;
label_19e218:
    // 0x19e218: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19e218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e21c:
    // 0x19e21c: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19e21cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19e220:
    // 0x19e220: 0x93828a38  lbu         $v0, -0x75C8($gp)
    ctx->pc = 0x19e220u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19e224:
    // 0x19e224: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19e224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19e228:
    // 0x19e228: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x19e228u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_19e22c:
    // 0x19e22c: 0x1440006e  bnez        $v0, . + 4 + (0x6E << 2)
label_19e230:
    if (ctx->pc == 0x19E230u) {
        ctx->pc = 0x19E234u;
        goto label_19e234;
    }
    ctx->pc = 0x19E22Cu;
    {
        const bool branch_taken_0x19e22c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e22c) {
            ctx->pc = 0x19E3E8u;
            goto label_19e3e8;
        }
    }
    ctx->pc = 0x19E234u;
label_19e234:
    // 0x19e234: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x19e234u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19e238:
    // 0x19e238: 0x10000067  b           . + 4 + (0x67 << 2)
label_19e23c:
    if (ctx->pc == 0x19E23Cu) {
        ctx->pc = 0x19E240u;
        goto label_19e240;
    }
    ctx->pc = 0x19E238u;
    {
        const bool branch_taken_0x19e238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e238) {
            ctx->pc = 0x19E3D8u;
            goto label_19e3d8;
        }
    }
    ctx->pc = 0x19E240u;
label_19e240:
    // 0x19e240: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x19e240u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19e244:
    // 0x19e244: 0x1000005e  b           . + 4 + (0x5E << 2)
label_19e248:
    if (ctx->pc == 0x19E248u) {
        ctx->pc = 0x19E24Cu;
        goto label_19e24c;
    }
    ctx->pc = 0x19E244u;
    {
        const bool branch_taken_0x19e244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e244) {
            ctx->pc = 0x19E3C0u;
            goto label_19e3c0;
        }
    }
    ctx->pc = 0x19E24Cu;
label_19e24c:
    // 0x19e24c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x19e24cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_19e250:
    // 0x19e250: 0x27828a30  addiu       $v0, $gp, -0x75D0
    ctx->pc = 0x19e250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937136));
label_19e254:
    // 0x19e254: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x19e254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19e258:
    // 0x19e258: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x19e258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_19e25c:
    // 0x19e25c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x19e25cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_19e260:
    // 0x19e260: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x19e260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19e264:
    // 0x19e264: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x19e264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_19e268:
    // 0x19e268: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x19e268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
label_19e26c:
    // 0x19e26c: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x19e26cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19e270:
    // 0x19e270: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x19e270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_19e274:
    // 0x19e274: 0xc0459ca  jal         func_116728
label_19e278:
    if (ctx->pc == 0x19E278u) {
        ctx->pc = 0x19E27Cu;
        goto label_19e27c;
    }
    ctx->pc = 0x19E274u;
    SET_GPR_U32(ctx, 31, 0x19E27Cu);
    ctx->pc = 0x116728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116728u, 0x19E274u, 0x19E27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E27Cu;
label_19e27c:
    // 0x19e27c: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
label_19e280:
    if (ctx->pc == 0x19E280u) {
        ctx->pc = 0x19E284u;
        goto label_19e284;
    }
    ctx->pc = 0x19E27Cu;
    {
        const bool branch_taken_0x19e27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e27c) {
            ctx->pc = 0x19E3B4u;
            goto label_19e3b4;
        }
    }
    ctx->pc = 0x19E284u;
label_19e284:
    // 0x19e284: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x19e284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_19e288:
    // 0x19e288: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x19e288u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_19e28c:
    // 0x19e28c: 0x10200040  beqz        $at, . + 4 + (0x40 << 2)
label_19e290:
    if (ctx->pc == 0x19E290u) {
        ctx->pc = 0x19E294u;
        goto label_19e294;
    }
    ctx->pc = 0x19E28Cu;
    {
        const bool branch_taken_0x19e28c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e28c) {
            ctx->pc = 0x19E390u;
            goto label_19e390;
        }
    }
    ctx->pc = 0x19E294u;
label_19e294:
    // 0x19e294: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x19e294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_19e298:
    // 0x19e298: 0x24835e00  addiu       $v1, $a0, 0x5E00
    ctx->pc = 0x19e298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 24064));
label_19e29c:
    // 0x19e29c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19e29cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_19e2a0:
    // 0x19e2a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19e2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19e2a4:
    // 0x19e2a4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x19e2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19e2a8:
    // 0x19e2a8: 0x800008  jr          $a0
label_19e2ac:
    if (ctx->pc == 0x19E2ACu) {
        ctx->pc = 0x19E2B0u;
        goto label_19e2b0;
    }
    ctx->pc = 0x19E2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E2A8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x19E2B0u;
label_19e2b0:
    // 0x19e2b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19e2b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_19e2b4:
    // 0x19e2b4: 0x90259ffb  lbu         $a1, -0x6005($at)
    ctx->pc = 0x19e2b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942715)));
label_19e2b8:
    // 0x19e2b8: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x19e2b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_19e2bc:
    // 0x19e2bc: 0x18c00034  blez        $a2, . + 4 + (0x34 << 2)
label_19e2c0:
    if (ctx->pc == 0x19E2C0u) {
        ctx->pc = 0x19E2C4u;
        goto label_19e2c4;
    }
    ctx->pc = 0x19E2BCu;
    {
        const bool branch_taken_0x19e2bc = (GPR_S64(ctx, 6) <= 0);
        if (branch_taken_0x19e2bc) {
            ctx->pc = 0x19E390u;
            goto label_19e390;
        }
    }
    ctx->pc = 0x19E2C4u;
label_19e2c4:
    // 0x19e2c4: 0xc06fdb8  jal         func_1BF6E0
label_19e2c8:
    if (ctx->pc == 0x19E2C8u) {
        ctx->pc = 0x19E2CCu;
        goto label_19e2cc;
    }
    ctx->pc = 0x19E2C4u;
    SET_GPR_U32(ctx, 31, 0x19E2CCu);
    ctx->pc = 0x1BF6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF6E0u, 0x19E2C4u, 0x19E2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E2CCu;
label_19e2cc:
    // 0x19e2cc: 0x10000030  b           . + 4 + (0x30 << 2)
label_19e2d0:
    if (ctx->pc == 0x19E2D0u) {
        ctx->pc = 0x19E2D4u;
        goto label_19e2d4;
    }
    ctx->pc = 0x19E2CCu;
    {
        const bool branch_taken_0x19e2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e2cc) {
            ctx->pc = 0x19E390u;
            goto label_19e390;
        }
    }
    ctx->pc = 0x19E2D4u;
label_19e2d4:
    // 0x19e2d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19e2d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_19e2d8:
    // 0x19e2d8: 0x90259ffb  lbu         $a1, -0x6005($at)
    ctx->pc = 0x19e2d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942715)));
label_19e2dc:
    // 0x19e2dc: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x19e2dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_19e2e0:
    // 0x19e2e0: 0x1840002b  blez        $v0, . + 4 + (0x2B << 2)
label_19e2e4:
    if (ctx->pc == 0x19E2E4u) {
        ctx->pc = 0x19E2E8u;
        goto label_19e2e8;
    }
    ctx->pc = 0x19E2E0u;
    {
        const bool branch_taken_0x19e2e0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x19e2e0) {
            ctx->pc = 0x19E390u;
            goto label_19e390;
        }
    }
    ctx->pc = 0x19E2E8u;
label_19e2e8:
    // 0x19e2e8: 0xc06fe88  jal         func_1BFA20
label_19e2ec:
    if (ctx->pc == 0x19E2ECu) {
        ctx->pc = 0x19E2F0u;
        goto label_19e2f0;
    }
    ctx->pc = 0x19E2E8u;
    SET_GPR_U32(ctx, 31, 0x19E2F0u);
    ctx->pc = 0x1BFA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFA20u, 0x19E2E8u, 0x19E2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E2F0u;
label_19e2f0:
    // 0x19e2f0: 0x10000027  b           . + 4 + (0x27 << 2)
label_19e2f4:
    if (ctx->pc == 0x19E2F4u) {
        ctx->pc = 0x19E2F8u;
        goto label_19e2f8;
    }
    ctx->pc = 0x19E2F0u;
    {
        const bool branch_taken_0x19e2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e2f0) {
            ctx->pc = 0x19E390u;
            goto label_19e390;
        }
    }
    ctx->pc = 0x19E2F8u;
label_19e2f8:
    // 0x19e2f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19e2f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_19e2fc:
    // 0x19e2fc: 0x90229ffb  lbu         $v0, -0x6005($at)
    ctx->pc = 0x19e2fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942715)));
label_19e300:
    // 0x19e300: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x19e300u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19e304:
    // 0x19e304: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x19e304u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_19e308:
    // 0x19e308: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_19e30c:
    if (ctx->pc == 0x19E30Cu) {
        ctx->pc = 0x19E310u;
        goto label_19e310;
    }
    ctx->pc = 0x19E308u;
    {
        const bool branch_taken_0x19e308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e308) {
            ctx->pc = 0x19E390u;
            goto label_19e390;
        }
    }
    ctx->pc = 0x19E310u;
label_19e310:
    // 0x19e310: 0xc06ff58  jal         func_1BFD60
label_19e314:
    if (ctx->pc == 0x19E314u) {
        ctx->pc = 0x19E318u;
        goto label_19e318;
    }
    ctx->pc = 0x19E310u;
    SET_GPR_U32(ctx, 31, 0x19E318u);
    ctx->pc = 0x1BFD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFD60u, 0x19E310u, 0x19E318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E318u;
label_19e318:
    // 0x19e318: 0x1000001d  b           . + 4 + (0x1D << 2)
label_19e31c:
    if (ctx->pc == 0x19E31Cu) {
        ctx->pc = 0x19E320u;
        goto label_19e320;
    }
    ctx->pc = 0x19E318u;
    {
        const bool branch_taken_0x19e318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e318) {
            ctx->pc = 0x19E390u;
            goto label_19e390;
        }
    }
    ctx->pc = 0x19E320u;
label_19e320:
    // 0x19e320: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19e320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_19e324:
    // 0x19e324: 0x90239ffb  lbu         $v1, -0x6005($at)
    ctx->pc = 0x19e324u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942715)));
label_19e328:
    // 0x19e328: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x19e328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19e32c:
    // 0x19e32c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x19e32cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_19e330:
    // 0x19e330: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_19e334:
    if (ctx->pc == 0x19E334u) {
        ctx->pc = 0x19E338u;
        goto label_19e338;
    }
    ctx->pc = 0x19E330u;
    {
        const bool branch_taken_0x19e330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e330) {
            ctx->pc = 0x19E390u;
            goto label_19e390;
        }
    }
    ctx->pc = 0x19E338u;
label_19e338:
    // 0x19e338: 0xc06ffec  jal         func_1BFFB0
label_19e33c:
    if (ctx->pc == 0x19E33Cu) {
        ctx->pc = 0x19E340u;
        goto label_19e340;
    }
    ctx->pc = 0x19E338u;
    SET_GPR_U32(ctx, 31, 0x19E340u);
    ctx->pc = 0x1BFFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFFB0u, 0x19E338u, 0x19E340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E340u;
label_19e340:
    // 0x19e340: 0x10000013  b           . + 4 + (0x13 << 2)
label_19e344:
    if (ctx->pc == 0x19E344u) {
        ctx->pc = 0x19E348u;
        goto label_19e348;
    }
    ctx->pc = 0x19E340u;
    {
        const bool branch_taken_0x19e340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e340) {
            ctx->pc = 0x19E390u;
            goto label_19e390;
        }
    }
    ctx->pc = 0x19E348u;
label_19e348:
    // 0x19e348: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19e348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_19e34c:
    // 0x19e34c: 0x90239ffb  lbu         $v1, -0x6005($at)
    ctx->pc = 0x19e34cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942715)));
label_19e350:
    // 0x19e350: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x19e350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_19e354:
    // 0x19e354: 0x28450004  slti        $a1, $v0, 0x4
    ctx->pc = 0x19e354u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
label_19e358:
    // 0x19e358: 0x14a0000d  bnez        $a1, . + 4 + (0xD << 2)
label_19e35c:
    if (ctx->pc == 0x19E35Cu) {
        ctx->pc = 0x19E360u;
        goto label_19e360;
    }
    ctx->pc = 0x19E358u;
    {
        const bool branch_taken_0x19e358 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e358) {
            ctx->pc = 0x19E390u;
            goto label_19e390;
        }
    }
    ctx->pc = 0x19E360u;
label_19e360:
    // 0x19e360: 0xc070098  jal         func_1C0260
label_19e364:
    if (ctx->pc == 0x19E364u) {
        ctx->pc = 0x19E368u;
        goto label_19e368;
    }
    ctx->pc = 0x19E360u;
    SET_GPR_U32(ctx, 31, 0x19E368u);
    ctx->pc = 0x1C0260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0260u, 0x19E360u, 0x19E368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E368u;
label_19e368:
    // 0x19e368: 0x10000009  b           . + 4 + (0x9 << 2)
label_19e36c:
    if (ctx->pc == 0x19E36Cu) {
        ctx->pc = 0x19E370u;
        goto label_19e370;
    }
    ctx->pc = 0x19E368u;
    {
        const bool branch_taken_0x19e368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e368) {
            ctx->pc = 0x19E390u;
            goto label_19e390;
        }
    }
    ctx->pc = 0x19E370u;
label_19e370:
    // 0x19e370: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19e370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_19e374:
    // 0x19e374: 0x90259ffb  lbu         $a1, -0x6005($at)
    ctx->pc = 0x19e374u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942715)));
label_19e378:
    // 0x19e378: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x19e378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_19e37c:
    // 0x19e37c: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x19e37cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
label_19e380:
    // 0x19e380: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_19e384:
    if (ctx->pc == 0x19E384u) {
        ctx->pc = 0x19E388u;
        goto label_19e388;
    }
    ctx->pc = 0x19E380u;
    {
        const bool branch_taken_0x19e380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e380) {
            ctx->pc = 0x19E390u;
            goto label_19e390;
        }
    }
    ctx->pc = 0x19E388u;
label_19e388:
    // 0x19e388: 0xc070184  jal         func_1C0610
label_19e38c:
    if (ctx->pc == 0x19E38Cu) {
        ctx->pc = 0x19E390u;
        goto label_19e390;
    }
    ctx->pc = 0x19E388u;
    SET_GPR_U32(ctx, 31, 0x19E390u);
    ctx->pc = 0x1C0610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0610u, 0x19E388u, 0x19E390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E390u;
label_19e390:
    // 0x19e390: 0x27848a30  addiu       $a0, $gp, -0x75D0
    ctx->pc = 0x19e390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937136));
label_19e394:
    // 0x19e394: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x19e394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e398:
    // 0x19e398: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x19e398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_19e39c:
    // 0x19e39c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x19e39cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e3a0:
    // 0x19e3a0: 0xc045a5e  jal         func_116978
label_19e3a4:
    if (ctx->pc == 0x19E3A4u) {
        ctx->pc = 0x19E3A8u;
        goto label_19e3a8;
    }
    ctx->pc = 0x19E3A0u;
    SET_GPR_U32(ctx, 31, 0x19E3A8u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x19E3A0u, 0x19E3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E3A8u;
label_19e3a8:
    // 0x19e3a8: 0xa3808a38  sb          $zero, -0x75C8($gp)
    ctx->pc = 0x19e3a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937144), (uint8_t)GPR_U32(ctx, 0));
label_19e3ac:
    // 0x19e3ac: 0x10000008  b           . + 4 + (0x8 << 2)
label_19e3b0:
    if (ctx->pc == 0x19E3B0u) {
        ctx->pc = 0x19E3B4u;
        goto label_19e3b4;
    }
    ctx->pc = 0x19E3ACu;
    {
        const bool branch_taken_0x19e3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e3ac) {
            ctx->pc = 0x19E3D0u;
            goto label_19e3d0;
        }
    }
    ctx->pc = 0x19E3B4u;
label_19e3b4:
    // 0x19e3b4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x19e3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_19e3b8:
    // 0x19e3b8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x19e3b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19e3bc:
    // 0x19e3bc: 0x0  nop
    ctx->pc = 0x19e3bcu;
    // NOP
label_19e3c0:
    // 0x19e3c0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x19e3c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_19e3c4:
    // 0x19e3c4: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x19e3c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_19e3c8:
    // 0x19e3c8: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
label_19e3cc:
    if (ctx->pc == 0x19E3CCu) {
        ctx->pc = 0x19E3D0u;
        goto label_19e3d0;
    }
    ctx->pc = 0x19E3C8u;
    {
        const bool branch_taken_0x19e3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e3c8) {
            ctx->pc = 0x19E24Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e24c;
        }
    }
    ctx->pc = 0x19E3D0u;
label_19e3d0:
    // 0x19e3d0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x19e3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_19e3d4:
    // 0x19e3d4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x19e3d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19e3d8:
    // 0x19e3d8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x19e3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_19e3dc:
    // 0x19e3dc: 0x28450006  slti        $a1, $v0, 0x6
    ctx->pc = 0x19e3dcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_19e3e0:
    // 0x19e3e0: 0x14a0ff97  bnez        $a1, . + 4 + (-0x69 << 2)
label_19e3e4:
    if (ctx->pc == 0x19E3E4u) {
        ctx->pc = 0x19E3E8u;
        goto label_19e3e8;
    }
    ctx->pc = 0x19E3E0u;
    {
        const bool branch_taken_0x19e3e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e3e0) {
            ctx->pc = 0x19E240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19e240;
        }
    }
    ctx->pc = 0x19E3E8u;
label_19e3e8:
    // 0x19e3e8: 0x93828a38  lbu         $v0, -0x75C8($gp)
    ctx->pc = 0x19e3e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19e3ec:
    // 0x19e3ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19e3ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_19e3f0:
    // 0x19e3f0: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x19e3f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
label_19e3f4:
    // 0x19e3f4: 0x14400084  bnez        $v0, . + 4 + (0x84 << 2)
label_19e3f8:
    if (ctx->pc == 0x19E3F8u) {
        ctx->pc = 0x19E3FCu;
        goto label_19e3fc;
    }
    ctx->pc = 0x19E3F4u;
    {
        const bool branch_taken_0x19e3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e3f4) {
            ctx->pc = 0x19E608u;
            goto label_19e608;
        }
    }
    ctx->pc = 0x19E3FCu;
label_19e3fc:
    // 0x19e3fc: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x19e3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_19e400:
    // 0x19e400: 0x27858a30  addiu       $a1, $gp, -0x75D0
    ctx->pc = 0x19e400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937136));
label_19e404:
    // 0x19e404: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x19e404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_19e408:
    // 0x19e408: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x19e408u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e40c:
    // 0x19e40c: 0xc0459f0  jal         func_1167C0
label_19e410:
    if (ctx->pc == 0x19E410u) {
        ctx->pc = 0x19E414u;
        goto label_19e414;
    }
    ctx->pc = 0x19E40Cu;
    SET_GPR_U32(ctx, 31, 0x19E414u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x19E40Cu, 0x19E414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E414u;
label_19e414:
    // 0x19e414: 0x27858a30  addiu       $a1, $gp, -0x75D0
    ctx->pc = 0x19e414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937136));
label_19e418:
    // 0x19e418: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x19e418u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_19e41c:
    // 0x19e41c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19e41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e420:
    // 0x19e420: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x19e420u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e424:
    // 0x19e424: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x19e424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_19e428:
    // 0x19e428: 0xc045a5e  jal         func_116978
label_19e42c:
    if (ctx->pc == 0x19E42Cu) {
        ctx->pc = 0x19E430u;
        goto label_19e430;
    }
    ctx->pc = 0x19E428u;
    SET_GPR_U32(ctx, 31, 0x19E430u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x19E428u, 0x19E430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E430u;
label_19e430:
    // 0x19e430: 0x27848a30  addiu       $a0, $gp, -0x75D0
    ctx->pc = 0x19e430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937136));
label_19e434:
    // 0x19e434: 0x27a50039  addiu       $a1, $sp, 0x39
    ctx->pc = 0x19e434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 57));
label_19e438:
    // 0x19e438: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x19e438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_19e43c:
    // 0x19e43c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x19e43cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e440:
    // 0x19e440: 0xc0459f0  jal         func_1167C0
label_19e444:
    if (ctx->pc == 0x19E444u) {
        ctx->pc = 0x19E448u;
        goto label_19e448;
    }
    ctx->pc = 0x19E440u;
    SET_GPR_U32(ctx, 31, 0x19E448u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x19E440u, 0x19E448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E448u;
label_19e448:
    // 0x19e448: 0x93828a38  lbu         $v0, -0x75C8($gp)
    ctx->pc = 0x19e448u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937144)));
label_19e44c:
    // 0x19e44c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19e44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_19e450:
    // 0x19e450: 0xa3828a38  sb          $v0, -0x75C8($gp)
    ctx->pc = 0x19e450u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937144), (uint8_t)GPR_U32(ctx, 2));
label_19e454:
    // 0x19e454: 0x1000006c  b           . + 4 + (0x6C << 2)
label_19e458:
    if (ctx->pc == 0x19E458u) {
        ctx->pc = 0x19E45Cu;
        goto label_19e45c;
    }
    ctx->pc = 0x19E454u;
    {
        const bool branch_taken_0x19e454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e454) {
            ctx->pc = 0x19E608u;
            goto label_19e608;
        }
    }
    ctx->pc = 0x19E45Cu;
label_19e45c:
    // 0x19e45c: 0x27848a30  addiu       $a0, $gp, -0x75D0
    ctx->pc = 0x19e45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937136));
label_19e460:
    // 0x19e460: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x19e460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e464:
    // 0x19e464: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x19e464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_19e468:
    // 0x19e468: 0xc045a5e  jal         func_116978
label_19e46c:
    if (ctx->pc == 0x19E46Cu) {
        ctx->pc = 0x19E470u;
        goto label_19e470;
    }
    ctx->pc = 0x19E468u;
    SET_GPR_U32(ctx, 31, 0x19E470u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x19E468u, 0x19E470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E470u;
label_19e470:
    // 0x19e470: 0xa3808a38  sb          $zero, -0x75C8($gp)
    ctx->pc = 0x19e470u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937144), (uint8_t)GPR_U32(ctx, 0));
label_19e474:
    // 0x19e474: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19e474u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19e478:
    // 0x19e478: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x19e478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_19e47c:
    // 0x19e47c: 0xc04b870  jal         func_12E1C0
label_19e480:
    if (ctx->pc == 0x19E480u) {
        ctx->pc = 0x19E484u;
        goto label_19e484;
    }
    ctx->pc = 0x19E47Cu;
    SET_GPR_U32(ctx, 31, 0x19E484u);
    ctx->pc = 0x12E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E1C0u, 0x19E47Cu, 0x19E484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E484u;
label_19e484:
    // 0x19e484: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_19e488:
    if (ctx->pc == 0x19E488u) {
        ctx->pc = 0x19E48Cu;
        goto label_19e48c;
    }
    ctx->pc = 0x19E484u;
    {
        const bool branch_taken_0x19e484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e484) {
            ctx->pc = 0x19E51Cu;
            goto label_19e51c;
        }
    }
    ctx->pc = 0x19E48Cu;
label_19e48c:
    // 0x19e48c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19e48cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19e490:
    // 0x19e490: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x19e490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_19e494:
    // 0x19e494: 0xc04e648  jal         func_139920
label_19e498:
    if (ctx->pc == 0x19E498u) {
        ctx->pc = 0x19E49Cu;
        goto label_19e49c;
    }
    ctx->pc = 0x19E494u;
    SET_GPR_U32(ctx, 31, 0x19E49Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19E494u, 0x19E49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E49Cu;
label_19e49c:
    // 0x19e49c: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x19e49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_19e4a0:
    // 0x19e4a0: 0xc0863f0  jal         func_218FC0
label_19e4a4:
    if (ctx->pc == 0x19E4A4u) {
        ctx->pc = 0x19E4A8u;
        goto label_19e4a8;
    }
    ctx->pc = 0x19E4A0u;
    SET_GPR_U32(ctx, 31, 0x19E4A8u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E4A0u, 0x19E4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E4A8u;
label_19e4a8:
    // 0x19e4a8: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x19e4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_19e4ac:
    // 0x19e4ac: 0xc0863f0  jal         func_218FC0
label_19e4b0:
    if (ctx->pc == 0x19E4B0u) {
        ctx->pc = 0x19E4B4u;
        goto label_19e4b4;
    }
    ctx->pc = 0x19E4ACu;
    SET_GPR_U32(ctx, 31, 0x19E4B4u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E4ACu, 0x19E4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E4B4u;
label_19e4b4:
    // 0x19e4b4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19e4b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e4b8:
    // 0x19e4b8: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x19e4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_19e4bc:
    // 0x19e4bc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19e4bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e4c0:
    // 0x19e4c0: 0xc0863f0  jal         func_218FC0
label_19e4c4:
    if (ctx->pc == 0x19E4C4u) {
        ctx->pc = 0x19E4C8u;
        goto label_19e4c8;
    }
    ctx->pc = 0x19E4C0u;
    SET_GPR_U32(ctx, 31, 0x19E4C8u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E4C0u, 0x19E4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E4C8u;
label_19e4c8:
    // 0x19e4c8: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x19e4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_19e4cc:
    // 0x19e4cc: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x19e4ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_19e4d0:
    // 0x19e4d0: 0xc0863f0  jal         func_218FC0
label_19e4d4:
    if (ctx->pc == 0x19E4D4u) {
        ctx->pc = 0x19E4D8u;
        goto label_19e4d8;
    }
    ctx->pc = 0x19E4D0u;
    SET_GPR_U32(ctx, 31, 0x19E4D8u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E4D0u, 0x19E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E4D8u;
label_19e4d8:
    // 0x19e4d8: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x19e4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_19e4dc:
    // 0x19e4dc: 0xc0863f0  jal         func_218FC0
label_19e4e0:
    if (ctx->pc == 0x19E4E0u) {
        ctx->pc = 0x19E4E4u;
        goto label_19e4e4;
    }
    ctx->pc = 0x19E4DCu;
    SET_GPR_U32(ctx, 31, 0x19E4E4u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E4DCu, 0x19E4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E4E4u;
label_19e4e4:
    // 0x19e4e4: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x19e4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_19e4e8:
    // 0x19e4e8: 0xc0863f0  jal         func_218FC0
label_19e4ec:
    if (ctx->pc == 0x19E4ECu) {
        ctx->pc = 0x19E4F0u;
        goto label_19e4f0;
    }
    ctx->pc = 0x19E4E8u;
    SET_GPR_U32(ctx, 31, 0x19E4F0u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E4E8u, 0x19E4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E4F0u;
label_19e4f0:
    // 0x19e4f0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19e4f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e4f4:
    // 0x19e4f4: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x19e4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_19e4f8:
    // 0x19e4f8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19e4f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e4fc:
    // 0x19e4fc: 0xc0863f0  jal         func_218FC0
label_19e500:
    if (ctx->pc == 0x19E500u) {
        ctx->pc = 0x19E504u;
        goto label_19e504;
    }
    ctx->pc = 0x19E4FCu;
    SET_GPR_U32(ctx, 31, 0x19E504u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E4FCu, 0x19E504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E504u;
label_19e504:
    // 0x19e504: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x19e504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_19e508:
    // 0x19e508: 0xc0863f0  jal         func_218FC0
label_19e50c:
    if (ctx->pc == 0x19E50Cu) {
        ctx->pc = 0x19E510u;
        goto label_19e510;
    }
    ctx->pc = 0x19E508u;
    SET_GPR_U32(ctx, 31, 0x19E510u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E508u, 0x19E510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E510u;
label_19e510:
    // 0x19e510: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x19e510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e514:
    // 0x19e514: 0xa38380a8  sb          $v1, -0x7F58($gp)
    ctx->pc = 0x19e514u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 3));
label_19e518:
    // 0x19e518: 0xa3808a38  sb          $zero, -0x75C8($gp)
    ctx->pc = 0x19e518u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937144), (uint8_t)GPR_U32(ctx, 0));
label_19e51c:
    // 0x19e51c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19e51cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19e520:
    // 0x19e520: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x19e520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_19e524:
    // 0x19e524: 0xc04b85c  jal         func_12E170
label_19e528:
    if (ctx->pc == 0x19E528u) {
        ctx->pc = 0x19E52Cu;
        goto label_19e52c;
    }
    ctx->pc = 0x19E524u;
    SET_GPR_U32(ctx, 31, 0x19E52Cu);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x19E524u, 0x19E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E52Cu;
label_19e52c:
    // 0x19e52c: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
label_19e530:
    if (ctx->pc == 0x19E530u) {
        ctx->pc = 0x19E534u;
        goto label_19e534;
    }
    ctx->pc = 0x19E52Cu;
    {
        const bool branch_taken_0x19e52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e52c) {
            ctx->pc = 0x19E608u;
            goto label_19e608;
        }
    }
    ctx->pc = 0x19E534u;
label_19e534:
    // 0x19e534: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19e534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19e538:
    // 0x19e538: 0xc0863a8  jal         func_218EA0
label_19e53c:
    if (ctx->pc == 0x19E53Cu) {
        ctx->pc = 0x19E540u;
        goto label_19e540;
    }
    ctx->pc = 0x19E538u;
    SET_GPR_U32(ctx, 31, 0x19E540u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19E538u, 0x19E540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E540u;
label_19e540:
    // 0x19e540: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x19e540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_19e544:
    // 0x19e544: 0xc0863f0  jal         func_218FC0
label_19e548:
    if (ctx->pc == 0x19E548u) {
        ctx->pc = 0x19E54Cu;
        goto label_19e54c;
    }
    ctx->pc = 0x19E544u;
    SET_GPR_U32(ctx, 31, 0x19E54Cu);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E544u, 0x19E54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E54Cu;
label_19e54c:
    // 0x19e54c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x19e54cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e550:
    // 0x19e550: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x19e550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_19e554:
    // 0x19e554: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19e554u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e558:
    // 0x19e558: 0xc0863f0  jal         func_218FC0
label_19e55c:
    if (ctx->pc == 0x19E55Cu) {
        ctx->pc = 0x19E560u;
        goto label_19e560;
    }
    ctx->pc = 0x19E558u;
    SET_GPR_U32(ctx, 31, 0x19E560u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E558u, 0x19E560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E560u;
label_19e560:
    // 0x19e560: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x19e560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_19e564:
    // 0x19e564: 0xc0863f0  jal         func_218FC0
label_19e568:
    if (ctx->pc == 0x19E568u) {
        ctx->pc = 0x19E56Cu;
        goto label_19e56c;
    }
    ctx->pc = 0x19E564u;
    SET_GPR_U32(ctx, 31, 0x19E56Cu);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E564u, 0x19E56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E56Cu;
label_19e56c:
    // 0x19e56c: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x19e56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_19e570:
    // 0x19e570: 0xc0863f0  jal         func_218FC0
label_19e574:
    if (ctx->pc == 0x19E574u) {
        ctx->pc = 0x19E578u;
        goto label_19e578;
    }
    ctx->pc = 0x19E570u;
    SET_GPR_U32(ctx, 31, 0x19E578u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E570u, 0x19E578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E578u;
label_19e578:
    // 0x19e578: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x19e578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_19e57c:
    // 0x19e57c: 0xc0863f0  jal         func_218FC0
label_19e580:
    if (ctx->pc == 0x19E580u) {
        ctx->pc = 0x19E584u;
        goto label_19e584;
    }
    ctx->pc = 0x19E57Cu;
    SET_GPR_U32(ctx, 31, 0x19E584u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E57Cu, 0x19E584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E584u;
label_19e584:
    // 0x19e584: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x19e584u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e588:
    // 0x19e588: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x19e588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_19e58c:
    // 0x19e58c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19e58cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e590:
    // 0x19e590: 0xc0863f0  jal         func_218FC0
label_19e594:
    if (ctx->pc == 0x19E594u) {
        ctx->pc = 0x19E598u;
        goto label_19e598;
    }
    ctx->pc = 0x19E590u;
    SET_GPR_U32(ctx, 31, 0x19E598u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E590u, 0x19E598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E598u;
label_19e598:
    // 0x19e598: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x19e598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_19e59c:
    // 0x19e59c: 0xc0863f0  jal         func_218FC0
label_19e5a0:
    if (ctx->pc == 0x19E5A0u) {
        ctx->pc = 0x19E5A4u;
        goto label_19e5a4;
    }
    ctx->pc = 0x19E59Cu;
    SET_GPR_U32(ctx, 31, 0x19E5A4u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E59Cu, 0x19E5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E5A4u;
label_19e5a4:
    // 0x19e5a4: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x19e5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_19e5a8:
    // 0x19e5a8: 0xc0863f0  jal         func_218FC0
label_19e5ac:
    if (ctx->pc == 0x19E5ACu) {
        ctx->pc = 0x19E5B0u;
        goto label_19e5b0;
    }
    ctx->pc = 0x19E5A8u;
    SET_GPR_U32(ctx, 31, 0x19E5B0u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E5A8u, 0x19E5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E5B0u;
label_19e5b0:
    // 0x19e5b0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19e5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e5b4:
    // 0x19e5b4: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19e5b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19e5b8:
    // 0x19e5b8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19e5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e5bc:
    // 0x19e5bc: 0xa3828a00  sb          $v0, -0x7600($gp)
    ctx->pc = 0x19e5bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937088), (uint8_t)GPR_U32(ctx, 2));
label_19e5c0:
    // 0x19e5c0: 0xa3808a38  sb          $zero, -0x75C8($gp)
    ctx->pc = 0x19e5c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937144), (uint8_t)GPR_U32(ctx, 0));
label_19e5c4:
    // 0x19e5c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19e5c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19e5c8:
    // 0x19e5c8: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x19e5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_19e5cc:
    // 0x19e5cc: 0xc04e648  jal         func_139920
label_19e5d0:
    if (ctx->pc == 0x19E5D0u) {
        ctx->pc = 0x19E5D4u;
        goto label_19e5d4;
    }
    ctx->pc = 0x19E5CCu;
    SET_GPR_U32(ctx, 31, 0x19E5D4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19E5CCu, 0x19E5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E5D4u;
label_19e5d4:
    // 0x19e5d4: 0x1000000c  b           . + 4 + (0xC << 2)
label_19e5d8:
    if (ctx->pc == 0x19E5D8u) {
        ctx->pc = 0x19E5DCu;
        goto label_19e5dc;
    }
    ctx->pc = 0x19E5D4u;
    {
        const bool branch_taken_0x19e5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e5d4) {
            ctx->pc = 0x19E608u;
            goto label_19e608;
        }
    }
    ctx->pc = 0x19E5DCu;
label_19e5dc:
    // 0x19e5dc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19e5dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19e5e0:
    // 0x19e5e0: 0xc04e8b0  jal         func_13A2C0
label_19e5e4:
    if (ctx->pc == 0x19E5E4u) {
        ctx->pc = 0x19E5E8u;
        goto label_19e5e8;
    }
    ctx->pc = 0x19E5E0u;
    SET_GPR_U32(ctx, 31, 0x19E5E8u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x19E5E0u, 0x19E5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E5E8u;
label_19e5e8:
    // 0x19e5e8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19e5e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e5ec:
    // 0x19e5ec: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_19e5f0:
    if (ctx->pc == 0x19E5F0u) {
        ctx->pc = 0x19E5F4u;
        goto label_19e5f4;
    }
    ctx->pc = 0x19E5ECu;
    {
        const bool branch_taken_0x19e5ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e5ec) {
            ctx->pc = 0x19E608u;
            goto label_19e608;
        }
    }
    ctx->pc = 0x19E5F4u;
label_19e5f4:
    // 0x19e5f4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19e5f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19e5f8:
    // 0x19e5f8: 0xc04e338  jal         func_138CE0
label_19e5fc:
    if (ctx->pc == 0x19E5FCu) {
        ctx->pc = 0x19E600u;
        goto label_19e600;
    }
    ctx->pc = 0x19E5F8u;
    SET_GPR_U32(ctx, 31, 0x19E600u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19E5F8u, 0x19E600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E600u;
label_19e600:
    // 0x19e600: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19e600u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e604:
    // 0x19e604: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x19e604u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_19e608:
    // 0x19e608: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19e608u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19e60c:
    // 0x19e60c: 0xc054544  jal         func_151510
label_19e610:
    if (ctx->pc == 0x19E610u) {
        ctx->pc = 0x19E614u;
        goto label_19e614;
    }
    ctx->pc = 0x19E60Cu;
    SET_GPR_U32(ctx, 31, 0x19E614u);
    ctx->pc = 0x151510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151510u, 0x19E60Cu, 0x19E614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E614u;
label_19e614:
    // 0x19e614: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19e614u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e618:
    // 0x19e618: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
label_19e61c:
    if (ctx->pc == 0x19E61Cu) {
        ctx->pc = 0x19E620u;
        goto label_19e620;
    }
    ctx->pc = 0x19E618u;
    {
        const bool branch_taken_0x19e618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e618) {
            ctx->pc = 0x19E6E0u;
            goto label_19e6e0;
        }
    }
    ctx->pc = 0x19E620u;
label_19e620:
    // 0x19e620: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19e620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19e624:
    // 0x19e624: 0xc0863a8  jal         func_218EA0
label_19e628:
    if (ctx->pc == 0x19E628u) {
        ctx->pc = 0x19E62Cu;
        goto label_19e62c;
    }
    ctx->pc = 0x19E624u;
    SET_GPR_U32(ctx, 31, 0x19E62Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x19E624u, 0x19E62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E62Cu;
label_19e62c:
    // 0x19e62c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19e62cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e630:
    // 0x19e630: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x19e630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_19e634:
    // 0x19e634: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x19e634u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_19e638:
    // 0x19e638: 0xc0863f0  jal         func_218FC0
label_19e63c:
    if (ctx->pc == 0x19E63Cu) {
        ctx->pc = 0x19E640u;
        goto label_19e640;
    }
    ctx->pc = 0x19E638u;
    SET_GPR_U32(ctx, 31, 0x19E640u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E638u, 0x19E640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E640u;
label_19e640:
    // 0x19e640: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x19e640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_19e644:
    // 0x19e644: 0xc0863f0  jal         func_218FC0
label_19e648:
    if (ctx->pc == 0x19E648u) {
        ctx->pc = 0x19E64Cu;
        goto label_19e64c;
    }
    ctx->pc = 0x19E644u;
    SET_GPR_U32(ctx, 31, 0x19E64Cu);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E644u, 0x19E64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E64Cu;
label_19e64c:
    // 0x19e64c: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x19e64cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_19e650:
    // 0x19e650: 0xc0863f0  jal         func_218FC0
label_19e654:
    if (ctx->pc == 0x19E654u) {
        ctx->pc = 0x19E658u;
        goto label_19e658;
    }
    ctx->pc = 0x19E650u;
    SET_GPR_U32(ctx, 31, 0x19E658u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E650u, 0x19E658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E658u;
label_19e658:
    // 0x19e658: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19e658u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e65c:
    // 0x19e65c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x19e65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_19e660:
    // 0x19e660: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19e660u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e664:
    // 0x19e664: 0xc0863f0  jal         func_218FC0
label_19e668:
    if (ctx->pc == 0x19E668u) {
        ctx->pc = 0x19E66Cu;
        goto label_19e66c;
    }
    ctx->pc = 0x19E664u;
    SET_GPR_U32(ctx, 31, 0x19E66Cu);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E664u, 0x19E66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E66Cu;
label_19e66c:
    // 0x19e66c: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x19e66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_19e670:
    // 0x19e670: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x19e670u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_19e674:
    // 0x19e674: 0xc0863f0  jal         func_218FC0
label_19e678:
    if (ctx->pc == 0x19E678u) {
        ctx->pc = 0x19E67Cu;
        goto label_19e67c;
    }
    ctx->pc = 0x19E674u;
    SET_GPR_U32(ctx, 31, 0x19E67Cu);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E674u, 0x19E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E67Cu;
label_19e67c:
    // 0x19e67c: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x19e67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_19e680:
    // 0x19e680: 0xc0863f0  jal         func_218FC0
label_19e684:
    if (ctx->pc == 0x19E684u) {
        ctx->pc = 0x19E688u;
        goto label_19e688;
    }
    ctx->pc = 0x19E680u;
    SET_GPR_U32(ctx, 31, 0x19E688u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E680u, 0x19E688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E688u;
label_19e688:
    // 0x19e688: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x19e688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_19e68c:
    // 0x19e68c: 0xc0863f0  jal         func_218FC0
label_19e690:
    if (ctx->pc == 0x19E690u) {
        ctx->pc = 0x19E694u;
        goto label_19e694;
    }
    ctx->pc = 0x19E68Cu;
    SET_GPR_U32(ctx, 31, 0x19E694u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E68Cu, 0x19E694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E694u;
label_19e694:
    // 0x19e694: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19e694u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e698:
    // 0x19e698: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x19e698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_19e69c:
    // 0x19e69c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19e69cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19e6a0:
    // 0x19e6a0: 0xc0863f0  jal         func_218FC0
label_19e6a4:
    if (ctx->pc == 0x19E6A4u) {
        ctx->pc = 0x19E6A8u;
        goto label_19e6a8;
    }
    ctx->pc = 0x19E6A0u;
    SET_GPR_U32(ctx, 31, 0x19E6A8u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x19E6A0u, 0x19E6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E6A8u;
label_19e6a8:
    // 0x19e6a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19e6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e6ac:
    // 0x19e6ac: 0xa38280a8  sb          $v0, -0x7F58($gp)
    ctx->pc = 0x19e6acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934696), (uint8_t)GPR_U32(ctx, 2));
label_19e6b0:
    // 0x19e6b0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x19e6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e6b4:
    // 0x19e6b4: 0xa3828a00  sb          $v0, -0x7600($gp)
    ctx->pc = 0x19e6b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937088), (uint8_t)GPR_U32(ctx, 2));
label_19e6b8:
    // 0x19e6b8: 0xa3808a38  sb          $zero, -0x75C8($gp)
    ctx->pc = 0x19e6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937144), (uint8_t)GPR_U32(ctx, 0));
label_19e6bc:
    // 0x19e6bc: 0x938489b8  lbu         $a0, -0x7648($gp)
    ctx->pc = 0x19e6bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937016)));
label_19e6c0:
    // 0x19e6c0: 0x938589bc  lbu         $a1, -0x7644($gp)
    ctx->pc = 0x19e6c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937020)));
label_19e6c4:
    // 0x19e6c4: 0xc054118  jal         func_150460
label_19e6c8:
    if (ctx->pc == 0x19E6C8u) {
        ctx->pc = 0x19E6CCu;
        goto label_19e6cc;
    }
    ctx->pc = 0x19E6C4u;
    SET_GPR_U32(ctx, 31, 0x19E6CCu);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19E6C4u, 0x19E6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E6CCu;
label_19e6cc:
    // 0x19e6cc: 0xa3808a14  sb          $zero, -0x75EC($gp)
    ctx->pc = 0x19e6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937108), (uint8_t)GPR_U32(ctx, 0));
label_19e6d0:
    // 0x19e6d0: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x19e6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e6d4:
    // 0x19e6d4: 0xa38589b8  sb          $a1, -0x7648($gp)
    ctx->pc = 0x19e6d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937016), (uint8_t)GPR_U32(ctx, 5));
label_19e6d8:
    // 0x19e6d8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x19e6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_19e6dc:
    // 0x19e6dc: 0xa38389bc  sb          $v1, -0x7644($gp)
    ctx->pc = 0x19e6dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937020), (uint8_t)GPR_U32(ctx, 3));
label_19e6e0:
    // 0x19e6e0: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x19e6e0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_19e6e4:
    // 0x19e6e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19e6e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19e6e8:
    // 0x19e6e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19e6e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_19e6ec:
    // 0x19e6ec: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x19e6ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_19e6f0:
    // 0x19e6f0: 0x3e00008  jr          $ra
label_19e6f4:
    if (ctx->pc == 0x19E6F4u) {
        ctx->pc = 0x19E6F8u;
        goto label_19e6f8;
    }
    ctx->pc = 0x19E6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E6F8u;
label_19e6f8:
    // 0x19e6f8: 0x0  nop
    ctx->pc = 0x19e6f8u;
    // NOP
label_19e6fc:
    // 0x19e6fc: 0x0  nop
    ctx->pc = 0x19e6fcu;
    // NOP
    ctx->pc = 0x19e700u;
}
