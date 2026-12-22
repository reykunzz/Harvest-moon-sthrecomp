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

// Function: sub_0018D850
// Address: 0x18d850 - 0x190880
void sub_0018D850_0x18d850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D850_0x18d850");
#endif

    switch (ctx->pc) {
        case 0x18d850u: goto label_18d850;
        case 0x18d854u: goto label_18d854;
        case 0x18d858u: goto label_18d858;
        case 0x18d85cu: goto label_18d85c;
        case 0x18d860u: goto label_18d860;
        case 0x18d864u: goto label_18d864;
        case 0x18d868u: goto label_18d868;
        case 0x18d86cu: goto label_18d86c;
        case 0x18d870u: goto label_18d870;
        case 0x18d874u: goto label_18d874;
        case 0x18d878u: goto label_18d878;
        case 0x18d87cu: goto label_18d87c;
        case 0x18d880u: goto label_18d880;
        case 0x18d884u: goto label_18d884;
        case 0x18d888u: goto label_18d888;
        case 0x18d88cu: goto label_18d88c;
        case 0x18d890u: goto label_18d890;
        case 0x18d894u: goto label_18d894;
        case 0x18d898u: goto label_18d898;
        case 0x18d89cu: goto label_18d89c;
        case 0x18d8a0u: goto label_18d8a0;
        case 0x18d8a4u: goto label_18d8a4;
        case 0x18d8a8u: goto label_18d8a8;
        case 0x18d8acu: goto label_18d8ac;
        case 0x18d8b0u: goto label_18d8b0;
        case 0x18d8b4u: goto label_18d8b4;
        case 0x18d8b8u: goto label_18d8b8;
        case 0x18d8bcu: goto label_18d8bc;
        case 0x18d8c0u: goto label_18d8c0;
        case 0x18d8c4u: goto label_18d8c4;
        case 0x18d8c8u: goto label_18d8c8;
        case 0x18d8ccu: goto label_18d8cc;
        case 0x18d8d0u: goto label_18d8d0;
        case 0x18d8d4u: goto label_18d8d4;
        case 0x18d8d8u: goto label_18d8d8;
        case 0x18d8dcu: goto label_18d8dc;
        case 0x18d8e0u: goto label_18d8e0;
        case 0x18d8e4u: goto label_18d8e4;
        case 0x18d8e8u: goto label_18d8e8;
        case 0x18d8ecu: goto label_18d8ec;
        case 0x18d8f0u: goto label_18d8f0;
        case 0x18d8f4u: goto label_18d8f4;
        case 0x18d8f8u: goto label_18d8f8;
        case 0x18d8fcu: goto label_18d8fc;
        case 0x18d900u: goto label_18d900;
        case 0x18d904u: goto label_18d904;
        case 0x18d908u: goto label_18d908;
        case 0x18d90cu: goto label_18d90c;
        case 0x18d910u: goto label_18d910;
        case 0x18d914u: goto label_18d914;
        case 0x18d918u: goto label_18d918;
        case 0x18d91cu: goto label_18d91c;
        case 0x18d920u: goto label_18d920;
        case 0x18d924u: goto label_18d924;
        case 0x18d928u: goto label_18d928;
        case 0x18d92cu: goto label_18d92c;
        case 0x18d930u: goto label_18d930;
        case 0x18d934u: goto label_18d934;
        case 0x18d938u: goto label_18d938;
        case 0x18d93cu: goto label_18d93c;
        case 0x18d940u: goto label_18d940;
        case 0x18d944u: goto label_18d944;
        case 0x18d948u: goto label_18d948;
        case 0x18d94cu: goto label_18d94c;
        case 0x18d950u: goto label_18d950;
        case 0x18d954u: goto label_18d954;
        case 0x18d958u: goto label_18d958;
        case 0x18d95cu: goto label_18d95c;
        case 0x18d960u: goto label_18d960;
        case 0x18d964u: goto label_18d964;
        case 0x18d968u: goto label_18d968;
        case 0x18d96cu: goto label_18d96c;
        case 0x18d970u: goto label_18d970;
        case 0x18d974u: goto label_18d974;
        case 0x18d978u: goto label_18d978;
        case 0x18d97cu: goto label_18d97c;
        case 0x18d980u: goto label_18d980;
        case 0x18d984u: goto label_18d984;
        case 0x18d988u: goto label_18d988;
        case 0x18d98cu: goto label_18d98c;
        case 0x18d990u: goto label_18d990;
        case 0x18d994u: goto label_18d994;
        case 0x18d998u: goto label_18d998;
        case 0x18d99cu: goto label_18d99c;
        case 0x18d9a0u: goto label_18d9a0;
        case 0x18d9a4u: goto label_18d9a4;
        case 0x18d9a8u: goto label_18d9a8;
        case 0x18d9acu: goto label_18d9ac;
        case 0x18d9b0u: goto label_18d9b0;
        case 0x18d9b4u: goto label_18d9b4;
        case 0x18d9b8u: goto label_18d9b8;
        case 0x18d9bcu: goto label_18d9bc;
        case 0x18d9c0u: goto label_18d9c0;
        case 0x18d9c4u: goto label_18d9c4;
        case 0x18d9c8u: goto label_18d9c8;
        case 0x18d9ccu: goto label_18d9cc;
        case 0x18d9d0u: goto label_18d9d0;
        case 0x18d9d4u: goto label_18d9d4;
        case 0x18d9d8u: goto label_18d9d8;
        case 0x18d9dcu: goto label_18d9dc;
        case 0x18d9e0u: goto label_18d9e0;
        case 0x18d9e4u: goto label_18d9e4;
        case 0x18d9e8u: goto label_18d9e8;
        case 0x18d9ecu: goto label_18d9ec;
        case 0x18d9f0u: goto label_18d9f0;
        case 0x18d9f4u: goto label_18d9f4;
        case 0x18d9f8u: goto label_18d9f8;
        case 0x18d9fcu: goto label_18d9fc;
        case 0x18da00u: goto label_18da00;
        case 0x18da04u: goto label_18da04;
        case 0x18da08u: goto label_18da08;
        case 0x18da0cu: goto label_18da0c;
        case 0x18da10u: goto label_18da10;
        case 0x18da14u: goto label_18da14;
        case 0x18da18u: goto label_18da18;
        case 0x18da1cu: goto label_18da1c;
        case 0x18da20u: goto label_18da20;
        case 0x18da24u: goto label_18da24;
        case 0x18da28u: goto label_18da28;
        case 0x18da2cu: goto label_18da2c;
        case 0x18da30u: goto label_18da30;
        case 0x18da34u: goto label_18da34;
        case 0x18da38u: goto label_18da38;
        case 0x18da3cu: goto label_18da3c;
        case 0x18da40u: goto label_18da40;
        case 0x18da44u: goto label_18da44;
        case 0x18da48u: goto label_18da48;
        case 0x18da4cu: goto label_18da4c;
        case 0x18da50u: goto label_18da50;
        case 0x18da54u: goto label_18da54;
        case 0x18da58u: goto label_18da58;
        case 0x18da5cu: goto label_18da5c;
        case 0x18da60u: goto label_18da60;
        case 0x18da64u: goto label_18da64;
        case 0x18da68u: goto label_18da68;
        case 0x18da6cu: goto label_18da6c;
        case 0x18da70u: goto label_18da70;
        case 0x18da74u: goto label_18da74;
        case 0x18da78u: goto label_18da78;
        case 0x18da7cu: goto label_18da7c;
        case 0x18da80u: goto label_18da80;
        case 0x18da84u: goto label_18da84;
        case 0x18da88u: goto label_18da88;
        case 0x18da8cu: goto label_18da8c;
        case 0x18da90u: goto label_18da90;
        case 0x18da94u: goto label_18da94;
        case 0x18da98u: goto label_18da98;
        case 0x18da9cu: goto label_18da9c;
        case 0x18daa0u: goto label_18daa0;
        case 0x18daa4u: goto label_18daa4;
        case 0x18daa8u: goto label_18daa8;
        case 0x18daacu: goto label_18daac;
        case 0x18dab0u: goto label_18dab0;
        case 0x18dab4u: goto label_18dab4;
        case 0x18dab8u: goto label_18dab8;
        case 0x18dabcu: goto label_18dabc;
        case 0x18dac0u: goto label_18dac0;
        case 0x18dac4u: goto label_18dac4;
        case 0x18dac8u: goto label_18dac8;
        case 0x18daccu: goto label_18dacc;
        case 0x18dad0u: goto label_18dad0;
        case 0x18dad4u: goto label_18dad4;
        case 0x18dad8u: goto label_18dad8;
        case 0x18dadcu: goto label_18dadc;
        case 0x18dae0u: goto label_18dae0;
        case 0x18dae4u: goto label_18dae4;
        case 0x18dae8u: goto label_18dae8;
        case 0x18daecu: goto label_18daec;
        case 0x18daf0u: goto label_18daf0;
        case 0x18daf4u: goto label_18daf4;
        case 0x18daf8u: goto label_18daf8;
        case 0x18dafcu: goto label_18dafc;
        case 0x18db00u: goto label_18db00;
        case 0x18db04u: goto label_18db04;
        case 0x18db08u: goto label_18db08;
        case 0x18db0cu: goto label_18db0c;
        case 0x18db10u: goto label_18db10;
        case 0x18db14u: goto label_18db14;
        case 0x18db18u: goto label_18db18;
        case 0x18db1cu: goto label_18db1c;
        case 0x18db20u: goto label_18db20;
        case 0x18db24u: goto label_18db24;
        case 0x18db28u: goto label_18db28;
        case 0x18db2cu: goto label_18db2c;
        case 0x18db30u: goto label_18db30;
        case 0x18db34u: goto label_18db34;
        case 0x18db38u: goto label_18db38;
        case 0x18db3cu: goto label_18db3c;
        case 0x18db40u: goto label_18db40;
        case 0x18db44u: goto label_18db44;
        case 0x18db48u: goto label_18db48;
        case 0x18db4cu: goto label_18db4c;
        case 0x18db50u: goto label_18db50;
        case 0x18db54u: goto label_18db54;
        case 0x18db58u: goto label_18db58;
        case 0x18db5cu: goto label_18db5c;
        case 0x18db60u: goto label_18db60;
        case 0x18db64u: goto label_18db64;
        case 0x18db68u: goto label_18db68;
        case 0x18db6cu: goto label_18db6c;
        case 0x18db70u: goto label_18db70;
        case 0x18db74u: goto label_18db74;
        case 0x18db78u: goto label_18db78;
        case 0x18db7cu: goto label_18db7c;
        case 0x18db80u: goto label_18db80;
        case 0x18db84u: goto label_18db84;
        case 0x18db88u: goto label_18db88;
        case 0x18db8cu: goto label_18db8c;
        case 0x18db90u: goto label_18db90;
        case 0x18db94u: goto label_18db94;
        case 0x18db98u: goto label_18db98;
        case 0x18db9cu: goto label_18db9c;
        case 0x18dba0u: goto label_18dba0;
        case 0x18dba4u: goto label_18dba4;
        case 0x18dba8u: goto label_18dba8;
        case 0x18dbacu: goto label_18dbac;
        case 0x18dbb0u: goto label_18dbb0;
        case 0x18dbb4u: goto label_18dbb4;
        case 0x18dbb8u: goto label_18dbb8;
        case 0x18dbbcu: goto label_18dbbc;
        case 0x18dbc0u: goto label_18dbc0;
        case 0x18dbc4u: goto label_18dbc4;
        case 0x18dbc8u: goto label_18dbc8;
        case 0x18dbccu: goto label_18dbcc;
        case 0x18dbd0u: goto label_18dbd0;
        case 0x18dbd4u: goto label_18dbd4;
        case 0x18dbd8u: goto label_18dbd8;
        case 0x18dbdcu: goto label_18dbdc;
        case 0x18dbe0u: goto label_18dbe0;
        case 0x18dbe4u: goto label_18dbe4;
        case 0x18dbe8u: goto label_18dbe8;
        case 0x18dbecu: goto label_18dbec;
        case 0x18dbf0u: goto label_18dbf0;
        case 0x18dbf4u: goto label_18dbf4;
        case 0x18dbf8u: goto label_18dbf8;
        case 0x18dbfcu: goto label_18dbfc;
        case 0x18dc00u: goto label_18dc00;
        case 0x18dc04u: goto label_18dc04;
        case 0x18dc08u: goto label_18dc08;
        case 0x18dc0cu: goto label_18dc0c;
        case 0x18dc10u: goto label_18dc10;
        case 0x18dc14u: goto label_18dc14;
        case 0x18dc18u: goto label_18dc18;
        case 0x18dc1cu: goto label_18dc1c;
        case 0x18dc20u: goto label_18dc20;
        case 0x18dc24u: goto label_18dc24;
        case 0x18dc28u: goto label_18dc28;
        case 0x18dc2cu: goto label_18dc2c;
        case 0x18dc30u: goto label_18dc30;
        case 0x18dc34u: goto label_18dc34;
        case 0x18dc38u: goto label_18dc38;
        case 0x18dc3cu: goto label_18dc3c;
        case 0x18dc40u: goto label_18dc40;
        case 0x18dc44u: goto label_18dc44;
        case 0x18dc48u: goto label_18dc48;
        case 0x18dc4cu: goto label_18dc4c;
        case 0x18dc50u: goto label_18dc50;
        case 0x18dc54u: goto label_18dc54;
        case 0x18dc58u: goto label_18dc58;
        case 0x18dc5cu: goto label_18dc5c;
        case 0x18dc60u: goto label_18dc60;
        case 0x18dc64u: goto label_18dc64;
        case 0x18dc68u: goto label_18dc68;
        case 0x18dc6cu: goto label_18dc6c;
        case 0x18dc70u: goto label_18dc70;
        case 0x18dc74u: goto label_18dc74;
        case 0x18dc78u: goto label_18dc78;
        case 0x18dc7cu: goto label_18dc7c;
        case 0x18dc80u: goto label_18dc80;
        case 0x18dc84u: goto label_18dc84;
        case 0x18dc88u: goto label_18dc88;
        case 0x18dc8cu: goto label_18dc8c;
        case 0x18dc90u: goto label_18dc90;
        case 0x18dc94u: goto label_18dc94;
        case 0x18dc98u: goto label_18dc98;
        case 0x18dc9cu: goto label_18dc9c;
        case 0x18dca0u: goto label_18dca0;
        case 0x18dca4u: goto label_18dca4;
        case 0x18dca8u: goto label_18dca8;
        case 0x18dcacu: goto label_18dcac;
        case 0x18dcb0u: goto label_18dcb0;
        case 0x18dcb4u: goto label_18dcb4;
        case 0x18dcb8u: goto label_18dcb8;
        case 0x18dcbcu: goto label_18dcbc;
        case 0x18dcc0u: goto label_18dcc0;
        case 0x18dcc4u: goto label_18dcc4;
        case 0x18dcc8u: goto label_18dcc8;
        case 0x18dcccu: goto label_18dccc;
        case 0x18dcd0u: goto label_18dcd0;
        case 0x18dcd4u: goto label_18dcd4;
        case 0x18dcd8u: goto label_18dcd8;
        case 0x18dcdcu: goto label_18dcdc;
        case 0x18dce0u: goto label_18dce0;
        case 0x18dce4u: goto label_18dce4;
        case 0x18dce8u: goto label_18dce8;
        case 0x18dcecu: goto label_18dcec;
        case 0x18dcf0u: goto label_18dcf0;
        case 0x18dcf4u: goto label_18dcf4;
        case 0x18dcf8u: goto label_18dcf8;
        case 0x18dcfcu: goto label_18dcfc;
        case 0x18dd00u: goto label_18dd00;
        case 0x18dd04u: goto label_18dd04;
        case 0x18dd08u: goto label_18dd08;
        case 0x18dd0cu: goto label_18dd0c;
        case 0x18dd10u: goto label_18dd10;
        case 0x18dd14u: goto label_18dd14;
        case 0x18dd18u: goto label_18dd18;
        case 0x18dd1cu: goto label_18dd1c;
        case 0x18dd20u: goto label_18dd20;
        case 0x18dd24u: goto label_18dd24;
        case 0x18dd28u: goto label_18dd28;
        case 0x18dd2cu: goto label_18dd2c;
        case 0x18dd30u: goto label_18dd30;
        case 0x18dd34u: goto label_18dd34;
        case 0x18dd38u: goto label_18dd38;
        case 0x18dd3cu: goto label_18dd3c;
        case 0x18dd40u: goto label_18dd40;
        case 0x18dd44u: goto label_18dd44;
        case 0x18dd48u: goto label_18dd48;
        case 0x18dd4cu: goto label_18dd4c;
        case 0x18dd50u: goto label_18dd50;
        case 0x18dd54u: goto label_18dd54;
        case 0x18dd58u: goto label_18dd58;
        case 0x18dd5cu: goto label_18dd5c;
        case 0x18dd60u: goto label_18dd60;
        case 0x18dd64u: goto label_18dd64;
        case 0x18dd68u: goto label_18dd68;
        case 0x18dd6cu: goto label_18dd6c;
        case 0x18dd70u: goto label_18dd70;
        case 0x18dd74u: goto label_18dd74;
        case 0x18dd78u: goto label_18dd78;
        case 0x18dd7cu: goto label_18dd7c;
        case 0x18dd80u: goto label_18dd80;
        case 0x18dd84u: goto label_18dd84;
        case 0x18dd88u: goto label_18dd88;
        case 0x18dd8cu: goto label_18dd8c;
        case 0x18dd90u: goto label_18dd90;
        case 0x18dd94u: goto label_18dd94;
        case 0x18dd98u: goto label_18dd98;
        case 0x18dd9cu: goto label_18dd9c;
        case 0x18dda0u: goto label_18dda0;
        case 0x18dda4u: goto label_18dda4;
        case 0x18dda8u: goto label_18dda8;
        case 0x18ddacu: goto label_18ddac;
        case 0x18ddb0u: goto label_18ddb0;
        case 0x18ddb4u: goto label_18ddb4;
        case 0x18ddb8u: goto label_18ddb8;
        case 0x18ddbcu: goto label_18ddbc;
        case 0x18ddc0u: goto label_18ddc0;
        case 0x18ddc4u: goto label_18ddc4;
        case 0x18ddc8u: goto label_18ddc8;
        case 0x18ddccu: goto label_18ddcc;
        case 0x18ddd0u: goto label_18ddd0;
        case 0x18ddd4u: goto label_18ddd4;
        case 0x18ddd8u: goto label_18ddd8;
        case 0x18dddcu: goto label_18dddc;
        case 0x18dde0u: goto label_18dde0;
        case 0x18dde4u: goto label_18dde4;
        case 0x18dde8u: goto label_18dde8;
        case 0x18ddecu: goto label_18ddec;
        case 0x18ddf0u: goto label_18ddf0;
        case 0x18ddf4u: goto label_18ddf4;
        case 0x18ddf8u: goto label_18ddf8;
        case 0x18ddfcu: goto label_18ddfc;
        case 0x18de00u: goto label_18de00;
        case 0x18de04u: goto label_18de04;
        case 0x18de08u: goto label_18de08;
        case 0x18de0cu: goto label_18de0c;
        case 0x18de10u: goto label_18de10;
        case 0x18de14u: goto label_18de14;
        case 0x18de18u: goto label_18de18;
        case 0x18de1cu: goto label_18de1c;
        case 0x18de20u: goto label_18de20;
        case 0x18de24u: goto label_18de24;
        case 0x18de28u: goto label_18de28;
        case 0x18de2cu: goto label_18de2c;
        case 0x18de30u: goto label_18de30;
        case 0x18de34u: goto label_18de34;
        case 0x18de38u: goto label_18de38;
        case 0x18de3cu: goto label_18de3c;
        case 0x18de40u: goto label_18de40;
        case 0x18de44u: goto label_18de44;
        case 0x18de48u: goto label_18de48;
        case 0x18de4cu: goto label_18de4c;
        case 0x18de50u: goto label_18de50;
        case 0x18de54u: goto label_18de54;
        case 0x18de58u: goto label_18de58;
        case 0x18de5cu: goto label_18de5c;
        case 0x18de60u: goto label_18de60;
        case 0x18de64u: goto label_18de64;
        case 0x18de68u: goto label_18de68;
        case 0x18de6cu: goto label_18de6c;
        case 0x18de70u: goto label_18de70;
        case 0x18de74u: goto label_18de74;
        case 0x18de78u: goto label_18de78;
        case 0x18de7cu: goto label_18de7c;
        case 0x18de80u: goto label_18de80;
        case 0x18de84u: goto label_18de84;
        case 0x18de88u: goto label_18de88;
        case 0x18de8cu: goto label_18de8c;
        case 0x18de90u: goto label_18de90;
        case 0x18de94u: goto label_18de94;
        case 0x18de98u: goto label_18de98;
        case 0x18de9cu: goto label_18de9c;
        case 0x18dea0u: goto label_18dea0;
        case 0x18dea4u: goto label_18dea4;
        case 0x18dea8u: goto label_18dea8;
        case 0x18deacu: goto label_18deac;
        case 0x18deb0u: goto label_18deb0;
        case 0x18deb4u: goto label_18deb4;
        case 0x18deb8u: goto label_18deb8;
        case 0x18debcu: goto label_18debc;
        case 0x18dec0u: goto label_18dec0;
        case 0x18dec4u: goto label_18dec4;
        case 0x18dec8u: goto label_18dec8;
        case 0x18deccu: goto label_18decc;
        case 0x18ded0u: goto label_18ded0;
        case 0x18ded4u: goto label_18ded4;
        case 0x18ded8u: goto label_18ded8;
        case 0x18dedcu: goto label_18dedc;
        case 0x18dee0u: goto label_18dee0;
        case 0x18dee4u: goto label_18dee4;
        case 0x18dee8u: goto label_18dee8;
        case 0x18deecu: goto label_18deec;
        case 0x18def0u: goto label_18def0;
        case 0x18def4u: goto label_18def4;
        case 0x18def8u: goto label_18def8;
        case 0x18defcu: goto label_18defc;
        case 0x18df00u: goto label_18df00;
        case 0x18df04u: goto label_18df04;
        case 0x18df08u: goto label_18df08;
        case 0x18df0cu: goto label_18df0c;
        case 0x18df10u: goto label_18df10;
        case 0x18df14u: goto label_18df14;
        case 0x18df18u: goto label_18df18;
        case 0x18df1cu: goto label_18df1c;
        case 0x18df20u: goto label_18df20;
        case 0x18df24u: goto label_18df24;
        case 0x18df28u: goto label_18df28;
        case 0x18df2cu: goto label_18df2c;
        case 0x18df30u: goto label_18df30;
        case 0x18df34u: goto label_18df34;
        case 0x18df38u: goto label_18df38;
        case 0x18df3cu: goto label_18df3c;
        case 0x18df40u: goto label_18df40;
        case 0x18df44u: goto label_18df44;
        case 0x18df48u: goto label_18df48;
        case 0x18df4cu: goto label_18df4c;
        case 0x18df50u: goto label_18df50;
        case 0x18df54u: goto label_18df54;
        case 0x18df58u: goto label_18df58;
        case 0x18df5cu: goto label_18df5c;
        case 0x18df60u: goto label_18df60;
        case 0x18df64u: goto label_18df64;
        case 0x18df68u: goto label_18df68;
        case 0x18df6cu: goto label_18df6c;
        case 0x18df70u: goto label_18df70;
        case 0x18df74u: goto label_18df74;
        case 0x18df78u: goto label_18df78;
        case 0x18df7cu: goto label_18df7c;
        case 0x18df80u: goto label_18df80;
        case 0x18df84u: goto label_18df84;
        case 0x18df88u: goto label_18df88;
        case 0x18df8cu: goto label_18df8c;
        case 0x18df90u: goto label_18df90;
        case 0x18df94u: goto label_18df94;
        case 0x18df98u: goto label_18df98;
        case 0x18df9cu: goto label_18df9c;
        case 0x18dfa0u: goto label_18dfa0;
        case 0x18dfa4u: goto label_18dfa4;
        case 0x18dfa8u: goto label_18dfa8;
        case 0x18dfacu: goto label_18dfac;
        case 0x18dfb0u: goto label_18dfb0;
        case 0x18dfb4u: goto label_18dfb4;
        case 0x18dfb8u: goto label_18dfb8;
        case 0x18dfbcu: goto label_18dfbc;
        case 0x18dfc0u: goto label_18dfc0;
        case 0x18dfc4u: goto label_18dfc4;
        case 0x18dfc8u: goto label_18dfc8;
        case 0x18dfccu: goto label_18dfcc;
        case 0x18dfd0u: goto label_18dfd0;
        case 0x18dfd4u: goto label_18dfd4;
        case 0x18dfd8u: goto label_18dfd8;
        case 0x18dfdcu: goto label_18dfdc;
        case 0x18dfe0u: goto label_18dfe0;
        case 0x18dfe4u: goto label_18dfe4;
        case 0x18dfe8u: goto label_18dfe8;
        case 0x18dfecu: goto label_18dfec;
        case 0x18dff0u: goto label_18dff0;
        case 0x18dff4u: goto label_18dff4;
        case 0x18dff8u: goto label_18dff8;
        case 0x18dffcu: goto label_18dffc;
        case 0x18e000u: goto label_18e000;
        case 0x18e004u: goto label_18e004;
        case 0x18e008u: goto label_18e008;
        case 0x18e00cu: goto label_18e00c;
        case 0x18e010u: goto label_18e010;
        case 0x18e014u: goto label_18e014;
        case 0x18e018u: goto label_18e018;
        case 0x18e01cu: goto label_18e01c;
        case 0x18e020u: goto label_18e020;
        case 0x18e024u: goto label_18e024;
        case 0x18e028u: goto label_18e028;
        case 0x18e02cu: goto label_18e02c;
        case 0x18e030u: goto label_18e030;
        case 0x18e034u: goto label_18e034;
        case 0x18e038u: goto label_18e038;
        case 0x18e03cu: goto label_18e03c;
        case 0x18e040u: goto label_18e040;
        case 0x18e044u: goto label_18e044;
        case 0x18e048u: goto label_18e048;
        case 0x18e04cu: goto label_18e04c;
        case 0x18e050u: goto label_18e050;
        case 0x18e054u: goto label_18e054;
        case 0x18e058u: goto label_18e058;
        case 0x18e05cu: goto label_18e05c;
        case 0x18e060u: goto label_18e060;
        case 0x18e064u: goto label_18e064;
        case 0x18e068u: goto label_18e068;
        case 0x18e06cu: goto label_18e06c;
        case 0x18e070u: goto label_18e070;
        case 0x18e074u: goto label_18e074;
        case 0x18e078u: goto label_18e078;
        case 0x18e07cu: goto label_18e07c;
        case 0x18e080u: goto label_18e080;
        case 0x18e084u: goto label_18e084;
        case 0x18e088u: goto label_18e088;
        case 0x18e08cu: goto label_18e08c;
        case 0x18e090u: goto label_18e090;
        case 0x18e094u: goto label_18e094;
        case 0x18e098u: goto label_18e098;
        case 0x18e09cu: goto label_18e09c;
        case 0x18e0a0u: goto label_18e0a0;
        case 0x18e0a4u: goto label_18e0a4;
        case 0x18e0a8u: goto label_18e0a8;
        case 0x18e0acu: goto label_18e0ac;
        case 0x18e0b0u: goto label_18e0b0;
        case 0x18e0b4u: goto label_18e0b4;
        case 0x18e0b8u: goto label_18e0b8;
        case 0x18e0bcu: goto label_18e0bc;
        case 0x18e0c0u: goto label_18e0c0;
        case 0x18e0c4u: goto label_18e0c4;
        case 0x18e0c8u: goto label_18e0c8;
        case 0x18e0ccu: goto label_18e0cc;
        case 0x18e0d0u: goto label_18e0d0;
        case 0x18e0d4u: goto label_18e0d4;
        case 0x18e0d8u: goto label_18e0d8;
        case 0x18e0dcu: goto label_18e0dc;
        case 0x18e0e0u: goto label_18e0e0;
        case 0x18e0e4u: goto label_18e0e4;
        case 0x18e0e8u: goto label_18e0e8;
        case 0x18e0ecu: goto label_18e0ec;
        case 0x18e0f0u: goto label_18e0f0;
        case 0x18e0f4u: goto label_18e0f4;
        case 0x18e0f8u: goto label_18e0f8;
        case 0x18e0fcu: goto label_18e0fc;
        case 0x18e100u: goto label_18e100;
        case 0x18e104u: goto label_18e104;
        case 0x18e108u: goto label_18e108;
        case 0x18e10cu: goto label_18e10c;
        case 0x18e110u: goto label_18e110;
        case 0x18e114u: goto label_18e114;
        case 0x18e118u: goto label_18e118;
        case 0x18e11cu: goto label_18e11c;
        case 0x18e120u: goto label_18e120;
        case 0x18e124u: goto label_18e124;
        case 0x18e128u: goto label_18e128;
        case 0x18e12cu: goto label_18e12c;
        case 0x18e130u: goto label_18e130;
        case 0x18e134u: goto label_18e134;
        case 0x18e138u: goto label_18e138;
        case 0x18e13cu: goto label_18e13c;
        case 0x18e140u: goto label_18e140;
        case 0x18e144u: goto label_18e144;
        case 0x18e148u: goto label_18e148;
        case 0x18e14cu: goto label_18e14c;
        case 0x18e150u: goto label_18e150;
        case 0x18e154u: goto label_18e154;
        case 0x18e158u: goto label_18e158;
        case 0x18e15cu: goto label_18e15c;
        case 0x18e160u: goto label_18e160;
        case 0x18e164u: goto label_18e164;
        case 0x18e168u: goto label_18e168;
        case 0x18e16cu: goto label_18e16c;
        case 0x18e170u: goto label_18e170;
        case 0x18e174u: goto label_18e174;
        case 0x18e178u: goto label_18e178;
        case 0x18e17cu: goto label_18e17c;
        case 0x18e180u: goto label_18e180;
        case 0x18e184u: goto label_18e184;
        case 0x18e188u: goto label_18e188;
        case 0x18e18cu: goto label_18e18c;
        case 0x18e190u: goto label_18e190;
        case 0x18e194u: goto label_18e194;
        case 0x18e198u: goto label_18e198;
        case 0x18e19cu: goto label_18e19c;
        case 0x18e1a0u: goto label_18e1a0;
        case 0x18e1a4u: goto label_18e1a4;
        case 0x18e1a8u: goto label_18e1a8;
        case 0x18e1acu: goto label_18e1ac;
        case 0x18e1b0u: goto label_18e1b0;
        case 0x18e1b4u: goto label_18e1b4;
        case 0x18e1b8u: goto label_18e1b8;
        case 0x18e1bcu: goto label_18e1bc;
        case 0x18e1c0u: goto label_18e1c0;
        case 0x18e1c4u: goto label_18e1c4;
        case 0x18e1c8u: goto label_18e1c8;
        case 0x18e1ccu: goto label_18e1cc;
        case 0x18e1d0u: goto label_18e1d0;
        case 0x18e1d4u: goto label_18e1d4;
        case 0x18e1d8u: goto label_18e1d8;
        case 0x18e1dcu: goto label_18e1dc;
        case 0x18e1e0u: goto label_18e1e0;
        case 0x18e1e4u: goto label_18e1e4;
        case 0x18e1e8u: goto label_18e1e8;
        case 0x18e1ecu: goto label_18e1ec;
        case 0x18e1f0u: goto label_18e1f0;
        case 0x18e1f4u: goto label_18e1f4;
        case 0x18e1f8u: goto label_18e1f8;
        case 0x18e1fcu: goto label_18e1fc;
        case 0x18e200u: goto label_18e200;
        case 0x18e204u: goto label_18e204;
        case 0x18e208u: goto label_18e208;
        case 0x18e20cu: goto label_18e20c;
        case 0x18e210u: goto label_18e210;
        case 0x18e214u: goto label_18e214;
        case 0x18e218u: goto label_18e218;
        case 0x18e21cu: goto label_18e21c;
        case 0x18e220u: goto label_18e220;
        case 0x18e224u: goto label_18e224;
        case 0x18e228u: goto label_18e228;
        case 0x18e22cu: goto label_18e22c;
        case 0x18e230u: goto label_18e230;
        case 0x18e234u: goto label_18e234;
        case 0x18e238u: goto label_18e238;
        case 0x18e23cu: goto label_18e23c;
        case 0x18e240u: goto label_18e240;
        case 0x18e244u: goto label_18e244;
        case 0x18e248u: goto label_18e248;
        case 0x18e24cu: goto label_18e24c;
        case 0x18e250u: goto label_18e250;
        case 0x18e254u: goto label_18e254;
        case 0x18e258u: goto label_18e258;
        case 0x18e25cu: goto label_18e25c;
        case 0x18e260u: goto label_18e260;
        case 0x18e264u: goto label_18e264;
        case 0x18e268u: goto label_18e268;
        case 0x18e26cu: goto label_18e26c;
        case 0x18e270u: goto label_18e270;
        case 0x18e274u: goto label_18e274;
        case 0x18e278u: goto label_18e278;
        case 0x18e27cu: goto label_18e27c;
        case 0x18e280u: goto label_18e280;
        case 0x18e284u: goto label_18e284;
        case 0x18e288u: goto label_18e288;
        case 0x18e28cu: goto label_18e28c;
        case 0x18e290u: goto label_18e290;
        case 0x18e294u: goto label_18e294;
        case 0x18e298u: goto label_18e298;
        case 0x18e29cu: goto label_18e29c;
        case 0x18e2a0u: goto label_18e2a0;
        case 0x18e2a4u: goto label_18e2a4;
        case 0x18e2a8u: goto label_18e2a8;
        case 0x18e2acu: goto label_18e2ac;
        case 0x18e2b0u: goto label_18e2b0;
        case 0x18e2b4u: goto label_18e2b4;
        case 0x18e2b8u: goto label_18e2b8;
        case 0x18e2bcu: goto label_18e2bc;
        case 0x18e2c0u: goto label_18e2c0;
        case 0x18e2c4u: goto label_18e2c4;
        case 0x18e2c8u: goto label_18e2c8;
        case 0x18e2ccu: goto label_18e2cc;
        case 0x18e2d0u: goto label_18e2d0;
        case 0x18e2d4u: goto label_18e2d4;
        case 0x18e2d8u: goto label_18e2d8;
        case 0x18e2dcu: goto label_18e2dc;
        case 0x18e2e0u: goto label_18e2e0;
        case 0x18e2e4u: goto label_18e2e4;
        case 0x18e2e8u: goto label_18e2e8;
        case 0x18e2ecu: goto label_18e2ec;
        case 0x18e2f0u: goto label_18e2f0;
        case 0x18e2f4u: goto label_18e2f4;
        case 0x18e2f8u: goto label_18e2f8;
        case 0x18e2fcu: goto label_18e2fc;
        case 0x18e300u: goto label_18e300;
        case 0x18e304u: goto label_18e304;
        case 0x18e308u: goto label_18e308;
        case 0x18e30cu: goto label_18e30c;
        case 0x18e310u: goto label_18e310;
        case 0x18e314u: goto label_18e314;
        case 0x18e318u: goto label_18e318;
        case 0x18e31cu: goto label_18e31c;
        case 0x18e320u: goto label_18e320;
        case 0x18e324u: goto label_18e324;
        case 0x18e328u: goto label_18e328;
        case 0x18e32cu: goto label_18e32c;
        case 0x18e330u: goto label_18e330;
        case 0x18e334u: goto label_18e334;
        case 0x18e338u: goto label_18e338;
        case 0x18e33cu: goto label_18e33c;
        case 0x18e340u: goto label_18e340;
        case 0x18e344u: goto label_18e344;
        case 0x18e348u: goto label_18e348;
        case 0x18e34cu: goto label_18e34c;
        case 0x18e350u: goto label_18e350;
        case 0x18e354u: goto label_18e354;
        case 0x18e358u: goto label_18e358;
        case 0x18e35cu: goto label_18e35c;
        case 0x18e360u: goto label_18e360;
        case 0x18e364u: goto label_18e364;
        case 0x18e368u: goto label_18e368;
        case 0x18e36cu: goto label_18e36c;
        case 0x18e370u: goto label_18e370;
        case 0x18e374u: goto label_18e374;
        case 0x18e378u: goto label_18e378;
        case 0x18e37cu: goto label_18e37c;
        case 0x18e380u: goto label_18e380;
        case 0x18e384u: goto label_18e384;
        case 0x18e388u: goto label_18e388;
        case 0x18e38cu: goto label_18e38c;
        case 0x18e390u: goto label_18e390;
        case 0x18e394u: goto label_18e394;
        case 0x18e398u: goto label_18e398;
        case 0x18e39cu: goto label_18e39c;
        case 0x18e3a0u: goto label_18e3a0;
        case 0x18e3a4u: goto label_18e3a4;
        case 0x18e3a8u: goto label_18e3a8;
        case 0x18e3acu: goto label_18e3ac;
        case 0x18e3b0u: goto label_18e3b0;
        case 0x18e3b4u: goto label_18e3b4;
        case 0x18e3b8u: goto label_18e3b8;
        case 0x18e3bcu: goto label_18e3bc;
        case 0x18e3c0u: goto label_18e3c0;
        case 0x18e3c4u: goto label_18e3c4;
        case 0x18e3c8u: goto label_18e3c8;
        case 0x18e3ccu: goto label_18e3cc;
        case 0x18e3d0u: goto label_18e3d0;
        case 0x18e3d4u: goto label_18e3d4;
        case 0x18e3d8u: goto label_18e3d8;
        case 0x18e3dcu: goto label_18e3dc;
        case 0x18e3e0u: goto label_18e3e0;
        case 0x18e3e4u: goto label_18e3e4;
        case 0x18e3e8u: goto label_18e3e8;
        case 0x18e3ecu: goto label_18e3ec;
        case 0x18e3f0u: goto label_18e3f0;
        case 0x18e3f4u: goto label_18e3f4;
        case 0x18e3f8u: goto label_18e3f8;
        case 0x18e3fcu: goto label_18e3fc;
        case 0x18e400u: goto label_18e400;
        case 0x18e404u: goto label_18e404;
        case 0x18e408u: goto label_18e408;
        case 0x18e40cu: goto label_18e40c;
        case 0x18e410u: goto label_18e410;
        case 0x18e414u: goto label_18e414;
        case 0x18e418u: goto label_18e418;
        case 0x18e41cu: goto label_18e41c;
        case 0x18e420u: goto label_18e420;
        case 0x18e424u: goto label_18e424;
        case 0x18e428u: goto label_18e428;
        case 0x18e42cu: goto label_18e42c;
        case 0x18e430u: goto label_18e430;
        case 0x18e434u: goto label_18e434;
        case 0x18e438u: goto label_18e438;
        case 0x18e43cu: goto label_18e43c;
        case 0x18e440u: goto label_18e440;
        case 0x18e444u: goto label_18e444;
        case 0x18e448u: goto label_18e448;
        case 0x18e44cu: goto label_18e44c;
        case 0x18e450u: goto label_18e450;
        case 0x18e454u: goto label_18e454;
        case 0x18e458u: goto label_18e458;
        case 0x18e45cu: goto label_18e45c;
        case 0x18e460u: goto label_18e460;
        case 0x18e464u: goto label_18e464;
        case 0x18e468u: goto label_18e468;
        case 0x18e46cu: goto label_18e46c;
        case 0x18e470u: goto label_18e470;
        case 0x18e474u: goto label_18e474;
        case 0x18e478u: goto label_18e478;
        case 0x18e47cu: goto label_18e47c;
        case 0x18e480u: goto label_18e480;
        case 0x18e484u: goto label_18e484;
        case 0x18e488u: goto label_18e488;
        case 0x18e48cu: goto label_18e48c;
        case 0x18e490u: goto label_18e490;
        case 0x18e494u: goto label_18e494;
        case 0x18e498u: goto label_18e498;
        case 0x18e49cu: goto label_18e49c;
        case 0x18e4a0u: goto label_18e4a0;
        case 0x18e4a4u: goto label_18e4a4;
        case 0x18e4a8u: goto label_18e4a8;
        case 0x18e4acu: goto label_18e4ac;
        case 0x18e4b0u: goto label_18e4b0;
        case 0x18e4b4u: goto label_18e4b4;
        case 0x18e4b8u: goto label_18e4b8;
        case 0x18e4bcu: goto label_18e4bc;
        case 0x18e4c0u: goto label_18e4c0;
        case 0x18e4c4u: goto label_18e4c4;
        case 0x18e4c8u: goto label_18e4c8;
        case 0x18e4ccu: goto label_18e4cc;
        case 0x18e4d0u: goto label_18e4d0;
        case 0x18e4d4u: goto label_18e4d4;
        case 0x18e4d8u: goto label_18e4d8;
        case 0x18e4dcu: goto label_18e4dc;
        case 0x18e4e0u: goto label_18e4e0;
        case 0x18e4e4u: goto label_18e4e4;
        case 0x18e4e8u: goto label_18e4e8;
        case 0x18e4ecu: goto label_18e4ec;
        case 0x18e4f0u: goto label_18e4f0;
        case 0x18e4f4u: goto label_18e4f4;
        case 0x18e4f8u: goto label_18e4f8;
        case 0x18e4fcu: goto label_18e4fc;
        case 0x18e500u: goto label_18e500;
        case 0x18e504u: goto label_18e504;
        case 0x18e508u: goto label_18e508;
        case 0x18e50cu: goto label_18e50c;
        case 0x18e510u: goto label_18e510;
        case 0x18e514u: goto label_18e514;
        case 0x18e518u: goto label_18e518;
        case 0x18e51cu: goto label_18e51c;
        case 0x18e520u: goto label_18e520;
        case 0x18e524u: goto label_18e524;
        case 0x18e528u: goto label_18e528;
        case 0x18e52cu: goto label_18e52c;
        case 0x18e530u: goto label_18e530;
        case 0x18e534u: goto label_18e534;
        case 0x18e538u: goto label_18e538;
        case 0x18e53cu: goto label_18e53c;
        case 0x18e540u: goto label_18e540;
        case 0x18e544u: goto label_18e544;
        case 0x18e548u: goto label_18e548;
        case 0x18e54cu: goto label_18e54c;
        case 0x18e550u: goto label_18e550;
        case 0x18e554u: goto label_18e554;
        case 0x18e558u: goto label_18e558;
        case 0x18e55cu: goto label_18e55c;
        case 0x18e560u: goto label_18e560;
        case 0x18e564u: goto label_18e564;
        case 0x18e568u: goto label_18e568;
        case 0x18e56cu: goto label_18e56c;
        case 0x18e570u: goto label_18e570;
        case 0x18e574u: goto label_18e574;
        case 0x18e578u: goto label_18e578;
        case 0x18e57cu: goto label_18e57c;
        case 0x18e580u: goto label_18e580;
        case 0x18e584u: goto label_18e584;
        case 0x18e588u: goto label_18e588;
        case 0x18e58cu: goto label_18e58c;
        case 0x18e590u: goto label_18e590;
        case 0x18e594u: goto label_18e594;
        case 0x18e598u: goto label_18e598;
        case 0x18e59cu: goto label_18e59c;
        case 0x18e5a0u: goto label_18e5a0;
        case 0x18e5a4u: goto label_18e5a4;
        case 0x18e5a8u: goto label_18e5a8;
        case 0x18e5acu: goto label_18e5ac;
        case 0x18e5b0u: goto label_18e5b0;
        case 0x18e5b4u: goto label_18e5b4;
        case 0x18e5b8u: goto label_18e5b8;
        case 0x18e5bcu: goto label_18e5bc;
        case 0x18e5c0u: goto label_18e5c0;
        case 0x18e5c4u: goto label_18e5c4;
        case 0x18e5c8u: goto label_18e5c8;
        case 0x18e5ccu: goto label_18e5cc;
        case 0x18e5d0u: goto label_18e5d0;
        case 0x18e5d4u: goto label_18e5d4;
        case 0x18e5d8u: goto label_18e5d8;
        case 0x18e5dcu: goto label_18e5dc;
        case 0x18e5e0u: goto label_18e5e0;
        case 0x18e5e4u: goto label_18e5e4;
        case 0x18e5e8u: goto label_18e5e8;
        case 0x18e5ecu: goto label_18e5ec;
        case 0x18e5f0u: goto label_18e5f0;
        case 0x18e5f4u: goto label_18e5f4;
        case 0x18e5f8u: goto label_18e5f8;
        case 0x18e5fcu: goto label_18e5fc;
        case 0x18e600u: goto label_18e600;
        case 0x18e604u: goto label_18e604;
        case 0x18e608u: goto label_18e608;
        case 0x18e60cu: goto label_18e60c;
        case 0x18e610u: goto label_18e610;
        case 0x18e614u: goto label_18e614;
        case 0x18e618u: goto label_18e618;
        case 0x18e61cu: goto label_18e61c;
        case 0x18e620u: goto label_18e620;
        case 0x18e624u: goto label_18e624;
        case 0x18e628u: goto label_18e628;
        case 0x18e62cu: goto label_18e62c;
        case 0x18e630u: goto label_18e630;
        case 0x18e634u: goto label_18e634;
        case 0x18e638u: goto label_18e638;
        case 0x18e63cu: goto label_18e63c;
        case 0x18e640u: goto label_18e640;
        case 0x18e644u: goto label_18e644;
        case 0x18e648u: goto label_18e648;
        case 0x18e64cu: goto label_18e64c;
        case 0x18e650u: goto label_18e650;
        case 0x18e654u: goto label_18e654;
        case 0x18e658u: goto label_18e658;
        case 0x18e65cu: goto label_18e65c;
        case 0x18e660u: goto label_18e660;
        case 0x18e664u: goto label_18e664;
        case 0x18e668u: goto label_18e668;
        case 0x18e66cu: goto label_18e66c;
        case 0x18e670u: goto label_18e670;
        case 0x18e674u: goto label_18e674;
        case 0x18e678u: goto label_18e678;
        case 0x18e67cu: goto label_18e67c;
        case 0x18e680u: goto label_18e680;
        case 0x18e684u: goto label_18e684;
        case 0x18e688u: goto label_18e688;
        case 0x18e68cu: goto label_18e68c;
        case 0x18e690u: goto label_18e690;
        case 0x18e694u: goto label_18e694;
        case 0x18e698u: goto label_18e698;
        case 0x18e69cu: goto label_18e69c;
        case 0x18e6a0u: goto label_18e6a0;
        case 0x18e6a4u: goto label_18e6a4;
        case 0x18e6a8u: goto label_18e6a8;
        case 0x18e6acu: goto label_18e6ac;
        case 0x18e6b0u: goto label_18e6b0;
        case 0x18e6b4u: goto label_18e6b4;
        case 0x18e6b8u: goto label_18e6b8;
        case 0x18e6bcu: goto label_18e6bc;
        case 0x18e6c0u: goto label_18e6c0;
        case 0x18e6c4u: goto label_18e6c4;
        case 0x18e6c8u: goto label_18e6c8;
        case 0x18e6ccu: goto label_18e6cc;
        case 0x18e6d0u: goto label_18e6d0;
        case 0x18e6d4u: goto label_18e6d4;
        case 0x18e6d8u: goto label_18e6d8;
        case 0x18e6dcu: goto label_18e6dc;
        case 0x18e6e0u: goto label_18e6e0;
        case 0x18e6e4u: goto label_18e6e4;
        case 0x18e6e8u: goto label_18e6e8;
        case 0x18e6ecu: goto label_18e6ec;
        case 0x18e6f0u: goto label_18e6f0;
        case 0x18e6f4u: goto label_18e6f4;
        case 0x18e6f8u: goto label_18e6f8;
        case 0x18e6fcu: goto label_18e6fc;
        case 0x18e700u: goto label_18e700;
        case 0x18e704u: goto label_18e704;
        case 0x18e708u: goto label_18e708;
        case 0x18e70cu: goto label_18e70c;
        case 0x18e710u: goto label_18e710;
        case 0x18e714u: goto label_18e714;
        case 0x18e718u: goto label_18e718;
        case 0x18e71cu: goto label_18e71c;
        case 0x18e720u: goto label_18e720;
        case 0x18e724u: goto label_18e724;
        case 0x18e728u: goto label_18e728;
        case 0x18e72cu: goto label_18e72c;
        case 0x18e730u: goto label_18e730;
        case 0x18e734u: goto label_18e734;
        case 0x18e738u: goto label_18e738;
        case 0x18e73cu: goto label_18e73c;
        case 0x18e740u: goto label_18e740;
        case 0x18e744u: goto label_18e744;
        case 0x18e748u: goto label_18e748;
        case 0x18e74cu: goto label_18e74c;
        case 0x18e750u: goto label_18e750;
        case 0x18e754u: goto label_18e754;
        case 0x18e758u: goto label_18e758;
        case 0x18e75cu: goto label_18e75c;
        case 0x18e760u: goto label_18e760;
        case 0x18e764u: goto label_18e764;
        case 0x18e768u: goto label_18e768;
        case 0x18e76cu: goto label_18e76c;
        case 0x18e770u: goto label_18e770;
        case 0x18e774u: goto label_18e774;
        case 0x18e778u: goto label_18e778;
        case 0x18e77cu: goto label_18e77c;
        case 0x18e780u: goto label_18e780;
        case 0x18e784u: goto label_18e784;
        case 0x18e788u: goto label_18e788;
        case 0x18e78cu: goto label_18e78c;
        case 0x18e790u: goto label_18e790;
        case 0x18e794u: goto label_18e794;
        case 0x18e798u: goto label_18e798;
        case 0x18e79cu: goto label_18e79c;
        case 0x18e7a0u: goto label_18e7a0;
        case 0x18e7a4u: goto label_18e7a4;
        case 0x18e7a8u: goto label_18e7a8;
        case 0x18e7acu: goto label_18e7ac;
        case 0x18e7b0u: goto label_18e7b0;
        case 0x18e7b4u: goto label_18e7b4;
        case 0x18e7b8u: goto label_18e7b8;
        case 0x18e7bcu: goto label_18e7bc;
        case 0x18e7c0u: goto label_18e7c0;
        case 0x18e7c4u: goto label_18e7c4;
        case 0x18e7c8u: goto label_18e7c8;
        case 0x18e7ccu: goto label_18e7cc;
        case 0x18e7d0u: goto label_18e7d0;
        case 0x18e7d4u: goto label_18e7d4;
        case 0x18e7d8u: goto label_18e7d8;
        case 0x18e7dcu: goto label_18e7dc;
        case 0x18e7e0u: goto label_18e7e0;
        case 0x18e7e4u: goto label_18e7e4;
        case 0x18e7e8u: goto label_18e7e8;
        case 0x18e7ecu: goto label_18e7ec;
        case 0x18e7f0u: goto label_18e7f0;
        case 0x18e7f4u: goto label_18e7f4;
        case 0x18e7f8u: goto label_18e7f8;
        case 0x18e7fcu: goto label_18e7fc;
        case 0x18e800u: goto label_18e800;
        case 0x18e804u: goto label_18e804;
        case 0x18e808u: goto label_18e808;
        case 0x18e80cu: goto label_18e80c;
        case 0x18e810u: goto label_18e810;
        case 0x18e814u: goto label_18e814;
        case 0x18e818u: goto label_18e818;
        case 0x18e81cu: goto label_18e81c;
        case 0x18e820u: goto label_18e820;
        case 0x18e824u: goto label_18e824;
        case 0x18e828u: goto label_18e828;
        case 0x18e82cu: goto label_18e82c;
        case 0x18e830u: goto label_18e830;
        case 0x18e834u: goto label_18e834;
        case 0x18e838u: goto label_18e838;
        case 0x18e83cu: goto label_18e83c;
        case 0x18e840u: goto label_18e840;
        case 0x18e844u: goto label_18e844;
        case 0x18e848u: goto label_18e848;
        case 0x18e84cu: goto label_18e84c;
        case 0x18e850u: goto label_18e850;
        case 0x18e854u: goto label_18e854;
        case 0x18e858u: goto label_18e858;
        case 0x18e85cu: goto label_18e85c;
        case 0x18e860u: goto label_18e860;
        case 0x18e864u: goto label_18e864;
        case 0x18e868u: goto label_18e868;
        case 0x18e86cu: goto label_18e86c;
        case 0x18e870u: goto label_18e870;
        case 0x18e874u: goto label_18e874;
        case 0x18e878u: goto label_18e878;
        case 0x18e87cu: goto label_18e87c;
        case 0x18e880u: goto label_18e880;
        case 0x18e884u: goto label_18e884;
        case 0x18e888u: goto label_18e888;
        case 0x18e88cu: goto label_18e88c;
        case 0x18e890u: goto label_18e890;
        case 0x18e894u: goto label_18e894;
        case 0x18e898u: goto label_18e898;
        case 0x18e89cu: goto label_18e89c;
        case 0x18e8a0u: goto label_18e8a0;
        case 0x18e8a4u: goto label_18e8a4;
        case 0x18e8a8u: goto label_18e8a8;
        case 0x18e8acu: goto label_18e8ac;
        case 0x18e8b0u: goto label_18e8b0;
        case 0x18e8b4u: goto label_18e8b4;
        case 0x18e8b8u: goto label_18e8b8;
        case 0x18e8bcu: goto label_18e8bc;
        case 0x18e8c0u: goto label_18e8c0;
        case 0x18e8c4u: goto label_18e8c4;
        case 0x18e8c8u: goto label_18e8c8;
        case 0x18e8ccu: goto label_18e8cc;
        case 0x18e8d0u: goto label_18e8d0;
        case 0x18e8d4u: goto label_18e8d4;
        case 0x18e8d8u: goto label_18e8d8;
        case 0x18e8dcu: goto label_18e8dc;
        case 0x18e8e0u: goto label_18e8e0;
        case 0x18e8e4u: goto label_18e8e4;
        case 0x18e8e8u: goto label_18e8e8;
        case 0x18e8ecu: goto label_18e8ec;
        case 0x18e8f0u: goto label_18e8f0;
        case 0x18e8f4u: goto label_18e8f4;
        case 0x18e8f8u: goto label_18e8f8;
        case 0x18e8fcu: goto label_18e8fc;
        case 0x18e900u: goto label_18e900;
        case 0x18e904u: goto label_18e904;
        case 0x18e908u: goto label_18e908;
        case 0x18e90cu: goto label_18e90c;
        case 0x18e910u: goto label_18e910;
        case 0x18e914u: goto label_18e914;
        case 0x18e918u: goto label_18e918;
        case 0x18e91cu: goto label_18e91c;
        case 0x18e920u: goto label_18e920;
        case 0x18e924u: goto label_18e924;
        case 0x18e928u: goto label_18e928;
        case 0x18e92cu: goto label_18e92c;
        case 0x18e930u: goto label_18e930;
        case 0x18e934u: goto label_18e934;
        case 0x18e938u: goto label_18e938;
        case 0x18e93cu: goto label_18e93c;
        case 0x18e940u: goto label_18e940;
        case 0x18e944u: goto label_18e944;
        case 0x18e948u: goto label_18e948;
        case 0x18e94cu: goto label_18e94c;
        case 0x18e950u: goto label_18e950;
        case 0x18e954u: goto label_18e954;
        case 0x18e958u: goto label_18e958;
        case 0x18e95cu: goto label_18e95c;
        case 0x18e960u: goto label_18e960;
        case 0x18e964u: goto label_18e964;
        case 0x18e968u: goto label_18e968;
        case 0x18e96cu: goto label_18e96c;
        case 0x18e970u: goto label_18e970;
        case 0x18e974u: goto label_18e974;
        case 0x18e978u: goto label_18e978;
        case 0x18e97cu: goto label_18e97c;
        case 0x18e980u: goto label_18e980;
        case 0x18e984u: goto label_18e984;
        case 0x18e988u: goto label_18e988;
        case 0x18e98cu: goto label_18e98c;
        case 0x18e990u: goto label_18e990;
        case 0x18e994u: goto label_18e994;
        case 0x18e998u: goto label_18e998;
        case 0x18e99cu: goto label_18e99c;
        case 0x18e9a0u: goto label_18e9a0;
        case 0x18e9a4u: goto label_18e9a4;
        case 0x18e9a8u: goto label_18e9a8;
        case 0x18e9acu: goto label_18e9ac;
        case 0x18e9b0u: goto label_18e9b0;
        case 0x18e9b4u: goto label_18e9b4;
        case 0x18e9b8u: goto label_18e9b8;
        case 0x18e9bcu: goto label_18e9bc;
        case 0x18e9c0u: goto label_18e9c0;
        case 0x18e9c4u: goto label_18e9c4;
        case 0x18e9c8u: goto label_18e9c8;
        case 0x18e9ccu: goto label_18e9cc;
        case 0x18e9d0u: goto label_18e9d0;
        case 0x18e9d4u: goto label_18e9d4;
        case 0x18e9d8u: goto label_18e9d8;
        case 0x18e9dcu: goto label_18e9dc;
        case 0x18e9e0u: goto label_18e9e0;
        case 0x18e9e4u: goto label_18e9e4;
        case 0x18e9e8u: goto label_18e9e8;
        case 0x18e9ecu: goto label_18e9ec;
        case 0x18e9f0u: goto label_18e9f0;
        case 0x18e9f4u: goto label_18e9f4;
        case 0x18e9f8u: goto label_18e9f8;
        case 0x18e9fcu: goto label_18e9fc;
        case 0x18ea00u: goto label_18ea00;
        case 0x18ea04u: goto label_18ea04;
        case 0x18ea08u: goto label_18ea08;
        case 0x18ea0cu: goto label_18ea0c;
        case 0x18ea10u: goto label_18ea10;
        case 0x18ea14u: goto label_18ea14;
        case 0x18ea18u: goto label_18ea18;
        case 0x18ea1cu: goto label_18ea1c;
        case 0x18ea20u: goto label_18ea20;
        case 0x18ea24u: goto label_18ea24;
        case 0x18ea28u: goto label_18ea28;
        case 0x18ea2cu: goto label_18ea2c;
        case 0x18ea30u: goto label_18ea30;
        case 0x18ea34u: goto label_18ea34;
        case 0x18ea38u: goto label_18ea38;
        case 0x18ea3cu: goto label_18ea3c;
        case 0x18ea40u: goto label_18ea40;
        case 0x18ea44u: goto label_18ea44;
        case 0x18ea48u: goto label_18ea48;
        case 0x18ea4cu: goto label_18ea4c;
        case 0x18ea50u: goto label_18ea50;
        case 0x18ea54u: goto label_18ea54;
        case 0x18ea58u: goto label_18ea58;
        case 0x18ea5cu: goto label_18ea5c;
        case 0x18ea60u: goto label_18ea60;
        case 0x18ea64u: goto label_18ea64;
        case 0x18ea68u: goto label_18ea68;
        case 0x18ea6cu: goto label_18ea6c;
        case 0x18ea70u: goto label_18ea70;
        case 0x18ea74u: goto label_18ea74;
        case 0x18ea78u: goto label_18ea78;
        case 0x18ea7cu: goto label_18ea7c;
        case 0x18ea80u: goto label_18ea80;
        case 0x18ea84u: goto label_18ea84;
        case 0x18ea88u: goto label_18ea88;
        case 0x18ea8cu: goto label_18ea8c;
        case 0x18ea90u: goto label_18ea90;
        case 0x18ea94u: goto label_18ea94;
        case 0x18ea98u: goto label_18ea98;
        case 0x18ea9cu: goto label_18ea9c;
        case 0x18eaa0u: goto label_18eaa0;
        case 0x18eaa4u: goto label_18eaa4;
        case 0x18eaa8u: goto label_18eaa8;
        case 0x18eaacu: goto label_18eaac;
        case 0x18eab0u: goto label_18eab0;
        case 0x18eab4u: goto label_18eab4;
        case 0x18eab8u: goto label_18eab8;
        case 0x18eabcu: goto label_18eabc;
        case 0x18eac0u: goto label_18eac0;
        case 0x18eac4u: goto label_18eac4;
        case 0x18eac8u: goto label_18eac8;
        case 0x18eaccu: goto label_18eacc;
        case 0x18ead0u: goto label_18ead0;
        case 0x18ead4u: goto label_18ead4;
        case 0x18ead8u: goto label_18ead8;
        case 0x18eadcu: goto label_18eadc;
        case 0x18eae0u: goto label_18eae0;
        case 0x18eae4u: goto label_18eae4;
        case 0x18eae8u: goto label_18eae8;
        case 0x18eaecu: goto label_18eaec;
        case 0x18eaf0u: goto label_18eaf0;
        case 0x18eaf4u: goto label_18eaf4;
        case 0x18eaf8u: goto label_18eaf8;
        case 0x18eafcu: goto label_18eafc;
        case 0x18eb00u: goto label_18eb00;
        case 0x18eb04u: goto label_18eb04;
        case 0x18eb08u: goto label_18eb08;
        case 0x18eb0cu: goto label_18eb0c;
        case 0x18eb10u: goto label_18eb10;
        case 0x18eb14u: goto label_18eb14;
        case 0x18eb18u: goto label_18eb18;
        case 0x18eb1cu: goto label_18eb1c;
        case 0x18eb20u: goto label_18eb20;
        case 0x18eb24u: goto label_18eb24;
        case 0x18eb28u: goto label_18eb28;
        case 0x18eb2cu: goto label_18eb2c;
        case 0x18eb30u: goto label_18eb30;
        case 0x18eb34u: goto label_18eb34;
        case 0x18eb38u: goto label_18eb38;
        case 0x18eb3cu: goto label_18eb3c;
        case 0x18eb40u: goto label_18eb40;
        case 0x18eb44u: goto label_18eb44;
        case 0x18eb48u: goto label_18eb48;
        case 0x18eb4cu: goto label_18eb4c;
        case 0x18eb50u: goto label_18eb50;
        case 0x18eb54u: goto label_18eb54;
        case 0x18eb58u: goto label_18eb58;
        case 0x18eb5cu: goto label_18eb5c;
        case 0x18eb60u: goto label_18eb60;
        case 0x18eb64u: goto label_18eb64;
        case 0x18eb68u: goto label_18eb68;
        case 0x18eb6cu: goto label_18eb6c;
        case 0x18eb70u: goto label_18eb70;
        case 0x18eb74u: goto label_18eb74;
        case 0x18eb78u: goto label_18eb78;
        case 0x18eb7cu: goto label_18eb7c;
        case 0x18eb80u: goto label_18eb80;
        case 0x18eb84u: goto label_18eb84;
        case 0x18eb88u: goto label_18eb88;
        case 0x18eb8cu: goto label_18eb8c;
        case 0x18eb90u: goto label_18eb90;
        case 0x18eb94u: goto label_18eb94;
        case 0x18eb98u: goto label_18eb98;
        case 0x18eb9cu: goto label_18eb9c;
        case 0x18eba0u: goto label_18eba0;
        case 0x18eba4u: goto label_18eba4;
        case 0x18eba8u: goto label_18eba8;
        case 0x18ebacu: goto label_18ebac;
        case 0x18ebb0u: goto label_18ebb0;
        case 0x18ebb4u: goto label_18ebb4;
        case 0x18ebb8u: goto label_18ebb8;
        case 0x18ebbcu: goto label_18ebbc;
        case 0x18ebc0u: goto label_18ebc0;
        case 0x18ebc4u: goto label_18ebc4;
        case 0x18ebc8u: goto label_18ebc8;
        case 0x18ebccu: goto label_18ebcc;
        case 0x18ebd0u: goto label_18ebd0;
        case 0x18ebd4u: goto label_18ebd4;
        case 0x18ebd8u: goto label_18ebd8;
        case 0x18ebdcu: goto label_18ebdc;
        case 0x18ebe0u: goto label_18ebe0;
        case 0x18ebe4u: goto label_18ebe4;
        case 0x18ebe8u: goto label_18ebe8;
        case 0x18ebecu: goto label_18ebec;
        case 0x18ebf0u: goto label_18ebf0;
        case 0x18ebf4u: goto label_18ebf4;
        case 0x18ebf8u: goto label_18ebf8;
        case 0x18ebfcu: goto label_18ebfc;
        case 0x18ec00u: goto label_18ec00;
        case 0x18ec04u: goto label_18ec04;
        case 0x18ec08u: goto label_18ec08;
        case 0x18ec0cu: goto label_18ec0c;
        case 0x18ec10u: goto label_18ec10;
        case 0x18ec14u: goto label_18ec14;
        case 0x18ec18u: goto label_18ec18;
        case 0x18ec1cu: goto label_18ec1c;
        case 0x18ec20u: goto label_18ec20;
        case 0x18ec24u: goto label_18ec24;
        case 0x18ec28u: goto label_18ec28;
        case 0x18ec2cu: goto label_18ec2c;
        case 0x18ec30u: goto label_18ec30;
        case 0x18ec34u: goto label_18ec34;
        case 0x18ec38u: goto label_18ec38;
        case 0x18ec3cu: goto label_18ec3c;
        case 0x18ec40u: goto label_18ec40;
        case 0x18ec44u: goto label_18ec44;
        case 0x18ec48u: goto label_18ec48;
        case 0x18ec4cu: goto label_18ec4c;
        case 0x18ec50u: goto label_18ec50;
        case 0x18ec54u: goto label_18ec54;
        case 0x18ec58u: goto label_18ec58;
        case 0x18ec5cu: goto label_18ec5c;
        case 0x18ec60u: goto label_18ec60;
        case 0x18ec64u: goto label_18ec64;
        case 0x18ec68u: goto label_18ec68;
        case 0x18ec6cu: goto label_18ec6c;
        case 0x18ec70u: goto label_18ec70;
        case 0x18ec74u: goto label_18ec74;
        case 0x18ec78u: goto label_18ec78;
        case 0x18ec7cu: goto label_18ec7c;
        case 0x18ec80u: goto label_18ec80;
        case 0x18ec84u: goto label_18ec84;
        case 0x18ec88u: goto label_18ec88;
        case 0x18ec8cu: goto label_18ec8c;
        case 0x18ec90u: goto label_18ec90;
        case 0x18ec94u: goto label_18ec94;
        case 0x18ec98u: goto label_18ec98;
        case 0x18ec9cu: goto label_18ec9c;
        case 0x18eca0u: goto label_18eca0;
        case 0x18eca4u: goto label_18eca4;
        case 0x18eca8u: goto label_18eca8;
        case 0x18ecacu: goto label_18ecac;
        case 0x18ecb0u: goto label_18ecb0;
        case 0x18ecb4u: goto label_18ecb4;
        case 0x18ecb8u: goto label_18ecb8;
        case 0x18ecbcu: goto label_18ecbc;
        case 0x18ecc0u: goto label_18ecc0;
        case 0x18ecc4u: goto label_18ecc4;
        case 0x18ecc8u: goto label_18ecc8;
        case 0x18ecccu: goto label_18eccc;
        case 0x18ecd0u: goto label_18ecd0;
        case 0x18ecd4u: goto label_18ecd4;
        case 0x18ecd8u: goto label_18ecd8;
        case 0x18ecdcu: goto label_18ecdc;
        case 0x18ece0u: goto label_18ece0;
        case 0x18ece4u: goto label_18ece4;
        case 0x18ece8u: goto label_18ece8;
        case 0x18ececu: goto label_18ecec;
        case 0x18ecf0u: goto label_18ecf0;
        case 0x18ecf4u: goto label_18ecf4;
        case 0x18ecf8u: goto label_18ecf8;
        case 0x18ecfcu: goto label_18ecfc;
        case 0x18ed00u: goto label_18ed00;
        case 0x18ed04u: goto label_18ed04;
        case 0x18ed08u: goto label_18ed08;
        case 0x18ed0cu: goto label_18ed0c;
        case 0x18ed10u: goto label_18ed10;
        case 0x18ed14u: goto label_18ed14;
        case 0x18ed18u: goto label_18ed18;
        case 0x18ed1cu: goto label_18ed1c;
        case 0x18ed20u: goto label_18ed20;
        case 0x18ed24u: goto label_18ed24;
        case 0x18ed28u: goto label_18ed28;
        case 0x18ed2cu: goto label_18ed2c;
        case 0x18ed30u: goto label_18ed30;
        case 0x18ed34u: goto label_18ed34;
        case 0x18ed38u: goto label_18ed38;
        case 0x18ed3cu: goto label_18ed3c;
        case 0x18ed40u: goto label_18ed40;
        case 0x18ed44u: goto label_18ed44;
        case 0x18ed48u: goto label_18ed48;
        case 0x18ed4cu: goto label_18ed4c;
        case 0x18ed50u: goto label_18ed50;
        case 0x18ed54u: goto label_18ed54;
        case 0x18ed58u: goto label_18ed58;
        case 0x18ed5cu: goto label_18ed5c;
        case 0x18ed60u: goto label_18ed60;
        case 0x18ed64u: goto label_18ed64;
        case 0x18ed68u: goto label_18ed68;
        case 0x18ed6cu: goto label_18ed6c;
        case 0x18ed70u: goto label_18ed70;
        case 0x18ed74u: goto label_18ed74;
        case 0x18ed78u: goto label_18ed78;
        case 0x18ed7cu: goto label_18ed7c;
        case 0x18ed80u: goto label_18ed80;
        case 0x18ed84u: goto label_18ed84;
        case 0x18ed88u: goto label_18ed88;
        case 0x18ed8cu: goto label_18ed8c;
        case 0x18ed90u: goto label_18ed90;
        case 0x18ed94u: goto label_18ed94;
        case 0x18ed98u: goto label_18ed98;
        case 0x18ed9cu: goto label_18ed9c;
        case 0x18eda0u: goto label_18eda0;
        case 0x18eda4u: goto label_18eda4;
        case 0x18eda8u: goto label_18eda8;
        case 0x18edacu: goto label_18edac;
        case 0x18edb0u: goto label_18edb0;
        case 0x18edb4u: goto label_18edb4;
        case 0x18edb8u: goto label_18edb8;
        case 0x18edbcu: goto label_18edbc;
        case 0x18edc0u: goto label_18edc0;
        case 0x18edc4u: goto label_18edc4;
        case 0x18edc8u: goto label_18edc8;
        case 0x18edccu: goto label_18edcc;
        case 0x18edd0u: goto label_18edd0;
        case 0x18edd4u: goto label_18edd4;
        case 0x18edd8u: goto label_18edd8;
        case 0x18eddcu: goto label_18eddc;
        case 0x18ede0u: goto label_18ede0;
        case 0x18ede4u: goto label_18ede4;
        case 0x18ede8u: goto label_18ede8;
        case 0x18edecu: goto label_18edec;
        case 0x18edf0u: goto label_18edf0;
        case 0x18edf4u: goto label_18edf4;
        case 0x18edf8u: goto label_18edf8;
        case 0x18edfcu: goto label_18edfc;
        case 0x18ee00u: goto label_18ee00;
        case 0x18ee04u: goto label_18ee04;
        case 0x18ee08u: goto label_18ee08;
        case 0x18ee0cu: goto label_18ee0c;
        case 0x18ee10u: goto label_18ee10;
        case 0x18ee14u: goto label_18ee14;
        case 0x18ee18u: goto label_18ee18;
        case 0x18ee1cu: goto label_18ee1c;
        case 0x18ee20u: goto label_18ee20;
        case 0x18ee24u: goto label_18ee24;
        case 0x18ee28u: goto label_18ee28;
        case 0x18ee2cu: goto label_18ee2c;
        case 0x18ee30u: goto label_18ee30;
        case 0x18ee34u: goto label_18ee34;
        case 0x18ee38u: goto label_18ee38;
        case 0x18ee3cu: goto label_18ee3c;
        case 0x18ee40u: goto label_18ee40;
        case 0x18ee44u: goto label_18ee44;
        case 0x18ee48u: goto label_18ee48;
        case 0x18ee4cu: goto label_18ee4c;
        case 0x18ee50u: goto label_18ee50;
        case 0x18ee54u: goto label_18ee54;
        case 0x18ee58u: goto label_18ee58;
        case 0x18ee5cu: goto label_18ee5c;
        case 0x18ee60u: goto label_18ee60;
        case 0x18ee64u: goto label_18ee64;
        case 0x18ee68u: goto label_18ee68;
        case 0x18ee6cu: goto label_18ee6c;
        case 0x18ee70u: goto label_18ee70;
        case 0x18ee74u: goto label_18ee74;
        case 0x18ee78u: goto label_18ee78;
        case 0x18ee7cu: goto label_18ee7c;
        case 0x18ee80u: goto label_18ee80;
        case 0x18ee84u: goto label_18ee84;
        case 0x18ee88u: goto label_18ee88;
        case 0x18ee8cu: goto label_18ee8c;
        case 0x18ee90u: goto label_18ee90;
        case 0x18ee94u: goto label_18ee94;
        case 0x18ee98u: goto label_18ee98;
        case 0x18ee9cu: goto label_18ee9c;
        case 0x18eea0u: goto label_18eea0;
        case 0x18eea4u: goto label_18eea4;
        case 0x18eea8u: goto label_18eea8;
        case 0x18eeacu: goto label_18eeac;
        case 0x18eeb0u: goto label_18eeb0;
        case 0x18eeb4u: goto label_18eeb4;
        case 0x18eeb8u: goto label_18eeb8;
        case 0x18eebcu: goto label_18eebc;
        case 0x18eec0u: goto label_18eec0;
        case 0x18eec4u: goto label_18eec4;
        case 0x18eec8u: goto label_18eec8;
        case 0x18eeccu: goto label_18eecc;
        case 0x18eed0u: goto label_18eed0;
        case 0x18eed4u: goto label_18eed4;
        case 0x18eed8u: goto label_18eed8;
        case 0x18eedcu: goto label_18eedc;
        case 0x18eee0u: goto label_18eee0;
        case 0x18eee4u: goto label_18eee4;
        case 0x18eee8u: goto label_18eee8;
        case 0x18eeecu: goto label_18eeec;
        case 0x18eef0u: goto label_18eef0;
        case 0x18eef4u: goto label_18eef4;
        case 0x18eef8u: goto label_18eef8;
        case 0x18eefcu: goto label_18eefc;
        case 0x18ef00u: goto label_18ef00;
        case 0x18ef04u: goto label_18ef04;
        case 0x18ef08u: goto label_18ef08;
        case 0x18ef0cu: goto label_18ef0c;
        case 0x18ef10u: goto label_18ef10;
        case 0x18ef14u: goto label_18ef14;
        case 0x18ef18u: goto label_18ef18;
        case 0x18ef1cu: goto label_18ef1c;
        case 0x18ef20u: goto label_18ef20;
        case 0x18ef24u: goto label_18ef24;
        case 0x18ef28u: goto label_18ef28;
        case 0x18ef2cu: goto label_18ef2c;
        case 0x18ef30u: goto label_18ef30;
        case 0x18ef34u: goto label_18ef34;
        case 0x18ef38u: goto label_18ef38;
        case 0x18ef3cu: goto label_18ef3c;
        case 0x18ef40u: goto label_18ef40;
        case 0x18ef44u: goto label_18ef44;
        case 0x18ef48u: goto label_18ef48;
        case 0x18ef4cu: goto label_18ef4c;
        case 0x18ef50u: goto label_18ef50;
        case 0x18ef54u: goto label_18ef54;
        case 0x18ef58u: goto label_18ef58;
        case 0x18ef5cu: goto label_18ef5c;
        case 0x18ef60u: goto label_18ef60;
        case 0x18ef64u: goto label_18ef64;
        case 0x18ef68u: goto label_18ef68;
        case 0x18ef6cu: goto label_18ef6c;
        case 0x18ef70u: goto label_18ef70;
        case 0x18ef74u: goto label_18ef74;
        case 0x18ef78u: goto label_18ef78;
        case 0x18ef7cu: goto label_18ef7c;
        case 0x18ef80u: goto label_18ef80;
        case 0x18ef84u: goto label_18ef84;
        case 0x18ef88u: goto label_18ef88;
        case 0x18ef8cu: goto label_18ef8c;
        case 0x18ef90u: goto label_18ef90;
        case 0x18ef94u: goto label_18ef94;
        case 0x18ef98u: goto label_18ef98;
        case 0x18ef9cu: goto label_18ef9c;
        case 0x18efa0u: goto label_18efa0;
        case 0x18efa4u: goto label_18efa4;
        case 0x18efa8u: goto label_18efa8;
        case 0x18efacu: goto label_18efac;
        case 0x18efb0u: goto label_18efb0;
        case 0x18efb4u: goto label_18efb4;
        case 0x18efb8u: goto label_18efb8;
        case 0x18efbcu: goto label_18efbc;
        case 0x18efc0u: goto label_18efc0;
        case 0x18efc4u: goto label_18efc4;
        case 0x18efc8u: goto label_18efc8;
        case 0x18efccu: goto label_18efcc;
        case 0x18efd0u: goto label_18efd0;
        case 0x18efd4u: goto label_18efd4;
        case 0x18efd8u: goto label_18efd8;
        case 0x18efdcu: goto label_18efdc;
        case 0x18efe0u: goto label_18efe0;
        case 0x18efe4u: goto label_18efe4;
        case 0x18efe8u: goto label_18efe8;
        case 0x18efecu: goto label_18efec;
        case 0x18eff0u: goto label_18eff0;
        case 0x18eff4u: goto label_18eff4;
        case 0x18eff8u: goto label_18eff8;
        case 0x18effcu: goto label_18effc;
        case 0x18f000u: goto label_18f000;
        case 0x18f004u: goto label_18f004;
        case 0x18f008u: goto label_18f008;
        case 0x18f00cu: goto label_18f00c;
        case 0x18f010u: goto label_18f010;
        case 0x18f014u: goto label_18f014;
        case 0x18f018u: goto label_18f018;
        case 0x18f01cu: goto label_18f01c;
        case 0x18f020u: goto label_18f020;
        case 0x18f024u: goto label_18f024;
        case 0x18f028u: goto label_18f028;
        case 0x18f02cu: goto label_18f02c;
        case 0x18f030u: goto label_18f030;
        case 0x18f034u: goto label_18f034;
        case 0x18f038u: goto label_18f038;
        case 0x18f03cu: goto label_18f03c;
        case 0x18f040u: goto label_18f040;
        case 0x18f044u: goto label_18f044;
        case 0x18f048u: goto label_18f048;
        case 0x18f04cu: goto label_18f04c;
        case 0x18f050u: goto label_18f050;
        case 0x18f054u: goto label_18f054;
        case 0x18f058u: goto label_18f058;
        case 0x18f05cu: goto label_18f05c;
        case 0x18f060u: goto label_18f060;
        case 0x18f064u: goto label_18f064;
        case 0x18f068u: goto label_18f068;
        case 0x18f06cu: goto label_18f06c;
        case 0x18f070u: goto label_18f070;
        case 0x18f074u: goto label_18f074;
        case 0x18f078u: goto label_18f078;
        case 0x18f07cu: goto label_18f07c;
        case 0x18f080u: goto label_18f080;
        case 0x18f084u: goto label_18f084;
        case 0x18f088u: goto label_18f088;
        case 0x18f08cu: goto label_18f08c;
        case 0x18f090u: goto label_18f090;
        case 0x18f094u: goto label_18f094;
        case 0x18f098u: goto label_18f098;
        case 0x18f09cu: goto label_18f09c;
        case 0x18f0a0u: goto label_18f0a0;
        case 0x18f0a4u: goto label_18f0a4;
        case 0x18f0a8u: goto label_18f0a8;
        case 0x18f0acu: goto label_18f0ac;
        case 0x18f0b0u: goto label_18f0b0;
        case 0x18f0b4u: goto label_18f0b4;
        case 0x18f0b8u: goto label_18f0b8;
        case 0x18f0bcu: goto label_18f0bc;
        case 0x18f0c0u: goto label_18f0c0;
        case 0x18f0c4u: goto label_18f0c4;
        case 0x18f0c8u: goto label_18f0c8;
        case 0x18f0ccu: goto label_18f0cc;
        case 0x18f0d0u: goto label_18f0d0;
        case 0x18f0d4u: goto label_18f0d4;
        case 0x18f0d8u: goto label_18f0d8;
        case 0x18f0dcu: goto label_18f0dc;
        case 0x18f0e0u: goto label_18f0e0;
        case 0x18f0e4u: goto label_18f0e4;
        case 0x18f0e8u: goto label_18f0e8;
        case 0x18f0ecu: goto label_18f0ec;
        case 0x18f0f0u: goto label_18f0f0;
        case 0x18f0f4u: goto label_18f0f4;
        case 0x18f0f8u: goto label_18f0f8;
        case 0x18f0fcu: goto label_18f0fc;
        case 0x18f100u: goto label_18f100;
        case 0x18f104u: goto label_18f104;
        case 0x18f108u: goto label_18f108;
        case 0x18f10cu: goto label_18f10c;
        case 0x18f110u: goto label_18f110;
        case 0x18f114u: goto label_18f114;
        case 0x18f118u: goto label_18f118;
        case 0x18f11cu: goto label_18f11c;
        case 0x18f120u: goto label_18f120;
        case 0x18f124u: goto label_18f124;
        case 0x18f128u: goto label_18f128;
        case 0x18f12cu: goto label_18f12c;
        case 0x18f130u: goto label_18f130;
        case 0x18f134u: goto label_18f134;
        case 0x18f138u: goto label_18f138;
        case 0x18f13cu: goto label_18f13c;
        case 0x18f140u: goto label_18f140;
        case 0x18f144u: goto label_18f144;
        case 0x18f148u: goto label_18f148;
        case 0x18f14cu: goto label_18f14c;
        case 0x18f150u: goto label_18f150;
        case 0x18f154u: goto label_18f154;
        case 0x18f158u: goto label_18f158;
        case 0x18f15cu: goto label_18f15c;
        case 0x18f160u: goto label_18f160;
        case 0x18f164u: goto label_18f164;
        case 0x18f168u: goto label_18f168;
        case 0x18f16cu: goto label_18f16c;
        case 0x18f170u: goto label_18f170;
        case 0x18f174u: goto label_18f174;
        case 0x18f178u: goto label_18f178;
        case 0x18f17cu: goto label_18f17c;
        case 0x18f180u: goto label_18f180;
        case 0x18f184u: goto label_18f184;
        case 0x18f188u: goto label_18f188;
        case 0x18f18cu: goto label_18f18c;
        case 0x18f190u: goto label_18f190;
        case 0x18f194u: goto label_18f194;
        case 0x18f198u: goto label_18f198;
        case 0x18f19cu: goto label_18f19c;
        case 0x18f1a0u: goto label_18f1a0;
        case 0x18f1a4u: goto label_18f1a4;
        case 0x18f1a8u: goto label_18f1a8;
        case 0x18f1acu: goto label_18f1ac;
        case 0x18f1b0u: goto label_18f1b0;
        case 0x18f1b4u: goto label_18f1b4;
        case 0x18f1b8u: goto label_18f1b8;
        case 0x18f1bcu: goto label_18f1bc;
        case 0x18f1c0u: goto label_18f1c0;
        case 0x18f1c4u: goto label_18f1c4;
        case 0x18f1c8u: goto label_18f1c8;
        case 0x18f1ccu: goto label_18f1cc;
        case 0x18f1d0u: goto label_18f1d0;
        case 0x18f1d4u: goto label_18f1d4;
        case 0x18f1d8u: goto label_18f1d8;
        case 0x18f1dcu: goto label_18f1dc;
        case 0x18f1e0u: goto label_18f1e0;
        case 0x18f1e4u: goto label_18f1e4;
        case 0x18f1e8u: goto label_18f1e8;
        case 0x18f1ecu: goto label_18f1ec;
        case 0x18f1f0u: goto label_18f1f0;
        case 0x18f1f4u: goto label_18f1f4;
        case 0x18f1f8u: goto label_18f1f8;
        case 0x18f1fcu: goto label_18f1fc;
        case 0x18f200u: goto label_18f200;
        case 0x18f204u: goto label_18f204;
        case 0x18f208u: goto label_18f208;
        case 0x18f20cu: goto label_18f20c;
        case 0x18f210u: goto label_18f210;
        case 0x18f214u: goto label_18f214;
        case 0x18f218u: goto label_18f218;
        case 0x18f21cu: goto label_18f21c;
        case 0x18f220u: goto label_18f220;
        case 0x18f224u: goto label_18f224;
        case 0x18f228u: goto label_18f228;
        case 0x18f22cu: goto label_18f22c;
        case 0x18f230u: goto label_18f230;
        case 0x18f234u: goto label_18f234;
        case 0x18f238u: goto label_18f238;
        case 0x18f23cu: goto label_18f23c;
        case 0x18f240u: goto label_18f240;
        case 0x18f244u: goto label_18f244;
        case 0x18f248u: goto label_18f248;
        case 0x18f24cu: goto label_18f24c;
        case 0x18f250u: goto label_18f250;
        case 0x18f254u: goto label_18f254;
        case 0x18f258u: goto label_18f258;
        case 0x18f25cu: goto label_18f25c;
        case 0x18f260u: goto label_18f260;
        case 0x18f264u: goto label_18f264;
        case 0x18f268u: goto label_18f268;
        case 0x18f26cu: goto label_18f26c;
        case 0x18f270u: goto label_18f270;
        case 0x18f274u: goto label_18f274;
        case 0x18f278u: goto label_18f278;
        case 0x18f27cu: goto label_18f27c;
        case 0x18f280u: goto label_18f280;
        case 0x18f284u: goto label_18f284;
        case 0x18f288u: goto label_18f288;
        case 0x18f28cu: goto label_18f28c;
        case 0x18f290u: goto label_18f290;
        case 0x18f294u: goto label_18f294;
        case 0x18f298u: goto label_18f298;
        case 0x18f29cu: goto label_18f29c;
        case 0x18f2a0u: goto label_18f2a0;
        case 0x18f2a4u: goto label_18f2a4;
        case 0x18f2a8u: goto label_18f2a8;
        case 0x18f2acu: goto label_18f2ac;
        case 0x18f2b0u: goto label_18f2b0;
        case 0x18f2b4u: goto label_18f2b4;
        case 0x18f2b8u: goto label_18f2b8;
        case 0x18f2bcu: goto label_18f2bc;
        case 0x18f2c0u: goto label_18f2c0;
        case 0x18f2c4u: goto label_18f2c4;
        case 0x18f2c8u: goto label_18f2c8;
        case 0x18f2ccu: goto label_18f2cc;
        case 0x18f2d0u: goto label_18f2d0;
        case 0x18f2d4u: goto label_18f2d4;
        case 0x18f2d8u: goto label_18f2d8;
        case 0x18f2dcu: goto label_18f2dc;
        case 0x18f2e0u: goto label_18f2e0;
        case 0x18f2e4u: goto label_18f2e4;
        case 0x18f2e8u: goto label_18f2e8;
        case 0x18f2ecu: goto label_18f2ec;
        case 0x18f2f0u: goto label_18f2f0;
        case 0x18f2f4u: goto label_18f2f4;
        case 0x18f2f8u: goto label_18f2f8;
        case 0x18f2fcu: goto label_18f2fc;
        case 0x18f300u: goto label_18f300;
        case 0x18f304u: goto label_18f304;
        case 0x18f308u: goto label_18f308;
        case 0x18f30cu: goto label_18f30c;
        case 0x18f310u: goto label_18f310;
        case 0x18f314u: goto label_18f314;
        case 0x18f318u: goto label_18f318;
        case 0x18f31cu: goto label_18f31c;
        case 0x18f320u: goto label_18f320;
        case 0x18f324u: goto label_18f324;
        case 0x18f328u: goto label_18f328;
        case 0x18f32cu: goto label_18f32c;
        case 0x18f330u: goto label_18f330;
        case 0x18f334u: goto label_18f334;
        case 0x18f338u: goto label_18f338;
        case 0x18f33cu: goto label_18f33c;
        case 0x18f340u: goto label_18f340;
        case 0x18f344u: goto label_18f344;
        case 0x18f348u: goto label_18f348;
        case 0x18f34cu: goto label_18f34c;
        case 0x18f350u: goto label_18f350;
        case 0x18f354u: goto label_18f354;
        case 0x18f358u: goto label_18f358;
        case 0x18f35cu: goto label_18f35c;
        case 0x18f360u: goto label_18f360;
        case 0x18f364u: goto label_18f364;
        case 0x18f368u: goto label_18f368;
        case 0x18f36cu: goto label_18f36c;
        case 0x18f370u: goto label_18f370;
        case 0x18f374u: goto label_18f374;
        case 0x18f378u: goto label_18f378;
        case 0x18f37cu: goto label_18f37c;
        case 0x18f380u: goto label_18f380;
        case 0x18f384u: goto label_18f384;
        case 0x18f388u: goto label_18f388;
        case 0x18f38cu: goto label_18f38c;
        case 0x18f390u: goto label_18f390;
        case 0x18f394u: goto label_18f394;
        case 0x18f398u: goto label_18f398;
        case 0x18f39cu: goto label_18f39c;
        case 0x18f3a0u: goto label_18f3a0;
        case 0x18f3a4u: goto label_18f3a4;
        case 0x18f3a8u: goto label_18f3a8;
        case 0x18f3acu: goto label_18f3ac;
        case 0x18f3b0u: goto label_18f3b0;
        case 0x18f3b4u: goto label_18f3b4;
        case 0x18f3b8u: goto label_18f3b8;
        case 0x18f3bcu: goto label_18f3bc;
        case 0x18f3c0u: goto label_18f3c0;
        case 0x18f3c4u: goto label_18f3c4;
        case 0x18f3c8u: goto label_18f3c8;
        case 0x18f3ccu: goto label_18f3cc;
        case 0x18f3d0u: goto label_18f3d0;
        case 0x18f3d4u: goto label_18f3d4;
        case 0x18f3d8u: goto label_18f3d8;
        case 0x18f3dcu: goto label_18f3dc;
        case 0x18f3e0u: goto label_18f3e0;
        case 0x18f3e4u: goto label_18f3e4;
        case 0x18f3e8u: goto label_18f3e8;
        case 0x18f3ecu: goto label_18f3ec;
        case 0x18f3f0u: goto label_18f3f0;
        case 0x18f3f4u: goto label_18f3f4;
        case 0x18f3f8u: goto label_18f3f8;
        case 0x18f3fcu: goto label_18f3fc;
        case 0x18f400u: goto label_18f400;
        case 0x18f404u: goto label_18f404;
        case 0x18f408u: goto label_18f408;
        case 0x18f40cu: goto label_18f40c;
        case 0x18f410u: goto label_18f410;
        case 0x18f414u: goto label_18f414;
        case 0x18f418u: goto label_18f418;
        case 0x18f41cu: goto label_18f41c;
        case 0x18f420u: goto label_18f420;
        case 0x18f424u: goto label_18f424;
        case 0x18f428u: goto label_18f428;
        case 0x18f42cu: goto label_18f42c;
        case 0x18f430u: goto label_18f430;
        case 0x18f434u: goto label_18f434;
        case 0x18f438u: goto label_18f438;
        case 0x18f43cu: goto label_18f43c;
        case 0x18f440u: goto label_18f440;
        case 0x18f444u: goto label_18f444;
        case 0x18f448u: goto label_18f448;
        case 0x18f44cu: goto label_18f44c;
        case 0x18f450u: goto label_18f450;
        case 0x18f454u: goto label_18f454;
        case 0x18f458u: goto label_18f458;
        case 0x18f45cu: goto label_18f45c;
        case 0x18f460u: goto label_18f460;
        case 0x18f464u: goto label_18f464;
        case 0x18f468u: goto label_18f468;
        case 0x18f46cu: goto label_18f46c;
        case 0x18f470u: goto label_18f470;
        case 0x18f474u: goto label_18f474;
        case 0x18f478u: goto label_18f478;
        case 0x18f47cu: goto label_18f47c;
        case 0x18f480u: goto label_18f480;
        case 0x18f484u: goto label_18f484;
        case 0x18f488u: goto label_18f488;
        case 0x18f48cu: goto label_18f48c;
        case 0x18f490u: goto label_18f490;
        case 0x18f494u: goto label_18f494;
        case 0x18f498u: goto label_18f498;
        case 0x18f49cu: goto label_18f49c;
        case 0x18f4a0u: goto label_18f4a0;
        case 0x18f4a4u: goto label_18f4a4;
        case 0x18f4a8u: goto label_18f4a8;
        case 0x18f4acu: goto label_18f4ac;
        case 0x18f4b0u: goto label_18f4b0;
        case 0x18f4b4u: goto label_18f4b4;
        case 0x18f4b8u: goto label_18f4b8;
        case 0x18f4bcu: goto label_18f4bc;
        case 0x18f4c0u: goto label_18f4c0;
        case 0x18f4c4u: goto label_18f4c4;
        case 0x18f4c8u: goto label_18f4c8;
        case 0x18f4ccu: goto label_18f4cc;
        case 0x18f4d0u: goto label_18f4d0;
        case 0x18f4d4u: goto label_18f4d4;
        case 0x18f4d8u: goto label_18f4d8;
        case 0x18f4dcu: goto label_18f4dc;
        case 0x18f4e0u: goto label_18f4e0;
        case 0x18f4e4u: goto label_18f4e4;
        case 0x18f4e8u: goto label_18f4e8;
        case 0x18f4ecu: goto label_18f4ec;
        case 0x18f4f0u: goto label_18f4f0;
        case 0x18f4f4u: goto label_18f4f4;
        case 0x18f4f8u: goto label_18f4f8;
        case 0x18f4fcu: goto label_18f4fc;
        case 0x18f500u: goto label_18f500;
        case 0x18f504u: goto label_18f504;
        case 0x18f508u: goto label_18f508;
        case 0x18f50cu: goto label_18f50c;
        case 0x18f510u: goto label_18f510;
        case 0x18f514u: goto label_18f514;
        case 0x18f518u: goto label_18f518;
        case 0x18f51cu: goto label_18f51c;
        case 0x18f520u: goto label_18f520;
        case 0x18f524u: goto label_18f524;
        case 0x18f528u: goto label_18f528;
        case 0x18f52cu: goto label_18f52c;
        case 0x18f530u: goto label_18f530;
        case 0x18f534u: goto label_18f534;
        case 0x18f538u: goto label_18f538;
        case 0x18f53cu: goto label_18f53c;
        case 0x18f540u: goto label_18f540;
        case 0x18f544u: goto label_18f544;
        case 0x18f548u: goto label_18f548;
        case 0x18f54cu: goto label_18f54c;
        case 0x18f550u: goto label_18f550;
        case 0x18f554u: goto label_18f554;
        case 0x18f558u: goto label_18f558;
        case 0x18f55cu: goto label_18f55c;
        case 0x18f560u: goto label_18f560;
        case 0x18f564u: goto label_18f564;
        case 0x18f568u: goto label_18f568;
        case 0x18f56cu: goto label_18f56c;
        case 0x18f570u: goto label_18f570;
        case 0x18f574u: goto label_18f574;
        case 0x18f578u: goto label_18f578;
        case 0x18f57cu: goto label_18f57c;
        case 0x18f580u: goto label_18f580;
        case 0x18f584u: goto label_18f584;
        case 0x18f588u: goto label_18f588;
        case 0x18f58cu: goto label_18f58c;
        case 0x18f590u: goto label_18f590;
        case 0x18f594u: goto label_18f594;
        case 0x18f598u: goto label_18f598;
        case 0x18f59cu: goto label_18f59c;
        case 0x18f5a0u: goto label_18f5a0;
        case 0x18f5a4u: goto label_18f5a4;
        case 0x18f5a8u: goto label_18f5a8;
        case 0x18f5acu: goto label_18f5ac;
        case 0x18f5b0u: goto label_18f5b0;
        case 0x18f5b4u: goto label_18f5b4;
        case 0x18f5b8u: goto label_18f5b8;
        case 0x18f5bcu: goto label_18f5bc;
        case 0x18f5c0u: goto label_18f5c0;
        case 0x18f5c4u: goto label_18f5c4;
        case 0x18f5c8u: goto label_18f5c8;
        case 0x18f5ccu: goto label_18f5cc;
        case 0x18f5d0u: goto label_18f5d0;
        case 0x18f5d4u: goto label_18f5d4;
        case 0x18f5d8u: goto label_18f5d8;
        case 0x18f5dcu: goto label_18f5dc;
        case 0x18f5e0u: goto label_18f5e0;
        case 0x18f5e4u: goto label_18f5e4;
        case 0x18f5e8u: goto label_18f5e8;
        case 0x18f5ecu: goto label_18f5ec;
        case 0x18f5f0u: goto label_18f5f0;
        case 0x18f5f4u: goto label_18f5f4;
        case 0x18f5f8u: goto label_18f5f8;
        case 0x18f5fcu: goto label_18f5fc;
        case 0x18f600u: goto label_18f600;
        case 0x18f604u: goto label_18f604;
        case 0x18f608u: goto label_18f608;
        case 0x18f60cu: goto label_18f60c;
        case 0x18f610u: goto label_18f610;
        case 0x18f614u: goto label_18f614;
        case 0x18f618u: goto label_18f618;
        case 0x18f61cu: goto label_18f61c;
        case 0x18f620u: goto label_18f620;
        case 0x18f624u: goto label_18f624;
        case 0x18f628u: goto label_18f628;
        case 0x18f62cu: goto label_18f62c;
        case 0x18f630u: goto label_18f630;
        case 0x18f634u: goto label_18f634;
        case 0x18f638u: goto label_18f638;
        case 0x18f63cu: goto label_18f63c;
        case 0x18f640u: goto label_18f640;
        case 0x18f644u: goto label_18f644;
        case 0x18f648u: goto label_18f648;
        case 0x18f64cu: goto label_18f64c;
        case 0x18f650u: goto label_18f650;
        case 0x18f654u: goto label_18f654;
        case 0x18f658u: goto label_18f658;
        case 0x18f65cu: goto label_18f65c;
        case 0x18f660u: goto label_18f660;
        case 0x18f664u: goto label_18f664;
        case 0x18f668u: goto label_18f668;
        case 0x18f66cu: goto label_18f66c;
        case 0x18f670u: goto label_18f670;
        case 0x18f674u: goto label_18f674;
        case 0x18f678u: goto label_18f678;
        case 0x18f67cu: goto label_18f67c;
        case 0x18f680u: goto label_18f680;
        case 0x18f684u: goto label_18f684;
        case 0x18f688u: goto label_18f688;
        case 0x18f68cu: goto label_18f68c;
        case 0x18f690u: goto label_18f690;
        case 0x18f694u: goto label_18f694;
        case 0x18f698u: goto label_18f698;
        case 0x18f69cu: goto label_18f69c;
        case 0x18f6a0u: goto label_18f6a0;
        case 0x18f6a4u: goto label_18f6a4;
        case 0x18f6a8u: goto label_18f6a8;
        case 0x18f6acu: goto label_18f6ac;
        case 0x18f6b0u: goto label_18f6b0;
        case 0x18f6b4u: goto label_18f6b4;
        case 0x18f6b8u: goto label_18f6b8;
        case 0x18f6bcu: goto label_18f6bc;
        case 0x18f6c0u: goto label_18f6c0;
        case 0x18f6c4u: goto label_18f6c4;
        case 0x18f6c8u: goto label_18f6c8;
        case 0x18f6ccu: goto label_18f6cc;
        case 0x18f6d0u: goto label_18f6d0;
        case 0x18f6d4u: goto label_18f6d4;
        case 0x18f6d8u: goto label_18f6d8;
        case 0x18f6dcu: goto label_18f6dc;
        case 0x18f6e0u: goto label_18f6e0;
        case 0x18f6e4u: goto label_18f6e4;
        case 0x18f6e8u: goto label_18f6e8;
        case 0x18f6ecu: goto label_18f6ec;
        case 0x18f6f0u: goto label_18f6f0;
        case 0x18f6f4u: goto label_18f6f4;
        case 0x18f6f8u: goto label_18f6f8;
        case 0x18f6fcu: goto label_18f6fc;
        case 0x18f700u: goto label_18f700;
        case 0x18f704u: goto label_18f704;
        case 0x18f708u: goto label_18f708;
        case 0x18f70cu: goto label_18f70c;
        case 0x18f710u: goto label_18f710;
        case 0x18f714u: goto label_18f714;
        case 0x18f718u: goto label_18f718;
        case 0x18f71cu: goto label_18f71c;
        case 0x18f720u: goto label_18f720;
        case 0x18f724u: goto label_18f724;
        case 0x18f728u: goto label_18f728;
        case 0x18f72cu: goto label_18f72c;
        case 0x18f730u: goto label_18f730;
        case 0x18f734u: goto label_18f734;
        case 0x18f738u: goto label_18f738;
        case 0x18f73cu: goto label_18f73c;
        case 0x18f740u: goto label_18f740;
        case 0x18f744u: goto label_18f744;
        case 0x18f748u: goto label_18f748;
        case 0x18f74cu: goto label_18f74c;
        case 0x18f750u: goto label_18f750;
        case 0x18f754u: goto label_18f754;
        case 0x18f758u: goto label_18f758;
        case 0x18f75cu: goto label_18f75c;
        case 0x18f760u: goto label_18f760;
        case 0x18f764u: goto label_18f764;
        case 0x18f768u: goto label_18f768;
        case 0x18f76cu: goto label_18f76c;
        case 0x18f770u: goto label_18f770;
        case 0x18f774u: goto label_18f774;
        case 0x18f778u: goto label_18f778;
        case 0x18f77cu: goto label_18f77c;
        case 0x18f780u: goto label_18f780;
        case 0x18f784u: goto label_18f784;
        case 0x18f788u: goto label_18f788;
        case 0x18f78cu: goto label_18f78c;
        case 0x18f790u: goto label_18f790;
        case 0x18f794u: goto label_18f794;
        case 0x18f798u: goto label_18f798;
        case 0x18f79cu: goto label_18f79c;
        case 0x18f7a0u: goto label_18f7a0;
        case 0x18f7a4u: goto label_18f7a4;
        case 0x18f7a8u: goto label_18f7a8;
        case 0x18f7acu: goto label_18f7ac;
        case 0x18f7b0u: goto label_18f7b0;
        case 0x18f7b4u: goto label_18f7b4;
        case 0x18f7b8u: goto label_18f7b8;
        case 0x18f7bcu: goto label_18f7bc;
        case 0x18f7c0u: goto label_18f7c0;
        case 0x18f7c4u: goto label_18f7c4;
        case 0x18f7c8u: goto label_18f7c8;
        case 0x18f7ccu: goto label_18f7cc;
        case 0x18f7d0u: goto label_18f7d0;
        case 0x18f7d4u: goto label_18f7d4;
        case 0x18f7d8u: goto label_18f7d8;
        case 0x18f7dcu: goto label_18f7dc;
        case 0x18f7e0u: goto label_18f7e0;
        case 0x18f7e4u: goto label_18f7e4;
        case 0x18f7e8u: goto label_18f7e8;
        case 0x18f7ecu: goto label_18f7ec;
        case 0x18f7f0u: goto label_18f7f0;
        case 0x18f7f4u: goto label_18f7f4;
        case 0x18f7f8u: goto label_18f7f8;
        case 0x18f7fcu: goto label_18f7fc;
        case 0x18f800u: goto label_18f800;
        case 0x18f804u: goto label_18f804;
        case 0x18f808u: goto label_18f808;
        case 0x18f80cu: goto label_18f80c;
        case 0x18f810u: goto label_18f810;
        case 0x18f814u: goto label_18f814;
        case 0x18f818u: goto label_18f818;
        case 0x18f81cu: goto label_18f81c;
        case 0x18f820u: goto label_18f820;
        case 0x18f824u: goto label_18f824;
        case 0x18f828u: goto label_18f828;
        case 0x18f82cu: goto label_18f82c;
        case 0x18f830u: goto label_18f830;
        case 0x18f834u: goto label_18f834;
        case 0x18f838u: goto label_18f838;
        case 0x18f83cu: goto label_18f83c;
        case 0x18f840u: goto label_18f840;
        case 0x18f844u: goto label_18f844;
        case 0x18f848u: goto label_18f848;
        case 0x18f84cu: goto label_18f84c;
        case 0x18f850u: goto label_18f850;
        case 0x18f854u: goto label_18f854;
        case 0x18f858u: goto label_18f858;
        case 0x18f85cu: goto label_18f85c;
        case 0x18f860u: goto label_18f860;
        case 0x18f864u: goto label_18f864;
        case 0x18f868u: goto label_18f868;
        case 0x18f86cu: goto label_18f86c;
        case 0x18f870u: goto label_18f870;
        case 0x18f874u: goto label_18f874;
        case 0x18f878u: goto label_18f878;
        case 0x18f87cu: goto label_18f87c;
        case 0x18f880u: goto label_18f880;
        case 0x18f884u: goto label_18f884;
        case 0x18f888u: goto label_18f888;
        case 0x18f88cu: goto label_18f88c;
        case 0x18f890u: goto label_18f890;
        case 0x18f894u: goto label_18f894;
        case 0x18f898u: goto label_18f898;
        case 0x18f89cu: goto label_18f89c;
        case 0x18f8a0u: goto label_18f8a0;
        case 0x18f8a4u: goto label_18f8a4;
        case 0x18f8a8u: goto label_18f8a8;
        case 0x18f8acu: goto label_18f8ac;
        case 0x18f8b0u: goto label_18f8b0;
        case 0x18f8b4u: goto label_18f8b4;
        case 0x18f8b8u: goto label_18f8b8;
        case 0x18f8bcu: goto label_18f8bc;
        case 0x18f8c0u: goto label_18f8c0;
        case 0x18f8c4u: goto label_18f8c4;
        case 0x18f8c8u: goto label_18f8c8;
        case 0x18f8ccu: goto label_18f8cc;
        case 0x18f8d0u: goto label_18f8d0;
        case 0x18f8d4u: goto label_18f8d4;
        case 0x18f8d8u: goto label_18f8d8;
        case 0x18f8dcu: goto label_18f8dc;
        case 0x18f8e0u: goto label_18f8e0;
        case 0x18f8e4u: goto label_18f8e4;
        case 0x18f8e8u: goto label_18f8e8;
        case 0x18f8ecu: goto label_18f8ec;
        case 0x18f8f0u: goto label_18f8f0;
        case 0x18f8f4u: goto label_18f8f4;
        case 0x18f8f8u: goto label_18f8f8;
        case 0x18f8fcu: goto label_18f8fc;
        case 0x18f900u: goto label_18f900;
        case 0x18f904u: goto label_18f904;
        case 0x18f908u: goto label_18f908;
        case 0x18f90cu: goto label_18f90c;
        case 0x18f910u: goto label_18f910;
        case 0x18f914u: goto label_18f914;
        case 0x18f918u: goto label_18f918;
        case 0x18f91cu: goto label_18f91c;
        case 0x18f920u: goto label_18f920;
        case 0x18f924u: goto label_18f924;
        case 0x18f928u: goto label_18f928;
        case 0x18f92cu: goto label_18f92c;
        case 0x18f930u: goto label_18f930;
        case 0x18f934u: goto label_18f934;
        case 0x18f938u: goto label_18f938;
        case 0x18f93cu: goto label_18f93c;
        case 0x18f940u: goto label_18f940;
        case 0x18f944u: goto label_18f944;
        case 0x18f948u: goto label_18f948;
        case 0x18f94cu: goto label_18f94c;
        case 0x18f950u: goto label_18f950;
        case 0x18f954u: goto label_18f954;
        case 0x18f958u: goto label_18f958;
        case 0x18f95cu: goto label_18f95c;
        case 0x18f960u: goto label_18f960;
        case 0x18f964u: goto label_18f964;
        case 0x18f968u: goto label_18f968;
        case 0x18f96cu: goto label_18f96c;
        case 0x18f970u: goto label_18f970;
        case 0x18f974u: goto label_18f974;
        case 0x18f978u: goto label_18f978;
        case 0x18f97cu: goto label_18f97c;
        case 0x18f980u: goto label_18f980;
        case 0x18f984u: goto label_18f984;
        case 0x18f988u: goto label_18f988;
        case 0x18f98cu: goto label_18f98c;
        case 0x18f990u: goto label_18f990;
        case 0x18f994u: goto label_18f994;
        case 0x18f998u: goto label_18f998;
        case 0x18f99cu: goto label_18f99c;
        case 0x18f9a0u: goto label_18f9a0;
        case 0x18f9a4u: goto label_18f9a4;
        case 0x18f9a8u: goto label_18f9a8;
        case 0x18f9acu: goto label_18f9ac;
        case 0x18f9b0u: goto label_18f9b0;
        case 0x18f9b4u: goto label_18f9b4;
        case 0x18f9b8u: goto label_18f9b8;
        case 0x18f9bcu: goto label_18f9bc;
        case 0x18f9c0u: goto label_18f9c0;
        case 0x18f9c4u: goto label_18f9c4;
        case 0x18f9c8u: goto label_18f9c8;
        case 0x18f9ccu: goto label_18f9cc;
        case 0x18f9d0u: goto label_18f9d0;
        case 0x18f9d4u: goto label_18f9d4;
        case 0x18f9d8u: goto label_18f9d8;
        case 0x18f9dcu: goto label_18f9dc;
        case 0x18f9e0u: goto label_18f9e0;
        case 0x18f9e4u: goto label_18f9e4;
        case 0x18f9e8u: goto label_18f9e8;
        case 0x18f9ecu: goto label_18f9ec;
        case 0x18f9f0u: goto label_18f9f0;
        case 0x18f9f4u: goto label_18f9f4;
        case 0x18f9f8u: goto label_18f9f8;
        case 0x18f9fcu: goto label_18f9fc;
        case 0x18fa00u: goto label_18fa00;
        case 0x18fa04u: goto label_18fa04;
        case 0x18fa08u: goto label_18fa08;
        case 0x18fa0cu: goto label_18fa0c;
        case 0x18fa10u: goto label_18fa10;
        case 0x18fa14u: goto label_18fa14;
        case 0x18fa18u: goto label_18fa18;
        case 0x18fa1cu: goto label_18fa1c;
        case 0x18fa20u: goto label_18fa20;
        case 0x18fa24u: goto label_18fa24;
        case 0x18fa28u: goto label_18fa28;
        case 0x18fa2cu: goto label_18fa2c;
        case 0x18fa30u: goto label_18fa30;
        case 0x18fa34u: goto label_18fa34;
        case 0x18fa38u: goto label_18fa38;
        case 0x18fa3cu: goto label_18fa3c;
        case 0x18fa40u: goto label_18fa40;
        case 0x18fa44u: goto label_18fa44;
        case 0x18fa48u: goto label_18fa48;
        case 0x18fa4cu: goto label_18fa4c;
        case 0x18fa50u: goto label_18fa50;
        case 0x18fa54u: goto label_18fa54;
        case 0x18fa58u: goto label_18fa58;
        case 0x18fa5cu: goto label_18fa5c;
        case 0x18fa60u: goto label_18fa60;
        case 0x18fa64u: goto label_18fa64;
        case 0x18fa68u: goto label_18fa68;
        case 0x18fa6cu: goto label_18fa6c;
        case 0x18fa70u: goto label_18fa70;
        case 0x18fa74u: goto label_18fa74;
        case 0x18fa78u: goto label_18fa78;
        case 0x18fa7cu: goto label_18fa7c;
        case 0x18fa80u: goto label_18fa80;
        case 0x18fa84u: goto label_18fa84;
        case 0x18fa88u: goto label_18fa88;
        case 0x18fa8cu: goto label_18fa8c;
        case 0x18fa90u: goto label_18fa90;
        case 0x18fa94u: goto label_18fa94;
        case 0x18fa98u: goto label_18fa98;
        case 0x18fa9cu: goto label_18fa9c;
        case 0x18faa0u: goto label_18faa0;
        case 0x18faa4u: goto label_18faa4;
        case 0x18faa8u: goto label_18faa8;
        case 0x18faacu: goto label_18faac;
        case 0x18fab0u: goto label_18fab0;
        case 0x18fab4u: goto label_18fab4;
        case 0x18fab8u: goto label_18fab8;
        case 0x18fabcu: goto label_18fabc;
        case 0x18fac0u: goto label_18fac0;
        case 0x18fac4u: goto label_18fac4;
        case 0x18fac8u: goto label_18fac8;
        case 0x18faccu: goto label_18facc;
        case 0x18fad0u: goto label_18fad0;
        case 0x18fad4u: goto label_18fad4;
        case 0x18fad8u: goto label_18fad8;
        case 0x18fadcu: goto label_18fadc;
        case 0x18fae0u: goto label_18fae0;
        case 0x18fae4u: goto label_18fae4;
        case 0x18fae8u: goto label_18fae8;
        case 0x18faecu: goto label_18faec;
        case 0x18faf0u: goto label_18faf0;
        case 0x18faf4u: goto label_18faf4;
        case 0x18faf8u: goto label_18faf8;
        case 0x18fafcu: goto label_18fafc;
        case 0x18fb00u: goto label_18fb00;
        case 0x18fb04u: goto label_18fb04;
        case 0x18fb08u: goto label_18fb08;
        case 0x18fb0cu: goto label_18fb0c;
        case 0x18fb10u: goto label_18fb10;
        case 0x18fb14u: goto label_18fb14;
        case 0x18fb18u: goto label_18fb18;
        case 0x18fb1cu: goto label_18fb1c;
        case 0x18fb20u: goto label_18fb20;
        case 0x18fb24u: goto label_18fb24;
        case 0x18fb28u: goto label_18fb28;
        case 0x18fb2cu: goto label_18fb2c;
        case 0x18fb30u: goto label_18fb30;
        case 0x18fb34u: goto label_18fb34;
        case 0x18fb38u: goto label_18fb38;
        case 0x18fb3cu: goto label_18fb3c;
        case 0x18fb40u: goto label_18fb40;
        case 0x18fb44u: goto label_18fb44;
        case 0x18fb48u: goto label_18fb48;
        case 0x18fb4cu: goto label_18fb4c;
        case 0x18fb50u: goto label_18fb50;
        case 0x18fb54u: goto label_18fb54;
        case 0x18fb58u: goto label_18fb58;
        case 0x18fb5cu: goto label_18fb5c;
        case 0x18fb60u: goto label_18fb60;
        case 0x18fb64u: goto label_18fb64;
        case 0x18fb68u: goto label_18fb68;
        case 0x18fb6cu: goto label_18fb6c;
        case 0x18fb70u: goto label_18fb70;
        case 0x18fb74u: goto label_18fb74;
        case 0x18fb78u: goto label_18fb78;
        case 0x18fb7cu: goto label_18fb7c;
        case 0x18fb80u: goto label_18fb80;
        case 0x18fb84u: goto label_18fb84;
        case 0x18fb88u: goto label_18fb88;
        case 0x18fb8cu: goto label_18fb8c;
        case 0x18fb90u: goto label_18fb90;
        case 0x18fb94u: goto label_18fb94;
        case 0x18fb98u: goto label_18fb98;
        case 0x18fb9cu: goto label_18fb9c;
        case 0x18fba0u: goto label_18fba0;
        case 0x18fba4u: goto label_18fba4;
        case 0x18fba8u: goto label_18fba8;
        case 0x18fbacu: goto label_18fbac;
        case 0x18fbb0u: goto label_18fbb0;
        case 0x18fbb4u: goto label_18fbb4;
        case 0x18fbb8u: goto label_18fbb8;
        case 0x18fbbcu: goto label_18fbbc;
        case 0x18fbc0u: goto label_18fbc0;
        case 0x18fbc4u: goto label_18fbc4;
        case 0x18fbc8u: goto label_18fbc8;
        case 0x18fbccu: goto label_18fbcc;
        case 0x18fbd0u: goto label_18fbd0;
        case 0x18fbd4u: goto label_18fbd4;
        case 0x18fbd8u: goto label_18fbd8;
        case 0x18fbdcu: goto label_18fbdc;
        case 0x18fbe0u: goto label_18fbe0;
        case 0x18fbe4u: goto label_18fbe4;
        case 0x18fbe8u: goto label_18fbe8;
        case 0x18fbecu: goto label_18fbec;
        case 0x18fbf0u: goto label_18fbf0;
        case 0x18fbf4u: goto label_18fbf4;
        case 0x18fbf8u: goto label_18fbf8;
        case 0x18fbfcu: goto label_18fbfc;
        case 0x18fc00u: goto label_18fc00;
        case 0x18fc04u: goto label_18fc04;
        case 0x18fc08u: goto label_18fc08;
        case 0x18fc0cu: goto label_18fc0c;
        case 0x18fc10u: goto label_18fc10;
        case 0x18fc14u: goto label_18fc14;
        case 0x18fc18u: goto label_18fc18;
        case 0x18fc1cu: goto label_18fc1c;
        case 0x18fc20u: goto label_18fc20;
        case 0x18fc24u: goto label_18fc24;
        case 0x18fc28u: goto label_18fc28;
        case 0x18fc2cu: goto label_18fc2c;
        case 0x18fc30u: goto label_18fc30;
        case 0x18fc34u: goto label_18fc34;
        case 0x18fc38u: goto label_18fc38;
        case 0x18fc3cu: goto label_18fc3c;
        case 0x18fc40u: goto label_18fc40;
        case 0x18fc44u: goto label_18fc44;
        case 0x18fc48u: goto label_18fc48;
        case 0x18fc4cu: goto label_18fc4c;
        case 0x18fc50u: goto label_18fc50;
        case 0x18fc54u: goto label_18fc54;
        case 0x18fc58u: goto label_18fc58;
        case 0x18fc5cu: goto label_18fc5c;
        case 0x18fc60u: goto label_18fc60;
        case 0x18fc64u: goto label_18fc64;
        case 0x18fc68u: goto label_18fc68;
        case 0x18fc6cu: goto label_18fc6c;
        case 0x18fc70u: goto label_18fc70;
        case 0x18fc74u: goto label_18fc74;
        case 0x18fc78u: goto label_18fc78;
        case 0x18fc7cu: goto label_18fc7c;
        case 0x18fc80u: goto label_18fc80;
        case 0x18fc84u: goto label_18fc84;
        case 0x18fc88u: goto label_18fc88;
        case 0x18fc8cu: goto label_18fc8c;
        case 0x18fc90u: goto label_18fc90;
        case 0x18fc94u: goto label_18fc94;
        case 0x18fc98u: goto label_18fc98;
        case 0x18fc9cu: goto label_18fc9c;
        case 0x18fca0u: goto label_18fca0;
        case 0x18fca4u: goto label_18fca4;
        case 0x18fca8u: goto label_18fca8;
        case 0x18fcacu: goto label_18fcac;
        case 0x18fcb0u: goto label_18fcb0;
        case 0x18fcb4u: goto label_18fcb4;
        case 0x18fcb8u: goto label_18fcb8;
        case 0x18fcbcu: goto label_18fcbc;
        case 0x18fcc0u: goto label_18fcc0;
        case 0x18fcc4u: goto label_18fcc4;
        case 0x18fcc8u: goto label_18fcc8;
        case 0x18fcccu: goto label_18fccc;
        case 0x18fcd0u: goto label_18fcd0;
        case 0x18fcd4u: goto label_18fcd4;
        case 0x18fcd8u: goto label_18fcd8;
        case 0x18fcdcu: goto label_18fcdc;
        case 0x18fce0u: goto label_18fce0;
        case 0x18fce4u: goto label_18fce4;
        case 0x18fce8u: goto label_18fce8;
        case 0x18fcecu: goto label_18fcec;
        case 0x18fcf0u: goto label_18fcf0;
        case 0x18fcf4u: goto label_18fcf4;
        case 0x18fcf8u: goto label_18fcf8;
        case 0x18fcfcu: goto label_18fcfc;
        case 0x18fd00u: goto label_18fd00;
        case 0x18fd04u: goto label_18fd04;
        case 0x18fd08u: goto label_18fd08;
        case 0x18fd0cu: goto label_18fd0c;
        case 0x18fd10u: goto label_18fd10;
        case 0x18fd14u: goto label_18fd14;
        case 0x18fd18u: goto label_18fd18;
        case 0x18fd1cu: goto label_18fd1c;
        case 0x18fd20u: goto label_18fd20;
        case 0x18fd24u: goto label_18fd24;
        case 0x18fd28u: goto label_18fd28;
        case 0x18fd2cu: goto label_18fd2c;
        case 0x18fd30u: goto label_18fd30;
        case 0x18fd34u: goto label_18fd34;
        case 0x18fd38u: goto label_18fd38;
        case 0x18fd3cu: goto label_18fd3c;
        case 0x18fd40u: goto label_18fd40;
        case 0x18fd44u: goto label_18fd44;
        case 0x18fd48u: goto label_18fd48;
        case 0x18fd4cu: goto label_18fd4c;
        case 0x18fd50u: goto label_18fd50;
        case 0x18fd54u: goto label_18fd54;
        case 0x18fd58u: goto label_18fd58;
        case 0x18fd5cu: goto label_18fd5c;
        case 0x18fd60u: goto label_18fd60;
        case 0x18fd64u: goto label_18fd64;
        case 0x18fd68u: goto label_18fd68;
        case 0x18fd6cu: goto label_18fd6c;
        case 0x18fd70u: goto label_18fd70;
        case 0x18fd74u: goto label_18fd74;
        case 0x18fd78u: goto label_18fd78;
        case 0x18fd7cu: goto label_18fd7c;
        case 0x18fd80u: goto label_18fd80;
        case 0x18fd84u: goto label_18fd84;
        case 0x18fd88u: goto label_18fd88;
        case 0x18fd8cu: goto label_18fd8c;
        case 0x18fd90u: goto label_18fd90;
        case 0x18fd94u: goto label_18fd94;
        case 0x18fd98u: goto label_18fd98;
        case 0x18fd9cu: goto label_18fd9c;
        case 0x18fda0u: goto label_18fda0;
        case 0x18fda4u: goto label_18fda4;
        case 0x18fda8u: goto label_18fda8;
        case 0x18fdacu: goto label_18fdac;
        case 0x18fdb0u: goto label_18fdb0;
        case 0x18fdb4u: goto label_18fdb4;
        case 0x18fdb8u: goto label_18fdb8;
        case 0x18fdbcu: goto label_18fdbc;
        case 0x18fdc0u: goto label_18fdc0;
        case 0x18fdc4u: goto label_18fdc4;
        case 0x18fdc8u: goto label_18fdc8;
        case 0x18fdccu: goto label_18fdcc;
        case 0x18fdd0u: goto label_18fdd0;
        case 0x18fdd4u: goto label_18fdd4;
        case 0x18fdd8u: goto label_18fdd8;
        case 0x18fddcu: goto label_18fddc;
        case 0x18fde0u: goto label_18fde0;
        case 0x18fde4u: goto label_18fde4;
        case 0x18fde8u: goto label_18fde8;
        case 0x18fdecu: goto label_18fdec;
        case 0x18fdf0u: goto label_18fdf0;
        case 0x18fdf4u: goto label_18fdf4;
        case 0x18fdf8u: goto label_18fdf8;
        case 0x18fdfcu: goto label_18fdfc;
        case 0x18fe00u: goto label_18fe00;
        case 0x18fe04u: goto label_18fe04;
        case 0x18fe08u: goto label_18fe08;
        case 0x18fe0cu: goto label_18fe0c;
        case 0x18fe10u: goto label_18fe10;
        case 0x18fe14u: goto label_18fe14;
        case 0x18fe18u: goto label_18fe18;
        case 0x18fe1cu: goto label_18fe1c;
        case 0x18fe20u: goto label_18fe20;
        case 0x18fe24u: goto label_18fe24;
        case 0x18fe28u: goto label_18fe28;
        case 0x18fe2cu: goto label_18fe2c;
        case 0x18fe30u: goto label_18fe30;
        case 0x18fe34u: goto label_18fe34;
        case 0x18fe38u: goto label_18fe38;
        case 0x18fe3cu: goto label_18fe3c;
        case 0x18fe40u: goto label_18fe40;
        case 0x18fe44u: goto label_18fe44;
        case 0x18fe48u: goto label_18fe48;
        case 0x18fe4cu: goto label_18fe4c;
        case 0x18fe50u: goto label_18fe50;
        case 0x18fe54u: goto label_18fe54;
        case 0x18fe58u: goto label_18fe58;
        case 0x18fe5cu: goto label_18fe5c;
        case 0x18fe60u: goto label_18fe60;
        case 0x18fe64u: goto label_18fe64;
        case 0x18fe68u: goto label_18fe68;
        case 0x18fe6cu: goto label_18fe6c;
        case 0x18fe70u: goto label_18fe70;
        case 0x18fe74u: goto label_18fe74;
        case 0x18fe78u: goto label_18fe78;
        case 0x18fe7cu: goto label_18fe7c;
        case 0x18fe80u: goto label_18fe80;
        case 0x18fe84u: goto label_18fe84;
        case 0x18fe88u: goto label_18fe88;
        case 0x18fe8cu: goto label_18fe8c;
        case 0x18fe90u: goto label_18fe90;
        case 0x18fe94u: goto label_18fe94;
        case 0x18fe98u: goto label_18fe98;
        case 0x18fe9cu: goto label_18fe9c;
        case 0x18fea0u: goto label_18fea0;
        case 0x18fea4u: goto label_18fea4;
        case 0x18fea8u: goto label_18fea8;
        case 0x18feacu: goto label_18feac;
        case 0x18feb0u: goto label_18feb0;
        case 0x18feb4u: goto label_18feb4;
        case 0x18feb8u: goto label_18feb8;
        case 0x18febcu: goto label_18febc;
        case 0x18fec0u: goto label_18fec0;
        case 0x18fec4u: goto label_18fec4;
        case 0x18fec8u: goto label_18fec8;
        case 0x18feccu: goto label_18fecc;
        case 0x18fed0u: goto label_18fed0;
        case 0x18fed4u: goto label_18fed4;
        case 0x18fed8u: goto label_18fed8;
        case 0x18fedcu: goto label_18fedc;
        case 0x18fee0u: goto label_18fee0;
        case 0x18fee4u: goto label_18fee4;
        case 0x18fee8u: goto label_18fee8;
        case 0x18feecu: goto label_18feec;
        case 0x18fef0u: goto label_18fef0;
        case 0x18fef4u: goto label_18fef4;
        case 0x18fef8u: goto label_18fef8;
        case 0x18fefcu: goto label_18fefc;
        case 0x18ff00u: goto label_18ff00;
        case 0x18ff04u: goto label_18ff04;
        case 0x18ff08u: goto label_18ff08;
        case 0x18ff0cu: goto label_18ff0c;
        case 0x18ff10u: goto label_18ff10;
        case 0x18ff14u: goto label_18ff14;
        case 0x18ff18u: goto label_18ff18;
        case 0x18ff1cu: goto label_18ff1c;
        case 0x18ff20u: goto label_18ff20;
        case 0x18ff24u: goto label_18ff24;
        case 0x18ff28u: goto label_18ff28;
        case 0x18ff2cu: goto label_18ff2c;
        case 0x18ff30u: goto label_18ff30;
        case 0x18ff34u: goto label_18ff34;
        case 0x18ff38u: goto label_18ff38;
        case 0x18ff3cu: goto label_18ff3c;
        case 0x18ff40u: goto label_18ff40;
        case 0x18ff44u: goto label_18ff44;
        case 0x18ff48u: goto label_18ff48;
        case 0x18ff4cu: goto label_18ff4c;
        case 0x18ff50u: goto label_18ff50;
        case 0x18ff54u: goto label_18ff54;
        case 0x18ff58u: goto label_18ff58;
        case 0x18ff5cu: goto label_18ff5c;
        case 0x18ff60u: goto label_18ff60;
        case 0x18ff64u: goto label_18ff64;
        case 0x18ff68u: goto label_18ff68;
        case 0x18ff6cu: goto label_18ff6c;
        case 0x18ff70u: goto label_18ff70;
        case 0x18ff74u: goto label_18ff74;
        case 0x18ff78u: goto label_18ff78;
        case 0x18ff7cu: goto label_18ff7c;
        case 0x18ff80u: goto label_18ff80;
        case 0x18ff84u: goto label_18ff84;
        case 0x18ff88u: goto label_18ff88;
        case 0x18ff8cu: goto label_18ff8c;
        case 0x18ff90u: goto label_18ff90;
        case 0x18ff94u: goto label_18ff94;
        case 0x18ff98u: goto label_18ff98;
        case 0x18ff9cu: goto label_18ff9c;
        case 0x18ffa0u: goto label_18ffa0;
        case 0x18ffa4u: goto label_18ffa4;
        case 0x18ffa8u: goto label_18ffa8;
        case 0x18ffacu: goto label_18ffac;
        case 0x18ffb0u: goto label_18ffb0;
        case 0x18ffb4u: goto label_18ffb4;
        case 0x18ffb8u: goto label_18ffb8;
        case 0x18ffbcu: goto label_18ffbc;
        case 0x18ffc0u: goto label_18ffc0;
        case 0x18ffc4u: goto label_18ffc4;
        case 0x18ffc8u: goto label_18ffc8;
        case 0x18ffccu: goto label_18ffcc;
        case 0x18ffd0u: goto label_18ffd0;
        case 0x18ffd4u: goto label_18ffd4;
        case 0x18ffd8u: goto label_18ffd8;
        case 0x18ffdcu: goto label_18ffdc;
        case 0x18ffe0u: goto label_18ffe0;
        case 0x18ffe4u: goto label_18ffe4;
        case 0x18ffe8u: goto label_18ffe8;
        case 0x18ffecu: goto label_18ffec;
        case 0x18fff0u: goto label_18fff0;
        case 0x18fff4u: goto label_18fff4;
        case 0x18fff8u: goto label_18fff8;
        case 0x18fffcu: goto label_18fffc;
        case 0x190000u: goto label_190000;
        case 0x190004u: goto label_190004;
        case 0x190008u: goto label_190008;
        case 0x19000cu: goto label_19000c;
        case 0x190010u: goto label_190010;
        case 0x190014u: goto label_190014;
        case 0x190018u: goto label_190018;
        case 0x19001cu: goto label_19001c;
        case 0x190020u: goto label_190020;
        case 0x190024u: goto label_190024;
        case 0x190028u: goto label_190028;
        case 0x19002cu: goto label_19002c;
        case 0x190030u: goto label_190030;
        case 0x190034u: goto label_190034;
        case 0x190038u: goto label_190038;
        case 0x19003cu: goto label_19003c;
        case 0x190040u: goto label_190040;
        case 0x190044u: goto label_190044;
        case 0x190048u: goto label_190048;
        case 0x19004cu: goto label_19004c;
        case 0x190050u: goto label_190050;
        case 0x190054u: goto label_190054;
        case 0x190058u: goto label_190058;
        case 0x19005cu: goto label_19005c;
        case 0x190060u: goto label_190060;
        case 0x190064u: goto label_190064;
        case 0x190068u: goto label_190068;
        case 0x19006cu: goto label_19006c;
        case 0x190070u: goto label_190070;
        case 0x190074u: goto label_190074;
        case 0x190078u: goto label_190078;
        case 0x19007cu: goto label_19007c;
        case 0x190080u: goto label_190080;
        case 0x190084u: goto label_190084;
        case 0x190088u: goto label_190088;
        case 0x19008cu: goto label_19008c;
        case 0x190090u: goto label_190090;
        case 0x190094u: goto label_190094;
        case 0x190098u: goto label_190098;
        case 0x19009cu: goto label_19009c;
        case 0x1900a0u: goto label_1900a0;
        case 0x1900a4u: goto label_1900a4;
        case 0x1900a8u: goto label_1900a8;
        case 0x1900acu: goto label_1900ac;
        case 0x1900b0u: goto label_1900b0;
        case 0x1900b4u: goto label_1900b4;
        case 0x1900b8u: goto label_1900b8;
        case 0x1900bcu: goto label_1900bc;
        case 0x1900c0u: goto label_1900c0;
        case 0x1900c4u: goto label_1900c4;
        case 0x1900c8u: goto label_1900c8;
        case 0x1900ccu: goto label_1900cc;
        case 0x1900d0u: goto label_1900d0;
        case 0x1900d4u: goto label_1900d4;
        case 0x1900d8u: goto label_1900d8;
        case 0x1900dcu: goto label_1900dc;
        case 0x1900e0u: goto label_1900e0;
        case 0x1900e4u: goto label_1900e4;
        case 0x1900e8u: goto label_1900e8;
        case 0x1900ecu: goto label_1900ec;
        case 0x1900f0u: goto label_1900f0;
        case 0x1900f4u: goto label_1900f4;
        case 0x1900f8u: goto label_1900f8;
        case 0x1900fcu: goto label_1900fc;
        case 0x190100u: goto label_190100;
        case 0x190104u: goto label_190104;
        case 0x190108u: goto label_190108;
        case 0x19010cu: goto label_19010c;
        case 0x190110u: goto label_190110;
        case 0x190114u: goto label_190114;
        case 0x190118u: goto label_190118;
        case 0x19011cu: goto label_19011c;
        case 0x190120u: goto label_190120;
        case 0x190124u: goto label_190124;
        case 0x190128u: goto label_190128;
        case 0x19012cu: goto label_19012c;
        case 0x190130u: goto label_190130;
        case 0x190134u: goto label_190134;
        case 0x190138u: goto label_190138;
        case 0x19013cu: goto label_19013c;
        case 0x190140u: goto label_190140;
        case 0x190144u: goto label_190144;
        case 0x190148u: goto label_190148;
        case 0x19014cu: goto label_19014c;
        case 0x190150u: goto label_190150;
        case 0x190154u: goto label_190154;
        case 0x190158u: goto label_190158;
        case 0x19015cu: goto label_19015c;
        case 0x190160u: goto label_190160;
        case 0x190164u: goto label_190164;
        case 0x190168u: goto label_190168;
        case 0x19016cu: goto label_19016c;
        case 0x190170u: goto label_190170;
        case 0x190174u: goto label_190174;
        case 0x190178u: goto label_190178;
        case 0x19017cu: goto label_19017c;
        case 0x190180u: goto label_190180;
        case 0x190184u: goto label_190184;
        case 0x190188u: goto label_190188;
        case 0x19018cu: goto label_19018c;
        case 0x190190u: goto label_190190;
        case 0x190194u: goto label_190194;
        case 0x190198u: goto label_190198;
        case 0x19019cu: goto label_19019c;
        case 0x1901a0u: goto label_1901a0;
        case 0x1901a4u: goto label_1901a4;
        case 0x1901a8u: goto label_1901a8;
        case 0x1901acu: goto label_1901ac;
        case 0x1901b0u: goto label_1901b0;
        case 0x1901b4u: goto label_1901b4;
        case 0x1901b8u: goto label_1901b8;
        case 0x1901bcu: goto label_1901bc;
        case 0x1901c0u: goto label_1901c0;
        case 0x1901c4u: goto label_1901c4;
        case 0x1901c8u: goto label_1901c8;
        case 0x1901ccu: goto label_1901cc;
        case 0x1901d0u: goto label_1901d0;
        case 0x1901d4u: goto label_1901d4;
        case 0x1901d8u: goto label_1901d8;
        case 0x1901dcu: goto label_1901dc;
        case 0x1901e0u: goto label_1901e0;
        case 0x1901e4u: goto label_1901e4;
        case 0x1901e8u: goto label_1901e8;
        case 0x1901ecu: goto label_1901ec;
        case 0x1901f0u: goto label_1901f0;
        case 0x1901f4u: goto label_1901f4;
        case 0x1901f8u: goto label_1901f8;
        case 0x1901fcu: goto label_1901fc;
        case 0x190200u: goto label_190200;
        case 0x190204u: goto label_190204;
        case 0x190208u: goto label_190208;
        case 0x19020cu: goto label_19020c;
        case 0x190210u: goto label_190210;
        case 0x190214u: goto label_190214;
        case 0x190218u: goto label_190218;
        case 0x19021cu: goto label_19021c;
        case 0x190220u: goto label_190220;
        case 0x190224u: goto label_190224;
        case 0x190228u: goto label_190228;
        case 0x19022cu: goto label_19022c;
        case 0x190230u: goto label_190230;
        case 0x190234u: goto label_190234;
        case 0x190238u: goto label_190238;
        case 0x19023cu: goto label_19023c;
        case 0x190240u: goto label_190240;
        case 0x190244u: goto label_190244;
        case 0x190248u: goto label_190248;
        case 0x19024cu: goto label_19024c;
        case 0x190250u: goto label_190250;
        case 0x190254u: goto label_190254;
        case 0x190258u: goto label_190258;
        case 0x19025cu: goto label_19025c;
        case 0x190260u: goto label_190260;
        case 0x190264u: goto label_190264;
        case 0x190268u: goto label_190268;
        case 0x19026cu: goto label_19026c;
        case 0x190270u: goto label_190270;
        case 0x190274u: goto label_190274;
        case 0x190278u: goto label_190278;
        case 0x19027cu: goto label_19027c;
        case 0x190280u: goto label_190280;
        case 0x190284u: goto label_190284;
        case 0x190288u: goto label_190288;
        case 0x19028cu: goto label_19028c;
        case 0x190290u: goto label_190290;
        case 0x190294u: goto label_190294;
        case 0x190298u: goto label_190298;
        case 0x19029cu: goto label_19029c;
        case 0x1902a0u: goto label_1902a0;
        case 0x1902a4u: goto label_1902a4;
        case 0x1902a8u: goto label_1902a8;
        case 0x1902acu: goto label_1902ac;
        case 0x1902b0u: goto label_1902b0;
        case 0x1902b4u: goto label_1902b4;
        case 0x1902b8u: goto label_1902b8;
        case 0x1902bcu: goto label_1902bc;
        case 0x1902c0u: goto label_1902c0;
        case 0x1902c4u: goto label_1902c4;
        case 0x1902c8u: goto label_1902c8;
        case 0x1902ccu: goto label_1902cc;
        case 0x1902d0u: goto label_1902d0;
        case 0x1902d4u: goto label_1902d4;
        case 0x1902d8u: goto label_1902d8;
        case 0x1902dcu: goto label_1902dc;
        case 0x1902e0u: goto label_1902e0;
        case 0x1902e4u: goto label_1902e4;
        case 0x1902e8u: goto label_1902e8;
        case 0x1902ecu: goto label_1902ec;
        case 0x1902f0u: goto label_1902f0;
        case 0x1902f4u: goto label_1902f4;
        case 0x1902f8u: goto label_1902f8;
        case 0x1902fcu: goto label_1902fc;
        case 0x190300u: goto label_190300;
        case 0x190304u: goto label_190304;
        case 0x190308u: goto label_190308;
        case 0x19030cu: goto label_19030c;
        case 0x190310u: goto label_190310;
        case 0x190314u: goto label_190314;
        case 0x190318u: goto label_190318;
        case 0x19031cu: goto label_19031c;
        case 0x190320u: goto label_190320;
        case 0x190324u: goto label_190324;
        case 0x190328u: goto label_190328;
        case 0x19032cu: goto label_19032c;
        case 0x190330u: goto label_190330;
        case 0x190334u: goto label_190334;
        case 0x190338u: goto label_190338;
        case 0x19033cu: goto label_19033c;
        case 0x190340u: goto label_190340;
        case 0x190344u: goto label_190344;
        case 0x190348u: goto label_190348;
        case 0x19034cu: goto label_19034c;
        case 0x190350u: goto label_190350;
        case 0x190354u: goto label_190354;
        case 0x190358u: goto label_190358;
        case 0x19035cu: goto label_19035c;
        case 0x190360u: goto label_190360;
        case 0x190364u: goto label_190364;
        case 0x190368u: goto label_190368;
        case 0x19036cu: goto label_19036c;
        case 0x190370u: goto label_190370;
        case 0x190374u: goto label_190374;
        case 0x190378u: goto label_190378;
        case 0x19037cu: goto label_19037c;
        case 0x190380u: goto label_190380;
        case 0x190384u: goto label_190384;
        case 0x190388u: goto label_190388;
        case 0x19038cu: goto label_19038c;
        case 0x190390u: goto label_190390;
        case 0x190394u: goto label_190394;
        case 0x190398u: goto label_190398;
        case 0x19039cu: goto label_19039c;
        case 0x1903a0u: goto label_1903a0;
        case 0x1903a4u: goto label_1903a4;
        case 0x1903a8u: goto label_1903a8;
        case 0x1903acu: goto label_1903ac;
        case 0x1903b0u: goto label_1903b0;
        case 0x1903b4u: goto label_1903b4;
        case 0x1903b8u: goto label_1903b8;
        case 0x1903bcu: goto label_1903bc;
        case 0x1903c0u: goto label_1903c0;
        case 0x1903c4u: goto label_1903c4;
        case 0x1903c8u: goto label_1903c8;
        case 0x1903ccu: goto label_1903cc;
        case 0x1903d0u: goto label_1903d0;
        case 0x1903d4u: goto label_1903d4;
        case 0x1903d8u: goto label_1903d8;
        case 0x1903dcu: goto label_1903dc;
        case 0x1903e0u: goto label_1903e0;
        case 0x1903e4u: goto label_1903e4;
        case 0x1903e8u: goto label_1903e8;
        case 0x1903ecu: goto label_1903ec;
        case 0x1903f0u: goto label_1903f0;
        case 0x1903f4u: goto label_1903f4;
        case 0x1903f8u: goto label_1903f8;
        case 0x1903fcu: goto label_1903fc;
        case 0x190400u: goto label_190400;
        case 0x190404u: goto label_190404;
        case 0x190408u: goto label_190408;
        case 0x19040cu: goto label_19040c;
        case 0x190410u: goto label_190410;
        case 0x190414u: goto label_190414;
        case 0x190418u: goto label_190418;
        case 0x19041cu: goto label_19041c;
        case 0x190420u: goto label_190420;
        case 0x190424u: goto label_190424;
        case 0x190428u: goto label_190428;
        case 0x19042cu: goto label_19042c;
        case 0x190430u: goto label_190430;
        case 0x190434u: goto label_190434;
        case 0x190438u: goto label_190438;
        case 0x19043cu: goto label_19043c;
        case 0x190440u: goto label_190440;
        case 0x190444u: goto label_190444;
        case 0x190448u: goto label_190448;
        case 0x19044cu: goto label_19044c;
        case 0x190450u: goto label_190450;
        case 0x190454u: goto label_190454;
        case 0x190458u: goto label_190458;
        case 0x19045cu: goto label_19045c;
        case 0x190460u: goto label_190460;
        case 0x190464u: goto label_190464;
        case 0x190468u: goto label_190468;
        case 0x19046cu: goto label_19046c;
        case 0x190470u: goto label_190470;
        case 0x190474u: goto label_190474;
        case 0x190478u: goto label_190478;
        case 0x19047cu: goto label_19047c;
        case 0x190480u: goto label_190480;
        case 0x190484u: goto label_190484;
        case 0x190488u: goto label_190488;
        case 0x19048cu: goto label_19048c;
        case 0x190490u: goto label_190490;
        case 0x190494u: goto label_190494;
        case 0x190498u: goto label_190498;
        case 0x19049cu: goto label_19049c;
        case 0x1904a0u: goto label_1904a0;
        case 0x1904a4u: goto label_1904a4;
        case 0x1904a8u: goto label_1904a8;
        case 0x1904acu: goto label_1904ac;
        case 0x1904b0u: goto label_1904b0;
        case 0x1904b4u: goto label_1904b4;
        case 0x1904b8u: goto label_1904b8;
        case 0x1904bcu: goto label_1904bc;
        case 0x1904c0u: goto label_1904c0;
        case 0x1904c4u: goto label_1904c4;
        case 0x1904c8u: goto label_1904c8;
        case 0x1904ccu: goto label_1904cc;
        case 0x1904d0u: goto label_1904d0;
        case 0x1904d4u: goto label_1904d4;
        case 0x1904d8u: goto label_1904d8;
        case 0x1904dcu: goto label_1904dc;
        case 0x1904e0u: goto label_1904e0;
        case 0x1904e4u: goto label_1904e4;
        case 0x1904e8u: goto label_1904e8;
        case 0x1904ecu: goto label_1904ec;
        case 0x1904f0u: goto label_1904f0;
        case 0x1904f4u: goto label_1904f4;
        case 0x1904f8u: goto label_1904f8;
        case 0x1904fcu: goto label_1904fc;
        case 0x190500u: goto label_190500;
        case 0x190504u: goto label_190504;
        case 0x190508u: goto label_190508;
        case 0x19050cu: goto label_19050c;
        case 0x190510u: goto label_190510;
        case 0x190514u: goto label_190514;
        case 0x190518u: goto label_190518;
        case 0x19051cu: goto label_19051c;
        case 0x190520u: goto label_190520;
        case 0x190524u: goto label_190524;
        case 0x190528u: goto label_190528;
        case 0x19052cu: goto label_19052c;
        case 0x190530u: goto label_190530;
        case 0x190534u: goto label_190534;
        case 0x190538u: goto label_190538;
        case 0x19053cu: goto label_19053c;
        case 0x190540u: goto label_190540;
        case 0x190544u: goto label_190544;
        case 0x190548u: goto label_190548;
        case 0x19054cu: goto label_19054c;
        case 0x190550u: goto label_190550;
        case 0x190554u: goto label_190554;
        case 0x190558u: goto label_190558;
        case 0x19055cu: goto label_19055c;
        case 0x190560u: goto label_190560;
        case 0x190564u: goto label_190564;
        case 0x190568u: goto label_190568;
        case 0x19056cu: goto label_19056c;
        case 0x190570u: goto label_190570;
        case 0x190574u: goto label_190574;
        case 0x190578u: goto label_190578;
        case 0x19057cu: goto label_19057c;
        case 0x190580u: goto label_190580;
        case 0x190584u: goto label_190584;
        case 0x190588u: goto label_190588;
        case 0x19058cu: goto label_19058c;
        case 0x190590u: goto label_190590;
        case 0x190594u: goto label_190594;
        case 0x190598u: goto label_190598;
        case 0x19059cu: goto label_19059c;
        case 0x1905a0u: goto label_1905a0;
        case 0x1905a4u: goto label_1905a4;
        case 0x1905a8u: goto label_1905a8;
        case 0x1905acu: goto label_1905ac;
        case 0x1905b0u: goto label_1905b0;
        case 0x1905b4u: goto label_1905b4;
        case 0x1905b8u: goto label_1905b8;
        case 0x1905bcu: goto label_1905bc;
        case 0x1905c0u: goto label_1905c0;
        case 0x1905c4u: goto label_1905c4;
        case 0x1905c8u: goto label_1905c8;
        case 0x1905ccu: goto label_1905cc;
        case 0x1905d0u: goto label_1905d0;
        case 0x1905d4u: goto label_1905d4;
        case 0x1905d8u: goto label_1905d8;
        case 0x1905dcu: goto label_1905dc;
        case 0x1905e0u: goto label_1905e0;
        case 0x1905e4u: goto label_1905e4;
        case 0x1905e8u: goto label_1905e8;
        case 0x1905ecu: goto label_1905ec;
        case 0x1905f0u: goto label_1905f0;
        case 0x1905f4u: goto label_1905f4;
        case 0x1905f8u: goto label_1905f8;
        case 0x1905fcu: goto label_1905fc;
        case 0x190600u: goto label_190600;
        case 0x190604u: goto label_190604;
        case 0x190608u: goto label_190608;
        case 0x19060cu: goto label_19060c;
        case 0x190610u: goto label_190610;
        case 0x190614u: goto label_190614;
        case 0x190618u: goto label_190618;
        case 0x19061cu: goto label_19061c;
        case 0x190620u: goto label_190620;
        case 0x190624u: goto label_190624;
        case 0x190628u: goto label_190628;
        case 0x19062cu: goto label_19062c;
        case 0x190630u: goto label_190630;
        case 0x190634u: goto label_190634;
        case 0x190638u: goto label_190638;
        case 0x19063cu: goto label_19063c;
        case 0x190640u: goto label_190640;
        case 0x190644u: goto label_190644;
        case 0x190648u: goto label_190648;
        case 0x19064cu: goto label_19064c;
        case 0x190650u: goto label_190650;
        case 0x190654u: goto label_190654;
        case 0x190658u: goto label_190658;
        case 0x19065cu: goto label_19065c;
        case 0x190660u: goto label_190660;
        case 0x190664u: goto label_190664;
        case 0x190668u: goto label_190668;
        case 0x19066cu: goto label_19066c;
        case 0x190670u: goto label_190670;
        case 0x190674u: goto label_190674;
        case 0x190678u: goto label_190678;
        case 0x19067cu: goto label_19067c;
        case 0x190680u: goto label_190680;
        case 0x190684u: goto label_190684;
        case 0x190688u: goto label_190688;
        case 0x19068cu: goto label_19068c;
        case 0x190690u: goto label_190690;
        case 0x190694u: goto label_190694;
        case 0x190698u: goto label_190698;
        case 0x19069cu: goto label_19069c;
        case 0x1906a0u: goto label_1906a0;
        case 0x1906a4u: goto label_1906a4;
        case 0x1906a8u: goto label_1906a8;
        case 0x1906acu: goto label_1906ac;
        case 0x1906b0u: goto label_1906b0;
        case 0x1906b4u: goto label_1906b4;
        case 0x1906b8u: goto label_1906b8;
        case 0x1906bcu: goto label_1906bc;
        case 0x1906c0u: goto label_1906c0;
        case 0x1906c4u: goto label_1906c4;
        case 0x1906c8u: goto label_1906c8;
        case 0x1906ccu: goto label_1906cc;
        case 0x1906d0u: goto label_1906d0;
        case 0x1906d4u: goto label_1906d4;
        case 0x1906d8u: goto label_1906d8;
        case 0x1906dcu: goto label_1906dc;
        case 0x1906e0u: goto label_1906e0;
        case 0x1906e4u: goto label_1906e4;
        case 0x1906e8u: goto label_1906e8;
        case 0x1906ecu: goto label_1906ec;
        case 0x1906f0u: goto label_1906f0;
        case 0x1906f4u: goto label_1906f4;
        case 0x1906f8u: goto label_1906f8;
        case 0x1906fcu: goto label_1906fc;
        case 0x190700u: goto label_190700;
        case 0x190704u: goto label_190704;
        case 0x190708u: goto label_190708;
        case 0x19070cu: goto label_19070c;
        case 0x190710u: goto label_190710;
        case 0x190714u: goto label_190714;
        case 0x190718u: goto label_190718;
        case 0x19071cu: goto label_19071c;
        case 0x190720u: goto label_190720;
        case 0x190724u: goto label_190724;
        case 0x190728u: goto label_190728;
        case 0x19072cu: goto label_19072c;
        case 0x190730u: goto label_190730;
        case 0x190734u: goto label_190734;
        case 0x190738u: goto label_190738;
        case 0x19073cu: goto label_19073c;
        case 0x190740u: goto label_190740;
        case 0x190744u: goto label_190744;
        case 0x190748u: goto label_190748;
        case 0x19074cu: goto label_19074c;
        case 0x190750u: goto label_190750;
        case 0x190754u: goto label_190754;
        case 0x190758u: goto label_190758;
        case 0x19075cu: goto label_19075c;
        case 0x190760u: goto label_190760;
        case 0x190764u: goto label_190764;
        case 0x190768u: goto label_190768;
        case 0x19076cu: goto label_19076c;
        case 0x190770u: goto label_190770;
        case 0x190774u: goto label_190774;
        case 0x190778u: goto label_190778;
        case 0x19077cu: goto label_19077c;
        case 0x190780u: goto label_190780;
        case 0x190784u: goto label_190784;
        case 0x190788u: goto label_190788;
        case 0x19078cu: goto label_19078c;
        case 0x190790u: goto label_190790;
        case 0x190794u: goto label_190794;
        case 0x190798u: goto label_190798;
        case 0x19079cu: goto label_19079c;
        case 0x1907a0u: goto label_1907a0;
        case 0x1907a4u: goto label_1907a4;
        case 0x1907a8u: goto label_1907a8;
        case 0x1907acu: goto label_1907ac;
        case 0x1907b0u: goto label_1907b0;
        case 0x1907b4u: goto label_1907b4;
        case 0x1907b8u: goto label_1907b8;
        case 0x1907bcu: goto label_1907bc;
        case 0x1907c0u: goto label_1907c0;
        case 0x1907c4u: goto label_1907c4;
        case 0x1907c8u: goto label_1907c8;
        case 0x1907ccu: goto label_1907cc;
        case 0x1907d0u: goto label_1907d0;
        case 0x1907d4u: goto label_1907d4;
        case 0x1907d8u: goto label_1907d8;
        case 0x1907dcu: goto label_1907dc;
        case 0x1907e0u: goto label_1907e0;
        case 0x1907e4u: goto label_1907e4;
        case 0x1907e8u: goto label_1907e8;
        case 0x1907ecu: goto label_1907ec;
        case 0x1907f0u: goto label_1907f0;
        case 0x1907f4u: goto label_1907f4;
        case 0x1907f8u: goto label_1907f8;
        case 0x1907fcu: goto label_1907fc;
        case 0x190800u: goto label_190800;
        case 0x190804u: goto label_190804;
        case 0x190808u: goto label_190808;
        case 0x19080cu: goto label_19080c;
        case 0x190810u: goto label_190810;
        case 0x190814u: goto label_190814;
        case 0x190818u: goto label_190818;
        case 0x19081cu: goto label_19081c;
        case 0x190820u: goto label_190820;
        case 0x190824u: goto label_190824;
        case 0x190828u: goto label_190828;
        case 0x19082cu: goto label_19082c;
        case 0x190830u: goto label_190830;
        case 0x190834u: goto label_190834;
        case 0x190838u: goto label_190838;
        case 0x19083cu: goto label_19083c;
        case 0x190840u: goto label_190840;
        case 0x190844u: goto label_190844;
        case 0x190848u: goto label_190848;
        case 0x19084cu: goto label_19084c;
        case 0x190850u: goto label_190850;
        case 0x190854u: goto label_190854;
        case 0x190858u: goto label_190858;
        case 0x19085cu: goto label_19085c;
        case 0x190860u: goto label_190860;
        case 0x190864u: goto label_190864;
        case 0x190868u: goto label_190868;
        case 0x19086cu: goto label_19086c;
        case 0x190870u: goto label_190870;
        case 0x190874u: goto label_190874;
        case 0x190878u: goto label_190878;
        case 0x19087cu: goto label_19087c;
        default: break;
    }

    ctx->pc = 0x18d850u;

label_18d850:
    // 0x18d850: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x18d850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
label_18d854:
    // 0x18d854: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x18d854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
label_18d858:
    // 0x18d858: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x18d858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_18d85c:
    // 0x18d85c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x18d85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_18d860:
    // 0x18d860: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x18d860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_18d864:
    // 0x18d864: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x18d864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_18d868:
    // 0x18d868: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18d868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_18d86c:
    // 0x18d86c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18d86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_18d870:
    // 0x18d870: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18d870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_18d874:
    // 0x18d874: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18d874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_18d878:
    // 0x18d878: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18d878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_18d87c:
    // 0x18d87c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18d87cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18d880:
    // 0x18d880: 0x0  nop
    ctx->pc = 0x18d880u;
    // NOP
label_18d884:
    // 0x18d884: 0xe7a00254  swc1        $f0, 0x254($sp)
    ctx->pc = 0x18d884u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 596), bits); }
label_18d888:
    // 0x18d888: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18d888u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18d88c:
    // 0x18d88c: 0x0  nop
    ctx->pc = 0x18d88cu;
    // NOP
label_18d890:
    // 0x18d890: 0xe7a00258  swc1        $f0, 0x258($sp)
    ctx->pc = 0x18d890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 600), bits); }
label_18d894:
    // 0x18d894: 0x7000f628  paddub      $fp, $zero, $zero
    ctx->pc = 0x18d894u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18d898:
    // 0x18d898: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x18d898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_18d89c:
    // 0x18d89c: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x18d89cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18d8a0:
    // 0x18d8a0: 0x72808628  paddub      $s0, $s4, $zero
    ctx->pc = 0x18d8a0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_18d8a4:
    // 0x18d8a4: 0x7000be28  paddub      $s7, $zero, $zero
    ctx->pc = 0x18d8a4u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18d8a8:
    // 0x18d8a8: 0xa3a0025f  sb          $zero, 0x25F($sp)
    ctx->pc = 0x18d8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 607), (uint8_t)GPR_U32(ctx, 0));
label_18d8ac:
    // 0x18d8ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d8acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18d8b0:
    // 0x18d8b0: 0xc04eb94  jal         func_13AE50
label_18d8b4:
    if (ctx->pc == 0x18D8B4u) {
        ctx->pc = 0x18D8B8u;
        goto label_18d8b8;
    }
    ctx->pc = 0x18D8B0u;
    SET_GPR_U32(ctx, 31, 0x18D8B8u);
    ctx->pc = 0x13AE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AE50u, 0x18D8B0u, 0x18D8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D8B8u;
label_18d8b8:
    // 0x18d8b8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18d8b8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18d8bc:
    // 0x18d8bc: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x18d8bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18d8c0:
    // 0x18d8c0: 0x72408628  paddub      $s0, $s2, $zero
    ctx->pc = 0x18d8c0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
label_18d8c4:
    // 0x18d8c4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18d8c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18d8c8:
    // 0x18d8c8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x18d8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_18d8cc:
    // 0x18d8cc: 0x10650027  beq         $v1, $a1, . + 4 + (0x27 << 2)
label_18d8d0:
    if (ctx->pc == 0x18D8D0u) {
        ctx->pc = 0x18D8D4u;
        goto label_18d8d4;
    }
    ctx->pc = 0x18D8CCu;
    {
        const bool branch_taken_0x18d8cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x18d8cc) {
            ctx->pc = 0x18D96Cu;
            goto label_18d96c;
        }
    }
    ctx->pc = 0x18D8D4u;
label_18d8d4:
    // 0x18d8d4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18d8d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18d8d8:
    // 0x18d8d8: 0x8c244050  lw          $a0, 0x4050($at)
    ctx->pc = 0x18d8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_18d8dc:
    // 0x18d8dc: 0x30830080  andi        $v1, $a0, 0x80
    ctx->pc = 0x18d8dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
label_18d8e0:
    // 0x18d8e0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x18d8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_18d8e4:
    // 0x18d8e4: 0x10650021  beq         $v1, $a1, . + 4 + (0x21 << 2)
label_18d8e8:
    if (ctx->pc == 0x18D8E8u) {
        ctx->pc = 0x18D8ECu;
        goto label_18d8ec;
    }
    ctx->pc = 0x18D8E4u;
    {
        const bool branch_taken_0x18d8e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x18d8e4) {
            ctx->pc = 0x18D96Cu;
            goto label_18d96c;
        }
    }
    ctx->pc = 0x18D8ECu;
label_18d8ec:
    // 0x18d8ec: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18d8ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18d8f0:
    // 0x18d8f0: 0x90244056  lbu         $a0, 0x4056($at)
    ctx->pc = 0x18d8f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_18d8f4:
    // 0x18d8f4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x18d8f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18d8f8:
    // 0x18d8f8: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x18d8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_18d8fc:
    // 0x18d8fc: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
label_18d900:
    if (ctx->pc == 0x18D900u) {
        ctx->pc = 0x18D904u;
        goto label_18d904;
    }
    ctx->pc = 0x18D8FCu;
    {
        const bool branch_taken_0x18d8fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18d8fc) {
            ctx->pc = 0x18D96Cu;
            goto label_18d96c;
        }
    }
    ctx->pc = 0x18D904u;
label_18d904:
    // 0x18d904: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18d904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18d908:
    // 0x18d908: 0x90254056  lbu         $a1, 0x4056($at)
    ctx->pc = 0x18d908u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_18d90c:
    // 0x18d90c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x18d90cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18d910:
    // 0x18d910: 0x2403008b  addiu       $v1, $zero, 0x8B
    ctx->pc = 0x18d910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
label_18d914:
    // 0x18d914: 0x10a30015  beq         $a1, $v1, . + 4 + (0x15 << 2)
label_18d918:
    if (ctx->pc == 0x18D918u) {
        ctx->pc = 0x18D91Cu;
        goto label_18d91c;
    }
    ctx->pc = 0x18D914u;
    {
        const bool branch_taken_0x18d914 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x18d914) {
            ctx->pc = 0x18D96Cu;
            goto label_18d96c;
        }
    }
    ctx->pc = 0x18D91Cu;
label_18d91c:
    // 0x18d91c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18d91cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18d920:
    // 0x18d920: 0x90254056  lbu         $a1, 0x4056($at)
    ctx->pc = 0x18d920u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_18d924:
    // 0x18d924: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x18d924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18d928:
    // 0x18d928: 0x2403008d  addiu       $v1, $zero, 0x8D
    ctx->pc = 0x18d928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
label_18d92c:
    // 0x18d92c: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
label_18d930:
    if (ctx->pc == 0x18D930u) {
        ctx->pc = 0x18D934u;
        goto label_18d934;
    }
    ctx->pc = 0x18D92Cu;
    {
        const bool branch_taken_0x18d92c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18d92c) {
            ctx->pc = 0x18D96Cu;
            goto label_18d96c;
        }
    }
    ctx->pc = 0x18D934u;
label_18d934:
    // 0x18d934: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18d934u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18d938:
    // 0x18d938: 0x90254056  lbu         $a1, 0x4056($at)
    ctx->pc = 0x18d938u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_18d93c:
    // 0x18d93c: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x18d93cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18d940:
    // 0x18d940: 0x2403008c  addiu       $v1, $zero, 0x8C
    ctx->pc = 0x18d940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_18d944:
    // 0x18d944: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
label_18d948:
    if (ctx->pc == 0x18D948u) {
        ctx->pc = 0x18D94Cu;
        goto label_18d94c;
    }
    ctx->pc = 0x18D944u;
    {
        const bool branch_taken_0x18d944 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18d944) {
            ctx->pc = 0x18D96Cu;
            goto label_18d96c;
        }
    }
    ctx->pc = 0x18D94Cu;
label_18d94c:
    // 0x18d94c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d94cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18d950:
    // 0x18d950: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x18d950u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18d954:
    // 0x18d954: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18d954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18d958:
    // 0x18d958: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x18d958u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18d95c:
    // 0x18d95c: 0xc04fc30  jal         func_13F0C0
label_18d960:
    if (ctx->pc == 0x18D960u) {
        ctx->pc = 0x18D964u;
        goto label_18d964;
    }
    ctx->pc = 0x18D95Cu;
    SET_GPR_U32(ctx, 31, 0x18D964u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x18D95Cu, 0x18D964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D964u;
label_18d964:
    // 0x18d964: 0x10000008  b           . + 4 + (0x8 << 2)
label_18d968:
    if (ctx->pc == 0x18D968u) {
        ctx->pc = 0x18D96Cu;
        goto label_18d96c;
    }
    ctx->pc = 0x18D964u;
    {
        const bool branch_taken_0x18d964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d964) {
            ctx->pc = 0x18D988u;
            goto label_18d988;
        }
    }
    ctx->pc = 0x18D96Cu;
label_18d96c:
    // 0x18d96c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d96cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18d970:
    // 0x18d970: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18d970u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18d974:
    // 0x18d974: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18d974u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18d978:
    // 0x18d978: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x18d978u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18d97c:
    // 0x18d97c: 0xc04fc30  jal         func_13F0C0
label_18d980:
    if (ctx->pc == 0x18D980u) {
        ctx->pc = 0x18D984u;
        goto label_18d984;
    }
    ctx->pc = 0x18D97Cu;
    SET_GPR_U32(ctx, 31, 0x18D984u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x18D97Cu, 0x18D984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D984u;
label_18d984:
    // 0x18d984: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18d984u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18d988:
    // 0x18d988: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d988u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18d98c:
    // 0x18d98c: 0xc054dbc  jal         func_1536F0
label_18d990:
    if (ctx->pc == 0x18D990u) {
        ctx->pc = 0x18D994u;
        goto label_18d994;
    }
    ctx->pc = 0x18D98Cu;
    SET_GPR_U32(ctx, 31, 0x18D994u);
    ctx->pc = 0x1536F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1536F0u, 0x18D98Cu, 0x18D994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D994u;
label_18d994:
    // 0x18d994: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_18d998:
    if (ctx->pc == 0x18D998u) {
        ctx->pc = 0x18D99Cu;
        goto label_18d99c;
    }
    ctx->pc = 0x18D994u;
    {
        const bool branch_taken_0x18d994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d994) {
            ctx->pc = 0x18D9C8u;
            goto label_18d9c8;
        }
    }
    ctx->pc = 0x18D99Cu;
label_18d99c:
    // 0x18d99c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18d99cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18d9a0:
    // 0x18d9a0: 0xc057b88  jal         func_15EE20
label_18d9a4:
    if (ctx->pc == 0x18D9A4u) {
        ctx->pc = 0x18D9A8u;
        goto label_18d9a8;
    }
    ctx->pc = 0x18D9A0u;
    SET_GPR_U32(ctx, 31, 0x18D9A8u);
    ctx->pc = 0x15EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE20u, 0x18D9A0u, 0x18D9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D9A8u;
label_18d9a8:
    // 0x18d9a8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18d9a8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18d9ac:
    // 0x18d9ac: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
label_18d9b0:
    if (ctx->pc == 0x18D9B0u) {
        ctx->pc = 0x18D9B4u;
        goto label_18d9b4;
    }
    ctx->pc = 0x18D9ACu;
    {
        const bool branch_taken_0x18d9ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x18d9ac) {
            ctx->pc = 0x18D9C8u;
            goto label_18d9c8;
        }
    }
    ctx->pc = 0x18D9B4u;
label_18d9b4:
    // 0x18d9b4: 0xc059d88  jal         func_167620
label_18d9b8:
    if (ctx->pc == 0x18D9B8u) {
        ctx->pc = 0x18D9BCu;
        goto label_18d9bc;
    }
    ctx->pc = 0x18D9B4u;
    SET_GPR_U32(ctx, 31, 0x18D9BCu);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x18D9B4u, 0x18D9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D9BCu;
label_18d9bc:
    // 0x18d9bc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18d9bcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18d9c0:
    // 0x18d9c0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_18d9c4:
    if (ctx->pc == 0x18D9C4u) {
        ctx->pc = 0x18D9C8u;
        goto label_18d9c8;
    }
    ctx->pc = 0x18D9C0u;
    {
        const bool branch_taken_0x18d9c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d9c0) {
            ctx->pc = 0x18D9D0u;
            goto label_18d9d0;
        }
    }
    ctx->pc = 0x18D9C8u;
label_18d9c8:
    // 0x18d9c8: 0x10000b9d  b           . + 4 + (0xB9D << 2)
label_18d9cc:
    if (ctx->pc == 0x18D9CCu) {
        ctx->pc = 0x18D9D0u;
        goto label_18d9d0;
    }
    ctx->pc = 0x18D9C8u;
    {
        const bool branch_taken_0x18d9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d9c8) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18D9D0u;
label_18d9d0:
    // 0x18d9d0: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x18d9d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
label_18d9d4:
    // 0x18d9d4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x18d9d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_18d9d8:
    // 0x18d9d8: 0x30642000  andi        $a0, $v1, 0x2000
    ctx->pc = 0x18d9d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
label_18d9dc:
    // 0x18d9dc: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x18d9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
label_18d9e0:
    // 0x18d9e0: 0x14850015  bne         $a0, $a1, . + 4 + (0x15 << 2)
label_18d9e4:
    if (ctx->pc == 0x18D9E4u) {
        ctx->pc = 0x18D9E8u;
        goto label_18d9e8;
    }
    ctx->pc = 0x18D9E0u;
    {
        const bool branch_taken_0x18d9e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x18d9e0) {
            ctx->pc = 0x18DA38u;
            goto label_18da38;
        }
    }
    ctx->pc = 0x18D9E8u;
label_18d9e8:
    // 0x18d9e8: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x18d9e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
label_18d9ec:
    // 0x18d9ec: 0x3050dfff  andi        $s0, $v0, 0xDFFF
    ctx->pc = 0x18d9ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)57343);
label_18d9f0:
    // 0x18d9f0: 0xa7908998  sh          $s0, -0x7668($gp)
    ctx->pc = 0x18d9f0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 16));
label_18d9f4:
    // 0x18d9f4: 0x3c030178  lui         $v1, 0x178
    ctx->pc = 0x18d9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)376 << 16));
label_18d9f8:
    // 0x18d9f8: 0x34656000  ori         $a1, $v1, 0x6000
    ctx->pc = 0x18d9f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24576);
label_18d9fc:
    // 0x18d9fc: 0x3c040178  lui         $a0, 0x178
    ctx->pc = 0x18d9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)376 << 16));
label_18da00:
    // 0x18da00: 0x34865000  ori         $a2, $a0, 0x5000
    ctx->pc = 0x18da00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20480);
label_18da04:
    // 0x18da04: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18da04u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18da08:
    // 0x18da08: 0xc054bb4  jal         func_152ED0
label_18da0c:
    if (ctx->pc == 0x18DA0Cu) {
        ctx->pc = 0x18DA10u;
        goto label_18da10;
    }
    ctx->pc = 0x18DA08u;
    SET_GPR_U32(ctx, 31, 0x18DA10u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x18DA08u, 0x18DA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA10u;
label_18da10:
    // 0x18da10: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18da10u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18da14:
    // 0x18da14: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18da14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18da18:
    // 0x18da18: 0x24050116  addiu       $a1, $zero, 0x116
    ctx->pc = 0x18da18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
label_18da1c:
    // 0x18da1c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x18da1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_18da20:
    // 0x18da20: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x18da20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_18da24:
    // 0x18da24: 0xc054bd0  jal         func_152F40
label_18da28:
    if (ctx->pc == 0x18DA28u) {
        ctx->pc = 0x18DA2Cu;
        goto label_18da2c;
    }
    ctx->pc = 0x18DA24u;
    SET_GPR_U32(ctx, 31, 0x18DA2Cu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x18DA24u, 0x18DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA2Cu;
label_18da2c:
    // 0x18da2c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18da2cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18da30:
    // 0x18da30: 0x10000b83  b           . + 4 + (0xB83 << 2)
label_18da34:
    if (ctx->pc == 0x18DA34u) {
        ctx->pc = 0x18DA38u;
        goto label_18da38;
    }
    ctx->pc = 0x18DA30u;
    {
        const bool branch_taken_0x18da30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18da30) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18DA38u;
label_18da38:
    // 0x18da38: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x18da38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
label_18da3c:
    // 0x18da3c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x18da3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_18da40:
    // 0x18da40: 0x30841000  andi        $a0, $a0, 0x1000
    ctx->pc = 0x18da40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4096);
label_18da44:
    // 0x18da44: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x18da44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_18da48:
    // 0x18da48: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
label_18da4c:
    if (ctx->pc == 0x18DA4Cu) {
        ctx->pc = 0x18DA50u;
        goto label_18da50;
    }
    ctx->pc = 0x18DA48u;
    {
        const bool branch_taken_0x18da48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18da48) {
            ctx->pc = 0x18DA68u;
            goto label_18da68;
        }
    }
    ctx->pc = 0x18DA50u;
label_18da50:
    // 0x18da50: 0xc059b00  jal         func_166C00
label_18da54:
    if (ctx->pc == 0x18DA54u) {
        ctx->pc = 0x18DA58u;
        goto label_18da58;
    }
    ctx->pc = 0x18DA50u;
    SET_GPR_U32(ctx, 31, 0x18DA58u);
    ctx->pc = 0x166C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C00u, 0x18DA50u, 0x18DA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA58u;
label_18da58:
    // 0x18da58: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18da58u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18da5c:
    // 0x18da5c: 0x97858998  lhu         $a1, -0x7668($gp)
    ctx->pc = 0x18da5cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
label_18da60:
    // 0x18da60: 0x30a4efff  andi        $a0, $a1, 0xEFFF
    ctx->pc = 0x18da60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)61439);
label_18da64:
    // 0x18da64: 0xa7848998  sh          $a0, -0x7668($gp)
    ctx->pc = 0x18da64u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 4));
label_18da68:
    // 0x18da68: 0x7000b628  paddub      $s6, $zero, $zero
    ctx->pc = 0x18da68u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18da6c:
    // 0x18da6c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18da6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18da70:
    // 0x18da70: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x18da70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
label_18da74:
    // 0x18da74: 0xc04b848  jal         func_12E120
label_18da78:
    if (ctx->pc == 0x18DA78u) {
        ctx->pc = 0x18DA7Cu;
        goto label_18da7c;
    }
    ctx->pc = 0x18DA74u;
    SET_GPR_U32(ctx, 31, 0x18DA7Cu);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x18DA74u, 0x18DA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA7Cu;
label_18da7c:
    // 0x18da7c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18da7cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18da80:
    // 0x18da80: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_18da84:
    if (ctx->pc == 0x18DA84u) {
        ctx->pc = 0x18DA88u;
        goto label_18da88;
    }
    ctx->pc = 0x18DA80u;
    {
        const bool branch_taken_0x18da80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18da80) {
            ctx->pc = 0x18DA8Cu;
            goto label_18da8c;
        }
    }
    ctx->pc = 0x18DA88u;
label_18da88:
    // 0x18da88: 0x2416ffe2  addiu       $s6, $zero, -0x1E
    ctx->pc = 0x18da88u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967266));
label_18da8c:
    // 0x18da8c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18da8cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18da90:
    // 0x18da90: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x18da90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
label_18da94:
    // 0x18da94: 0xc04b848  jal         func_12E120
label_18da98:
    if (ctx->pc == 0x18DA98u) {
        ctx->pc = 0x18DA9Cu;
        goto label_18da9c;
    }
    ctx->pc = 0x18DA94u;
    SET_GPR_U32(ctx, 31, 0x18DA9Cu);
    ctx->pc = 0x12E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E120u, 0x18DA94u, 0x18DA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA9Cu;
label_18da9c:
    // 0x18da9c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18da9cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18daa0:
    // 0x18daa0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_18daa4:
    if (ctx->pc == 0x18DAA4u) {
        ctx->pc = 0x18DAA8u;
        goto label_18daa8;
    }
    ctx->pc = 0x18DAA0u;
    {
        const bool branch_taken_0x18daa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18daa0) {
            ctx->pc = 0x18DAACu;
            goto label_18daac;
        }
    }
    ctx->pc = 0x18DAA8u;
label_18daa8:
    // 0x18daa8: 0x2416001e  addiu       $s6, $zero, 0x1E
    ctx->pc = 0x18daa8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_18daac:
    // 0x18daac: 0x12c00094  beqz        $s6, . + 4 + (0x94 << 2)
label_18dab0:
    if (ctx->pc == 0x18DAB0u) {
        ctx->pc = 0x18DAB4u;
        goto label_18dab4;
    }
    ctx->pc = 0x18DAACu;
    {
        const bool branch_taken_0x18daac = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x18daac) {
            ctx->pc = 0x18DD00u;
            goto label_18dd00;
        }
    }
    ctx->pc = 0x18DAB4u;
label_18dab4:
    // 0x18dab4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18dab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18dab8:
    // 0x18dab8: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x18dab8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_18dabc:
    // 0x18dabc: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x18dabcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18dac0:
    // 0x18dac0: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x18dac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_18dac4:
    // 0x18dac4: 0x10c30007  beq         $a2, $v1, . + 4 + (0x7 << 2)
label_18dac8:
    if (ctx->pc == 0x18DAC8u) {
        ctx->pc = 0x18DACCu;
        goto label_18dacc;
    }
    ctx->pc = 0x18DAC4u;
    {
        const bool branch_taken_0x18dac4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x18dac4) {
            ctx->pc = 0x18DAE4u;
            goto label_18dae4;
        }
    }
    ctx->pc = 0x18DACCu;
label_18dacc:
    // 0x18dacc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18daccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18dad0:
    // 0x18dad0: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x18dad0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_18dad4:
    // 0x18dad4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18dad4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18dad8:
    // 0x18dad8: 0x2403008d  addiu       $v1, $zero, 0x8D
    ctx->pc = 0x18dad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
label_18dadc:
    // 0x18dadc: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
label_18dae0:
    if (ctx->pc == 0x18DAE0u) {
        ctx->pc = 0x18DAE4u;
        goto label_18dae4;
    }
    ctx->pc = 0x18DADCu;
    {
        const bool branch_taken_0x18dadc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18dadc) {
            ctx->pc = 0x18DB04u;
            goto label_18db04;
        }
    }
    ctx->pc = 0x18DAE4u;
label_18dae4:
    // 0x18dae4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18dae4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18dae8:
    // 0x18dae8: 0x2403008c  addiu       $v1, $zero, 0x8C
    ctx->pc = 0x18dae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_18daec:
    // 0x18daec: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x18daecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_18daf0:
    // 0x18daf0: 0xc04e648  jal         func_139920
label_18daf4:
    if (ctx->pc == 0x18DAF4u) {
        ctx->pc = 0x18DAF8u;
        goto label_18daf8;
    }
    ctx->pc = 0x18DAF0u;
    SET_GPR_U32(ctx, 31, 0x18DAF8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18DAF0u, 0x18DAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DAF8u;
label_18daf8:
    // 0x18daf8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18daf8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dafc:
    // 0x18dafc: 0x10000b50  b           . + 4 + (0xB50 << 2)
label_18db00:
    if (ctx->pc == 0x18DB00u) {
        ctx->pc = 0x18DB04u;
        goto label_18db04;
    }
    ctx->pc = 0x18DAFCu;
    {
        const bool branch_taken_0x18dafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18dafc) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18DB04u;
label_18db04:
    // 0x18db04: 0xa7808a04  sh          $zero, -0x75FC($gp)
    ctx->pc = 0x18db04u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937092), (uint16_t)GPR_U32(ctx, 0));
label_18db08:
    // 0x18db08: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x18db08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18db0c:
    // 0x18db0c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18db0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18db10:
    // 0x18db10: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x18db10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
label_18db14:
    // 0x18db14: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
label_18db18:
    if (ctx->pc == 0x18DB18u) {
        ctx->pc = 0x18DB1Cu;
        goto label_18db1c;
    }
    ctx->pc = 0x18DB14u;
    {
        const bool branch_taken_0x18db14 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18db14) {
            ctx->pc = 0x18DB44u;
            goto label_18db44;
        }
    }
    ctx->pc = 0x18DB1Cu;
label_18db1c:
    // 0x18db1c: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x18db1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18db20:
    // 0x18db20: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x18db20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18db24:
    // 0x18db24: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x18db24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_18db28:
    // 0x18db28: 0x10c30006  beq         $a2, $v1, . + 4 + (0x6 << 2)
label_18db2c:
    if (ctx->pc == 0x18DB2Cu) {
        ctx->pc = 0x18DB30u;
        goto label_18db30;
    }
    ctx->pc = 0x18DB28u;
    {
        const bool branch_taken_0x18db28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x18db28) {
            ctx->pc = 0x18DB44u;
            goto label_18db44;
        }
    }
    ctx->pc = 0x18DB30u;
label_18db30:
    // 0x18db30: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x18db30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18db34:
    // 0x18db34: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x18db34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18db38:
    // 0x18db38: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x18db38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_18db3c:
    // 0x18db3c: 0x14850072  bne         $a0, $a1, . + 4 + (0x72 << 2)
label_18db40:
    if (ctx->pc == 0x18DB40u) {
        ctx->pc = 0x18DB44u;
        goto label_18db44;
    }
    ctx->pc = 0x18DB3Cu;
    {
        const bool branch_taken_0x18db3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x18db3c) {
            ctx->pc = 0x18DD08u;
            goto label_18dd08;
        }
    }
    ctx->pc = 0x18DB44u;
label_18db44:
    // 0x18db44: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18db44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18db48:
    // 0x18db48: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18db48u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18db4c:
    // 0x18db4c: 0xc04f9c4  jal         func_13E710
label_18db50:
    if (ctx->pc == 0x18DB50u) {
        ctx->pc = 0x18DB54u;
        goto label_18db54;
    }
    ctx->pc = 0x18DB4Cu;
    SET_GPR_U32(ctx, 31, 0x18DB54u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x18DB4Cu, 0x18DB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DB54u;
label_18db54:
    // 0x18db54: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18db54u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18db58:
    // 0x18db58: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18db58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18db5c:
    // 0x18db5c: 0x8c244050  lw          $a0, 0x4050($at)
    ctx->pc = 0x18db5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_18db60:
    // 0x18db60: 0x30850400  andi        $a1, $a0, 0x400
    ctx->pc = 0x18db60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1024);
label_18db64:
    // 0x18db64: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x18db64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_18db68:
    // 0x18db68: 0x14a40007  bne         $a1, $a0, . + 4 + (0x7 << 2)
label_18db6c:
    if (ctx->pc == 0x18DB6Cu) {
        ctx->pc = 0x18DB70u;
        goto label_18db70;
    }
    ctx->pc = 0x18DB68u;
    {
        const bool branch_taken_0x18db68 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x18db68) {
            ctx->pc = 0x18DB88u;
            goto label_18db88;
        }
    }
    ctx->pc = 0x18DB70u;
label_18db70:
    // 0x18db70: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18db70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18db74:
    // 0x18db74: 0xc04e338  jal         func_138CE0
label_18db78:
    if (ctx->pc == 0x18DB78u) {
        ctx->pc = 0x18DB7Cu;
        goto label_18db7c;
    }
    ctx->pc = 0x18DB74u;
    SET_GPR_U32(ctx, 31, 0x18DB7Cu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18DB74u, 0x18DB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DB7Cu;
label_18db7c:
    // 0x18db7c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18db7cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18db80:
    // 0x18db80: 0x10000015  b           . + 4 + (0x15 << 2)
label_18db84:
    if (ctx->pc == 0x18DB84u) {
        ctx->pc = 0x18DB88u;
        goto label_18db88;
    }
    ctx->pc = 0x18DB80u;
    {
        const bool branch_taken_0x18db80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18db80) {
            ctx->pc = 0x18DBD8u;
            goto label_18dbd8;
        }
    }
    ctx->pc = 0x18DB88u;
label_18db88:
    // 0x18db88: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18db88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18db8c:
    // 0x18db8c: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x18db8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_18db90:
    // 0x18db90: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x18db90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
label_18db94:
    // 0x18db94: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x18db94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_18db98:
    // 0x18db98: 0x1485000b  bne         $a0, $a1, . + 4 + (0xB << 2)
label_18db9c:
    if (ctx->pc == 0x18DB9Cu) {
        ctx->pc = 0x18DBA0u;
        goto label_18dba0;
    }
    ctx->pc = 0x18DB98u;
    {
        const bool branch_taken_0x18db98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x18db98) {
            ctx->pc = 0x18DBC8u;
            goto label_18dbc8;
        }
    }
    ctx->pc = 0x18DBA0u;
label_18dba0:
    // 0x18dba0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18dba0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18dba4:
    // 0x18dba4: 0xc04e338  jal         func_138CE0
label_18dba8:
    if (ctx->pc == 0x18DBA8u) {
        ctx->pc = 0x18DBACu;
        goto label_18dbac;
    }
    ctx->pc = 0x18DBA4u;
    SET_GPR_U32(ctx, 31, 0x18DBACu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18DBA4u, 0x18DBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DBACu;
label_18dbac:
    // 0x18dbac: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18dbacu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dbb0:
    // 0x18dbb0: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x18dbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_18dbb4:
    // 0x18dbb4: 0xc04e338  jal         func_138CE0
label_18dbb8:
    if (ctx->pc == 0x18DBB8u) {
        ctx->pc = 0x18DBBCu;
        goto label_18dbbc;
    }
    ctx->pc = 0x18DBB4u;
    SET_GPR_U32(ctx, 31, 0x18DBBCu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18DBB4u, 0x18DBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DBBCu;
label_18dbbc:
    // 0x18dbbc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18dbbcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dbc0:
    // 0x18dbc0: 0x10000005  b           . + 4 + (0x5 << 2)
label_18dbc4:
    if (ctx->pc == 0x18DBC4u) {
        ctx->pc = 0x18DBC8u;
        goto label_18dbc8;
    }
    ctx->pc = 0x18DBC0u;
    {
        const bool branch_taken_0x18dbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18dbc0) {
            ctx->pc = 0x18DBD8u;
            goto label_18dbd8;
        }
    }
    ctx->pc = 0x18DBC8u;
label_18dbc8:
    // 0x18dbc8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18dbc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18dbcc:
    // 0x18dbcc: 0xc04e338  jal         func_138CE0
label_18dbd0:
    if (ctx->pc == 0x18DBD0u) {
        ctx->pc = 0x18DBD4u;
        goto label_18dbd4;
    }
    ctx->pc = 0x18DBCCu;
    SET_GPR_U32(ctx, 31, 0x18DBD4u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18DBCCu, 0x18DBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DBD4u;
label_18dbd4:
    // 0x18dbd4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18dbd4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dbd8:
    // 0x18dbd8: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x18dbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_18dbdc:
    // 0x18dbdc: 0xc049aa4  jal         func_126A90
label_18dbe0:
    if (ctx->pc == 0x18DBE0u) {
        ctx->pc = 0x18DBE4u;
        goto label_18dbe4;
    }
    ctx->pc = 0x18DBDCu;
    SET_GPR_U32(ctx, 31, 0x18DBE4u);
    ctx->pc = 0x126A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126A90u, 0x18DBDCu, 0x18DBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DBE4u;
label_18dbe4:
    // 0x18dbe4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18dbe4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dbe8:
    // 0x18dbe8: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x18dbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_18dbec:
    // 0x18dbec: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x18dbecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_18dbf0:
    // 0x18dbf0: 0xc049ab4  jal         func_126AD0
label_18dbf4:
    if (ctx->pc == 0x18DBF4u) {
        ctx->pc = 0x18DBF8u;
        goto label_18dbf8;
    }
    ctx->pc = 0x18DBF0u;
    SET_GPR_U32(ctx, 31, 0x18DBF8u);
    ctx->pc = 0x126AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126AD0u, 0x18DBF0u, 0x18DBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DBF8u;
label_18dbf8:
    // 0x18dbf8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18dbf8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dbfc:
    // 0x18dbfc: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x18dbfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18dc00:
    // 0x18dc00: 0xc7a00130  lwc1        $f0, 0x130($sp)
    ctx->pc = 0x18dc00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18dc04:
    // 0x18dc04: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x18dc04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_18dc08:
    // 0x18dc08: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x18dc08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
label_18dc0c:
    // 0x18dc0c: 0xc7a10104  lwc1        $f1, 0x104($sp)
    ctx->pc = 0x18dc0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18dc10:
    // 0x18dc10: 0xc7a00134  lwc1        $f0, 0x134($sp)
    ctx->pc = 0x18dc10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18dc14:
    // 0x18dc14: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x18dc14u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_18dc18:
    // 0x18dc18: 0xe7a00104  swc1        $f0, 0x104($sp)
    ctx->pc = 0x18dc18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
label_18dc1c:
    // 0x18dc1c: 0xc7a10108  lwc1        $f1, 0x108($sp)
    ctx->pc = 0x18dc1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18dc20:
    // 0x18dc20: 0xc7a00138  lwc1        $f0, 0x138($sp)
    ctx->pc = 0x18dc20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18dc24:
    // 0x18dc24: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x18dc24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_18dc28:
    // 0x18dc28: 0xe7a00108  swc1        $f0, 0x108($sp)
    ctx->pc = 0x18dc28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
label_18dc2c:
    // 0x18dc2c: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x18dc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_18dc30:
    // 0x18dc30: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x18dc30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_18dc34:
    // 0x18dc34: 0xc04a240  jal         func_128900
label_18dc38:
    if (ctx->pc == 0x18DC38u) {
        ctx->pc = 0x18DC3Cu;
        goto label_18dc3c;
    }
    ctx->pc = 0x18DC34u;
    SET_GPR_U32(ctx, 31, 0x18DC3Cu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x18DC34u, 0x18DC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DC3Cu;
label_18dc3c:
    // 0x18dc3c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18dc3cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dc40:
    // 0x18dc40: 0x44960000  mtc1        $s6, $f0
    ctx->pc = 0x18dc40u;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18dc44:
    // 0x18dc44: 0x0  nop
    ctx->pc = 0x18dc44u;
    // NOP
label_18dc48:
    // 0x18dc48: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x18dc48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_18dc4c:
    // 0x18dc4c: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x18dc4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_18dc50:
    // 0x18dc50: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x18dc50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_18dc54:
    // 0x18dc54: 0xc04a408  jal         func_129020
label_18dc58:
    if (ctx->pc == 0x18DC58u) {
        ctx->pc = 0x18DC5Cu;
        goto label_18dc5c;
    }
    ctx->pc = 0x18DC54u;
    SET_GPR_U32(ctx, 31, 0x18DC5Cu);
    ctx->pc = 0x129020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129020u, 0x18DC54u, 0x18DC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DC5Cu;
label_18dc5c:
    // 0x18dc5c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18dc5cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dc60:
    // 0x18dc60: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x18dc60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_18dc64:
    // 0x18dc64: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x18dc64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_18dc68:
    // 0x18dc68: 0x27a60100  addiu       $a2, $sp, 0x100
    ctx->pc = 0x18dc68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_18dc6c:
    // 0x18dc6c: 0xc04a29c  jal         func_128A70
label_18dc70:
    if (ctx->pc == 0x18DC70u) {
        ctx->pc = 0x18DC74u;
        goto label_18dc74;
    }
    ctx->pc = 0x18DC6Cu;
    SET_GPR_U32(ctx, 31, 0x18DC74u);
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x18DC6Cu, 0x18DC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DC74u;
label_18dc74:
    // 0x18dc74: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18dc74u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dc78:
    // 0x18dc78: 0xc7a00100  lwc1        $f0, 0x100($sp)
    ctx->pc = 0x18dc78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18dc7c:
    // 0x18dc7c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x18dc7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_18dc80:
    // 0x18dc80: 0xe420d050  swc1        $f0, -0x2FB0($at)
    ctx->pc = 0x18dc80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294955088), bits); }
label_18dc84:
    // 0x18dc84: 0xc7a00104  lwc1        $f0, 0x104($sp)
    ctx->pc = 0x18dc84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18dc88:
    // 0x18dc88: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x18dc88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_18dc8c:
    // 0x18dc8c: 0xe420d054  swc1        $f0, -0x2FAC($at)
    ctx->pc = 0x18dc8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294955092), bits); }
label_18dc90:
    // 0x18dc90: 0xc7a00108  lwc1        $f0, 0x108($sp)
    ctx->pc = 0x18dc90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18dc94:
    // 0x18dc94: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x18dc94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_18dc98:
    // 0x18dc98: 0xe420d058  swc1        $f0, -0x2FA8($at)
    ctx->pc = 0x18dc98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 1), 4294955096), bits); }
label_18dc9c:
    // 0x18dc9c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x18dc9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18dca0:
    // 0x18dca0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x18dca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_18dca4:
    // 0x18dca4: 0xa027d071  sb          $a3, -0x2F8F($at)
    ctx->pc = 0x18dca4u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294955121), (uint8_t)GPR_U32(ctx, 7));
label_18dca8:
    // 0x18dca8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18dca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18dcac:
    // 0x18dcac: 0xc049994  jal         func_126650
label_18dcb0:
    if (ctx->pc == 0x18DCB0u) {
        ctx->pc = 0x18DCB4u;
        goto label_18dcb4;
    }
    ctx->pc = 0x18DCACu;
    SET_GPR_U32(ctx, 31, 0x18DCB4u);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x18DCACu, 0x18DCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DCB4u;
label_18dcb4:
    // 0x18dcb4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18dcb4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dcb8:
    // 0x18dcb8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18dcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18dcbc:
    // 0x18dcbc: 0xc0499a8  jal         func_1266A0
label_18dcc0:
    if (ctx->pc == 0x18DCC0u) {
        ctx->pc = 0x18DCC4u;
        goto label_18dcc4;
    }
    ctx->pc = 0x18DCBCu;
    SET_GPR_U32(ctx, 31, 0x18DCC4u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x18DCBCu, 0x18DCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DCC4u;
label_18dcc4:
    // 0x18dcc4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18dcc4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dcc8:
    // 0x18dcc8: 0x3c063f19  lui         $a2, 0x3F19
    ctx->pc = 0x18dcc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16153 << 16));
label_18dccc:
    // 0x18dccc: 0x34c5999a  ori         $a1, $a2, 0x999A
    ctx->pc = 0x18dcccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39322);
label_18dcd0:
    // 0x18dcd0: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x18dcd0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18dcd4:
    // 0x18dcd4: 0xc0499bc  jal         func_1266F0
label_18dcd8:
    if (ctx->pc == 0x18DCD8u) {
        ctx->pc = 0x18DCDCu;
        goto label_18dcdc;
    }
    ctx->pc = 0x18DCD4u;
    SET_GPR_U32(ctx, 31, 0x18DCDCu);
    ctx->pc = 0x1266F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266F0u, 0x18DCD4u, 0x18DCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DCDCu;
label_18dcdc:
    // 0x18dcdc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18dcdcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dce0:
    // 0x18dce0: 0x3c033f19  lui         $v1, 0x3F19
    ctx->pc = 0x18dce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16153 << 16));
label_18dce4:
    // 0x18dce4: 0x3464999a  ori         $a0, $v1, 0x999A
    ctx->pc = 0x18dce4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
label_18dce8:
    // 0x18dce8: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x18dce8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18dcec:
    // 0x18dcec: 0xc0499d4  jal         func_126750
label_18dcf0:
    if (ctx->pc == 0x18DCF0u) {
        ctx->pc = 0x18DCF4u;
        goto label_18dcf4;
    }
    ctx->pc = 0x18DCECu;
    SET_GPR_U32(ctx, 31, 0x18DCF4u);
    ctx->pc = 0x126750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126750u, 0x18DCECu, 0x18DCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DCF4u;
label_18dcf4:
    // 0x18dcf4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18dcf4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dcf8:
    // 0x18dcf8: 0x10000ad1  b           . + 4 + (0xAD1 << 2)
label_18dcfc:
    if (ctx->pc == 0x18DCFCu) {
        ctx->pc = 0x18DD00u;
        goto label_18dd00;
    }
    ctx->pc = 0x18DCF8u;
    {
        const bool branch_taken_0x18dcf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18dcf8) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18DD00u;
label_18dd00:
    // 0x18dd00: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x18dd00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_18dd04:
    // 0x18dd04: 0xa020d071  sb          $zero, -0x2F8F($at)
    ctx->pc = 0x18dd04u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294955121), (uint8_t)GPR_U32(ctx, 0));
label_18dd08:
    // 0x18dd08: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x18dd08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_18dd0c:
    // 0x18dd0c: 0x27a50258  addiu       $a1, $sp, 0x258
    ctx->pc = 0x18dd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 600));
label_18dd10:
    // 0x18dd10: 0xc062e7c  jal         func_18B9F0
label_18dd14:
    if (ctx->pc == 0x18DD14u) {
        ctx->pc = 0x18DD18u;
        goto label_18dd18;
    }
    ctx->pc = 0x18DD10u;
    SET_GPR_U32(ctx, 31, 0x18DD18u);
    ctx->pc = 0x18B9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B9F0u, 0x18DD10u, 0x18DD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DD18u;
label_18dd18:
    // 0x18dd18: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18dd18u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dd1c:
    // 0x18dd1c: 0x30be00ff  andi        $fp, $a1, 0xFF
    ctx->pc = 0x18dd1cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18dd20:
    // 0x18dd20: 0x13c00083  beqz        $fp, . + 4 + (0x83 << 2)
label_18dd24:
    if (ctx->pc == 0x18DD24u) {
        ctx->pc = 0x18DD28u;
        goto label_18dd28;
    }
    ctx->pc = 0x18DD20u;
    {
        const bool branch_taken_0x18dd20 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x18dd20) {
            ctx->pc = 0x18DF30u;
            goto label_18df30;
        }
    }
    ctx->pc = 0x18DD28u;
label_18dd28:
    // 0x18dd28: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x18dd28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_18dd2c:
    // 0x18dd2c: 0xc049aa4  jal         func_126A90
label_18dd30:
    if (ctx->pc == 0x18DD30u) {
        ctx->pc = 0x18DD34u;
        goto label_18dd34;
    }
    ctx->pc = 0x18DD2Cu;
    SET_GPR_U32(ctx, 31, 0x18DD34u);
    ctx->pc = 0x126A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126A90u, 0x18DD2Cu, 0x18DD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DD34u;
label_18dd34:
    // 0x18dd34: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18dd34u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dd38:
    // 0x18dd38: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18dd38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18dd3c:
    // 0x18dd3c: 0x8c374050  lw          $s7, 0x4050($at)
    ctx->pc = 0x18dd3cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_18dd40:
    // 0x18dd40: 0x32f50080  andi        $s5, $s7, 0x80
    ctx->pc = 0x18dd40u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)128);
label_18dd44:
    // 0x18dd44: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x18dd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_18dd48:
    // 0x18dd48: 0x12a3000d  beq         $s5, $v1, . + 4 + (0xD << 2)
label_18dd4c:
    if (ctx->pc == 0x18DD4Cu) {
        ctx->pc = 0x18DD50u;
        goto label_18dd50;
    }
    ctx->pc = 0x18DD48u;
    {
        const bool branch_taken_0x18dd48 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        if (branch_taken_0x18dd48) {
            ctx->pc = 0x18DD80u;
            goto label_18dd80;
        }
    }
    ctx->pc = 0x18DD50u;
label_18dd50:
    // 0x18dd50: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18dd50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_18dd54:
    // 0x18dd54: 0x3c133f80  lui         $s3, 0x3F80
    ctx->pc = 0x18dd54u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)16256 << 16));
label_18dd58:
    // 0x18dd58: 0x44937800  mtc1        $s3, $f15
    ctx->pc = 0x18dd58u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_18dd5c:
    // 0x18dd5c: 0x27a30140  addiu       $v1, $sp, 0x140
    ctx->pc = 0x18dd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_18dd60:
    // 0x18dd60: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x18dd60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_18dd64:
    // 0x18dd64: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18dd64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18dd68:
    // 0x18dd68: 0x94254058  lhu         $a1, 0x4058($at)
    ctx->pc = 0x18dd68u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_18dd6c:
    // 0x18dd6c: 0xc7ac00f0  lwc1        $f12, 0xF0($sp)
    ctx->pc = 0x18dd6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_18dd70:
    // 0x18dd70: 0xc7ae00f8  lwc1        $f14, 0xF8($sp)
    ctx->pc = 0x18dd70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_18dd74:
    // 0x18dd74: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x18dd74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_18dd78:
    // 0x18dd78: 0xc049204  jal         func_124810
label_18dd7c:
    if (ctx->pc == 0x18DD7Cu) {
        ctx->pc = 0x18DD80u;
        goto label_18dd80;
    }
    ctx->pc = 0x18DD78u;
    SET_GPR_U32(ctx, 31, 0x18DD80u);
    ctx->pc = 0x124810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124810u, 0x18DD78u, 0x18DD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DD80u;
label_18dd80:
    // 0x18dd80: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18dd80u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18dd84:
    // 0x18dd84: 0xc049994  jal         func_126650
label_18dd88:
    if (ctx->pc == 0x18DD88u) {
        ctx->pc = 0x18DD8Cu;
        goto label_18dd8c;
    }
    ctx->pc = 0x18DD84u;
    SET_GPR_U32(ctx, 31, 0x18DD8Cu);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x18DD84u, 0x18DD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DD8Cu;
label_18dd8c:
    // 0x18dd8c: 0x70404628  paddub      $t0, $v0, $zero
    ctx->pc = 0x18dd8cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dd90:
    // 0x18dd90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18dd90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18dd94:
    // 0x18dd94: 0xc0499a8  jal         func_1266A0
label_18dd98:
    if (ctx->pc == 0x18DD98u) {
        ctx->pc = 0x18DD9Cu;
        goto label_18dd9c;
    }
    ctx->pc = 0x18DD94u;
    SET_GPR_U32(ctx, 31, 0x18DD9Cu);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x18DD94u, 0x18DD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DD9Cu;
label_18dd9c:
    // 0x18dd9c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18dd9cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dda0:
    // 0x18dda0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18dda0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18dda4:
    // 0x18dda4: 0x90244056  lbu         $a0, 0x4056($at)
    ctx->pc = 0x18dda4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_18dda8:
    // 0x18dda8: 0x309700ff  andi        $s7, $a0, 0xFF
    ctx->pc = 0x18dda8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18ddac:
    // 0x18ddac: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x18ddacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
label_18ddb0:
    // 0x18ddb0: 0x16e30012  bne         $s7, $v1, . + 4 + (0x12 << 2)
label_18ddb4:
    if (ctx->pc == 0x18DDB4u) {
        ctx->pc = 0x18DDB8u;
        goto label_18ddb8;
    }
    ctx->pc = 0x18DDB0u;
    {
        const bool branch_taken_0x18ddb0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 3));
        if (branch_taken_0x18ddb0) {
            ctx->pc = 0x18DDFCu;
            goto label_18ddfc;
        }
    }
    ctx->pc = 0x18DDB8u;
label_18ddb8:
    // 0x18ddb8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ddb8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ddbc:
    // 0x18ddbc: 0xc07092c  jal         func_1C24B0
label_18ddc0:
    if (ctx->pc == 0x18DDC0u) {
        ctx->pc = 0x18DDC4u;
        goto label_18ddc4;
    }
    ctx->pc = 0x18DDBCu;
    SET_GPR_U32(ctx, 31, 0x18DDC4u);
    ctx->pc = 0x1C24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C24B0u, 0x18DDBCu, 0x18DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DDC4u;
label_18ddc4:
    // 0x18ddc4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18ddc4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ddc8:
    // 0x18ddc8: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
label_18ddcc:
    if (ctx->pc == 0x18DDCCu) {
        ctx->pc = 0x18DDD0u;
        goto label_18ddd0;
    }
    ctx->pc = 0x18DDC8u;
    {
        const bool branch_taken_0x18ddc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ddc8) {
            ctx->pc = 0x18DDE4u;
            goto label_18dde4;
        }
    }
    ctx->pc = 0x18DDD0u;
label_18ddd0:
    // 0x18ddd0: 0xc07087c  jal         func_1C21F0
label_18ddd4:
    if (ctx->pc == 0x18DDD4u) {
        ctx->pc = 0x18DDD8u;
        goto label_18ddd8;
    }
    ctx->pc = 0x18DDD0u;
    SET_GPR_U32(ctx, 31, 0x18DDD8u);
    ctx->pc = 0x1C21F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C21F0u, 0x18DDD0u, 0x18DDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DDD8u;
label_18ddd8:
    // 0x18ddd8: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x18ddd8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dddc:
    // 0x18dddc: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
label_18dde0:
    if (ctx->pc == 0x18DDE0u) {
        ctx->pc = 0x18DDE4u;
        goto label_18dde4;
    }
    ctx->pc = 0x18DDDCu;
    {
        const bool branch_taken_0x18dddc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x18dddc) {
            ctx->pc = 0x18DDFCu;
            goto label_18ddfc;
        }
    }
    ctx->pc = 0x18DDE4u;
label_18dde4:
    // 0x18dde4: 0x3c054040  lui         $a1, 0x4040
    ctx->pc = 0x18dde4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16448 << 16));
label_18dde8:
    // 0x18dde8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x18dde8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18ddec:
    // 0x18ddec: 0x0  nop
    ctx->pc = 0x18ddecu;
    // NOP
label_18ddf0:
    // 0x18ddf0: 0xe7a00254  swc1        $f0, 0x254($sp)
    ctx->pc = 0x18ddf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 596), bits); }
label_18ddf4:
    // 0x18ddf4: 0x10000016  b           . + 4 + (0x16 << 2)
label_18ddf8:
    if (ctx->pc == 0x18DDF8u) {
        ctx->pc = 0x18DDFCu;
        goto label_18ddfc;
    }
    ctx->pc = 0x18DDF4u;
    {
        const bool branch_taken_0x18ddf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ddf4) {
            ctx->pc = 0x18DE50u;
            goto label_18de50;
        }
    }
    ctx->pc = 0x18DDFCu;
label_18ddfc:
    // 0x18ddfc: 0xc7a10258  lwc1        $f1, 0x258($sp)
    ctx->pc = 0x18ddfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18de00:
    // 0x18de00: 0x3c1542f0  lui         $s5, 0x42F0
    ctx->pc = 0x18de00u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17136 << 16));
label_18de04:
    // 0x18de04: 0x44950000  mtc1        $s5, $f0
    ctx->pc = 0x18de04u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18de08:
    // 0x18de08: 0x0  nop
    ctx->pc = 0x18de08u;
    // NOP
label_18de0c:
    // 0x18de0c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18de0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18de10:
    // 0x18de10: 0x0  nop
    ctx->pc = 0x18de10u;
    // NOP
label_18de14:
    // 0x18de14: 0x45000008  bc1f        . + 4 + (0x8 << 2)
label_18de18:
    if (ctx->pc == 0x18DE18u) {
        ctx->pc = 0x18DE1Cu;
        goto label_18de1c;
    }
    ctx->pc = 0x18DE14u;
    {
        const bool branch_taken_0x18de14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18de14) {
            ctx->pc = 0x18DE38u;
            goto label_18de38;
        }
    }
    ctx->pc = 0x18DE1Cu;
label_18de1c:
    // 0x18de1c: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x18de1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_18de20:
    // 0x18de20: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x18de20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_18de24:
    // 0x18de24: 0xc063238  jal         func_18C8E0
label_18de28:
    if (ctx->pc == 0x18DE28u) {
        ctx->pc = 0x18DE2Cu;
        goto label_18de2c;
    }
    ctx->pc = 0x18DE24u;
    SET_GPR_U32(ctx, 31, 0x18DE2Cu);
    ctx->pc = 0x18C8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C8E0u, 0x18DE24u, 0x18DE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DE2Cu;
label_18de2c:
    // 0x18de2c: 0xe7a00254  swc1        $f0, 0x254($sp)
    ctx->pc = 0x18de2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 596), bits); }
label_18de30:
    // 0x18de30: 0x10000007  b           . + 4 + (0x7 << 2)
label_18de34:
    if (ctx->pc == 0x18DE34u) {
        ctx->pc = 0x18DE38u;
        goto label_18de38;
    }
    ctx->pc = 0x18DE30u;
    {
        const bool branch_taken_0x18de30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18de30) {
            ctx->pc = 0x18DE50u;
            goto label_18de50;
        }
    }
    ctx->pc = 0x18DE38u;
label_18de38:
    // 0x18de38: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x18de38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_18de3c:
    // 0x18de3c: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x18de3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_18de40:
    // 0x18de40: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x18de40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_18de44:
    // 0x18de44: 0xc0632d4  jal         func_18CB50
label_18de48:
    if (ctx->pc == 0x18DE48u) {
        ctx->pc = 0x18DE4Cu;
        goto label_18de4c;
    }
    ctx->pc = 0x18DE44u;
    SET_GPR_U32(ctx, 31, 0x18DE4Cu);
    ctx->pc = 0x18CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CB50u, 0x18DE44u, 0x18DE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DE4Cu;
label_18de4c:
    // 0x18de4c: 0xe7a00254  swc1        $f0, 0x254($sp)
    ctx->pc = 0x18de4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 596), bits); }
label_18de50:
    // 0x18de50: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18de50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18de54:
    // 0x18de54: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x18de54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_18de58:
    // 0x18de58: 0x30770080  andi        $s7, $v1, 0x80
    ctx->pc = 0x18de58u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
label_18de5c:
    // 0x18de5c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x18de5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_18de60:
    // 0x18de60: 0x16e60010  bne         $s7, $a2, . + 4 + (0x10 << 2)
label_18de64:
    if (ctx->pc == 0x18DE64u) {
        ctx->pc = 0x18DE68u;
        goto label_18de68;
    }
    ctx->pc = 0x18DE60u;
    {
        const bool branch_taken_0x18de60 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 6));
        if (branch_taken_0x18de60) {
            ctx->pc = 0x18DEA4u;
            goto label_18dea4;
        }
    }
    ctx->pc = 0x18DE68u;
label_18de68:
    // 0x18de68: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18de68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_18de6c:
    // 0x18de6c: 0x3c043ca3  lui         $a0, 0x3CA3
    ctx->pc = 0x18de6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15523 << 16));
label_18de70:
    // 0x18de70: 0x3487d70a  ori         $a3, $a0, 0xD70A
    ctx->pc = 0x18de70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
label_18de74:
    // 0x18de74: 0x44878000  mtc1        $a3, $f16
    ctx->pc = 0x18de74u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
label_18de78:
    // 0x18de78: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x18de78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
label_18de7c:
    // 0x18de7c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18de7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18de80:
    // 0x18de80: 0x94255158  lhu         $a1, 0x5158($at)
    ctx->pc = 0x18de80u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 20824)));
label_18de84:
    // 0x18de84: 0xc7ac00f0  lwc1        $f12, 0xF0($sp)
    ctx->pc = 0x18de84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_18de88:
    // 0x18de88: 0xc7ae00f8  lwc1        $f14, 0xF8($sp)
    ctx->pc = 0x18de88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_18de8c:
    // 0x18de8c: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x18de8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_18de90:
    // 0x18de90: 0xc7af0254  lwc1        $f15, 0x254($sp)
    ctx->pc = 0x18de90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_18de94:
    // 0x18de94: 0xc049278  jal         func_1249E0
label_18de98:
    if (ctx->pc == 0x18DE98u) {
        ctx->pc = 0x18DE9Cu;
        goto label_18de9c;
    }
    ctx->pc = 0x18DE94u;
    SET_GPR_U32(ctx, 31, 0x18DE9Cu);
    ctx->pc = 0x1249E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249E0u, 0x18DE94u, 0x18DE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DE9Cu;
label_18de9c:
    // 0x18de9c: 0x10000021  b           . + 4 + (0x21 << 2)
label_18dea0:
    if (ctx->pc == 0x18DEA0u) {
        ctx->pc = 0x18DEA4u;
        goto label_18dea4;
    }
    ctx->pc = 0x18DE9Cu;
    {
        const bool branch_taken_0x18de9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18de9c) {
            ctx->pc = 0x18DF24u;
            goto label_18df24;
        }
    }
    ctx->pc = 0x18DEA4u;
label_18dea4:
    // 0x18dea4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18dea4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18dea8:
    // 0x18dea8: 0x8c244050  lw          $a0, 0x4050($at)
    ctx->pc = 0x18dea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_18deac:
    // 0x18deac: 0x30840400  andi        $a0, $a0, 0x400
    ctx->pc = 0x18deacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1024);
label_18deb0:
    // 0x18deb0: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x18deb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_18deb4:
    // 0x18deb4: 0x1485000f  bne         $a0, $a1, . + 4 + (0xF << 2)
label_18deb8:
    if (ctx->pc == 0x18DEB8u) {
        ctx->pc = 0x18DEBCu;
        goto label_18debc;
    }
    ctx->pc = 0x18DEB4u;
    {
        const bool branch_taken_0x18deb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x18deb4) {
            ctx->pc = 0x18DEF4u;
            goto label_18def4;
        }
    }
    ctx->pc = 0x18DEBCu;
label_18debc:
    // 0x18debc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18debcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_18dec0:
    // 0x18dec0: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x18dec0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
label_18dec4:
    // 0x18dec4: 0x44858000  mtc1        $a1, $f16
    ctx->pc = 0x18dec4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
label_18dec8:
    // 0x18dec8: 0x27a401c0  addiu       $a0, $sp, 0x1C0
    ctx->pc = 0x18dec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
label_18decc:
    // 0x18decc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18deccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18ded0:
    // 0x18ded0: 0x94254058  lhu         $a1, 0x4058($at)
    ctx->pc = 0x18ded0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_18ded4:
    // 0x18ded4: 0xc7ac00f0  lwc1        $f12, 0xF0($sp)
    ctx->pc = 0x18ded4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_18ded8:
    // 0x18ded8: 0xc7ae00f8  lwc1        $f14, 0xF8($sp)
    ctx->pc = 0x18ded8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_18dedc:
    // 0x18dedc: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x18dedcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_18dee0:
    // 0x18dee0: 0xc7af0254  lwc1        $f15, 0x254($sp)
    ctx->pc = 0x18dee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_18dee4:
    // 0x18dee4: 0xc049278  jal         func_1249E0
label_18dee8:
    if (ctx->pc == 0x18DEE8u) {
        ctx->pc = 0x18DEECu;
        goto label_18deec;
    }
    ctx->pc = 0x18DEE4u;
    SET_GPR_U32(ctx, 31, 0x18DEECu);
    ctx->pc = 0x1249E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249E0u, 0x18DEE4u, 0x18DEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DEECu;
label_18deec:
    // 0x18deec: 0x1000000d  b           . + 4 + (0xD << 2)
label_18def0:
    if (ctx->pc == 0x18DEF0u) {
        ctx->pc = 0x18DEF4u;
        goto label_18def4;
    }
    ctx->pc = 0x18DEECu;
    {
        const bool branch_taken_0x18deec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18deec) {
            ctx->pc = 0x18DF24u;
            goto label_18df24;
        }
    }
    ctx->pc = 0x18DEF4u;
label_18def4:
    // 0x18def4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x18def4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_18def8:
    // 0x18def8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x18def8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_18defc:
    // 0x18defc: 0x44838000  mtc1        $v1, $f16
    ctx->pc = 0x18defcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
label_18df00:
    // 0x18df00: 0x27a40200  addiu       $a0, $sp, 0x200
    ctx->pc = 0x18df00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
label_18df04:
    // 0x18df04: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18df04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18df08:
    // 0x18df08: 0x94254058  lhu         $a1, 0x4058($at)
    ctx->pc = 0x18df08u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_18df0c:
    // 0x18df0c: 0xc7ac00f0  lwc1        $f12, 0xF0($sp)
    ctx->pc = 0x18df0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_18df10:
    // 0x18df10: 0xc7ae00f8  lwc1        $f14, 0xF8($sp)
    ctx->pc = 0x18df10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_18df14:
    // 0x18df14: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x18df14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_18df18:
    // 0x18df18: 0xc7af0254  lwc1        $f15, 0x254($sp)
    ctx->pc = 0x18df18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
label_18df1c:
    // 0x18df1c: 0xc049278  jal         func_1249E0
label_18df20:
    if (ctx->pc == 0x18DF20u) {
        ctx->pc = 0x18DF24u;
        goto label_18df24;
    }
    ctx->pc = 0x18DF1Cu;
    SET_GPR_U32(ctx, 31, 0x18DF24u);
    ctx->pc = 0x1249E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249E0u, 0x18DF1Cu, 0x18DF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DF24u;
label_18df24:
    // 0x18df24: 0xa7808a04  sh          $zero, -0x75FC($gp)
    ctx->pc = 0x18df24u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937092), (uint16_t)GPR_U32(ctx, 0));
label_18df28:
    // 0x18df28: 0x10000006  b           . + 4 + (0x6 << 2)
label_18df2c:
    if (ctx->pc == 0x18DF2Cu) {
        ctx->pc = 0x18DF30u;
        goto label_18df30;
    }
    ctx->pc = 0x18DF28u;
    {
        const bool branch_taken_0x18df28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18df28) {
            ctx->pc = 0x18DF44u;
            goto label_18df44;
        }
    }
    ctx->pc = 0x18DF30u;
label_18df30:
    // 0x18df30: 0xc0633f0  jal         func_18CFC0
label_18df34:
    if (ctx->pc == 0x18DF34u) {
        ctx->pc = 0x18DF38u;
        goto label_18df38;
    }
    ctx->pc = 0x18DF30u;
    SET_GPR_U32(ctx, 31, 0x18DF38u);
    ctx->pc = 0x18CFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CFC0u, 0x18DF30u, 0x18DF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DF38u;
label_18df38:
    // 0x18df38: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18df38u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18df3c:
    // 0x18df3c: 0x14600a40  bnez        $v1, . + 4 + (0xA40 << 2)
label_18df40:
    if (ctx->pc == 0x18DF40u) {
        ctx->pc = 0x18DF44u;
        goto label_18df44;
    }
    ctx->pc = 0x18DF3Cu;
    {
        const bool branch_taken_0x18df3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18df3c) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18DF44u;
label_18df44:
    // 0x18df44: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18df44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18df48:
    // 0x18df48: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x18df48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_18df4c:
    // 0x18df4c: 0xc04b85c  jal         func_12E170
label_18df50:
    if (ctx->pc == 0x18DF50u) {
        ctx->pc = 0x18DF54u;
        goto label_18df54;
    }
    ctx->pc = 0x18DF4Cu;
    SET_GPR_U32(ctx, 31, 0x18DF54u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x18DF4Cu, 0x18DF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DF54u;
label_18df54:
    // 0x18df54: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18df54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18df58:
    // 0x18df58: 0x10800062  beqz        $a0, . + 4 + (0x62 << 2)
label_18df5c:
    if (ctx->pc == 0x18DF5Cu) {
        ctx->pc = 0x18DF60u;
        goto label_18df60;
    }
    ctx->pc = 0x18DF58u;
    {
        const bool branch_taken_0x18df58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18df58) {
            ctx->pc = 0x18E0E4u;
            goto label_18e0e4;
        }
    }
    ctx->pc = 0x18DF60u;
label_18df60:
    // 0x18df60: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18df60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18df64:
    // 0x18df64: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x18df64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_18df68:
    // 0x18df68: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18df68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18df6c:
    // 0x18df6c: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x18df6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_18df70:
    // 0x18df70: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
label_18df74:
    if (ctx->pc == 0x18DF74u) {
        ctx->pc = 0x18DF78u;
        goto label_18df78;
    }
    ctx->pc = 0x18DF70u;
    {
        const bool branch_taken_0x18df70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18df70) {
            ctx->pc = 0x18DF90u;
            goto label_18df90;
        }
    }
    ctx->pc = 0x18DF78u;
label_18df78:
    // 0x18df78: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18df78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18df7c:
    // 0x18df7c: 0x90254056  lbu         $a1, 0x4056($at)
    ctx->pc = 0x18df7cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_18df80:
    // 0x18df80: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x18df80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18df84:
    // 0x18df84: 0x2404008d  addiu       $a0, $zero, 0x8D
    ctx->pc = 0x18df84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
label_18df88:
    // 0x18df88: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
label_18df8c:
    if (ctx->pc == 0x18DF8Cu) {
        ctx->pc = 0x18DF90u;
        goto label_18df90;
    }
    ctx->pc = 0x18DF88u;
    {
        const bool branch_taken_0x18df88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x18df88) {
            ctx->pc = 0x18DFACu;
            goto label_18dfac;
        }
    }
    ctx->pc = 0x18DF90u;
label_18df90:
    // 0x18df90: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18df90u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18df94:
    // 0x18df94: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x18df94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_18df98:
    // 0x18df98: 0xc04e648  jal         func_139920
label_18df9c:
    if (ctx->pc == 0x18DF9Cu) {
        ctx->pc = 0x18DFA0u;
        goto label_18dfa0;
    }
    ctx->pc = 0x18DF98u;
    SET_GPR_U32(ctx, 31, 0x18DFA0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18DF98u, 0x18DFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DFA0u;
label_18dfa0:
    // 0x18dfa0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18dfa0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dfa4:
    // 0x18dfa4: 0x10000a26  b           . + 4 + (0xA26 << 2)
label_18dfa8:
    if (ctx->pc == 0x18DFA8u) {
        ctx->pc = 0x18DFACu;
        goto label_18dfac;
    }
    ctx->pc = 0x18DFA4u;
    {
        const bool branch_taken_0x18dfa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18dfa4) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18DFACu;
label_18dfac:
    // 0x18dfac: 0xa7808a04  sh          $zero, -0x75FC($gp)
    ctx->pc = 0x18dfacu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937092), (uint16_t)GPR_U32(ctx, 0));
label_18dfb0:
    // 0x18dfb0: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x18dfb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18dfb4:
    // 0x18dfb4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x18dfb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18dfb8:
    // 0x18dfb8: 0x28a1000b  slti        $at, $a1, 0xB
    ctx->pc = 0x18dfb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
label_18dfbc:
    // 0x18dfbc: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
label_18dfc0:
    if (ctx->pc == 0x18DFC0u) {
        ctx->pc = 0x18DFC4u;
        goto label_18dfc4;
    }
    ctx->pc = 0x18DFBCu;
    {
        const bool branch_taken_0x18dfbc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18dfbc) {
            ctx->pc = 0x18DFECu;
            goto label_18dfec;
        }
    }
    ctx->pc = 0x18DFC4u;
label_18dfc4:
    // 0x18dfc4: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x18dfc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18dfc8:
    // 0x18dfc8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18dfc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18dfcc:
    // 0x18dfcc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x18dfccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_18dfd0:
    // 0x18dfd0: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
label_18dfd4:
    if (ctx->pc == 0x18DFD4u) {
        ctx->pc = 0x18DFD8u;
        goto label_18dfd8;
    }
    ctx->pc = 0x18DFD0u;
    {
        const bool branch_taken_0x18dfd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18dfd0) {
            ctx->pc = 0x18DFECu;
            goto label_18dfec;
        }
    }
    ctx->pc = 0x18DFD8u;
label_18dfd8:
    // 0x18dfd8: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x18dfd8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18dfdc:
    // 0x18dfdc: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x18dfdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18dfe0:
    // 0x18dfe0: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x18dfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_18dfe4:
    // 0x18dfe4: 0x14a4003d  bne         $a1, $a0, . + 4 + (0x3D << 2)
label_18dfe8:
    if (ctx->pc == 0x18DFE8u) {
        ctx->pc = 0x18DFECu;
        goto label_18dfec;
    }
    ctx->pc = 0x18DFE4u;
    {
        const bool branch_taken_0x18dfe4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x18dfe4) {
            ctx->pc = 0x18E0DCu;
            goto label_18e0dc;
        }
    }
    ctx->pc = 0x18DFECu;
label_18dfec:
    // 0x18dfec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18dfecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18dff0:
    // 0x18dff0: 0xc0863a8  jal         func_218EA0
label_18dff4:
    if (ctx->pc == 0x18DFF4u) {
        ctx->pc = 0x18DFF8u;
        goto label_18dff8;
    }
    ctx->pc = 0x18DFF0u;
    SET_GPR_U32(ctx, 31, 0x18DFF8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18DFF0u, 0x18DFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DFF8u;
label_18dff8:
    // 0x18dff8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18dff8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18dffc:
    // 0x18dffc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18dffcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18e000:
    // 0x18e000: 0x8c254050  lw          $a1, 0x4050($at)
    ctx->pc = 0x18e000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_18e004:
    // 0x18e004: 0x30a30400  andi        $v1, $a1, 0x400
    ctx->pc = 0x18e004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1024);
label_18e008:
    // 0x18e008: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x18e008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_18e00c:
    // 0x18e00c: 0x14640007  bne         $v1, $a0, . + 4 + (0x7 << 2)
label_18e010:
    if (ctx->pc == 0x18E010u) {
        ctx->pc = 0x18E014u;
        goto label_18e014;
    }
    ctx->pc = 0x18E00Cu;
    {
        const bool branch_taken_0x18e00c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x18e00c) {
            ctx->pc = 0x18E02Cu;
            goto label_18e02c;
        }
    }
    ctx->pc = 0x18E014u;
label_18e014:
    // 0x18e014: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18e014u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e018:
    // 0x18e018: 0xc04e338  jal         func_138CE0
label_18e01c:
    if (ctx->pc == 0x18E01Cu) {
        ctx->pc = 0x18E020u;
        goto label_18e020;
    }
    ctx->pc = 0x18E018u;
    SET_GPR_U32(ctx, 31, 0x18E020u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18E018u, 0x18E020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E020u;
label_18e020:
    // 0x18e020: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e020u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e024:
    // 0x18e024: 0x10000015  b           . + 4 + (0x15 << 2)
label_18e028:
    if (ctx->pc == 0x18E028u) {
        ctx->pc = 0x18E02Cu;
        goto label_18e02c;
    }
    ctx->pc = 0x18E024u;
    {
        const bool branch_taken_0x18e024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e024) {
            ctx->pc = 0x18E07Cu;
            goto label_18e07c;
        }
    }
    ctx->pc = 0x18E02Cu;
label_18e02c:
    // 0x18e02c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18e02cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18e030:
    // 0x18e030: 0x8c264050  lw          $a2, 0x4050($at)
    ctx->pc = 0x18e030u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_18e034:
    // 0x18e034: 0x30c30080  andi        $v1, $a2, 0x80
    ctx->pc = 0x18e034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
label_18e038:
    // 0x18e038: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x18e038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_18e03c:
    // 0x18e03c: 0x1465000b  bne         $v1, $a1, . + 4 + (0xB << 2)
label_18e040:
    if (ctx->pc == 0x18E040u) {
        ctx->pc = 0x18E044u;
        goto label_18e044;
    }
    ctx->pc = 0x18E03Cu;
    {
        const bool branch_taken_0x18e03c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x18e03c) {
            ctx->pc = 0x18E06Cu;
            goto label_18e06c;
        }
    }
    ctx->pc = 0x18E044u;
label_18e044:
    // 0x18e044: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18e044u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e048:
    // 0x18e048: 0xc04e338  jal         func_138CE0
label_18e04c:
    if (ctx->pc == 0x18E04Cu) {
        ctx->pc = 0x18E050u;
        goto label_18e050;
    }
    ctx->pc = 0x18E048u;
    SET_GPR_U32(ctx, 31, 0x18E050u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18E048u, 0x18E050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E050u;
label_18e050:
    // 0x18e050: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e050u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e054:
    // 0x18e054: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x18e054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_18e058:
    // 0x18e058: 0xc04e338  jal         func_138CE0
label_18e05c:
    if (ctx->pc == 0x18E05Cu) {
        ctx->pc = 0x18E060u;
        goto label_18e060;
    }
    ctx->pc = 0x18E058u;
    SET_GPR_U32(ctx, 31, 0x18E060u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18E058u, 0x18E060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E060u;
label_18e060:
    // 0x18e060: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e060u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e064:
    // 0x18e064: 0x10000005  b           . + 4 + (0x5 << 2)
label_18e068:
    if (ctx->pc == 0x18E068u) {
        ctx->pc = 0x18E06Cu;
        goto label_18e06c;
    }
    ctx->pc = 0x18E064u;
    {
        const bool branch_taken_0x18e064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e064) {
            ctx->pc = 0x18E07Cu;
            goto label_18e07c;
        }
    }
    ctx->pc = 0x18E06Cu;
label_18e06c:
    // 0x18e06c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18e06cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e070:
    // 0x18e070: 0xc04e338  jal         func_138CE0
label_18e074:
    if (ctx->pc == 0x18E074u) {
        ctx->pc = 0x18E078u;
        goto label_18e078;
    }
    ctx->pc = 0x18E070u;
    SET_GPR_U32(ctx, 31, 0x18E078u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18E070u, 0x18E078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E078u;
label_18e078:
    // 0x18e078: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18e078u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e07c:
    // 0x18e07c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18e07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18e080:
    // 0x18e080: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x18e080u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_18e084:
    // 0x18e084: 0xc049994  jal         func_126650
label_18e088:
    if (ctx->pc == 0x18E088u) {
        ctx->pc = 0x18E08Cu;
        goto label_18e08c;
    }
    ctx->pc = 0x18E084u;
    SET_GPR_U32(ctx, 31, 0x18E08Cu);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x18E084u, 0x18E08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E08Cu;
label_18e08c:
    // 0x18e08c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e08cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e090:
    // 0x18e090: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18e090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18e094:
    // 0x18e094: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x18e094u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_18e098:
    // 0x18e098: 0xc0499a8  jal         func_1266A0
label_18e09c:
    if (ctx->pc == 0x18E09Cu) {
        ctx->pc = 0x18E0A0u;
        goto label_18e0a0;
    }
    ctx->pc = 0x18E098u;
    SET_GPR_U32(ctx, 31, 0x18E0A0u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x18E098u, 0x18E0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E0A0u;
label_18e0a0:
    // 0x18e0a0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18e0a0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e0a4:
    // 0x18e0a4: 0x3c043f19  lui         $a0, 0x3F19
    ctx->pc = 0x18e0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16153 << 16));
label_18e0a8:
    // 0x18e0a8: 0x3485999a  ori         $a1, $a0, 0x999A
    ctx->pc = 0x18e0a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39322);
label_18e0ac:
    // 0x18e0ac: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x18e0acu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18e0b0:
    // 0x18e0b0: 0xc0499bc  jal         func_1266F0
label_18e0b4:
    if (ctx->pc == 0x18E0B4u) {
        ctx->pc = 0x18E0B8u;
        goto label_18e0b8;
    }
    ctx->pc = 0x18E0B0u;
    SET_GPR_U32(ctx, 31, 0x18E0B8u);
    ctx->pc = 0x1266F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266F0u, 0x18E0B0u, 0x18E0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E0B8u;
label_18e0b8:
    // 0x18e0b8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e0b8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e0bc:
    // 0x18e0bc: 0x3c043f19  lui         $a0, 0x3F19
    ctx->pc = 0x18e0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16153 << 16));
label_18e0c0:
    // 0x18e0c0: 0x3485999a  ori         $a1, $a0, 0x999A
    ctx->pc = 0x18e0c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39322);
label_18e0c4:
    // 0x18e0c4: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x18e0c4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18e0c8:
    // 0x18e0c8: 0xc0499d4  jal         func_126750
label_18e0cc:
    if (ctx->pc == 0x18E0CCu) {
        ctx->pc = 0x18E0D0u;
        goto label_18e0d0;
    }
    ctx->pc = 0x18E0C8u;
    SET_GPR_U32(ctx, 31, 0x18E0D0u);
    ctx->pc = 0x126750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126750u, 0x18E0C8u, 0x18E0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E0D0u;
label_18e0d0:
    // 0x18e0d0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e0d0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e0d4:
    // 0x18e0d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x18e0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18e0d8:
    // 0x18e0d8: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x18e0d8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_18e0dc:
    // 0x18e0dc: 0x100009d8  b           . + 4 + (0x9D8 << 2)
label_18e0e0:
    if (ctx->pc == 0x18E0E0u) {
        ctx->pc = 0x18E0E4u;
        goto label_18e0e4;
    }
    ctx->pc = 0x18E0DCu;
    {
        const bool branch_taken_0x18e0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e0dc) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18E0E4u;
label_18e0e4:
    // 0x18e0e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18e0e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e0e8:
    // 0x18e0e8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x18e0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_18e0ec:
    // 0x18e0ec: 0xc04b85c  jal         func_12E170
label_18e0f0:
    if (ctx->pc == 0x18E0F0u) {
        ctx->pc = 0x18E0F4u;
        goto label_18e0f4;
    }
    ctx->pc = 0x18E0ECu;
    SET_GPR_U32(ctx, 31, 0x18E0F4u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x18E0ECu, 0x18E0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E0F4u;
label_18e0f4:
    // 0x18e0f4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e0f4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e0f8:
    // 0x18e0f8: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
label_18e0fc:
    if (ctx->pc == 0x18E0FCu) {
        ctx->pc = 0x18E100u;
        goto label_18e100;
    }
    ctx->pc = 0x18E0F8u;
    {
        const bool branch_taken_0x18e0f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e0f8) {
            ctx->pc = 0x18E150u;
            goto label_18e150;
        }
    }
    ctx->pc = 0x18E100u;
label_18e100:
    // 0x18e100: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18e100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18e104:
    // 0x18e104: 0x90244056  lbu         $a0, 0x4056($at)
    ctx->pc = 0x18e104u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_18e108:
    // 0x18e108: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x18e108u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18e10c:
    // 0x18e10c: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x18e10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_18e110:
    // 0x18e110: 0x10a30007  beq         $a1, $v1, . + 4 + (0x7 << 2)
label_18e114:
    if (ctx->pc == 0x18E114u) {
        ctx->pc = 0x18E118u;
        goto label_18e118;
    }
    ctx->pc = 0x18E110u;
    {
        const bool branch_taken_0x18e110 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x18e110) {
            ctx->pc = 0x18E130u;
            goto label_18e130;
        }
    }
    ctx->pc = 0x18E118u;
label_18e118:
    // 0x18e118: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18e118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18e11c:
    // 0x18e11c: 0x90254056  lbu         $a1, 0x4056($at)
    ctx->pc = 0x18e11cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_18e120:
    // 0x18e120: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x18e120u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18e124:
    // 0x18e124: 0x2403008d  addiu       $v1, $zero, 0x8D
    ctx->pc = 0x18e124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
label_18e128:
    // 0x18e128: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
label_18e12c:
    if (ctx->pc == 0x18E12Cu) {
        ctx->pc = 0x18E130u;
        goto label_18e130;
    }
    ctx->pc = 0x18E128u;
    {
        const bool branch_taken_0x18e128 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18e128) {
            ctx->pc = 0x18E14Cu;
            goto label_18e14c;
        }
    }
    ctx->pc = 0x18E130u;
label_18e130:
    // 0x18e130: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18e130u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e134:
    // 0x18e134: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x18e134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_18e138:
    // 0x18e138: 0xc04e648  jal         func_139920
label_18e13c:
    if (ctx->pc == 0x18E13Cu) {
        ctx->pc = 0x18E140u;
        goto label_18e140;
    }
    ctx->pc = 0x18E138u;
    SET_GPR_U32(ctx, 31, 0x18E140u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18E138u, 0x18E140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E140u;
label_18e140:
    // 0x18e140: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e140u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e144:
    // 0x18e144: 0x100009be  b           . + 4 + (0x9BE << 2)
label_18e148:
    if (ctx->pc == 0x18E148u) {
        ctx->pc = 0x18E14Cu;
        goto label_18e14c;
    }
    ctx->pc = 0x18E144u;
    {
        const bool branch_taken_0x18e144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e144) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18E14Cu;
label_18e14c:
    // 0x18e14c: 0xa7808a04  sh          $zero, -0x75FC($gp)
    ctx->pc = 0x18e14cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937092), (uint16_t)GPR_U32(ctx, 0));
label_18e150:
    // 0x18e150: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18e150u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e154:
    // 0x18e154: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x18e154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_18e158:
    // 0x18e158: 0xc04b85c  jal         func_12E170
label_18e15c:
    if (ctx->pc == 0x18E15Cu) {
        ctx->pc = 0x18E160u;
        goto label_18e160;
    }
    ctx->pc = 0x18E158u;
    SET_GPR_U32(ctx, 31, 0x18E160u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x18E158u, 0x18E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E160u;
label_18e160:
    // 0x18e160: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18e160u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e164:
    // 0x18e164: 0x108002cb  beqz        $a0, . + 4 + (0x2CB << 2)
label_18e168:
    if (ctx->pc == 0x18E168u) {
        ctx->pc = 0x18E16Cu;
        goto label_18e16c;
    }
    ctx->pc = 0x18E164u;
    {
        const bool branch_taken_0x18e164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e164) {
            ctx->pc = 0x18EC94u;
            goto label_18ec94;
        }
    }
    ctx->pc = 0x18E16Cu;
label_18e16c:
    // 0x18e16c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18e16cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18e170:
    // 0x18e170: 0x90254056  lbu         $a1, 0x4056($at)
    ctx->pc = 0x18e170u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_18e174:
    // 0x18e174: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x18e174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18e178:
    // 0x18e178: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x18e178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_18e17c:
    // 0x18e17c: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
label_18e180:
    if (ctx->pc == 0x18E180u) {
        ctx->pc = 0x18E184u;
        goto label_18e184;
    }
    ctx->pc = 0x18E17Cu;
    {
        const bool branch_taken_0x18e17c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x18e17c) {
            ctx->pc = 0x18E19Cu;
            goto label_18e19c;
        }
    }
    ctx->pc = 0x18E184u;
label_18e184:
    // 0x18e184: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18e184u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18e188:
    // 0x18e188: 0x90254056  lbu         $a1, 0x4056($at)
    ctx->pc = 0x18e188u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_18e18c:
    // 0x18e18c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x18e18cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18e190:
    // 0x18e190: 0x2404008d  addiu       $a0, $zero, 0x8D
    ctx->pc = 0x18e190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
label_18e194:
    // 0x18e194: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
label_18e198:
    if (ctx->pc == 0x18E198u) {
        ctx->pc = 0x18E19Cu;
        goto label_18e19c;
    }
    ctx->pc = 0x18E194u;
    {
        const bool branch_taken_0x18e194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x18e194) {
            ctx->pc = 0x18E1B8u;
            goto label_18e1b8;
        }
    }
    ctx->pc = 0x18E19Cu;
label_18e19c:
    // 0x18e19c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18e19cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e1a0:
    // 0x18e1a0: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x18e1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_18e1a4:
    // 0x18e1a4: 0xc04e648  jal         func_139920
label_18e1a8:
    if (ctx->pc == 0x18E1A8u) {
        ctx->pc = 0x18E1ACu;
        goto label_18e1ac;
    }
    ctx->pc = 0x18E1A4u;
    SET_GPR_U32(ctx, 31, 0x18E1ACu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18E1A4u, 0x18E1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E1ACu;
label_18e1ac:
    // 0x18e1ac: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e1acu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e1b0:
    // 0x18e1b0: 0x100009a3  b           . + 4 + (0x9A3 << 2)
label_18e1b4:
    if (ctx->pc == 0x18E1B4u) {
        ctx->pc = 0x18E1B8u;
        goto label_18e1b8;
    }
    ctx->pc = 0x18E1B0u;
    {
        const bool branch_taken_0x18e1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e1b0) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18E1B8u;
label_18e1b8:
    // 0x18e1b8: 0xa7808a04  sh          $zero, -0x75FC($gp)
    ctx->pc = 0x18e1b8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937092), (uint16_t)GPR_U32(ctx, 0));
label_18e1bc:
    // 0x18e1bc: 0xc062ee0  jal         func_18BB80
label_18e1c0:
    if (ctx->pc == 0x18E1C0u) {
        ctx->pc = 0x18E1C4u;
        goto label_18e1c4;
    }
    ctx->pc = 0x18E1BCu;
    SET_GPR_U32(ctx, 31, 0x18E1C4u);
    ctx->pc = 0x18BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB80u, 0x18E1BCu, 0x18E1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E1C4u;
label_18e1c4:
    // 0x18e1c4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18e1c4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e1c8:
    // 0x18e1c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18e1c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e1cc:
    // 0x18e1cc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18e1ccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e1d0:
    // 0x18e1d0: 0xc04f9c4  jal         func_13E710
label_18e1d4:
    if (ctx->pc == 0x18E1D4u) {
        ctx->pc = 0x18E1D8u;
        goto label_18e1d8;
    }
    ctx->pc = 0x18E1D0u;
    SET_GPR_U32(ctx, 31, 0x18E1D8u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x18E1D0u, 0x18E1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E1D8u;
label_18e1d8:
    // 0x18e1d8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e1d8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e1dc:
    // 0x18e1dc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18e1dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18e1e0:
    // 0x18e1e0: 0x8c254050  lw          $a1, 0x4050($at)
    ctx->pc = 0x18e1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_18e1e4:
    // 0x18e1e4: 0x30a30080  andi        $v1, $a1, 0x80
    ctx->pc = 0x18e1e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
label_18e1e8:
    // 0x18e1e8: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x18e1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_18e1ec:
    // 0x18e1ec: 0x14640011  bne         $v1, $a0, . + 4 + (0x11 << 2)
label_18e1f0:
    if (ctx->pc == 0x18E1F0u) {
        ctx->pc = 0x18E1F4u;
        goto label_18e1f4;
    }
    ctx->pc = 0x18E1ECu;
    {
        const bool branch_taken_0x18e1ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x18e1ec) {
            ctx->pc = 0x18E234u;
            goto label_18e234;
        }
    }
    ctx->pc = 0x18E1F4u;
label_18e1f4:
    // 0x18e1f4: 0xc066da0  jal         func_19B680
label_18e1f8:
    if (ctx->pc == 0x18E1F8u) {
        ctx->pc = 0x18E1FCu;
        goto label_18e1fc;
    }
    ctx->pc = 0x18E1F4u;
    SET_GPR_U32(ctx, 31, 0x18E1FCu);
    ctx->pc = 0x19B680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B680u, 0x18E1F4u, 0x18E1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E1FCu;
label_18e1fc:
    // 0x18e1fc: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x18e1fcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e200:
    // 0x18e200: 0x10e00006  beqz        $a3, . + 4 + (0x6 << 2)
label_18e204:
    if (ctx->pc == 0x18E204u) {
        ctx->pc = 0x18E208u;
        goto label_18e208;
    }
    ctx->pc = 0x18E200u;
    {
        const bool branch_taken_0x18e200 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e200) {
            ctx->pc = 0x18E21Cu;
            goto label_18e21c;
        }
    }
    ctx->pc = 0x18E208u;
label_18e208:
    // 0x18e208: 0xc059aac  jal         func_166AB0
label_18e20c:
    if (ctx->pc == 0x18E20Cu) {
        ctx->pc = 0x18E210u;
        goto label_18e210;
    }
    ctx->pc = 0x18E208u;
    SET_GPR_U32(ctx, 31, 0x18E210u);
    ctx->pc = 0x166AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166AB0u, 0x18E208u, 0x18E210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E210u;
label_18e210:
    // 0x18e210: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x18e210u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e214:
    // 0x18e214: 0x10000005  b           . + 4 + (0x5 << 2)
label_18e218:
    if (ctx->pc == 0x18E218u) {
        ctx->pc = 0x18E21Cu;
        goto label_18e21c;
    }
    ctx->pc = 0x18E214u;
    {
        const bool branch_taken_0x18e214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e214) {
            ctx->pc = 0x18E22Cu;
            goto label_18e22c;
        }
    }
    ctx->pc = 0x18E21Cu;
label_18e21c:
    // 0x18e21c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x18e21cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18e220:
    // 0x18e220: 0xc0863a8  jal         func_218EA0
label_18e224:
    if (ctx->pc == 0x18E224u) {
        ctx->pc = 0x18E228u;
        goto label_18e228;
    }
    ctx->pc = 0x18E220u;
    SET_GPR_U32(ctx, 31, 0x18E228u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18E220u, 0x18E228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E228u;
label_18e228:
    // 0x18e228: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18e228u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e22c:
    // 0x18e22c: 0x10000984  b           . + 4 + (0x984 << 2)
label_18e230:
    if (ctx->pc == 0x18E230u) {
        ctx->pc = 0x18E234u;
        goto label_18e234;
    }
    ctx->pc = 0x18E22Cu;
    {
        const bool branch_taken_0x18e22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e22c) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18E234u;
label_18e234:
    // 0x18e234: 0x3c034260  lui         $v1, 0x4260
    ctx->pc = 0x18e234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16992 << 16));
label_18e238:
    // 0x18e238: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x18e238u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18e23c:
    // 0x18e23c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18e23cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e240:
    // 0x18e240: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x18e240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_18e244:
    // 0x18e244: 0xc04ea20  jal         func_13A880
label_18e248:
    if (ctx->pc == 0x18E248u) {
        ctx->pc = 0x18E24Cu;
        goto label_18e24c;
    }
    ctx->pc = 0x18E244u;
    SET_GPR_U32(ctx, 31, 0x18E24Cu);
    ctx->pc = 0x13A880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A880u, 0x18E244u, 0x18E24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E24Cu;
label_18e24c:
    // 0x18e24c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18e24cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e250:
    // 0x18e250: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x18e250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18e254:
    // 0x18e254: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x18e254u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_18e258:
    // 0x18e258: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18e258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18e25c:
    // 0x18e25c: 0x8c254050  lw          $a1, 0x4050($at)
    ctx->pc = 0x18e25cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_18e260:
    // 0x18e260: 0x30b40400  andi        $s4, $a1, 0x400
    ctx->pc = 0x18e260u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1024);
label_18e264:
    // 0x18e264: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x18e264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_18e268:
    // 0x18e268: 0x1683008e  bne         $s4, $v1, . + 4 + (0x8E << 2)
label_18e26c:
    if (ctx->pc == 0x18E26Cu) {
        ctx->pc = 0x18E270u;
        goto label_18e270;
    }
    ctx->pc = 0x18E268u;
    {
        const bool branch_taken_0x18e268 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        if (branch_taken_0x18e268) {
            ctx->pc = 0x18E4A4u;
            goto label_18e4a4;
        }
    }
    ctx->pc = 0x18E270u;
label_18e270:
    // 0x18e270: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x18e270u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18e274:
    // 0x18e274: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x18e274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_18e278:
    // 0x18e278: 0x12430016  beq         $s2, $v1, . + 4 + (0x16 << 2)
label_18e27c:
    if (ctx->pc == 0x18E27Cu) {
        ctx->pc = 0x18E280u;
        goto label_18e280;
    }
    ctx->pc = 0x18E278u;
    {
        const bool branch_taken_0x18e278 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x18e278) {
            ctx->pc = 0x18E2D4u;
            goto label_18e2d4;
        }
    }
    ctx->pc = 0x18E280u;
label_18e280:
    // 0x18e280: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18e280u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18e284:
    // 0x18e284: 0x28a10010  slti        $at, $a1, 0x10
    ctx->pc = 0x18e284u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
label_18e288:
    // 0x18e288: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
label_18e28c:
    if (ctx->pc == 0x18E28Cu) {
        ctx->pc = 0x18E290u;
        goto label_18e290;
    }
    ctx->pc = 0x18E288u;
    {
        const bool branch_taken_0x18e288 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e288) {
            ctx->pc = 0x18E2C0u;
            goto label_18e2c0;
        }
    }
    ctx->pc = 0x18E290u;
label_18e290:
    // 0x18e290: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x18e290u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18e294:
    // 0x18e294: 0x28830017  slti        $v1, $a0, 0x17
    ctx->pc = 0x18e294u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)23) ? 1 : 0);
label_18e298:
    // 0x18e298: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_18e29c:
    if (ctx->pc == 0x18E29Cu) {
        ctx->pc = 0x18E2A0u;
        goto label_18e2a0;
    }
    ctx->pc = 0x18E298u;
    {
        const bool branch_taken_0x18e298 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e298) {
            ctx->pc = 0x18E2B0u;
            goto label_18e2b0;
        }
    }
    ctx->pc = 0x18E2A0u;
label_18e2a0:
    // 0x18e2a0: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18e2a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18e2a4:
    // 0x18e2a4: 0x28a1001b  slti        $at, $a1, 0x1B
    ctx->pc = 0x18e2a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)27) ? 1 : 0);
label_18e2a8:
    // 0x18e2a8: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
label_18e2ac:
    if (ctx->pc == 0x18E2ACu) {
        ctx->pc = 0x18E2B0u;
        goto label_18e2b0;
    }
    ctx->pc = 0x18E2A8u;
    {
        const bool branch_taken_0x18e2a8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e2a8) {
            ctx->pc = 0x18E2C0u;
            goto label_18e2c0;
        }
    }
    ctx->pc = 0x18E2B0u;
label_18e2b0:
    // 0x18e2b0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x18e2b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18e2b4:
    // 0x18e2b4: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x18e2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_18e2b8:
    // 0x18e2b8: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
label_18e2bc:
    if (ctx->pc == 0x18E2BCu) {
        ctx->pc = 0x18E2C0u;
        goto label_18e2c0;
    }
    ctx->pc = 0x18E2B8u;
    {
        const bool branch_taken_0x18e2b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18e2b8) {
            ctx->pc = 0x18E2D4u;
            goto label_18e2d4;
        }
    }
    ctx->pc = 0x18E2C0u;
label_18e2c0:
    // 0x18e2c0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18e2c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18e2c4:
    // 0x18e2c4: 0xc062e0c  jal         func_18B830
label_18e2c8:
    if (ctx->pc == 0x18E2C8u) {
        ctx->pc = 0x18E2CCu;
        goto label_18e2cc;
    }
    ctx->pc = 0x18E2C4u;
    SET_GPR_U32(ctx, 31, 0x18E2CCu);
    ctx->pc = 0x18B830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B830u, 0x18E2C4u, 0x18E2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E2CCu;
label_18e2cc:
    // 0x18e2cc: 0x10000268  b           . + 4 + (0x268 << 2)
label_18e2d0:
    if (ctx->pc == 0x18E2D0u) {
        ctx->pc = 0x18E2D4u;
        goto label_18e2d4;
    }
    ctx->pc = 0x18E2CCu;
    {
        const bool branch_taken_0x18e2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e2cc) {
            ctx->pc = 0x18EC70u;
            goto label_18ec70;
        }
    }
    ctx->pc = 0x18E2D4u;
label_18e2d4:
    // 0x18e2d4: 0x93858950  lbu         $a1, -0x76B0($gp)
    ctx->pc = 0x18e2d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
label_18e2d8:
    // 0x18e2d8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x18e2d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18e2dc:
    // 0x18e2dc: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x18e2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
label_18e2e0:
    // 0x18e2e0: 0x10a3000b  beq         $a1, $v1, . + 4 + (0xB << 2)
label_18e2e4:
    if (ctx->pc == 0x18E2E4u) {
        ctx->pc = 0x18E2E8u;
        goto label_18e2e8;
    }
    ctx->pc = 0x18E2E0u;
    {
        const bool branch_taken_0x18e2e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x18e2e0) {
            ctx->pc = 0x18E310u;
            goto label_18e310;
        }
    }
    ctx->pc = 0x18E2E8u;
label_18e2e8:
    // 0x18e2e8: 0x93858950  lbu         $a1, -0x76B0($gp)
    ctx->pc = 0x18e2e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
label_18e2ec:
    // 0x18e2ec: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x18e2ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18e2f0:
    // 0x18e2f0: 0x24030074  addiu       $v1, $zero, 0x74
    ctx->pc = 0x18e2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_18e2f4:
    // 0x18e2f4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
label_18e2f8:
    if (ctx->pc == 0x18E2F8u) {
        ctx->pc = 0x18E2FCu;
        goto label_18e2fc;
    }
    ctx->pc = 0x18E2F4u;
    {
        const bool branch_taken_0x18e2f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18e2f4) {
            ctx->pc = 0x18E310u;
            goto label_18e310;
        }
    }
    ctx->pc = 0x18E2FCu;
label_18e2fc:
    // 0x18e2fc: 0x93858950  lbu         $a1, -0x76B0($gp)
    ctx->pc = 0x18e2fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
label_18e300:
    // 0x18e300: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x18e300u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18e304:
    // 0x18e304: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x18e304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_18e308:
    // 0x18e308: 0x14830058  bne         $a0, $v1, . + 4 + (0x58 << 2)
label_18e30c:
    if (ctx->pc == 0x18E30Cu) {
        ctx->pc = 0x18E310u;
        goto label_18e310;
    }
    ctx->pc = 0x18E308u;
    {
        const bool branch_taken_0x18e308 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18e308) {
            ctx->pc = 0x18E46Cu;
            goto label_18e46c;
        }
    }
    ctx->pc = 0x18E310u;
label_18e310:
    // 0x18e310: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18e310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18e314:
    // 0x18e314: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x18e314u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_18e318:
    // 0x18e318: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x18e318u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_18e31c:
    // 0x18e31c: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x18e31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_18e320:
    // 0x18e320: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18e320u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e324:
    // 0x18e324: 0xc04912c  jal         func_1244B0
label_18e328:
    if (ctx->pc == 0x18E328u) {
        ctx->pc = 0x18E32Cu;
        goto label_18e32c;
    }
    ctx->pc = 0x18E324u;
    SET_GPR_U32(ctx, 31, 0x18E32Cu);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x18E324u, 0x18E32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E32Cu;
label_18e32c:
    // 0x18e32c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18e32cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e330:
    // 0x18e330: 0x27a20100  addiu       $v0, $sp, 0x100
    ctx->pc = 0x18e330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_18e334:
    // 0x18e334: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18e334u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e338:
    // 0x18e338: 0xc04a21c  jal         func_128870
label_18e33c:
    if (ctx->pc == 0x18E33Cu) {
        ctx->pc = 0x18E340u;
        goto label_18e340;
    }
    ctx->pc = 0x18E338u;
    SET_GPR_U32(ctx, 31, 0x18E340u);
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x18E338u, 0x18E340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E340u;
label_18e340:
    // 0x18e340: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18e340u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e344:
    // 0x18e344: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x18e344u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e348:
    // 0x18e348: 0x1000002b  b           . + 4 + (0x2B << 2)
label_18e34c:
    if (ctx->pc == 0x18E34Cu) {
        ctx->pc = 0x18E350u;
        goto label_18e350;
    }
    ctx->pc = 0x18E348u;
    {
        const bool branch_taken_0x18e348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e348) {
            ctx->pc = 0x18E3F8u;
            goto label_18e3f8;
        }
    }
    ctx->pc = 0x18E350u;
label_18e350:
    // 0x18e350: 0xc7a20100  lwc1        $f2, 0x100($sp)
    ctx->pc = 0x18e350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_18e354:
    // 0x18e354: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x18e354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
label_18e358:
    // 0x18e358: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18e358u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_18e35c:
    // 0x18e35c: 0xc7a00120  lwc1        $f0, 0x120($sp)
    ctx->pc = 0x18e35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18e360:
    // 0x18e360: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18e360u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_18e364:
    // 0x18e364: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x18e364u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_18e368:
    // 0x18e368: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x18e368u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
label_18e36c:
    // 0x18e36c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18e36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_18e370:
    // 0x18e370: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18e370u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18e374:
    // 0x18e374: 0x0  nop
    ctx->pc = 0x18e374u;
    // NOP
label_18e378:
    // 0x18e378: 0xe7a00104  swc1        $f0, 0x104($sp)
    ctx->pc = 0x18e378u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 260), bits); }
label_18e37c:
    // 0x18e37c: 0xc7a20108  lwc1        $f2, 0x108($sp)
    ctx->pc = 0x18e37cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_18e380:
    // 0x18e380: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x18e380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
label_18e384:
    // 0x18e384: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18e384u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_18e388:
    // 0x18e388: 0xc7a00128  lwc1        $f0, 0x128($sp)
    ctx->pc = 0x18e388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18e38c:
    // 0x18e38c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18e38cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_18e390:
    // 0x18e390: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x18e390u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_18e394:
    // 0x18e394: 0xe7a00108  swc1        $f0, 0x108($sp)
    ctx->pc = 0x18e394u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
label_18e398:
    // 0x18e398: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18e398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18e39c:
    // 0x18e39c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x18e39cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16472)));
label_18e3a0:
    // 0x18e3a0: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x18e3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
label_18e3a4:
    // 0x18e3a4: 0xc7ac0100  lwc1        $f12, 0x100($sp)
    ctx->pc = 0x18e3a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_18e3a8:
    // 0x18e3a8: 0xc7ad0104  lwc1        $f13, 0x104($sp)
    ctx->pc = 0x18e3a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_18e3ac:
    // 0x18e3ac: 0xc7ae0108  lwc1        $f14, 0x108($sp)
    ctx->pc = 0x18e3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_18e3b0:
    // 0x18e3b0: 0xc049364  jal         func_124D90
label_18e3b4:
    if (ctx->pc == 0x18E3B4u) {
        ctx->pc = 0x18E3B8u;
        goto label_18e3b8;
    }
    ctx->pc = 0x18E3B0u;
    SET_GPR_U32(ctx, 31, 0x18E3B8u);
    ctx->pc = 0x124D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124D90u, 0x18E3B0u, 0x18E3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E3B8u;
label_18e3b8:
    // 0x18e3b8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_18e3bc:
    if (ctx->pc == 0x18E3BCu) {
        ctx->pc = 0x18E3C0u;
        goto label_18e3c0;
    }
    ctx->pc = 0x18E3B8u;
    {
        const bool branch_taken_0x18e3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e3b8) {
            ctx->pc = 0x18E3E8u;
            goto label_18e3e8;
        }
    }
    ctx->pc = 0x18E3C0u;
label_18e3c0:
    // 0x18e3c0: 0xc7a10114  lwc1        $f1, 0x114($sp)
    ctx->pc = 0x18e3c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18e3c4:
    // 0x18e3c4: 0x3c053f4c  lui         $a1, 0x3F4C
    ctx->pc = 0x18e3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16204 << 16));
label_18e3c8:
    // 0x18e3c8: 0x34b0cccd  ori         $s0, $a1, 0xCCCD
    ctx->pc = 0x18e3c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
label_18e3cc:
    // 0x18e3cc: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x18e3ccu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18e3d0:
    // 0x18e3d0: 0x0  nop
    ctx->pc = 0x18e3d0u;
    // NOP
label_18e3d4:
    // 0x18e3d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18e3d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18e3d8:
    // 0x18e3d8: 0x0  nop
    ctx->pc = 0x18e3d8u;
    // NOP
label_18e3dc:
    // 0x18e3dc: 0x4501000a  bc1t        . + 4 + (0xA << 2)
label_18e3e0:
    if (ctx->pc == 0x18E3E0u) {
        ctx->pc = 0x18E3E4u;
        goto label_18e3e4;
    }
    ctx->pc = 0x18E3DCu;
    {
        const bool branch_taken_0x18e3dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18e3dc) {
            ctx->pc = 0x18E408u;
            goto label_18e408;
        }
    }
    ctx->pc = 0x18E3E4u;
label_18e3e4:
    // 0x18e3e4: 0x0  nop
    ctx->pc = 0x18e3e4u;
    // NOP
label_18e3e8:
    // 0x18e3e8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x18e3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_18e3ec:
    // 0x18e3ec: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x18e3ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18e3f0:
    // 0x18e3f0: 0x70c08e28  paddub      $s1, $a2, $zero
    ctx->pc = 0x18e3f0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_18e3f4:
    // 0x18e3f4: 0x0  nop
    ctx->pc = 0x18e3f4u;
    // NOP
label_18e3f8:
    // 0x18e3f8: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x18e3f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_18e3fc:
    // 0x18e3fc: 0x28830005  slti        $v1, $a0, 0x5
    ctx->pc = 0x18e3fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
label_18e400:
    // 0x18e400: 0x1460ffd3  bnez        $v1, . + 4 + (-0x2D << 2)
label_18e404:
    if (ctx->pc == 0x18E404u) {
        ctx->pc = 0x18E408u;
        goto label_18e408;
    }
    ctx->pc = 0x18E400u;
    {
        const bool branch_taken_0x18e400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e400) {
            ctx->pc = 0x18E350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e350;
        }
    }
    ctx->pc = 0x18E408u;
label_18e408:
    // 0x18e408: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x18e408u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_18e40c:
    // 0x18e40c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x18e40cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_18e410:
    // 0x18e410: 0x14a6000b  bne         $a1, $a2, . + 4 + (0xB << 2)
label_18e414:
    if (ctx->pc == 0x18E414u) {
        ctx->pc = 0x18E418u;
        goto label_18e418;
    }
    ctx->pc = 0x18E410u;
    {
        const bool branch_taken_0x18e410 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x18e410) {
            ctx->pc = 0x18E440u;
            goto label_18e440;
        }
    }
    ctx->pc = 0x18E418u;
label_18e418:
    // 0x18e418: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18e418u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e41c:
    // 0x18e41c: 0x24070029  addiu       $a3, $zero, 0x29
    ctx->pc = 0x18e41cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_18e420:
    // 0x18e420: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x18e420u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_18e424:
    // 0x18e424: 0xc04e648  jal         func_139920
label_18e428:
    if (ctx->pc == 0x18E428u) {
        ctx->pc = 0x18E42Cu;
        goto label_18e42c;
    }
    ctx->pc = 0x18E424u;
    SET_GPR_U32(ctx, 31, 0x18E42Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18E424u, 0x18E42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E42Cu;
label_18e42c:
    // 0x18e42c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18e42cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e430:
    // 0x18e430: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18e430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18e434:
    // 0x18e434: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x18e434u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_18e438:
    // 0x18e438: 0x10000901  b           . + 4 + (0x901 << 2)
label_18e43c:
    if (ctx->pc == 0x18E43Cu) {
        ctx->pc = 0x18E440u;
        goto label_18e440;
    }
    ctx->pc = 0x18E438u;
    {
        const bool branch_taken_0x18e438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e438) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18E440u;
label_18e440:
    // 0x18e440: 0xc065340  jal         func_194D00
label_18e444:
    if (ctx->pc == 0x18E444u) {
        ctx->pc = 0x18E448u;
        goto label_18e448;
    }
    ctx->pc = 0x18E440u;
    SET_GPR_U32(ctx, 31, 0x18E448u);
    ctx->pc = 0x194D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194D00u, 0x18E440u, 0x18E448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E448u;
label_18e448:
    // 0x18e448: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18e448u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e44c:
    // 0x18e44c: 0x148008fc  bnez        $a0, . + 4 + (0x8FC << 2)
label_18e450:
    if (ctx->pc == 0x18E450u) {
        ctx->pc = 0x18E454u;
        goto label_18e454;
    }
    ctx->pc = 0x18E44Cu;
    {
        const bool branch_taken_0x18e44c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e44c) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18E454u;
label_18e454:
    // 0x18e454: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x18e454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18e458:
    // 0x18e458: 0xc0863a8  jal         func_218EA0
label_18e45c:
    if (ctx->pc == 0x18E45Cu) {
        ctx->pc = 0x18E460u;
        goto label_18e460;
    }
    ctx->pc = 0x18E458u;
    SET_GPR_U32(ctx, 31, 0x18E460u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18E458u, 0x18E460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E460u;
label_18e460:
    // 0x18e460: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e460u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e464:
    // 0x18e464: 0x10000202  b           . + 4 + (0x202 << 2)
label_18e468:
    if (ctx->pc == 0x18E468u) {
        ctx->pc = 0x18E46Cu;
        goto label_18e46c;
    }
    ctx->pc = 0x18E464u;
    {
        const bool branch_taken_0x18e464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e464) {
            ctx->pc = 0x18EC70u;
            goto label_18ec70;
        }
    }
    ctx->pc = 0x18E46Cu;
label_18e46c:
    // 0x18e46c: 0xc065340  jal         func_194D00
label_18e470:
    if (ctx->pc == 0x18E470u) {
        ctx->pc = 0x18E474u;
        goto label_18e474;
    }
    ctx->pc = 0x18E46Cu;
    SET_GPR_U32(ctx, 31, 0x18E474u);
    ctx->pc = 0x194D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194D00u, 0x18E46Cu, 0x18E474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E474u;
label_18e474:
    // 0x18e474: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18e474u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e478:
    // 0x18e478: 0x14a008f1  bnez        $a1, . + 4 + (0x8F1 << 2)
label_18e47c:
    if (ctx->pc == 0x18E47Cu) {
        ctx->pc = 0x18E480u;
        goto label_18e480;
    }
    ctx->pc = 0x18E478u;
    {
        const bool branch_taken_0x18e478 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e478) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18E480u;
label_18e480:
    // 0x18e480: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18e480u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e484:
    // 0x18e484: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x18e484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_18e488:
    // 0x18e488: 0xc04e648  jal         func_139920
label_18e48c:
    if (ctx->pc == 0x18E48Cu) {
        ctx->pc = 0x18E490u;
        goto label_18e490;
    }
    ctx->pc = 0x18E488u;
    SET_GPR_U32(ctx, 31, 0x18E490u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18E488u, 0x18E490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E490u;
label_18e490:
    // 0x18e490: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18e490u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e494:
    // 0x18e494: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x18e494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18e498:
    // 0x18e498: 0xa7858860  sh          $a1, -0x77A0($gp)
    ctx->pc = 0x18e498u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 5));
label_18e49c:
    // 0x18e49c: 0x100008e8  b           . + 4 + (0x8E8 << 2)
label_18e4a0:
    if (ctx->pc == 0x18E4A0u) {
        ctx->pc = 0x18E4A4u;
        goto label_18e4a4;
    }
    ctx->pc = 0x18E49Cu;
    {
        const bool branch_taken_0x18e49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e49c) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18E4A4u;
label_18e4a4:
    // 0x18e4a4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18e4a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18e4a8:
    // 0x18e4a8: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x18e4a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_18e4ac:
    // 0x18e4ac: 0x107601f0  beq         $v1, $s6, . + 4 + (0x1F0 << 2)
label_18e4b0:
    if (ctx->pc == 0x18E4B0u) {
        ctx->pc = 0x18E4B4u;
        goto label_18e4b4;
    }
    ctx->pc = 0x18E4ACu;
    {
        const bool branch_taken_0x18e4ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        if (branch_taken_0x18e4ac) {
            ctx->pc = 0x18EC70u;
            goto label_18ec70;
        }
    }
    ctx->pc = 0x18E4B4u;
label_18e4b4:
    // 0x18e4b4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18e4b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18e4b8:
    // 0x18e4b8: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x18e4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_18e4bc:
    // 0x18e4bc: 0x10a300bf  beq         $a1, $v1, . + 4 + (0xBF << 2)
label_18e4c0:
    if (ctx->pc == 0x18E4C0u) {
        ctx->pc = 0x18E4C4u;
        goto label_18e4c4;
    }
    ctx->pc = 0x18E4BCu;
    {
        const bool branch_taken_0x18e4bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x18e4bc) {
            ctx->pc = 0x18E7BCu;
            goto label_18e7bc;
        }
    }
    ctx->pc = 0x18E4C4u;
label_18e4c4:
    // 0x18e4c4: 0x24160015  addiu       $s6, $zero, 0x15
    ctx->pc = 0x18e4c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_18e4c8:
    // 0x18e4c8: 0x10b600bc  beq         $a1, $s6, . + 4 + (0xBC << 2)
label_18e4cc:
    if (ctx->pc == 0x18E4CCu) {
        ctx->pc = 0x18E4D0u;
        goto label_18e4d0;
    }
    ctx->pc = 0x18E4C8u;
    {
        const bool branch_taken_0x18e4c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 22));
        if (branch_taken_0x18e4c8) {
            ctx->pc = 0x18E7BCu;
            goto label_18e7bc;
        }
    }
    ctx->pc = 0x18E4D0u;
label_18e4d0:
    // 0x18e4d0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18e4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18e4d4:
    // 0x18e4d4: 0x10a300b9  beq         $a1, $v1, . + 4 + (0xB9 << 2)
label_18e4d8:
    if (ctx->pc == 0x18E4D8u) {
        ctx->pc = 0x18E4DCu;
        goto label_18e4dc;
    }
    ctx->pc = 0x18E4D4u;
    {
        const bool branch_taken_0x18e4d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x18e4d4) {
            ctx->pc = 0x18E7BCu;
            goto label_18e7bc;
        }
    }
    ctx->pc = 0x18E4DCu;
label_18e4dc:
    // 0x18e4dc: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x18e4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_18e4e0:
    // 0x18e4e0: 0x10a600b6  beq         $a1, $a2, . + 4 + (0xB6 << 2)
label_18e4e4:
    if (ctx->pc == 0x18E4E4u) {
        ctx->pc = 0x18E4E8u;
        goto label_18e4e8;
    }
    ctx->pc = 0x18E4E0u;
    {
        const bool branch_taken_0x18e4e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x18e4e0) {
            ctx->pc = 0x18E7BCu;
            goto label_18e7bc;
        }
    }
    ctx->pc = 0x18E4E8u;
label_18e4e8:
    // 0x18e4e8: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x18e4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_18e4ec:
    // 0x18e4ec: 0x10a300b3  beq         $a1, $v1, . + 4 + (0xB3 << 2)
label_18e4f0:
    if (ctx->pc == 0x18E4F0u) {
        ctx->pc = 0x18E4F4u;
        goto label_18e4f4;
    }
    ctx->pc = 0x18E4ECu;
    {
        const bool branch_taken_0x18e4ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x18e4ec) {
            ctx->pc = 0x18E7BCu;
            goto label_18e7bc;
        }
    }
    ctx->pc = 0x18E4F4u;
label_18e4f4:
    // 0x18e4f4: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x18e4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_18e4f8:
    // 0x18e4f8: 0x10a30084  beq         $a1, $v1, . + 4 + (0x84 << 2)
label_18e4fc:
    if (ctx->pc == 0x18E4FCu) {
        ctx->pc = 0x18E500u;
        goto label_18e500;
    }
    ctx->pc = 0x18E4F8u;
    {
        const bool branch_taken_0x18e4f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x18e4f8) {
            ctx->pc = 0x18E70Cu;
            goto label_18e70c;
        }
    }
    ctx->pc = 0x18E500u;
label_18e500:
    // 0x18e500: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x18e500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_18e504:
    // 0x18e504: 0x10a40053  beq         $a1, $a0, . + 4 + (0x53 << 2)
label_18e508:
    if (ctx->pc == 0x18E508u) {
        ctx->pc = 0x18E50Cu;
        goto label_18e50c;
    }
    ctx->pc = 0x18E504u;
    {
        const bool branch_taken_0x18e504 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x18e504) {
            ctx->pc = 0x18E654u;
            goto label_18e654;
        }
    }
    ctx->pc = 0x18E50Cu;
label_18e50c:
    // 0x18e50c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x18e50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_18e510:
    // 0x18e510: 0x10a30050  beq         $a1, $v1, . + 4 + (0x50 << 2)
label_18e514:
    if (ctx->pc == 0x18E514u) {
        ctx->pc = 0x18E518u;
        goto label_18e518;
    }
    ctx->pc = 0x18E510u;
    {
        const bool branch_taken_0x18e510 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x18e510) {
            ctx->pc = 0x18E654u;
            goto label_18e654;
        }
    }
    ctx->pc = 0x18E518u;
label_18e518:
    // 0x18e518: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x18e518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_18e51c:
    // 0x18e51c: 0x10a3004d  beq         $a1, $v1, . + 4 + (0x4D << 2)
label_18e520:
    if (ctx->pc == 0x18E520u) {
        ctx->pc = 0x18E524u;
        goto label_18e524;
    }
    ctx->pc = 0x18E51Cu;
    {
        const bool branch_taken_0x18e51c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x18e51c) {
            ctx->pc = 0x18E654u;
            goto label_18e654;
        }
    }
    ctx->pc = 0x18E524u;
label_18e524:
    // 0x18e524: 0x2406001d  addiu       $a2, $zero, 0x1D
    ctx->pc = 0x18e524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_18e528:
    // 0x18e528: 0x10a6004a  beq         $a1, $a2, . + 4 + (0x4A << 2)
label_18e52c:
    if (ctx->pc == 0x18E52Cu) {
        ctx->pc = 0x18E530u;
        goto label_18e530;
    }
    ctx->pc = 0x18E528u;
    {
        const bool branch_taken_0x18e528 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x18e528) {
            ctx->pc = 0x18E654u;
            goto label_18e654;
        }
    }
    ctx->pc = 0x18E530u;
label_18e530:
    // 0x18e530: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x18e530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_18e534:
    // 0x18e534: 0x10a30047  beq         $a1, $v1, . + 4 + (0x47 << 2)
label_18e538:
    if (ctx->pc == 0x18E538u) {
        ctx->pc = 0x18E53Cu;
        goto label_18e53c;
    }
    ctx->pc = 0x18E534u;
    {
        const bool branch_taken_0x18e534 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x18e534) {
            ctx->pc = 0x18E654u;
            goto label_18e654;
        }
    }
    ctx->pc = 0x18E53Cu;
label_18e53c:
    // 0x18e53c: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x18e53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_18e540:
    // 0x18e540: 0x10a30044  beq         $a1, $v1, . + 4 + (0x44 << 2)
label_18e544:
    if (ctx->pc == 0x18E544u) {
        ctx->pc = 0x18E548u;
        goto label_18e548;
    }
    ctx->pc = 0x18E540u;
    {
        const bool branch_taken_0x18e540 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x18e540) {
            ctx->pc = 0x18E654u;
            goto label_18e654;
        }
    }
    ctx->pc = 0x18E548u;
label_18e548:
    // 0x18e548: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x18e548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_18e54c:
    // 0x18e54c: 0x10a40018  beq         $a1, $a0, . + 4 + (0x18 << 2)
label_18e550:
    if (ctx->pc == 0x18E550u) {
        ctx->pc = 0x18E554u;
        goto label_18e554;
    }
    ctx->pc = 0x18E54Cu;
    {
        const bool branch_taken_0x18e54c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x18e54c) {
            ctx->pc = 0x18E5B0u;
            goto label_18e5b0;
        }
    }
    ctx->pc = 0x18E554u;
label_18e554:
    // 0x18e554: 0x24060027  addiu       $a2, $zero, 0x27
    ctx->pc = 0x18e554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_18e558:
    // 0x18e558: 0x10a60003  beq         $a1, $a2, . + 4 + (0x3 << 2)
label_18e55c:
    if (ctx->pc == 0x18E55Cu) {
        ctx->pc = 0x18E560u;
        goto label_18e560;
    }
    ctx->pc = 0x18E558u;
    {
        const bool branch_taken_0x18e558 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x18e558) {
            ctx->pc = 0x18E568u;
            goto label_18e568;
        }
    }
    ctx->pc = 0x18E560u;
label_18e560:
    // 0x18e560: 0x100000e3  b           . + 4 + (0xE3 << 2)
label_18e564:
    if (ctx->pc == 0x18E564u) {
        ctx->pc = 0x18E568u;
        goto label_18e568;
    }
    ctx->pc = 0x18E560u;
    {
        const bool branch_taken_0x18e560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e560) {
            ctx->pc = 0x18E8F0u;
            goto label_18e8f0;
        }
    }
    ctx->pc = 0x18E568u;
label_18e568:
    // 0x18e568: 0xc059aac  jal         func_166AB0
label_18e56c:
    if (ctx->pc == 0x18E56Cu) {
        ctx->pc = 0x18E570u;
        goto label_18e570;
    }
    ctx->pc = 0x18E568u;
    SET_GPR_U32(ctx, 31, 0x18E570u);
    ctx->pc = 0x166AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166AB0u, 0x18E568u, 0x18E570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E570u;
label_18e570:
    // 0x18e570: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e570u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e574:
    // 0x18e574: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x18e574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_18e578:
    // 0x18e578: 0xa384884c  sb          $a0, -0x77B4($gp)
    ctx->pc = 0x18e578u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936652), (uint8_t)GPR_U32(ctx, 4));
label_18e57c:
    // 0x18e57c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18e57cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18e580:
    // 0x18e580: 0x94246754  lhu         $a0, 0x6754($at)
    ctx->pc = 0x18e580u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 26452)));
label_18e584:
    // 0x18e584: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18e584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18e588:
    // 0x18e588: 0xa4244054  sh          $a0, 0x4054($at)
    ctx->pc = 0x18e588u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 4));
label_18e58c:
    // 0x18e58c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18e58cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e590:
    // 0x18e590: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x18e590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_18e594:
    // 0x18e594: 0xc04e648  jal         func_139920
label_18e598:
    if (ctx->pc == 0x18E598u) {
        ctx->pc = 0x18E59Cu;
        goto label_18e59c;
    }
    ctx->pc = 0x18E594u;
    SET_GPR_U32(ctx, 31, 0x18E59Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18E594u, 0x18E59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E59Cu;
label_18e59c:
    // 0x18e59c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e59cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e5a0:
    // 0x18e5a0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x18e5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18e5a4:
    // 0x18e5a4: 0xa7848860  sh          $a0, -0x77A0($gp)
    ctx->pc = 0x18e5a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 4));
label_18e5a8:
    // 0x18e5a8: 0x100008a5  b           . + 4 + (0x8A5 << 2)
label_18e5ac:
    if (ctx->pc == 0x18E5ACu) {
        ctx->pc = 0x18E5B0u;
        goto label_18e5b0;
    }
    ctx->pc = 0x18E5A8u;
    {
        const bool branch_taken_0x18e5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e5a8) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18E5B0u;
label_18e5b0:
    // 0x18e5b0: 0xc070444  jal         func_1C1110
label_18e5b4:
    if (ctx->pc == 0x18E5B4u) {
        ctx->pc = 0x18E5B8u;
        goto label_18e5b8;
    }
    ctx->pc = 0x18E5B0u;
    SET_GPR_U32(ctx, 31, 0x18E5B8u);
    ctx->pc = 0x1C1110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1110u, 0x18E5B0u, 0x18E5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E5B8u;
label_18e5b8:
    // 0x18e5b8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18e5b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e5bc:
    // 0x18e5bc: 0x10a001ac  beqz        $a1, . + 4 + (0x1AC << 2)
label_18e5c0:
    if (ctx->pc == 0x18E5C0u) {
        ctx->pc = 0x18E5C4u;
        goto label_18e5c4;
    }
    ctx->pc = 0x18E5BCu;
    {
        const bool branch_taken_0x18e5bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e5bc) {
            ctx->pc = 0x18EC70u;
            goto label_18ec70;
        }
    }
    ctx->pc = 0x18E5C4u;
label_18e5c4:
    // 0x18e5c4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18e5c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18e5c8:
    // 0x18e5c8: 0xc04f784  jal         func_13DE10
label_18e5cc:
    if (ctx->pc == 0x18E5CCu) {
        ctx->pc = 0x18E5D0u;
        goto label_18e5d0;
    }
    ctx->pc = 0x18E5C8u;
    SET_GPR_U32(ctx, 31, 0x18E5D0u);
    ctx->pc = 0x13DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE10u, 0x18E5C8u, 0x18E5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E5D0u;
label_18e5d0:
    // 0x18e5d0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18e5d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e5d4:
    // 0x18e5d4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x18e5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_18e5d8:
    // 0x18e5d8: 0xa383884c  sb          $v1, -0x77B4($gp)
    ctx->pc = 0x18e5d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936652), (uint8_t)GPR_U32(ctx, 3));
label_18e5dc:
    // 0x18e5dc: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x18e5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
label_18e5e0:
    // 0x18e5e0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18e5e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18e5e4:
    // 0x18e5e4: 0xa4234054  sh          $v1, 0x4054($at)
    ctx->pc = 0x18e5e4u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 3));
label_18e5e8:
    // 0x18e5e8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x18e5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_18e5ec:
    // 0x18e5ec: 0xc04f8a8  jal         func_13E2A0
label_18e5f0:
    if (ctx->pc == 0x18E5F0u) {
        ctx->pc = 0x18E5F4u;
        goto label_18e5f4;
    }
    ctx->pc = 0x18E5ECu;
    SET_GPR_U32(ctx, 31, 0x18E5F4u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x18E5ECu, 0x18E5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E5F4u;
label_18e5f4:
    // 0x18e5f4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18e5f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e5f8:
    // 0x18e5f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18e5f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_18e5fc:
    // 0x18e5fc: 0x8c269fe0  lw          $a2, -0x6020($at)
    ctx->pc = 0x18e5fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_18e600:
    // 0x18e600: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x18e600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
label_18e604:
    // 0x18e604: 0x3464ffff  ori         $a0, $v1, 0xFFFF
    ctx->pc = 0x18e604u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_18e608:
    // 0x18e608: 0xc42024  and         $a0, $a2, $a0
    ctx->pc = 0x18e608u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
label_18e60c:
    // 0x18e60c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18e60cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_18e610:
    // 0x18e610: 0xac249fe0  sw          $a0, -0x6020($at)
    ctx->pc = 0x18e610u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 4));
label_18e614:
    // 0x18e614: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18e614u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_18e618:
    // 0x18e618: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x18e618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_18e61c:
    // 0x18e61c: 0x3c03fffd  lui         $v1, 0xFFFD
    ctx->pc = 0x18e61cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65533 << 16));
label_18e620:
    // 0x18e620: 0x3465ffff  ori         $a1, $v1, 0xFFFF
    ctx->pc = 0x18e620u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_18e624:
    // 0x18e624: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x18e624u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
label_18e628:
    // 0x18e628: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18e628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_18e62c:
    // 0x18e62c: 0xac249fe0  sw          $a0, -0x6020($at)
    ctx->pc = 0x18e62cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294942688), GPR_U32(ctx, 4));
label_18e630:
    // 0x18e630: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18e630u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e634:
    // 0x18e634: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x18e634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_18e638:
    // 0x18e638: 0xc04e648  jal         func_139920
label_18e63c:
    if (ctx->pc == 0x18E63Cu) {
        ctx->pc = 0x18E640u;
        goto label_18e640;
    }
    ctx->pc = 0x18E638u;
    SET_GPR_U32(ctx, 31, 0x18E640u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18E638u, 0x18E640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E640u;
label_18e640:
    // 0x18e640: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e640u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e644:
    // 0x18e644: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x18e644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18e648:
    // 0x18e648: 0xa7868860  sh          $a2, -0x77A0($gp)
    ctx->pc = 0x18e648u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 6));
label_18e64c:
    // 0x18e64c: 0x1000087c  b           . + 4 + (0x87C << 2)
label_18e650:
    if (ctx->pc == 0x18E650u) {
        ctx->pc = 0x18E654u;
        goto label_18e654;
    }
    ctx->pc = 0x18E64Cu;
    {
        const bool branch_taken_0x18e64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e64c) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18E654u;
label_18e654:
    // 0x18e654: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x18e654u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18e658:
    // 0x18e658: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18e658u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18e65c:
    // 0x18e65c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x18e65cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_18e660:
    // 0x18e660: 0x10850183  beq         $a0, $a1, . + 4 + (0x183 << 2)
label_18e664:
    if (ctx->pc == 0x18E664u) {
        ctx->pc = 0x18E668u;
        goto label_18e668;
    }
    ctx->pc = 0x18E660u;
    {
        const bool branch_taken_0x18e660 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x18e660) {
            ctx->pc = 0x18EC70u;
            goto label_18ec70;
        }
    }
    ctx->pc = 0x18E668u;
label_18e668:
    // 0x18e668: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18e668u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18e66c:
    // 0x18e66c: 0xc04f784  jal         func_13DE10
label_18e670:
    if (ctx->pc == 0x18E670u) {
        ctx->pc = 0x18E674u;
        goto label_18e674;
    }
    ctx->pc = 0x18E66Cu;
    SET_GPR_U32(ctx, 31, 0x18E674u);
    ctx->pc = 0x13DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE10u, 0x18E66Cu, 0x18E674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E674u;
label_18e674:
    // 0x18e674: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18e674u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e678:
    // 0x18e678: 0xc059aac  jal         func_166AB0
label_18e67c:
    if (ctx->pc == 0x18E67Cu) {
        ctx->pc = 0x18E680u;
        goto label_18e680;
    }
    ctx->pc = 0x18E678u;
    SET_GPR_U32(ctx, 31, 0x18E680u);
    ctx->pc = 0x166AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166AB0u, 0x18E678u, 0x18E680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E680u;
label_18e680:
    // 0x18e680: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e680u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e684:
    // 0x18e684: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x18e684u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18e688:
    // 0x18e688: 0x24e4ffe5  addiu       $a0, $a3, -0x1B
    ctx->pc = 0x18e688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967269));
label_18e68c:
    // 0x18e68c: 0x70809e28  paddub      $s3, $a0, $zero
    ctx->pc = 0x18e68cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_18e690:
    // 0x18e690: 0xa390884c  sb          $s0, -0x77B4($gp)
    ctx->pc = 0x18e690u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936652), (uint8_t)GPR_U32(ctx, 16));
label_18e694:
    // 0x18e694: 0x131940  sll         $v1, $s3, 5
    ctx->pc = 0x18e694u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
label_18e698:
    // 0x18e698: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x18e698u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_18e69c:
    // 0x18e69c: 0x24859e60  addiu       $a1, $a0, -0x61A0
    ctx->pc = 0x18e69cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
label_18e6a0:
    // 0x18e6a0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x18e6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_18e6a4:
    // 0x18e6a4: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x18e6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_18e6a8:
    // 0x18e6a8: 0x30c30800  andi        $v1, $a2, 0x800
    ctx->pc = 0x18e6a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2048);
label_18e6ac:
    // 0x18e6ac: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x18e6acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_18e6b0:
    // 0x18e6b0: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
label_18e6b4:
    if (ctx->pc == 0x18E6B4u) {
        ctx->pc = 0x18E6B8u;
        goto label_18e6b8;
    }
    ctx->pc = 0x18E6B0u;
    {
        const bool branch_taken_0x18e6b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x18e6b0) {
            ctx->pc = 0x18E6CCu;
            goto label_18e6cc;
        }
    }
    ctx->pc = 0x18E6B8u;
label_18e6b8:
    // 0x18e6b8: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x18e6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_18e6bc:
    // 0x18e6bc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18e6bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18e6c0:
    // 0x18e6c0: 0xa4234054  sh          $v1, 0x4054($at)
    ctx->pc = 0x18e6c0u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 3));
label_18e6c4:
    // 0x18e6c4: 0x10000004  b           . + 4 + (0x4 << 2)
label_18e6c8:
    if (ctx->pc == 0x18E6C8u) {
        ctx->pc = 0x18E6CCu;
        goto label_18e6cc;
    }
    ctx->pc = 0x18E6C4u;
    {
        const bool branch_taken_0x18e6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e6c4) {
            ctx->pc = 0x18E6D8u;
            goto label_18e6d8;
        }
    }
    ctx->pc = 0x18E6CCu;
label_18e6cc:
    // 0x18e6cc: 0x24050074  addiu       $a1, $zero, 0x74
    ctx->pc = 0x18e6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_18e6d0:
    // 0x18e6d0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18e6d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18e6d4:
    // 0x18e6d4: 0xa4254054  sh          $a1, 0x4054($at)
    ctx->pc = 0x18e6d4u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 5));
label_18e6d8:
    // 0x18e6d8: 0x9384884c  lbu         $a0, -0x77B4($gp)
    ctx->pc = 0x18e6d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_18e6dc:
    // 0x18e6dc: 0xc04f8a8  jal         func_13E2A0
label_18e6e0:
    if (ctx->pc == 0x18E6E0u) {
        ctx->pc = 0x18E6E4u;
        goto label_18e6e4;
    }
    ctx->pc = 0x18E6DCu;
    SET_GPR_U32(ctx, 31, 0x18E6E4u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x18E6DCu, 0x18E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E6E4u;
label_18e6e4:
    // 0x18e6e4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18e6e4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e6e8:
    // 0x18e6e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18e6e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e6ec:
    // 0x18e6ec: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x18e6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_18e6f0:
    // 0x18e6f0: 0xc04e648  jal         func_139920
label_18e6f4:
    if (ctx->pc == 0x18E6F4u) {
        ctx->pc = 0x18E6F8u;
        goto label_18e6f8;
    }
    ctx->pc = 0x18E6F0u;
    SET_GPR_U32(ctx, 31, 0x18E6F8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18E6F0u, 0x18E6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E6F8u;
label_18e6f8:
    // 0x18e6f8: 0x7040f628  paddub      $fp, $v0, $zero
    ctx->pc = 0x18e6f8u;
    SET_GPR_VEC(ctx, 30, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e6fc:
    // 0x18e6fc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x18e6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18e700:
    // 0x18e700: 0xa7848860  sh          $a0, -0x77A0($gp)
    ctx->pc = 0x18e700u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 4));
label_18e704:
    // 0x18e704: 0x1000084e  b           . + 4 + (0x84E << 2)
label_18e708:
    if (ctx->pc == 0x18E708u) {
        ctx->pc = 0x18E70Cu;
        goto label_18e70c;
    }
    ctx->pc = 0x18E704u;
    {
        const bool branch_taken_0x18e704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e704) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18E70Cu;
label_18e70c:
    // 0x18e70c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18e70cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_18e710:
    // 0x18e710: 0x8c259fc0  lw          $a1, -0x6040($at)
    ctx->pc = 0x18e710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_18e714:
    // 0x18e714: 0x30b70001  andi        $s7, $a1, 0x1
    ctx->pc = 0x18e714u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_18e718:
    // 0x18e718: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x18e718u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18e71c:
    // 0x18e71c: 0x16f50154  bne         $s7, $s5, . + 4 + (0x154 << 2)
label_18e720:
    if (ctx->pc == 0x18E720u) {
        ctx->pc = 0x18E724u;
        goto label_18e724;
    }
    ctx->pc = 0x18E71Cu;
    {
        const bool branch_taken_0x18e71c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 21));
        if (branch_taken_0x18e71c) {
            ctx->pc = 0x18EC70u;
            goto label_18ec70;
        }
    }
    ctx->pc = 0x18E724u;
label_18e724:
    // 0x18e724: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18e724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_18e728:
    // 0x18e728: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x18e728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_18e72c:
    // 0x18e72c: 0x3c130002  lui         $s3, 0x2
    ctx->pc = 0x18e72cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)2 << 16));
label_18e730:
    // 0x18e730: 0x731824  and         $v1, $v1, $s3
    ctx->pc = 0x18e730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
label_18e734:
    // 0x18e734: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x18e734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
label_18e738:
    // 0x18e738: 0x1065014d  beq         $v1, $a1, . + 4 + (0x14D << 2)
label_18e73c:
    if (ctx->pc == 0x18E73Cu) {
        ctx->pc = 0x18E740u;
        goto label_18e740;
    }
    ctx->pc = 0x18E738u;
    {
        const bool branch_taken_0x18e738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x18e738) {
            ctx->pc = 0x18EC70u;
            goto label_18ec70;
        }
    }
    ctx->pc = 0x18E740u;
label_18e740:
    // 0x18e740: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18e740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_18e744:
    // 0x18e744: 0x8c269fc0  lw          $a2, -0x6040($at)
    ctx->pc = 0x18e744u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942656)));
label_18e748:
    // 0x18e748: 0x3c080008  lui         $t0, 0x8
    ctx->pc = 0x18e748u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)8 << 16));
label_18e74c:
    // 0x18e74c: 0xc82024  and         $a0, $a2, $t0
    ctx->pc = 0x18e74cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 8));
label_18e750:
    // 0x18e750: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x18e750u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
label_18e754:
    // 0x18e754: 0x10830146  beq         $a0, $v1, . + 4 + (0x146 << 2)
label_18e758:
    if (ctx->pc == 0x18E758u) {
        ctx->pc = 0x18E75Cu;
        goto label_18e75c;
    }
    ctx->pc = 0x18E754u;
    {
        const bool branch_taken_0x18e754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18e754) {
            ctx->pc = 0x18EC70u;
            goto label_18ec70;
        }
    }
    ctx->pc = 0x18E75Cu;
label_18e75c:
    // 0x18e75c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18e75cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18e760:
    // 0x18e760: 0xc04f784  jal         func_13DE10
label_18e764:
    if (ctx->pc == 0x18E764u) {
        ctx->pc = 0x18E768u;
        goto label_18e768;
    }
    ctx->pc = 0x18E760u;
    SET_GPR_U32(ctx, 31, 0x18E768u);
    ctx->pc = 0x13DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE10u, 0x18E760u, 0x18E768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E768u;
label_18e768:
    // 0x18e768: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18e768u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e76c:
    // 0x18e76c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18e76cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18e770:
    // 0x18e770: 0xc04f8a8  jal         func_13E2A0
label_18e774:
    if (ctx->pc == 0x18E774u) {
        ctx->pc = 0x18E778u;
        goto label_18e778;
    }
    ctx->pc = 0x18E770u;
    SET_GPR_U32(ctx, 31, 0x18E778u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x18E770u, 0x18E778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E778u;
label_18e778:
    // 0x18e778: 0x7040be28  paddub      $s7, $v0, $zero
    ctx->pc = 0x18e778u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e77c:
    // 0x18e77c: 0xc066da0  jal         func_19B680
label_18e780:
    if (ctx->pc == 0x18E780u) {
        ctx->pc = 0x18E784u;
        goto label_18e784;
    }
    ctx->pc = 0x18E77Cu;
    SET_GPR_U32(ctx, 31, 0x18E784u);
    ctx->pc = 0x19B680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B680u, 0x18E77Cu, 0x18E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E784u;
label_18e784:
    // 0x18e784: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e784u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e788:
    // 0x18e788: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_18e78c:
    if (ctx->pc == 0x18E78Cu) {
        ctx->pc = 0x18E790u;
        goto label_18e790;
    }
    ctx->pc = 0x18E788u;
    {
        const bool branch_taken_0x18e788 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e788) {
            ctx->pc = 0x18E7A4u;
            goto label_18e7a4;
        }
    }
    ctx->pc = 0x18E790u;
label_18e790:
    // 0x18e790: 0xc059aac  jal         func_166AB0
label_18e794:
    if (ctx->pc == 0x18E794u) {
        ctx->pc = 0x18E798u;
        goto label_18e798;
    }
    ctx->pc = 0x18E790u;
    SET_GPR_U32(ctx, 31, 0x18E798u);
    ctx->pc = 0x166AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166AB0u, 0x18E790u, 0x18E798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E798u;
label_18e798:
    // 0x18e798: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18e798u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e79c:
    // 0x18e79c: 0x10000828  b           . + 4 + (0x828 << 2)
label_18e7a0:
    if (ctx->pc == 0x18E7A0u) {
        ctx->pc = 0x18E7A4u;
        goto label_18e7a4;
    }
    ctx->pc = 0x18E79Cu;
    {
        const bool branch_taken_0x18e79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e79c) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18E7A4u;
label_18e7a4:
    // 0x18e7a4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18e7a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18e7a8:
    // 0x18e7a8: 0xc04f7a4  jal         func_13DE90
label_18e7ac:
    if (ctx->pc == 0x18E7ACu) {
        ctx->pc = 0x18E7B0u;
        goto label_18e7b0;
    }
    ctx->pc = 0x18E7A8u;
    SET_GPR_U32(ctx, 31, 0x18E7B0u);
    ctx->pc = 0x13DE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE90u, 0x18E7A8u, 0x18E7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E7B0u;
label_18e7b0:
    // 0x18e7b0: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x18e7b0u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e7b4:
    // 0x18e7b4: 0x1000012e  b           . + 4 + (0x12E << 2)
label_18e7b8:
    if (ctx->pc == 0x18E7B8u) {
        ctx->pc = 0x18E7BCu;
        goto label_18e7bc;
    }
    ctx->pc = 0x18E7B4u;
    {
        const bool branch_taken_0x18e7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e7b4) {
            ctx->pc = 0x18EC70u;
            goto label_18ec70;
        }
    }
    ctx->pc = 0x18E7BCu;
label_18e7bc:
    // 0x18e7bc: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18e7bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18e7c0:
    // 0x18e7c0: 0x24b5ffee  addiu       $s5, $a1, -0x12
    ctx->pc = 0x18e7c0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967278));
label_18e7c4:
    // 0x18e7c4: 0x152140  sll         $a0, $s5, 5
    ctx->pc = 0x18e7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 5));
label_18e7c8:
    // 0x18e7c8: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x18e7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_18e7cc:
    // 0x18e7cc: 0x24a39f20  addiu       $v1, $a1, -0x60E0
    ctx->pc = 0x18e7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_18e7d0:
    // 0x18e7d0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x18e7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_18e7d4:
    // 0x18e7d4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x18e7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_18e7d8:
    // 0x18e7d8: 0x30770001  andi        $s7, $v1, 0x1
    ctx->pc = 0x18e7d8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_18e7dc:
    // 0x18e7dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18e7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18e7e0:
    // 0x18e7e0: 0x16e60019  bne         $s7, $a2, . + 4 + (0x19 << 2)
label_18e7e4:
    if (ctx->pc == 0x18E7E4u) {
        ctx->pc = 0x18E7E8u;
        goto label_18e7e8;
    }
    ctx->pc = 0x18E7E0u;
    {
        const bool branch_taken_0x18e7e0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 6));
        if (branch_taken_0x18e7e0) {
            ctx->pc = 0x18E848u;
            goto label_18e848;
        }
    }
    ctx->pc = 0x18E7E8u;
label_18e7e8:
    // 0x18e7e8: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x18e7e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18e7ec:
    // 0x18e7ec: 0x24e4ffee  addiu       $a0, $a3, -0x12
    ctx->pc = 0x18e7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967278));
label_18e7f0:
    // 0x18e7f0: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x18e7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_18e7f4:
    // 0x18e7f4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x18e7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_18e7f8:
    // 0x18e7f8: 0x24a69f20  addiu       $a2, $a1, -0x60E0
    ctx->pc = 0x18e7f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_18e7fc:
    // 0x18e7fc: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x18e7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_18e800:
    // 0x18e800: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x18e800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_18e804:
    // 0x18e804: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x18e804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
label_18e808:
    // 0x18e808: 0x852824  and         $a1, $a0, $a1
    ctx->pc = 0x18e808u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
label_18e80c:
    // 0x18e80c: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x18e80cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
label_18e810:
    // 0x18e810: 0x10a4000d  beq         $a1, $a0, . + 4 + (0xD << 2)
label_18e814:
    if (ctx->pc == 0x18E814u) {
        ctx->pc = 0x18E818u;
        goto label_18e818;
    }
    ctx->pc = 0x18E810u;
    {
        const bool branch_taken_0x18e810 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x18e810) {
            ctx->pc = 0x18E848u;
            goto label_18e848;
        }
    }
    ctx->pc = 0x18E818u;
label_18e818:
    // 0x18e818: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18e818u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18e81c:
    // 0x18e81c: 0x24a6ffee  addiu       $a2, $a1, -0x12
    ctx->pc = 0x18e81cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967278));
label_18e820:
    // 0x18e820: 0x61940  sll         $v1, $a2, 5
    ctx->pc = 0x18e820u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
label_18e824:
    // 0x18e824: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x18e824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_18e828:
    // 0x18e828: 0x24859f20  addiu       $a1, $a0, -0x60E0
    ctx->pc = 0x18e828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
label_18e82c:
    // 0x18e82c: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x18e82cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_18e830:
    // 0x18e830: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x18e830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_18e834:
    // 0x18e834: 0x3c050020  lui         $a1, 0x20
    ctx->pc = 0x18e834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
label_18e838:
    // 0x18e838: 0x652024  and         $a0, $v1, $a1
    ctx->pc = 0x18e838u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_18e83c:
    // 0x18e83c: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x18e83cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
label_18e840:
    // 0x18e840: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
label_18e844:
    if (ctx->pc == 0x18E844u) {
        ctx->pc = 0x18E848u;
        goto label_18e848;
    }
    ctx->pc = 0x18E840u;
    {
        const bool branch_taken_0x18e840 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18e840) {
            ctx->pc = 0x18E870u;
            goto label_18e870;
        }
    }
    ctx->pc = 0x18E848u;
label_18e848:
    // 0x18e848: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x18e848u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18e84c:
    // 0x18e84c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x18e84cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18e850:
    // 0x18e850: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x18e850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_18e854:
    // 0x18e854: 0x10650006  beq         $v1, $a1, . + 4 + (0x6 << 2)
label_18e858:
    if (ctx->pc == 0x18E858u) {
        ctx->pc = 0x18E85Cu;
        goto label_18e85c;
    }
    ctx->pc = 0x18E854u;
    {
        const bool branch_taken_0x18e854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x18e854) {
            ctx->pc = 0x18E870u;
            goto label_18e870;
        }
    }
    ctx->pc = 0x18E85Cu;
label_18e85c:
    // 0x18e85c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x18e85cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18e860:
    // 0x18e860: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18e860u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18e864:
    // 0x18e864: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x18e864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_18e868:
    // 0x18e868: 0x14850101  bne         $a0, $a1, . + 4 + (0x101 << 2)
label_18e86c:
    if (ctx->pc == 0x18E86Cu) {
        ctx->pc = 0x18E870u;
        goto label_18e870;
    }
    ctx->pc = 0x18E868u;
    {
        const bool branch_taken_0x18e868 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x18e868) {
            ctx->pc = 0x18EC70u;
            goto label_18ec70;
        }
    }
    ctx->pc = 0x18E870u;
label_18e870:
    // 0x18e870: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18e870u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e874:
    // 0x18e874: 0xc0863a8  jal         func_218EA0
label_18e878:
    if (ctx->pc == 0x18E878u) {
        ctx->pc = 0x18E87Cu;
        goto label_18e87c;
    }
    ctx->pc = 0x18E874u;
    SET_GPR_U32(ctx, 31, 0x18E87Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18E874u, 0x18E87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E87Cu;
label_18e87c:
    // 0x18e87c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18e87cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e880:
    // 0x18e880: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18e880u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18e884:
    // 0x18e884: 0xc04f784  jal         func_13DE10
label_18e888:
    if (ctx->pc == 0x18E888u) {
        ctx->pc = 0x18E88Cu;
        goto label_18e88c;
    }
    ctx->pc = 0x18E884u;
    SET_GPR_U32(ctx, 31, 0x18E88Cu);
    ctx->pc = 0x13DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE10u, 0x18E884u, 0x18E88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E88Cu;
label_18e88c:
    // 0x18e88c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e88cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e890:
    // 0x18e890: 0xc059aac  jal         func_166AB0
label_18e894:
    if (ctx->pc == 0x18E894u) {
        ctx->pc = 0x18E898u;
        goto label_18e898;
    }
    ctx->pc = 0x18E890u;
    SET_GPR_U32(ctx, 31, 0x18E898u);
    ctx->pc = 0x166AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166AB0u, 0x18E890u, 0x18E898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E898u;
label_18e898:
    // 0x18e898: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18e898u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e89c:
    // 0x18e89c: 0xc0584c4  jal         func_161310
label_18e8a0:
    if (ctx->pc == 0x18E8A0u) {
        ctx->pc = 0x18E8A4u;
        goto label_18e8a4;
    }
    ctx->pc = 0x18E89Cu;
    SET_GPR_U32(ctx, 31, 0x18E8A4u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x18E89Cu, 0x18E8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8A4u;
label_18e8a4:
    // 0x18e8a4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e8a4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e8a8:
    // 0x18e8a8: 0xa390883c  sb          $s0, -0x77C4($gp)
    ctx->pc = 0x18e8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936636), (uint8_t)GPR_U32(ctx, 16));
label_18e8ac:
    // 0x18e8ac: 0xa38089ec  sb          $zero, -0x7614($gp)
    ctx->pc = 0x18e8acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937068), (uint8_t)GPR_U32(ctx, 0));
label_18e8b0:
    // 0x18e8b0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18e8b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18e8b4:
    // 0x18e8b4: 0xc04f8a8  jal         func_13E2A0
label_18e8b8:
    if (ctx->pc == 0x18E8B8u) {
        ctx->pc = 0x18E8BCu;
        goto label_18e8bc;
    }
    ctx->pc = 0x18E8B4u;
    SET_GPR_U32(ctx, 31, 0x18E8BCu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x18E8B4u, 0x18E8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8BCu;
label_18e8bc:
    // 0x18e8bc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18e8bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e8c0:
    // 0x18e8c0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18e8c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18e8c4:
    // 0x18e8c4: 0xc04e338  jal         func_138CE0
label_18e8c8:
    if (ctx->pc == 0x18E8C8u) {
        ctx->pc = 0x18E8CCu;
        goto label_18e8cc;
    }
    ctx->pc = 0x18E8C4u;
    SET_GPR_U32(ctx, 31, 0x18E8CCu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18E8C4u, 0x18E8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8CCu;
label_18e8cc:
    // 0x18e8cc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e8ccu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e8d0:
    // 0x18e8d0: 0x9384883c  lbu         $a0, -0x77C4($gp)
    ctx->pc = 0x18e8d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
label_18e8d4:
    // 0x18e8d4: 0xc04e338  jal         func_138CE0
label_18e8d8:
    if (ctx->pc == 0x18E8D8u) {
        ctx->pc = 0x18E8DCu;
        goto label_18e8dc;
    }
    ctx->pc = 0x18E8D4u;
    SET_GPR_U32(ctx, 31, 0x18E8DCu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18E8D4u, 0x18E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8DCu;
label_18e8dc:
    // 0x18e8dc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18e8dcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e8e0:
    // 0x18e8e0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x18e8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_18e8e4:
    // 0x18e8e4: 0xa7848860  sh          $a0, -0x77A0($gp)
    ctx->pc = 0x18e8e4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 4));
label_18e8e8:
    // 0x18e8e8: 0x100000e1  b           . + 4 + (0xE1 << 2)
label_18e8ec:
    if (ctx->pc == 0x18E8ECu) {
        ctx->pc = 0x18E8F0u;
        goto label_18e8f0;
    }
    ctx->pc = 0x18E8E8u;
    {
        const bool branch_taken_0x18e8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e8e8) {
            ctx->pc = 0x18EC70u;
            goto label_18ec70;
        }
    }
    ctx->pc = 0x18E8F0u;
label_18e8f0:
    // 0x18e8f0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18e8f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18e8f4:
    // 0x18e8f4: 0x28650028  slti        $a1, $v1, 0x28
    ctx->pc = 0x18e8f4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)40) ? 1 : 0);
label_18e8f8:
    // 0x18e8f8: 0x14a0007e  bnez        $a1, . + 4 + (0x7E << 2)
label_18e8fc:
    if (ctx->pc == 0x18E8FCu) {
        ctx->pc = 0x18E900u;
        goto label_18e900;
    }
    ctx->pc = 0x18E8F8u;
    {
        const bool branch_taken_0x18e8f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e8f8) {
            ctx->pc = 0x18EAF4u;
            goto label_18eaf4;
        }
    }
    ctx->pc = 0x18E900u;
label_18e900:
    // 0x18e900: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18e900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18e904:
    // 0x18e904: 0x28610068  slti        $at, $v1, 0x68
    ctx->pc = 0x18e904u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)104) ? 1 : 0);
label_18e908:
    // 0x18e908: 0x1020007a  beqz        $at, . + 4 + (0x7A << 2)
label_18e90c:
    if (ctx->pc == 0x18E90Cu) {
        ctx->pc = 0x18E910u;
        goto label_18e910;
    }
    ctx->pc = 0x18E908u;
    {
        const bool branch_taken_0x18e908 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e908) {
            ctx->pc = 0x18EAF4u;
            goto label_18eaf4;
        }
    }
    ctx->pc = 0x18E910u;
label_18e910:
    // 0x18e910: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x18e910u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18e914:
    // 0x18e914: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x18e914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18e918:
    // 0x18e918: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_18e91c:
    if (ctx->pc == 0x18E91Cu) {
        ctx->pc = 0x18E920u;
        goto label_18e920;
    }
    ctx->pc = 0x18E918u;
    {
        const bool branch_taken_0x18e918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e918) {
            ctx->pc = 0x18E934u;
            goto label_18e934;
        }
    }
    ctx->pc = 0x18E920u;
label_18e920:
    // 0x18e920: 0x93868844  lbu         $a2, -0x77BC($gp)
    ctx->pc = 0x18e920u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18e924:
    // 0x18e924: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x18e924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18e928:
    // 0x18e928: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18e928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18e92c:
    // 0x18e92c: 0x14650013  bne         $v1, $a1, . + 4 + (0x13 << 2)
label_18e930:
    if (ctx->pc == 0x18E930u) {
        ctx->pc = 0x18E934u;
        goto label_18e934;
    }
    ctx->pc = 0x18E92Cu;
    {
        const bool branch_taken_0x18e92c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x18e92c) {
            ctx->pc = 0x18E97Cu;
            goto label_18e97c;
        }
    }
    ctx->pc = 0x18E934u;
label_18e934:
    // 0x18e934: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18e934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18e938:
    // 0x18e938: 0x2464ffd8  addiu       $a0, $v1, -0x28
    ctx->pc = 0x18e938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967256));
label_18e93c:
    // 0x18e93c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x18e93cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_18e940:
    // 0x18e940: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x18e940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_18e944:
    // 0x18e944: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x18e944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_18e948:
    // 0x18e948: 0x24a39c10  addiu       $v1, $a1, -0x63F0
    ctx->pc = 0x18e948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941712));
label_18e94c:
    // 0x18e94c: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x18e94cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_18e950:
    // 0x18e950: 0x27a50248  addiu       $a1, $sp, 0x248
    ctx->pc = 0x18e950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 584));
label_18e954:
    // 0x18e954: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x18e954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_18e958:
    // 0x18e958: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x18e958u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_18e95c:
    // 0x18e95c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x18e95cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_18e960:
    // 0x18e960: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x18e960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_18e964:
    // 0x18e964: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x18e964u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_18e968:
    // 0x18e968: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x18e968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_18e96c:
    // 0x18e96c: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
label_18e970:
    if (ctx->pc == 0x18E970u) {
        ctx->pc = 0x18E974u;
        goto label_18e974;
    }
    ctx->pc = 0x18E96Cu;
    {
        const bool branch_taken_0x18e96c = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x18e96c) {
            ctx->pc = 0x18E958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e958;
        }
    }
    ctx->pc = 0x18E974u;
label_18e974:
    // 0x18e974: 0x1000003a  b           . + 4 + (0x3A << 2)
label_18e978:
    if (ctx->pc == 0x18E978u) {
        ctx->pc = 0x18E97Cu;
        goto label_18e97c;
    }
    ctx->pc = 0x18E974u;
    {
        const bool branch_taken_0x18e974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e974) {
            ctx->pc = 0x18EA60u;
            goto label_18ea60;
        }
    }
    ctx->pc = 0x18E97Cu;
label_18e97c:
    // 0x18e97c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x18e97cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18e980:
    // 0x18e980: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18e980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18e984:
    // 0x18e984: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x18e984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_18e988:
    // 0x18e988: 0x14650012  bne         $v1, $a1, . + 4 + (0x12 << 2)
label_18e98c:
    if (ctx->pc == 0x18E98Cu) {
        ctx->pc = 0x18E990u;
        goto label_18e990;
    }
    ctx->pc = 0x18E988u;
    {
        const bool branch_taken_0x18e988 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x18e988) {
            ctx->pc = 0x18E9D4u;
            goto label_18e9d4;
        }
    }
    ctx->pc = 0x18E990u;
label_18e990:
    // 0x18e990: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18e990u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18e994:
    // 0x18e994: 0x27a30248  addiu       $v1, $sp, 0x248
    ctx->pc = 0x18e994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 584));
label_18e998:
    // 0x18e998: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x18e998u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_18e99c:
    // 0x18e99c: 0xc061450  jal         func_185140
label_18e9a0:
    if (ctx->pc == 0x18E9A0u) {
        ctx->pc = 0x18E9A4u;
        goto label_18e9a4;
    }
    ctx->pc = 0x18E99Cu;
    SET_GPR_U32(ctx, 31, 0x18E9A4u);
    ctx->pc = 0x185140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185140u, 0x18E99Cu, 0x18E9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E9A4u;
label_18e9a4:
    // 0x18e9a4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18e9a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e9a8:
    // 0x18e9a8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x18e9a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18e9ac:
    // 0x18e9ac: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x18e9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_18e9b0:
    // 0x18e9b0: 0x10a30008  beq         $a1, $v1, . + 4 + (0x8 << 2)
label_18e9b4:
    if (ctx->pc == 0x18E9B4u) {
        ctx->pc = 0x18E9B8u;
        goto label_18e9b8;
    }
    ctx->pc = 0x18E9B0u;
    {
        const bool branch_taken_0x18e9b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x18e9b0) {
            ctx->pc = 0x18E9D4u;
            goto label_18e9d4;
        }
    }
    ctx->pc = 0x18E9B8u;
label_18e9b8:
    // 0x18e9b8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18e9b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18e9bc:
    // 0x18e9bc: 0x27a50248  addiu       $a1, $sp, 0x248
    ctx->pc = 0x18e9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 584));
label_18e9c0:
    // 0x18e9c0: 0xc061450  jal         func_185140
label_18e9c4:
    if (ctx->pc == 0x18E9C4u) {
        ctx->pc = 0x18E9C8u;
        goto label_18e9c8;
    }
    ctx->pc = 0x18E9C0u;
    SET_GPR_U32(ctx, 31, 0x18E9C8u);
    ctx->pc = 0x185140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185140u, 0x18E9C0u, 0x18E9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E9C8u;
label_18e9c8:
    // 0x18e9c8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18e9c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18e9cc:
    // 0x18e9cc: 0x10000024  b           . + 4 + (0x24 << 2)
label_18e9d0:
    if (ctx->pc == 0x18E9D0u) {
        ctx->pc = 0x18E9D4u;
        goto label_18e9d4;
    }
    ctx->pc = 0x18E9CCu;
    {
        const bool branch_taken_0x18e9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e9cc) {
            ctx->pc = 0x18EA60u;
            goto label_18ea60;
        }
    }
    ctx->pc = 0x18E9D4u;
label_18e9d4:
    // 0x18e9d4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18e9d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18e9d8:
    // 0x18e9d8: 0x2865003c  slti        $a1, $v1, 0x3C
    ctx->pc = 0x18e9d8u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)60) ? 1 : 0);
label_18e9dc:
    // 0x18e9dc: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
label_18e9e0:
    if (ctx->pc == 0x18E9E0u) {
        ctx->pc = 0x18E9E4u;
        goto label_18e9e4;
    }
    ctx->pc = 0x18E9DCu;
    {
        const bool branch_taken_0x18e9dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e9dc) {
            ctx->pc = 0x18EA08u;
            goto label_18ea08;
        }
    }
    ctx->pc = 0x18E9E4u;
label_18e9e4:
    // 0x18e9e4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18e9e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18e9e8:
    // 0x18e9e8: 0x2465ffc4  addiu       $a1, $v1, -0x3C
    ctx->pc = 0x18e9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967236));
label_18e9ec:
    // 0x18e9ec: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x18e9ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18e9f0:
    // 0x18e9f0: 0x27a50248  addiu       $a1, $sp, 0x248
    ctx->pc = 0x18e9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 584));
label_18e9f4:
    // 0x18e9f4: 0xc060abc  jal         func_182AF0
label_18e9f8:
    if (ctx->pc == 0x18E9F8u) {
        ctx->pc = 0x18E9FCu;
        goto label_18e9fc;
    }
    ctx->pc = 0x18E9F4u;
    SET_GPR_U32(ctx, 31, 0x18E9FCu);
    ctx->pc = 0x182AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182AF0u, 0x18E9F4u, 0x18E9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E9FCu;
label_18e9fc:
    // 0x18e9fc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18e9fcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ea00:
    // 0x18ea00: 0x10000017  b           . + 4 + (0x17 << 2)
label_18ea04:
    if (ctx->pc == 0x18EA04u) {
        ctx->pc = 0x18EA08u;
        goto label_18ea08;
    }
    ctx->pc = 0x18EA00u;
    {
        const bool branch_taken_0x18ea00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ea00) {
            ctx->pc = 0x18EA60u;
            goto label_18ea60;
        }
    }
    ctx->pc = 0x18EA08u;
label_18ea08:
    // 0x18ea08: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x18ea08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18ea0c:
    // 0x18ea0c: 0x2485ffd8  addiu       $a1, $a0, -0x28
    ctx->pc = 0x18ea0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967256));
label_18ea10:
    // 0x18ea10: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x18ea10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_18ea14:
    // 0x18ea14: 0x24649a50  addiu       $a0, $v1, -0x65B0
    ctx->pc = 0x18ea14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941264));
label_18ea18:
    // 0x18ea18: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x18ea18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_18ea1c:
    // 0x18ea1c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x18ea1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_18ea20:
    // 0x18ea20: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x18ea20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18ea24:
    // 0x18ea24: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x18ea24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_18ea28:
    // 0x18ea28: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x18ea28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_18ea2c:
    // 0x18ea2c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x18ea2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_18ea30:
    // 0x18ea30: 0x24649a90  addiu       $a0, $v1, -0x6570
    ctx->pc = 0x18ea30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
label_18ea34:
    // 0x18ea34: 0x853821  addu        $a3, $a0, $a1
    ctx->pc = 0x18ea34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_18ea38:
    // 0x18ea38: 0x27a50248  addiu       $a1, $sp, 0x248
    ctx->pc = 0x18ea38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 584));
label_18ea3c:
    // 0x18ea3c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x18ea3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_18ea40:
    // 0x18ea40: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x18ea40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_18ea44:
    // 0x18ea44: 0x80e30000  lb          $v1, 0x0($a3)
    ctx->pc = 0x18ea44u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_18ea48:
    // 0x18ea48: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x18ea48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_18ea4c:
    // 0x18ea4c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x18ea4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_18ea50:
    // 0x18ea50: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x18ea50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_18ea54:
    // 0x18ea54: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x18ea54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_18ea58:
    // 0x18ea58: 0x1cc0fffa  bgtz        $a2, . + 4 + (-0x6 << 2)
label_18ea5c:
    if (ctx->pc == 0x18EA5Cu) {
        ctx->pc = 0x18EA60u;
        goto label_18ea60;
    }
    ctx->pc = 0x18EA58u;
    {
        const bool branch_taken_0x18ea58 = (GPR_S64(ctx, 6) > 0);
        if (branch_taken_0x18ea58) {
            ctx->pc = 0x18EA44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18ea44;
        }
    }
    ctx->pc = 0x18EA60u;
label_18ea60:
    // 0x18ea60: 0x93a50248  lbu         $a1, 0x248($sp)
    ctx->pc = 0x18ea60u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 584)));
label_18ea64:
    // 0x18ea64: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x18ea64u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18ea68:
    // 0x18ea68: 0x32830002  andi        $v1, $s4, 0x2
    ctx->pc = 0x18ea68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)2);
label_18ea6c:
    // 0x18ea6c: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x18ea6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18ea70:
    // 0x18ea70: 0x1472007f  bne         $v1, $s2, . + 4 + (0x7F << 2)
label_18ea74:
    if (ctx->pc == 0x18EA74u) {
        ctx->pc = 0x18EA78u;
        goto label_18ea78;
    }
    ctx->pc = 0x18EA70u;
    {
        const bool branch_taken_0x18ea70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x18ea70) {
            ctx->pc = 0x18EC70u;
            goto label_18ec70;
        }
    }
    ctx->pc = 0x18EA78u;
label_18ea78:
    // 0x18ea78: 0xa390884c  sb          $s0, -0x77B4($gp)
    ctx->pc = 0x18ea78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936652), (uint8_t)GPR_U32(ctx, 16));
label_18ea7c:
    // 0x18ea7c: 0x93a30249  lbu         $v1, 0x249($sp)
    ctx->pc = 0x18ea7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 585)));
label_18ea80:
    // 0x18ea80: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x18ea80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18ea84:
    // 0x18ea84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18ea84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18ea88:
    // 0x18ea88: 0x10a40012  beq         $a1, $a0, . + 4 + (0x12 << 2)
label_18ea8c:
    if (ctx->pc == 0x18EA8Cu) {
        ctx->pc = 0x18EA90u;
        goto label_18ea90;
    }
    ctx->pc = 0x18EA88u;
    {
        const bool branch_taken_0x18ea88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x18ea88) {
            ctx->pc = 0x18EAD4u;
            goto label_18ead4;
        }
    }
    ctx->pc = 0x18EA90u;
label_18ea90:
    // 0x18ea90: 0x93a30249  lbu         $v1, 0x249($sp)
    ctx->pc = 0x18ea90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 585)));
label_18ea94:
    // 0x18ea94: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x18ea94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18ea98:
    // 0x18ea98: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x18ea98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18ea9c:
    // 0x18ea9c: 0x10a4000d  beq         $a1, $a0, . + 4 + (0xD << 2)
label_18eaa0:
    if (ctx->pc == 0x18EAA0u) {
        ctx->pc = 0x18EAA4u;
        goto label_18eaa4;
    }
    ctx->pc = 0x18EA9Cu;
    {
        const bool branch_taken_0x18ea9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x18ea9c) {
            ctx->pc = 0x18EAD4u;
            goto label_18ead4;
        }
    }
    ctx->pc = 0x18EAA4u;
label_18eaa4:
    // 0x18eaa4: 0x93a30249  lbu         $v1, 0x249($sp)
    ctx->pc = 0x18eaa4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 585)));
label_18eaa8:
    // 0x18eaa8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x18eaa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18eaac:
    // 0x18eaac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x18eaacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18eab0:
    // 0x18eab0: 0x10450008  beq         $v0, $a1, . + 4 + (0x8 << 2)
label_18eab4:
    if (ctx->pc == 0x18EAB4u) {
        ctx->pc = 0x18EAB8u;
        goto label_18eab8;
    }
    ctx->pc = 0x18EAB0u;
    {
        const bool branch_taken_0x18eab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x18eab0) {
            ctx->pc = 0x18EAD4u;
            goto label_18ead4;
        }
    }
    ctx->pc = 0x18EAB8u;
label_18eab8:
    // 0x18eab8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18eab8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18eabc:
    // 0x18eabc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x18eabcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_18eac0:
    // 0x18eac0: 0xc04e648  jal         func_139920
label_18eac4:
    if (ctx->pc == 0x18EAC4u) {
        ctx->pc = 0x18EAC8u;
        goto label_18eac8;
    }
    ctx->pc = 0x18EAC0u;
    SET_GPR_U32(ctx, 31, 0x18EAC8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18EAC0u, 0x18EAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EAC8u;
label_18eac8:
    // 0x18eac8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18eac8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18eacc:
    // 0x18eacc: 0x10000005  b           . + 4 + (0x5 << 2)
label_18ead0:
    if (ctx->pc == 0x18EAD0u) {
        ctx->pc = 0x18EAD4u;
        goto label_18ead4;
    }
    ctx->pc = 0x18EACCu;
    {
        const bool branch_taken_0x18eacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18eacc) {
            ctx->pc = 0x18EAE4u;
            goto label_18eae4;
        }
    }
    ctx->pc = 0x18EAD4u;
label_18ead4:
    // 0x18ead4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ead4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ead8:
    // 0x18ead8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x18ead8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_18eadc:
    // 0x18eadc: 0xc04e648  jal         func_139920
label_18eae0:
    if (ctx->pc == 0x18EAE0u) {
        ctx->pc = 0x18EAE4u;
        goto label_18eae4;
    }
    ctx->pc = 0x18EADCu;
    SET_GPR_U32(ctx, 31, 0x18EAE4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18EADCu, 0x18EAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EAE4u;
label_18eae4:
    // 0x18eae4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18eae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18eae8:
    // 0x18eae8: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x18eae8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_18eaec:
    // 0x18eaec: 0x10000754  b           . + 4 + (0x754 << 2)
label_18eaf0:
    if (ctx->pc == 0x18EAF0u) {
        ctx->pc = 0x18EAF4u;
        goto label_18eaf4;
    }
    ctx->pc = 0x18EAECu;
    {
        const bool branch_taken_0x18eaec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18eaec) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18EAF4u;
label_18eaf4:
    // 0x18eaf4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18eaf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18eaf8:
    // 0x18eaf8: 0x28a40068  slti        $a0, $a1, 0x68
    ctx->pc = 0x18eaf8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)104) ? 1 : 0);
label_18eafc:
    // 0x18eafc: 0x14800027  bnez        $a0, . + 4 + (0x27 << 2)
label_18eb00:
    if (ctx->pc == 0x18EB00u) {
        ctx->pc = 0x18EB04u;
        goto label_18eb04;
    }
    ctx->pc = 0x18EAFCu;
    {
        const bool branch_taken_0x18eafc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x18eafc) {
            ctx->pc = 0x18EB9Cu;
            goto label_18eb9c;
        }
    }
    ctx->pc = 0x18EB04u;
label_18eb04:
    // 0x18eb04: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18eb04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18eb08:
    // 0x18eb08: 0x2861006e  slti        $at, $v1, 0x6E
    ctx->pc = 0x18eb08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)110) ? 1 : 0);
label_18eb0c:
    // 0x18eb0c: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
label_18eb10:
    if (ctx->pc == 0x18EB10u) {
        ctx->pc = 0x18EB14u;
        goto label_18eb14;
    }
    ctx->pc = 0x18EB0Cu;
    {
        const bool branch_taken_0x18eb0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18eb0c) {
            ctx->pc = 0x18EB9Cu;
            goto label_18eb9c;
        }
    }
    ctx->pc = 0x18EB14u;
label_18eb14:
    // 0x18eb14: 0xc059aac  jal         func_166AB0
label_18eb18:
    if (ctx->pc == 0x18EB18u) {
        ctx->pc = 0x18EB1Cu;
        goto label_18eb1c;
    }
    ctx->pc = 0x18EB14u;
    SET_GPR_U32(ctx, 31, 0x18EB1Cu);
    ctx->pc = 0x166AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166AB0u, 0x18EB14u, 0x18EB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EB1Cu;
label_18eb1c:
    // 0x18eb1c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18eb1cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18eb20:
    // 0x18eb20: 0xa390884c  sb          $s0, -0x77B4($gp)
    ctx->pc = 0x18eb20u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936652), (uint8_t)GPR_U32(ctx, 16));
label_18eb24:
    // 0x18eb24: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x18eb24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18eb28:
    // 0x18eb28: 0x2445ff98  addiu       $a1, $v0, -0x68
    ctx->pc = 0x18eb28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967192));
label_18eb2c:
    // 0x18eb2c: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x18eb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_18eb30:
    // 0x18eb30: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x18eb30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_18eb34:
    // 0x18eb34: 0x24a39d50  addiu       $v1, $a1, -0x62B0
    ctx->pc = 0x18eb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942032));
label_18eb38:
    // 0x18eb38: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x18eb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_18eb3c:
    // 0x18eb3c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x18eb3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_18eb40:
    // 0x18eb40: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18eb40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18eb44:
    // 0x18eb44: 0x30850002  andi        $a1, $a0, 0x2
    ctx->pc = 0x18eb44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_18eb48:
    // 0x18eb48: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18eb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18eb4c:
    // 0x18eb4c: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
label_18eb50:
    if (ctx->pc == 0x18EB50u) {
        ctx->pc = 0x18EB54u;
        goto label_18eb54;
    }
    ctx->pc = 0x18EB4Cu;
    {
        const bool branch_taken_0x18eb4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x18eb4c) {
            ctx->pc = 0x18EB68u;
            goto label_18eb68;
        }
    }
    ctx->pc = 0x18EB54u;
label_18eb54:
    // 0x18eb54: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x18eb54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_18eb58:
    // 0x18eb58: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18eb58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18eb5c:
    // 0x18eb5c: 0xa4304054  sh          $s0, 0x4054($at)
    ctx->pc = 0x18eb5cu;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 16));
label_18eb60:
    // 0x18eb60: 0x10000004  b           . + 4 + (0x4 << 2)
label_18eb64:
    if (ctx->pc == 0x18EB64u) {
        ctx->pc = 0x18EB68u;
        goto label_18eb68;
    }
    ctx->pc = 0x18EB60u;
    {
        const bool branch_taken_0x18eb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18eb60) {
            ctx->pc = 0x18EB74u;
            goto label_18eb74;
        }
    }
    ctx->pc = 0x18EB68u;
label_18eb68:
    // 0x18eb68: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x18eb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18eb6c:
    // 0x18eb6c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18eb6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18eb70:
    // 0x18eb70: 0xa4254054  sh          $a1, 0x4054($at)
    ctx->pc = 0x18eb70u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 16468), (uint16_t)GPR_U32(ctx, 5));
label_18eb74:
    // 0x18eb74: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18eb74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18eb78:
    // 0x18eb78: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x18eb78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_18eb7c:
    // 0x18eb7c: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x18eb7cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_18eb80:
    // 0x18eb80: 0xc04e648  jal         func_139920
label_18eb84:
    if (ctx->pc == 0x18EB84u) {
        ctx->pc = 0x18EB88u;
        goto label_18eb88;
    }
    ctx->pc = 0x18EB80u;
    SET_GPR_U32(ctx, 31, 0x18EB88u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18EB80u, 0x18EB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EB88u;
label_18eb88:
    // 0x18eb88: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18eb88u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18eb8c:
    // 0x18eb8c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x18eb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18eb90:
    // 0x18eb90: 0xa7848860  sh          $a0, -0x77A0($gp)
    ctx->pc = 0x18eb90u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 4));
label_18eb94:
    // 0x18eb94: 0x1000072a  b           . + 4 + (0x72A << 2)
label_18eb98:
    if (ctx->pc == 0x18EB98u) {
        ctx->pc = 0x18EB9Cu;
        goto label_18eb9c;
    }
    ctx->pc = 0x18EB94u;
    {
        const bool branch_taken_0x18eb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18eb94) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18EB9Cu;
label_18eb9c:
    // 0x18eb9c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18eb9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18eba0:
    // 0x18eba0: 0x2865006f  slti        $a1, $v1, 0x6F
    ctx->pc = 0x18eba0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)111) ? 1 : 0);
label_18eba4:
    // 0x18eba4: 0x14a00026  bnez        $a1, . + 4 + (0x26 << 2)
label_18eba8:
    if (ctx->pc == 0x18EBA8u) {
        ctx->pc = 0x18EBACu;
        goto label_18ebac;
    }
    ctx->pc = 0x18EBA4u;
    {
        const bool branch_taken_0x18eba4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x18eba4) {
            ctx->pc = 0x18EC40u;
            goto label_18ec40;
        }
    }
    ctx->pc = 0x18EBACu;
label_18ebac:
    // 0x18ebac: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x18ebacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18ebb0:
    // 0x18ebb0: 0x28c10074  slti        $at, $a2, 0x74
    ctx->pc = 0x18ebb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)116) ? 1 : 0);
label_18ebb4:
    // 0x18ebb4: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
label_18ebb8:
    if (ctx->pc == 0x18EBB8u) {
        ctx->pc = 0x18EBBCu;
        goto label_18ebbc;
    }
    ctx->pc = 0x18EBB4u;
    {
        const bool branch_taken_0x18ebb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ebb4) {
            ctx->pc = 0x18EC40u;
            goto label_18ec40;
        }
    }
    ctx->pc = 0x18EBBCu;
label_18ebbc:
    // 0x18ebbc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ebbcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ebc0:
    // 0x18ebc0: 0xc0863a8  jal         func_218EA0
label_18ebc4:
    if (ctx->pc == 0x18EBC4u) {
        ctx->pc = 0x18EBC8u;
        goto label_18ebc8;
    }
    ctx->pc = 0x18EBC0u;
    SET_GPR_U32(ctx, 31, 0x18EBC8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18EBC0u, 0x18EBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EBC8u;
label_18ebc8:
    // 0x18ebc8: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x18ebc8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ebcc:
    // 0x18ebcc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18ebccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18ebd0:
    // 0x18ebd0: 0xc04f784  jal         func_13DE10
label_18ebd4:
    if (ctx->pc == 0x18EBD4u) {
        ctx->pc = 0x18EBD8u;
        goto label_18ebd8;
    }
    ctx->pc = 0x18EBD0u;
    SET_GPR_U32(ctx, 31, 0x18EBD8u);
    ctx->pc = 0x13DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE10u, 0x18EBD0u, 0x18EBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EBD8u;
label_18ebd8:
    // 0x18ebd8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18ebd8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ebdc:
    // 0x18ebdc: 0xc059aac  jal         func_166AB0
label_18ebe0:
    if (ctx->pc == 0x18EBE0u) {
        ctx->pc = 0x18EBE4u;
        goto label_18ebe4;
    }
    ctx->pc = 0x18EBDCu;
    SET_GPR_U32(ctx, 31, 0x18EBE4u);
    ctx->pc = 0x166AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166AB0u, 0x18EBDCu, 0x18EBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EBE4u;
label_18ebe4:
    // 0x18ebe4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18ebe4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ebe8:
    // 0x18ebe8: 0xc0584c4  jal         func_161310
label_18ebec:
    if (ctx->pc == 0x18EBECu) {
        ctx->pc = 0x18EBF0u;
        goto label_18ebf0;
    }
    ctx->pc = 0x18EBE8u;
    SET_GPR_U32(ctx, 31, 0x18EBF0u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x18EBE8u, 0x18EBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EBF0u;
label_18ebf0:
    // 0x18ebf0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18ebf0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ebf4:
    // 0x18ebf4: 0xa390883c  sb          $s0, -0x77C4($gp)
    ctx->pc = 0x18ebf4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936636), (uint8_t)GPR_U32(ctx, 16));
label_18ebf8:
    // 0x18ebf8: 0xa38089ec  sb          $zero, -0x7614($gp)
    ctx->pc = 0x18ebf8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937068), (uint8_t)GPR_U32(ctx, 0));
label_18ebfc:
    // 0x18ebfc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18ebfcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18ec00:
    // 0x18ec00: 0xc04f8a8  jal         func_13E2A0
label_18ec04:
    if (ctx->pc == 0x18EC04u) {
        ctx->pc = 0x18EC08u;
        goto label_18ec08;
    }
    ctx->pc = 0x18EC00u;
    SET_GPR_U32(ctx, 31, 0x18EC08u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x18EC00u, 0x18EC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC08u;
label_18ec08:
    // 0x18ec08: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18ec08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ec0c:
    // 0x18ec0c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ec0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ec10:
    // 0x18ec10: 0xc04e338  jal         func_138CE0
label_18ec14:
    if (ctx->pc == 0x18EC14u) {
        ctx->pc = 0x18EC18u;
        goto label_18ec18;
    }
    ctx->pc = 0x18EC10u;
    SET_GPR_U32(ctx, 31, 0x18EC18u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18EC10u, 0x18EC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC18u;
label_18ec18:
    // 0x18ec18: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18ec18u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ec1c:
    // 0x18ec1c: 0x9385883c  lbu         $a1, -0x77C4($gp)
    ctx->pc = 0x18ec1cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936636)));
label_18ec20:
    // 0x18ec20: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x18ec20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_18ec24:
    // 0x18ec24: 0xc04e338  jal         func_138CE0
label_18ec28:
    if (ctx->pc == 0x18EC28u) {
        ctx->pc = 0x18EC2Cu;
        goto label_18ec2c;
    }
    ctx->pc = 0x18EC24u;
    SET_GPR_U32(ctx, 31, 0x18EC2Cu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x18EC24u, 0x18EC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC2Cu;
label_18ec2c:
    // 0x18ec2c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18ec2cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ec30:
    // 0x18ec30: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x18ec30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_18ec34:
    // 0x18ec34: 0xa7848860  sh          $a0, -0x77A0($gp)
    ctx->pc = 0x18ec34u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 4));
label_18ec38:
    // 0x18ec38: 0x1000000d  b           . + 4 + (0xD << 2)
label_18ec3c:
    if (ctx->pc == 0x18EC3Cu) {
        ctx->pc = 0x18EC40u;
        goto label_18ec40;
    }
    ctx->pc = 0x18EC38u;
    {
        const bool branch_taken_0x18ec38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ec38) {
            ctx->pc = 0x18EC70u;
            goto label_18ec70;
        }
    }
    ctx->pc = 0x18EC40u;
label_18ec40:
    // 0x18ec40: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18ec40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18ec44:
    // 0x18ec44: 0x28a1001b  slti        $at, $a1, 0x1B
    ctx->pc = 0x18ec44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)27) ? 1 : 0);
label_18ec48:
    // 0x18ec48: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
label_18ec4c:
    if (ctx->pc == 0x18EC4Cu) {
        ctx->pc = 0x18EC50u;
        goto label_18ec50;
    }
    ctx->pc = 0x18EC48u;
    {
        const bool branch_taken_0x18ec48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ec48) {
            ctx->pc = 0x18EC60u;
            goto label_18ec60;
        }
    }
    ctx->pc = 0x18EC50u;
label_18ec50:
    // 0x18ec50: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18ec50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18ec54:
    // 0x18ec54: 0x24160075  addiu       $s6, $zero, 0x75
    ctx->pc = 0x18ec54u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_18ec58:
    // 0x18ec58: 0x14760005  bne         $v1, $s6, . + 4 + (0x5 << 2)
label_18ec5c:
    if (ctx->pc == 0x18EC5Cu) {
        ctx->pc = 0x18EC60u;
        goto label_18ec60;
    }
    ctx->pc = 0x18EC58u;
    {
        const bool branch_taken_0x18ec58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x18ec58) {
            ctx->pc = 0x18EC70u;
            goto label_18ec70;
        }
    }
    ctx->pc = 0x18EC60u;
label_18ec60:
    // 0x18ec60: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18ec60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18ec64:
    // 0x18ec64: 0xc062e0c  jal         func_18B830
label_18ec68:
    if (ctx->pc == 0x18EC68u) {
        ctx->pc = 0x18EC6Cu;
        goto label_18ec6c;
    }
    ctx->pc = 0x18EC64u;
    SET_GPR_U32(ctx, 31, 0x18EC6Cu);
    ctx->pc = 0x18B830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B830u, 0x18EC64u, 0x18EC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC6Cu;
label_18ec6c:
    // 0x18ec6c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18ec6cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ec70:
    // 0x18ec70: 0x97838860  lhu         $v1, -0x77A0($gp)
    ctx->pc = 0x18ec70u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936672)));
label_18ec74:
    // 0x18ec74: 0x3076ffff  andi        $s6, $v1, 0xFFFF
    ctx->pc = 0x18ec74u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_18ec78:
    // 0x18ec78: 0x16c006f1  bnez        $s6, . + 4 + (0x6F1 << 2)
label_18ec7c:
    if (ctx->pc == 0x18EC7Cu) {
        ctx->pc = 0x18EC80u;
        goto label_18ec80;
    }
    ctx->pc = 0x18EC78u;
    {
        const bool branch_taken_0x18ec78 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ec78) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18EC80u;
label_18ec80:
    // 0x18ec80: 0xc065340  jal         func_194D00
label_18ec84:
    if (ctx->pc == 0x18EC84u) {
        ctx->pc = 0x18EC88u;
        goto label_18ec88;
    }
    ctx->pc = 0x18EC80u;
    SET_GPR_U32(ctx, 31, 0x18EC88u);
    ctx->pc = 0x194D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194D00u, 0x18EC80u, 0x18EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EC88u;
label_18ec88:
    // 0x18ec88: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18ec88u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ec8c:
    // 0x18ec8c: 0x146006ec  bnez        $v1, . + 4 + (0x6EC << 2)
label_18ec90:
    if (ctx->pc == 0x18EC90u) {
        ctx->pc = 0x18EC94u;
        goto label_18ec94;
    }
    ctx->pc = 0x18EC8Cu;
    {
        const bool branch_taken_0x18ec8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ec8c) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18EC94u;
label_18ec94:
    // 0x18ec94: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ec94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ec98:
    // 0x18ec98: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x18ec98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_18ec9c:
    // 0x18ec9c: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x18ec9cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_18eca0:
    // 0x18eca0: 0xc04b85c  jal         func_12E170
label_18eca4:
    if (ctx->pc == 0x18ECA4u) {
        ctx->pc = 0x18ECA8u;
        goto label_18eca8;
    }
    ctx->pc = 0x18ECA0u;
    SET_GPR_U32(ctx, 31, 0x18ECA8u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x18ECA0u, 0x18ECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ECA8u;
label_18eca8:
    // 0x18eca8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18eca8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ecac:
    // 0x18ecac: 0x106004c6  beqz        $v1, . + 4 + (0x4C6 << 2)
label_18ecb0:
    if (ctx->pc == 0x18ECB0u) {
        ctx->pc = 0x18ECB4u;
        goto label_18ecb4;
    }
    ctx->pc = 0x18ECACu;
    {
        const bool branch_taken_0x18ecac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ecac) {
            ctx->pc = 0x18FFC8u;
            goto label_18ffc8;
        }
    }
    ctx->pc = 0x18ECB4u;
label_18ecb4:
    // 0x18ecb4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18ecb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18ecb8:
    // 0x18ecb8: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x18ecb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_18ecbc:
    // 0x18ecbc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18ecbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18ecc0:
    // 0x18ecc0: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x18ecc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_18ecc4:
    // 0x18ecc4: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
label_18ecc8:
    if (ctx->pc == 0x18ECC8u) {
        ctx->pc = 0x18ECCCu;
        goto label_18eccc;
    }
    ctx->pc = 0x18ECC4u;
    {
        const bool branch_taken_0x18ecc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18ecc4) {
            ctx->pc = 0x18ECE4u;
            goto label_18ece4;
        }
    }
    ctx->pc = 0x18ECCCu;
label_18eccc:
    // 0x18eccc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18ecccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18ecd0:
    // 0x18ecd0: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x18ecd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_18ecd4:
    // 0x18ecd4: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x18ecd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18ecd8:
    // 0x18ecd8: 0x2403008d  addiu       $v1, $zero, 0x8D
    ctx->pc = 0x18ecd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
label_18ecdc:
    // 0x18ecdc: 0x14c30009  bne         $a2, $v1, . + 4 + (0x9 << 2)
label_18ece0:
    if (ctx->pc == 0x18ECE0u) {
        ctx->pc = 0x18ECE4u;
        goto label_18ece4;
    }
    ctx->pc = 0x18ECDCu;
    {
        const bool branch_taken_0x18ecdc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x18ecdc) {
            ctx->pc = 0x18ED04u;
            goto label_18ed04;
        }
    }
    ctx->pc = 0x18ECE4u;
label_18ece4:
    // 0x18ece4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ece4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ece8:
    // 0x18ece8: 0x2403008c  addiu       $v1, $zero, 0x8C
    ctx->pc = 0x18ece8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_18ecec:
    // 0x18ecec: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x18ececu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_18ecf0:
    // 0x18ecf0: 0xc04e648  jal         func_139920
label_18ecf4:
    if (ctx->pc == 0x18ECF4u) {
        ctx->pc = 0x18ECF8u;
        goto label_18ecf8;
    }
    ctx->pc = 0x18ECF0u;
    SET_GPR_U32(ctx, 31, 0x18ECF8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18ECF0u, 0x18ECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ECF8u;
label_18ecf8:
    // 0x18ecf8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18ecf8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ecfc:
    // 0x18ecfc: 0x100006d0  b           . + 4 + (0x6D0 << 2)
label_18ed00:
    if (ctx->pc == 0x18ED00u) {
        ctx->pc = 0x18ED04u;
        goto label_18ed04;
    }
    ctx->pc = 0x18ECFCu;
    {
        const bool branch_taken_0x18ecfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ecfc) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18ED04u;
label_18ed04:
    // 0x18ed04: 0xa7808a04  sh          $zero, -0x75FC($gp)
    ctx->pc = 0x18ed04u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937092), (uint16_t)GPR_U32(ctx, 0));
label_18ed08:
    // 0x18ed08: 0xc062ee0  jal         func_18BB80
label_18ed0c:
    if (ctx->pc == 0x18ED0Cu) {
        ctx->pc = 0x18ED10u;
        goto label_18ed10;
    }
    ctx->pc = 0x18ED08u;
    SET_GPR_U32(ctx, 31, 0x18ED10u);
    ctx->pc = 0x18BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB80u, 0x18ED08u, 0x18ED10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ED10u;
label_18ed10:
    // 0x18ed10: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18ed10u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ed14:
    // 0x18ed14: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ed14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ed18:
    // 0x18ed18: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18ed18u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ed1c:
    // 0x18ed1c: 0xc04f9c4  jal         func_13E710
label_18ed20:
    if (ctx->pc == 0x18ED20u) {
        ctx->pc = 0x18ED24u;
        goto label_18ed24;
    }
    ctx->pc = 0x18ED1Cu;
    SET_GPR_U32(ctx, 31, 0x18ED24u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x18ED1Cu, 0x18ED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ED24u;
label_18ed24:
    // 0x18ed24: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18ed24u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ed28:
    // 0x18ed28: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18ed28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18ed2c:
    // 0x18ed2c: 0x8c244050  lw          $a0, 0x4050($at)
    ctx->pc = 0x18ed2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_18ed30:
    // 0x18ed30: 0x30840400  andi        $a0, $a0, 0x400
    ctx->pc = 0x18ed30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1024);
label_18ed34:
    // 0x18ed34: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x18ed34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_18ed38:
    // 0x18ed38: 0x14850077  bne         $a0, $a1, . + 4 + (0x77 << 2)
label_18ed3c:
    if (ctx->pc == 0x18ED3Cu) {
        ctx->pc = 0x18ED40u;
        goto label_18ed40;
    }
    ctx->pc = 0x18ED38u;
    {
        const bool branch_taken_0x18ed38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x18ed38) {
            ctx->pc = 0x18EF18u;
            goto label_18ef18;
        }
    }
    ctx->pc = 0x18ED40u;
label_18ed40:
    // 0x18ed40: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18ed40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18ed44:
    // 0x18ed44: 0x94234054  lhu         $v1, 0x4054($at)
    ctx->pc = 0x18ed44u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_18ed48:
    // 0x18ed48: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x18ed48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_18ed4c:
    // 0x18ed4c: 0x2881003a  slti        $at, $a0, 0x3A
    ctx->pc = 0x18ed4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)58) ? 1 : 0);
label_18ed50:
    // 0x18ed50: 0x1020006a  beqz        $at, . + 4 + (0x6A << 2)
label_18ed54:
    if (ctx->pc == 0x18ED54u) {
        ctx->pc = 0x18ED58u;
        goto label_18ed58;
    }
    ctx->pc = 0x18ED50u;
    {
        const bool branch_taken_0x18ed50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ed50) {
            ctx->pc = 0x18EEFCu;
            goto label_18eefc;
        }
    }
    ctx->pc = 0x18ED58u;
label_18ed58:
    // 0x18ed58: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18ed58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18ed5c:
    // 0x18ed5c: 0x94254054  lhu         $a1, 0x4054($at)
    ctx->pc = 0x18ed5cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_18ed60:
    // 0x18ed60: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x18ed60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_18ed64:
    // 0x18ed64: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x18ed64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_18ed68:
    // 0x18ed68: 0x1083005e  beq         $a0, $v1, . + 4 + (0x5E << 2)
label_18ed6c:
    if (ctx->pc == 0x18ED6Cu) {
        ctx->pc = 0x18ED70u;
        goto label_18ed70;
    }
    ctx->pc = 0x18ED68u;
    {
        const bool branch_taken_0x18ed68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18ed68) {
            ctx->pc = 0x18EEE4u;
            goto label_18eee4;
        }
    }
    ctx->pc = 0x18ED70u;
label_18ed70:
    // 0x18ed70: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18ed70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18ed74:
    // 0x18ed74: 0x94234054  lhu         $v1, 0x4054($at)
    ctx->pc = 0x18ed74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_18ed78:
    // 0x18ed78: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x18ed78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_18ed7c:
    // 0x18ed7c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x18ed7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_18ed80:
    // 0x18ed80: 0x10850058  beq         $a0, $a1, . + 4 + (0x58 << 2)
label_18ed84:
    if (ctx->pc == 0x18ED84u) {
        ctx->pc = 0x18ED88u;
        goto label_18ed88;
    }
    ctx->pc = 0x18ED80u;
    {
        const bool branch_taken_0x18ed80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x18ed80) {
            ctx->pc = 0x18EEE4u;
            goto label_18eee4;
        }
    }
    ctx->pc = 0x18ED88u;
label_18ed88:
    // 0x18ed88: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18ed88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18ed8c:
    // 0x18ed8c: 0x94264054  lhu         $a2, 0x4054($at)
    ctx->pc = 0x18ed8cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_18ed90:
    // 0x18ed90: 0x30c4ffff  andi        $a0, $a2, 0xFFFF
    ctx->pc = 0x18ed90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_18ed94:
    // 0x18ed94: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18ed94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18ed98:
    // 0x18ed98: 0x10830052  beq         $a0, $v1, . + 4 + (0x52 << 2)
label_18ed9c:
    if (ctx->pc == 0x18ED9Cu) {
        ctx->pc = 0x18EDA0u;
        goto label_18eda0;
    }
    ctx->pc = 0x18ED98u;
    {
        const bool branch_taken_0x18ed98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18ed98) {
            ctx->pc = 0x18EEE4u;
            goto label_18eee4;
        }
    }
    ctx->pc = 0x18EDA0u;
label_18eda0:
    // 0x18eda0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18eda0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18eda4:
    // 0x18eda4: 0x94244054  lhu         $a0, 0x4054($at)
    ctx->pc = 0x18eda4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_18eda8:
    // 0x18eda8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18eda8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_18edac:
    // 0x18edac: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x18edacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_18edb0:
    // 0x18edb0: 0x1085004c  beq         $a0, $a1, . + 4 + (0x4C << 2)
label_18edb4:
    if (ctx->pc == 0x18EDB4u) {
        ctx->pc = 0x18EDB8u;
        goto label_18edb8;
    }
    ctx->pc = 0x18EDB0u;
    {
        const bool branch_taken_0x18edb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x18edb0) {
            ctx->pc = 0x18EEE4u;
            goto label_18eee4;
        }
    }
    ctx->pc = 0x18EDB8u;
label_18edb8:
    // 0x18edb8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18edb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18edbc:
    // 0x18edbc: 0x94234054  lhu         $v1, 0x4054($at)
    ctx->pc = 0x18edbcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_18edc0:
    // 0x18edc0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x18edc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_18edc4:
    // 0x18edc4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x18edc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_18edc8:
    // 0x18edc8: 0x10850046  beq         $a0, $a1, . + 4 + (0x46 << 2)
label_18edcc:
    if (ctx->pc == 0x18EDCCu) {
        ctx->pc = 0x18EDD0u;
        goto label_18edd0;
    }
    ctx->pc = 0x18EDC8u;
    {
        const bool branch_taken_0x18edc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x18edc8) {
            ctx->pc = 0x18EEE4u;
            goto label_18eee4;
        }
    }
    ctx->pc = 0x18EDD0u;
label_18edd0:
    // 0x18edd0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18edd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18edd4:
    // 0x18edd4: 0x94234054  lhu         $v1, 0x4054($at)
    ctx->pc = 0x18edd4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_18edd8:
    // 0x18edd8: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x18edd8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_18eddc:
    // 0x18eddc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x18eddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_18ede0:
    // 0x18ede0: 0x10c30040  beq         $a2, $v1, . + 4 + (0x40 << 2)
label_18ede4:
    if (ctx->pc == 0x18EDE4u) {
        ctx->pc = 0x18EDE8u;
        goto label_18ede8;
    }
    ctx->pc = 0x18EDE0u;
    {
        const bool branch_taken_0x18ede0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x18ede0) {
            ctx->pc = 0x18EEE4u;
            goto label_18eee4;
        }
    }
    ctx->pc = 0x18EDE8u;
label_18ede8:
    // 0x18ede8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18ede8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18edec:
    // 0x18edec: 0x94244054  lhu         $a0, 0x4054($at)
    ctx->pc = 0x18edecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_18edf0:
    // 0x18edf0: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x18edf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_18edf4:
    // 0x18edf4: 0x28a1003a  slti        $at, $a1, 0x3A
    ctx->pc = 0x18edf4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)58) ? 1 : 0);
label_18edf8:
    // 0x18edf8: 0x1020003a  beqz        $at, . + 4 + (0x3A << 2)
label_18edfc:
    if (ctx->pc == 0x18EDFCu) {
        ctx->pc = 0x18EE00u;
        goto label_18ee00;
    }
    ctx->pc = 0x18EDF8u;
    {
        const bool branch_taken_0x18edf8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18edf8) {
            ctx->pc = 0x18EEE4u;
            goto label_18eee4;
        }
    }
    ctx->pc = 0x18EE00u;
label_18ee00:
    // 0x18ee00: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ee00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ee04:
    // 0x18ee04: 0xc0863a8  jal         func_218EA0
label_18ee08:
    if (ctx->pc == 0x18EE08u) {
        ctx->pc = 0x18EE0Cu;
        goto label_18ee0c;
    }
    ctx->pc = 0x18EE04u;
    SET_GPR_U32(ctx, 31, 0x18EE0Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18EE04u, 0x18EE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EE0Cu;
label_18ee0c:
    // 0x18ee0c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18ee0cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ee10:
    // 0x18ee10: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ee10u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ee14:
    // 0x18ee14: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18ee14u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ee18:
    // 0x18ee18: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18ee18u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ee1c:
    // 0x18ee1c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x18ee1cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ee20:
    // 0x18ee20: 0xc04fc30  jal         func_13F0C0
label_18ee24:
    if (ctx->pc == 0x18EE24u) {
        ctx->pc = 0x18EE28u;
        goto label_18ee28;
    }
    ctx->pc = 0x18EE20u;
    SET_GPR_U32(ctx, 31, 0x18EE28u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x18EE20u, 0x18EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EE28u;
label_18ee28:
    // 0x18ee28: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18ee28u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ee2c:
    // 0x18ee2c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ee2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ee30:
    // 0x18ee30: 0xc04fa98  jal         func_13EA60
label_18ee34:
    if (ctx->pc == 0x18EE34u) {
        ctx->pc = 0x18EE38u;
        goto label_18ee38;
    }
    ctx->pc = 0x18EE30u;
    SET_GPR_U32(ctx, 31, 0x18EE38u);
    ctx->pc = 0x13EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA60u, 0x18EE30u, 0x18EE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EE38u;
label_18ee38:
    // 0x18ee38: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x18ee38u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ee3c:
    // 0x18ee3c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18ee3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18ee40:
    // 0x18ee40: 0x94244054  lhu         $a0, 0x4054($at)
    ctx->pc = 0x18ee40u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_18ee44:
    // 0x18ee44: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x18ee44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18ee48:
    // 0x18ee48: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x18ee48u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_18ee4c:
    // 0x18ee4c: 0xc0533f8  jal         func_14CFE0
label_18ee50:
    if (ctx->pc == 0x18EE50u) {
        ctx->pc = 0x18EE54u;
        goto label_18ee54;
    }
    ctx->pc = 0x18EE4Cu;
    SET_GPR_U32(ctx, 31, 0x18EE54u);
    ctx->pc = 0x14CFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CFE0u, 0x18EE4Cu, 0x18EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EE54u;
label_18ee54:
    // 0x18ee54: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18ee54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ee58:
    // 0x18ee58: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
label_18ee5c:
    if (ctx->pc == 0x18EE5Cu) {
        ctx->pc = 0x18EE60u;
        goto label_18ee60;
    }
    ctx->pc = 0x18EE58u;
    {
        const bool branch_taken_0x18ee58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ee58) {
            ctx->pc = 0x18EE8Cu;
            goto label_18ee8c;
        }
    }
    ctx->pc = 0x18EE60u;
label_18ee60:
    // 0x18ee60: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ee60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ee64:
    // 0x18ee64: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x18ee64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_18ee68:
    // 0x18ee68: 0xc04e648  jal         func_139920
label_18ee6c:
    if (ctx->pc == 0x18EE6Cu) {
        ctx->pc = 0x18EE70u;
        goto label_18ee70;
    }
    ctx->pc = 0x18EE68u;
    SET_GPR_U32(ctx, 31, 0x18EE70u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18EE68u, 0x18EE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EE70u;
label_18ee70:
    // 0x18ee70: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18ee70u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ee74:
    // 0x18ee74: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ee74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ee78:
    // 0x18ee78: 0xc04f6e0  jal         func_13DB80
label_18ee7c:
    if (ctx->pc == 0x18EE7Cu) {
        ctx->pc = 0x18EE80u;
        goto label_18ee80;
    }
    ctx->pc = 0x18EE78u;
    SET_GPR_U32(ctx, 31, 0x18EE80u);
    ctx->pc = 0x13DB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB80u, 0x18EE78u, 0x18EE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EE80u;
label_18ee80:
    // 0x18ee80: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18ee80u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ee84:
    // 0x18ee84: 0x10000013  b           . + 4 + (0x13 << 2)
label_18ee88:
    if (ctx->pc == 0x18EE88u) {
        ctx->pc = 0x18EE8Cu;
        goto label_18ee8c;
    }
    ctx->pc = 0x18EE84u;
    {
        const bool branch_taken_0x18ee84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ee84) {
            ctx->pc = 0x18EED4u;
            goto label_18eed4;
        }
    }
    ctx->pc = 0x18EE8Cu;
label_18ee8c:
    // 0x18ee8c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18ee8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18ee90:
    // 0x18ee90: 0x94234054  lhu         $v1, 0x4054($at)
    ctx->pc = 0x18ee90u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_18ee94:
    // 0x18ee94: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x18ee94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_18ee98:
    // 0x18ee98: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x18ee98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
label_18ee9c:
    // 0x18ee9c: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
label_18eea0:
    if (ctx->pc == 0x18EEA0u) {
        ctx->pc = 0x18EEA4u;
        goto label_18eea4;
    }
    ctx->pc = 0x18EE9Cu;
    {
        const bool branch_taken_0x18ee9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18ee9c) {
            ctx->pc = 0x18EEC0u;
            goto label_18eec0;
        }
    }
    ctx->pc = 0x18EEA4u;
label_18eea4:
    // 0x18eea4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18eea4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18eea8:
    // 0x18eea8: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x18eea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_18eeac:
    // 0x18eeac: 0xc04e648  jal         func_139920
label_18eeb0:
    if (ctx->pc == 0x18EEB0u) {
        ctx->pc = 0x18EEB4u;
        goto label_18eeb4;
    }
    ctx->pc = 0x18EEACu;
    SET_GPR_U32(ctx, 31, 0x18EEB4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18EEACu, 0x18EEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EEB4u;
label_18eeb4:
    // 0x18eeb4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18eeb4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18eeb8:
    // 0x18eeb8: 0x10000006  b           . + 4 + (0x6 << 2)
label_18eebc:
    if (ctx->pc == 0x18EEBCu) {
        ctx->pc = 0x18EEC0u;
        goto label_18eec0;
    }
    ctx->pc = 0x18EEB8u;
    {
        const bool branch_taken_0x18eeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18eeb8) {
            ctx->pc = 0x18EED4u;
            goto label_18eed4;
        }
    }
    ctx->pc = 0x18EEC0u;
label_18eec0:
    // 0x18eec0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18eec0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18eec4:
    // 0x18eec4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x18eec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_18eec8:
    // 0x18eec8: 0xc04e648  jal         func_139920
label_18eecc:
    if (ctx->pc == 0x18EECCu) {
        ctx->pc = 0x18EED0u;
        goto label_18eed0;
    }
    ctx->pc = 0x18EEC8u;
    SET_GPR_U32(ctx, 31, 0x18EED0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18EEC8u, 0x18EED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EED0u;
label_18eed0:
    // 0x18eed0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18eed0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18eed4:
    // 0x18eed4: 0x241e0004  addiu       $fp, $zero, 0x4
    ctx->pc = 0x18eed4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18eed8:
    // 0x18eed8: 0xa79e8860  sh          $fp, -0x77A0($gp)
    ctx->pc = 0x18eed8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 30));
label_18eedc:
    // 0x18eedc: 0x10000658  b           . + 4 + (0x658 << 2)
label_18eee0:
    if (ctx->pc == 0x18EEE0u) {
        ctx->pc = 0x18EEE4u;
        goto label_18eee4;
    }
    ctx->pc = 0x18EEDCu;
    {
        const bool branch_taken_0x18eedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18eedc) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18EEE4u;
label_18eee4:
    // 0x18eee4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x18eee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18eee8:
    // 0x18eee8: 0xc0863a8  jal         func_218EA0
label_18eeec:
    if (ctx->pc == 0x18EEECu) {
        ctx->pc = 0x18EEF0u;
        goto label_18eef0;
    }
    ctx->pc = 0x18EEE8u;
    SET_GPR_U32(ctx, 31, 0x18EEF0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18EEE8u, 0x18EEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EEF0u;
label_18eef0:
    // 0x18eef0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18eef0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18eef4:
    // 0x18eef4: 0x10000432  b           . + 4 + (0x432 << 2)
label_18eef8:
    if (ctx->pc == 0x18EEF8u) {
        ctx->pc = 0x18EEFCu;
        goto label_18eefc;
    }
    ctx->pc = 0x18EEF4u;
    {
        const bool branch_taken_0x18eef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18eef4) {
            ctx->pc = 0x18FFC0u;
            goto label_18ffc0;
        }
    }
    ctx->pc = 0x18EEFCu;
label_18eefc:
    // 0x18eefc: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x18eefcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18ef00:
    // 0x18ef00: 0x72e02628  paddub      $a0, $s7, $zero
    ctx->pc = 0x18ef00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
label_18ef04:
    // 0x18ef04: 0xc0863a8  jal         func_218EA0
label_18ef08:
    if (ctx->pc == 0x18EF08u) {
        ctx->pc = 0x18EF0Cu;
        goto label_18ef0c;
    }
    ctx->pc = 0x18EF04u;
    SET_GPR_U32(ctx, 31, 0x18EF0Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18EF04u, 0x18EF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EF0Cu;
label_18ef0c:
    // 0x18ef0c: 0x7040ae28  paddub      $s5, $v0, $zero
    ctx->pc = 0x18ef0cu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ef10:
    // 0x18ef10: 0x1000042b  b           . + 4 + (0x42B << 2)
label_18ef14:
    if (ctx->pc == 0x18EF14u) {
        ctx->pc = 0x18EF18u;
        goto label_18ef18;
    }
    ctx->pc = 0x18EF10u;
    {
        const bool branch_taken_0x18ef10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ef10) {
            ctx->pc = 0x18FFC0u;
            goto label_18ffc0;
        }
    }
    ctx->pc = 0x18EF18u;
label_18ef18:
    // 0x18ef18: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18ef18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18ef1c:
    // 0x18ef1c: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x18ef1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_18ef20:
    // 0x18ef20: 0x30730080  andi        $s3, $v1, 0x80
    ctx->pc = 0x18ef20u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
label_18ef24:
    // 0x18ef24: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x18ef24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_18ef28:
    // 0x18ef28: 0x12630420  beq         $s3, $v1, . + 4 + (0x420 << 2)
label_18ef2c:
    if (ctx->pc == 0x18EF2Cu) {
        ctx->pc = 0x18EF30u;
        goto label_18ef30;
    }
    ctx->pc = 0x18EF28u;
    {
        const bool branch_taken_0x18ef28 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x18ef28) {
            ctx->pc = 0x18FFACu;
            goto label_18ffac;
        }
    }
    ctx->pc = 0x18EF30u;
label_18ef30:
    // 0x18ef30: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x18ef30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18ef34:
    // 0x18ef34: 0xa7858860  sh          $a1, -0x77A0($gp)
    ctx->pc = 0x18ef34u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 5));
label_18ef38:
    // 0x18ef38: 0x93868954  lbu         $a2, -0x76AC($gp)
    ctx->pc = 0x18ef38u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
label_18ef3c:
    // 0x18ef3c: 0x30c800ff  andi        $t0, $a2, 0xFF
    ctx->pc = 0x18ef3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18ef40:
    // 0x18ef40: 0x2404003e  addiu       $a0, $zero, 0x3E
    ctx->pc = 0x18ef40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
label_18ef44:
    // 0x18ef44: 0x11040396  beq         $t0, $a0, . + 4 + (0x396 << 2)
label_18ef48:
    if (ctx->pc == 0x18EF48u) {
        ctx->pc = 0x18EF4Cu;
        goto label_18ef4c;
    }
    ctx->pc = 0x18EF44u;
    {
        const bool branch_taken_0x18ef44 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 4));
        if (branch_taken_0x18ef44) {
            ctx->pc = 0x18FDA0u;
            goto label_18fda0;
        }
    }
    ctx->pc = 0x18EF4Cu;
label_18ef4c:
    // 0x18ef4c: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x18ef4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
label_18ef50:
    // 0x18ef50: 0x11030393  beq         $t0, $v1, . + 4 + (0x393 << 2)
label_18ef54:
    if (ctx->pc == 0x18EF54u) {
        ctx->pc = 0x18EF58u;
        goto label_18ef58;
    }
    ctx->pc = 0x18EF50u;
    {
        const bool branch_taken_0x18ef50 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x18ef50) {
            ctx->pc = 0x18FDA0u;
            goto label_18fda0;
        }
    }
    ctx->pc = 0x18EF58u;
label_18ef58:
    // 0x18ef58: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x18ef58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_18ef5c:
    // 0x18ef5c: 0x11040390  beq         $t0, $a0, . + 4 + (0x390 << 2)
label_18ef60:
    if (ctx->pc == 0x18EF60u) {
        ctx->pc = 0x18EF64u;
        goto label_18ef64;
    }
    ctx->pc = 0x18EF5Cu;
    {
        const bool branch_taken_0x18ef5c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 4));
        if (branch_taken_0x18ef5c) {
            ctx->pc = 0x18FDA0u;
            goto label_18fda0;
        }
    }
    ctx->pc = 0x18EF64u;
label_18ef64:
    // 0x18ef64: 0x2417003b  addiu       $s7, $zero, 0x3B
    ctx->pc = 0x18ef64u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_18ef68:
    // 0x18ef68: 0x1117038d  beq         $t0, $s7, . + 4 + (0x38D << 2)
label_18ef6c:
    if (ctx->pc == 0x18EF6Cu) {
        ctx->pc = 0x18EF70u;
        goto label_18ef70;
    }
    ctx->pc = 0x18EF68u;
    {
        const bool branch_taken_0x18ef68 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 23));
        if (branch_taken_0x18ef68) {
            ctx->pc = 0x18FDA0u;
            goto label_18fda0;
        }
    }
    ctx->pc = 0x18EF70u;
label_18ef70:
    // 0x18ef70: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x18ef70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_18ef74:
    // 0x18ef74: 0x11030353  beq         $t0, $v1, . + 4 + (0x353 << 2)
label_18ef78:
    if (ctx->pc == 0x18EF78u) {
        ctx->pc = 0x18EF7Cu;
        goto label_18ef7c;
    }
    ctx->pc = 0x18EF74u;
    {
        const bool branch_taken_0x18ef74 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x18ef74) {
            ctx->pc = 0x18FCC4u;
            goto label_18fcc4;
        }
    }
    ctx->pc = 0x18EF7Cu;
label_18ef7c:
    // 0x18ef7c: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x18ef7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_18ef80:
    // 0x18ef80: 0x1105033e  beq         $t0, $a1, . + 4 + (0x33E << 2)
label_18ef84:
    if (ctx->pc == 0x18EF84u) {
        ctx->pc = 0x18EF88u;
        goto label_18ef88;
    }
    ctx->pc = 0x18EF80u;
    {
        const bool branch_taken_0x18ef80 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
        if (branch_taken_0x18ef80) {
            ctx->pc = 0x18FC7Cu;
            goto label_18fc7c;
        }
    }
    ctx->pc = 0x18EF88u;
label_18ef88:
    // 0x18ef88: 0x24130059  addiu       $s3, $zero, 0x59
    ctx->pc = 0x18ef88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_18ef8c:
    // 0x18ef8c: 0x111302d6  beq         $t0, $s3, . + 4 + (0x2D6 << 2)
label_18ef90:
    if (ctx->pc == 0x18EF90u) {
        ctx->pc = 0x18EF94u;
        goto label_18ef94;
    }
    ctx->pc = 0x18EF8Cu;
    {
        const bool branch_taken_0x18ef8c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 19));
        if (branch_taken_0x18ef8c) {
            ctx->pc = 0x18FAE8u;
            goto label_18fae8;
        }
    }
    ctx->pc = 0x18EF94u;
label_18ef94:
    // 0x18ef94: 0x24050058  addiu       $a1, $zero, 0x58
    ctx->pc = 0x18ef94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_18ef98:
    // 0x18ef98: 0x11050210  beq         $t0, $a1, . + 4 + (0x210 << 2)
label_18ef9c:
    if (ctx->pc == 0x18EF9Cu) {
        ctx->pc = 0x18EFA0u;
        goto label_18efa0;
    }
    ctx->pc = 0x18EF98u;
    {
        const bool branch_taken_0x18ef98 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
        if (branch_taken_0x18ef98) {
            ctx->pc = 0x18F7DCu;
            goto label_18f7dc;
        }
    }
    ctx->pc = 0x18EFA0u;
label_18efa0:
    // 0x18efa0: 0x24150057  addiu       $s5, $zero, 0x57
    ctx->pc = 0x18efa0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
label_18efa4:
    // 0x18efa4: 0x11150156  beq         $t0, $s5, . + 4 + (0x156 << 2)
label_18efa8:
    if (ctx->pc == 0x18EFA8u) {
        ctx->pc = 0x18EFACu;
        goto label_18efac;
    }
    ctx->pc = 0x18EFA4u;
    {
        const bool branch_taken_0x18efa4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 21));
        if (branch_taken_0x18efa4) {
            ctx->pc = 0x18F500u;
            goto label_18f500;
        }
    }
    ctx->pc = 0x18EFACu;
label_18efac:
    // 0x18efac: 0x24040056  addiu       $a0, $zero, 0x56
    ctx->pc = 0x18efacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
label_18efb0:
    // 0x18efb0: 0x11040083  beq         $t0, $a0, . + 4 + (0x83 << 2)
label_18efb4:
    if (ctx->pc == 0x18EFB4u) {
        ctx->pc = 0x18EFB8u;
        goto label_18efb8;
    }
    ctx->pc = 0x18EFB0u;
    {
        const bool branch_taken_0x18efb0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 4));
        if (branch_taken_0x18efb0) {
            ctx->pc = 0x18F1C0u;
            goto label_18f1c0;
        }
    }
    ctx->pc = 0x18EFB8u;
label_18efb8:
    // 0x18efb8: 0x2405005c  addiu       $a1, $zero, 0x5C
    ctx->pc = 0x18efb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_18efbc:
    // 0x18efbc: 0x11050066  beq         $t0, $a1, . + 4 + (0x66 << 2)
label_18efc0:
    if (ctx->pc == 0x18EFC0u) {
        ctx->pc = 0x18EFC4u;
        goto label_18efc4;
    }
    ctx->pc = 0x18EFBCu;
    {
        const bool branch_taken_0x18efbc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
        if (branch_taken_0x18efbc) {
            ctx->pc = 0x18F158u;
            goto label_18f158;
        }
    }
    ctx->pc = 0x18EFC4u;
label_18efc4:
    // 0x18efc4: 0x2403005b  addiu       $v1, $zero, 0x5B
    ctx->pc = 0x18efc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
label_18efc8:
    // 0x18efc8: 0x11030063  beq         $t0, $v1, . + 4 + (0x63 << 2)
label_18efcc:
    if (ctx->pc == 0x18EFCCu) {
        ctx->pc = 0x18EFD0u;
        goto label_18efd0;
    }
    ctx->pc = 0x18EFC8u;
    {
        const bool branch_taken_0x18efc8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x18efc8) {
            ctx->pc = 0x18F158u;
            goto label_18f158;
        }
    }
    ctx->pc = 0x18EFD0u;
label_18efd0:
    // 0x18efd0: 0x24050055  addiu       $a1, $zero, 0x55
    ctx->pc = 0x18efd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
label_18efd4:
    // 0x18efd4: 0x11050060  beq         $t0, $a1, . + 4 + (0x60 << 2)
label_18efd8:
    if (ctx->pc == 0x18EFD8u) {
        ctx->pc = 0x18EFDCu;
        goto label_18efdc;
    }
    ctx->pc = 0x18EFD4u;
    {
        const bool branch_taken_0x18efd4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 5));
        if (branch_taken_0x18efd4) {
            ctx->pc = 0x18F158u;
            goto label_18f158;
        }
    }
    ctx->pc = 0x18EFDCu;
label_18efdc:
    // 0x18efdc: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x18efdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_18efe0:
    // 0x18efe0: 0x11030037  beq         $t0, $v1, . + 4 + (0x37 << 2)
label_18efe4:
    if (ctx->pc == 0x18EFE4u) {
        ctx->pc = 0x18EFE8u;
        goto label_18efe8;
    }
    ctx->pc = 0x18EFE0u;
    {
        const bool branch_taken_0x18efe0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x18efe0) {
            ctx->pc = 0x18F0C0u;
            goto label_18f0c0;
        }
    }
    ctx->pc = 0x18EFE8u;
label_18efe8:
    // 0x18efe8: 0x24170052  addiu       $s7, $zero, 0x52
    ctx->pc = 0x18efe8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
label_18efec:
    // 0x18efec: 0x11170025  beq         $t0, $s7, . + 4 + (0x25 << 2)
label_18eff0:
    if (ctx->pc == 0x18EFF0u) {
        ctx->pc = 0x18EFF4u;
        goto label_18eff4;
    }
    ctx->pc = 0x18EFECu;
    {
        const bool branch_taken_0x18efec = (GPR_U64(ctx, 8) == GPR_U64(ctx, 23));
        if (branch_taken_0x18efec) {
            ctx->pc = 0x18F084u;
            goto label_18f084;
        }
    }
    ctx->pc = 0x18EFF4u;
label_18eff4:
    // 0x18eff4: 0x24060051  addiu       $a2, $zero, 0x51
    ctx->pc = 0x18eff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
label_18eff8:
    // 0x18eff8: 0x11060014  beq         $t0, $a2, . + 4 + (0x14 << 2)
label_18effc:
    if (ctx->pc == 0x18EFFCu) {
        ctx->pc = 0x18F000u;
        goto label_18f000;
    }
    ctx->pc = 0x18EFF8u;
    {
        const bool branch_taken_0x18eff8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 6));
        if (branch_taken_0x18eff8) {
            ctx->pc = 0x18F04Cu;
            goto label_18f04c;
        }
    }
    ctx->pc = 0x18F000u;
label_18f000:
    // 0x18f000: 0x24070053  addiu       $a3, $zero, 0x53
    ctx->pc = 0x18f000u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
label_18f004:
    // 0x18f004: 0x11070003  beq         $t0, $a3, . + 4 + (0x3 << 2)
label_18f008:
    if (ctx->pc == 0x18F008u) {
        ctx->pc = 0x18F00Cu;
        goto label_18f00c;
    }
    ctx->pc = 0x18F004u;
    {
        const bool branch_taken_0x18f004 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 7));
        if (branch_taken_0x18f004) {
            ctx->pc = 0x18F014u;
            goto label_18f014;
        }
    }
    ctx->pc = 0x18F00Cu;
label_18f00c:
    // 0x18f00c: 0x100003d1  b           . + 4 + (0x3D1 << 2)
label_18f010:
    if (ctx->pc == 0x18F010u) {
        ctx->pc = 0x18F014u;
        goto label_18f014;
    }
    ctx->pc = 0x18F00Cu;
    {
        const bool branch_taken_0x18f00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f00c) {
            ctx->pc = 0x18FF54u;
            goto label_18ff54;
        }
    }
    ctx->pc = 0x18F014u;
label_18f014:
    // 0x18f014: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x18f014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
label_18f018:
    // 0x18f018: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18f018u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f01c:
    // 0x18f01c: 0xc062f74  jal         func_18BDD0
label_18f020:
    if (ctx->pc == 0x18F020u) {
        ctx->pc = 0x18F024u;
        goto label_18f024;
    }
    ctx->pc = 0x18F01Cu;
    SET_GPR_U32(ctx, 31, 0x18F024u);
    ctx->pc = 0x18BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDD0u, 0x18F01Cu, 0x18F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F024u;
label_18f024:
    // 0x18f024: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18f024u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f028:
    // 0x18f028: 0x108003cb  beqz        $a0, . + 4 + (0x3CB << 2)
label_18f02c:
    if (ctx->pc == 0x18F02Cu) {
        ctx->pc = 0x18F030u;
        goto label_18f030;
    }
    ctx->pc = 0x18F028u;
    {
        const bool branch_taken_0x18f028 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f028) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F030u;
label_18f030:
    // 0x18f030: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f030u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f034:
    // 0x18f034: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x18f034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_18f038:
    // 0x18f038: 0xc04e648  jal         func_139920
label_18f03c:
    if (ctx->pc == 0x18F03Cu) {
        ctx->pc = 0x18F040u;
        goto label_18f040;
    }
    ctx->pc = 0x18F038u;
    SET_GPR_U32(ctx, 31, 0x18F040u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18F038u, 0x18F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F040u;
label_18f040:
    // 0x18f040: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18f040u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f044:
    // 0x18f044: 0x100003c4  b           . + 4 + (0x3C4 << 2)
label_18f048:
    if (ctx->pc == 0x18F048u) {
        ctx->pc = 0x18F04Cu;
        goto label_18f04c;
    }
    ctx->pc = 0x18F044u;
    {
        const bool branch_taken_0x18f044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f044) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F04Cu;
label_18f04c:
    // 0x18f04c: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x18f04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
label_18f050:
    // 0x18f050: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18f050u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f054:
    // 0x18f054: 0xc062f74  jal         func_18BDD0
label_18f058:
    if (ctx->pc == 0x18F058u) {
        ctx->pc = 0x18F05Cu;
        goto label_18f05c;
    }
    ctx->pc = 0x18F054u;
    SET_GPR_U32(ctx, 31, 0x18F05Cu);
    ctx->pc = 0x18BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDD0u, 0x18F054u, 0x18F05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F05Cu;
label_18f05c:
    // 0x18f05c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18f05cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f060:
    // 0x18f060: 0x108003bd  beqz        $a0, . + 4 + (0x3BD << 2)
label_18f064:
    if (ctx->pc == 0x18F064u) {
        ctx->pc = 0x18F068u;
        goto label_18f068;
    }
    ctx->pc = 0x18F060u;
    {
        const bool branch_taken_0x18f060 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f060) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F068u;
label_18f068:
    // 0x18f068: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f068u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f06c:
    // 0x18f06c: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x18f06cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
label_18f070:
    // 0x18f070: 0xc04e648  jal         func_139920
label_18f074:
    if (ctx->pc == 0x18F074u) {
        ctx->pc = 0x18F078u;
        goto label_18f078;
    }
    ctx->pc = 0x18F070u;
    SET_GPR_U32(ctx, 31, 0x18F078u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18F070u, 0x18F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F078u;
label_18f078:
    // 0x18f078: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18f078u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f07c:
    // 0x18f07c: 0x100003b6  b           . + 4 + (0x3B6 << 2)
label_18f080:
    if (ctx->pc == 0x18F080u) {
        ctx->pc = 0x18F084u;
        goto label_18f084;
    }
    ctx->pc = 0x18F07Cu;
    {
        const bool branch_taken_0x18f07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f07c) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F084u;
label_18f084:
    // 0x18f084: 0x24040052  addiu       $a0, $zero, 0x52
    ctx->pc = 0x18f084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
label_18f088:
    // 0x18f088: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18f088u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f08c:
    // 0x18f08c: 0xc062f74  jal         func_18BDD0
label_18f090:
    if (ctx->pc == 0x18F090u) {
        ctx->pc = 0x18F094u;
        goto label_18f094;
    }
    ctx->pc = 0x18F08Cu;
    SET_GPR_U32(ctx, 31, 0x18F094u);
    ctx->pc = 0x18BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDD0u, 0x18F08Cu, 0x18F094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F094u;
label_18f094:
    // 0x18f094: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18f094u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f098:
    // 0x18f098: 0x10a003af  beqz        $a1, . + 4 + (0x3AF << 2)
label_18f09c:
    if (ctx->pc == 0x18F09Cu) {
        ctx->pc = 0x18F0A0u;
        goto label_18f0a0;
    }
    ctx->pc = 0x18F098u;
    {
        const bool branch_taken_0x18f098 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f098) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F0A0u;
label_18f0a0:
    // 0x18f0a0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f0a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f0a4:
    // 0x18f0a4: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x18f0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_18f0a8:
    // 0x18f0a8: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x18f0a8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_18f0ac:
    // 0x18f0ac: 0xc04e648  jal         func_139920
label_18f0b0:
    if (ctx->pc == 0x18F0B0u) {
        ctx->pc = 0x18F0B4u;
        goto label_18f0b4;
    }
    ctx->pc = 0x18F0ACu;
    SET_GPR_U32(ctx, 31, 0x18F0B4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18F0ACu, 0x18F0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F0B4u;
label_18f0b4:
    // 0x18f0b4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18f0b4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f0b8:
    // 0x18f0b8: 0x100003a7  b           . + 4 + (0x3A7 << 2)
label_18f0bc:
    if (ctx->pc == 0x18F0BCu) {
        ctx->pc = 0x18F0C0u;
        goto label_18f0c0;
    }
    ctx->pc = 0x18F0B8u;
    {
        const bool branch_taken_0x18f0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f0b8) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F0C0u;
label_18f0c0:
    // 0x18f0c0: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x18f0c0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_18f0c4:
    // 0x18f0c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f0c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f0c8:
    // 0x18f0c8: 0xc04ec98  jal         func_13B260
label_18f0cc:
    if (ctx->pc == 0x18F0CCu) {
        ctx->pc = 0x18F0D0u;
        goto label_18f0d0;
    }
    ctx->pc = 0x18F0C8u;
    SET_GPR_U32(ctx, 31, 0x18F0D0u);
    ctx->pc = 0x13B260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B260u, 0x18F0C8u, 0x18F0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F0D0u;
label_18f0d0:
    // 0x18f0d0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18f0d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f0d4:
    // 0x18f0d4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x18f0d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18f0d8:
    // 0x18f0d8: 0x70a09e28  paddub      $s3, $a1, $zero
    ctx->pc = 0x18f0d8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_18f0dc:
    // 0x18f0dc: 0x2406007c  addiu       $a2, $zero, 0x7C
    ctx->pc = 0x18f0dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_18f0e0:
    // 0x18f0e0: 0x12660004  beq         $s3, $a2, . + 4 + (0x4 << 2)
label_18f0e4:
    if (ctx->pc == 0x18F0E4u) {
        ctx->pc = 0x18F0E8u;
        goto label_18f0e8;
    }
    ctx->pc = 0x18F0E0u;
    {
        const bool branch_taken_0x18f0e0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 6));
        if (branch_taken_0x18f0e0) {
            ctx->pc = 0x18F0F4u;
            goto label_18f0f4;
        }
    }
    ctx->pc = 0x18F0E8u;
label_18f0e8:
    // 0x18f0e8: 0x240300e9  addiu       $v1, $zero, 0xE9
    ctx->pc = 0x18f0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 233));
label_18f0ec:
    // 0x18f0ec: 0x1663000a  bne         $s3, $v1, . + 4 + (0xA << 2)
label_18f0f0:
    if (ctx->pc == 0x18F0F0u) {
        ctx->pc = 0x18F0F4u;
        goto label_18f0f4;
    }
    ctx->pc = 0x18F0ECu;
    {
        const bool branch_taken_0x18f0ec = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x18f0ec) {
            ctx->pc = 0x18F118u;
            goto label_18f118;
        }
    }
    ctx->pc = 0x18F0F4u;
label_18f0f4:
    // 0x18f0f4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f0f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f0f8:
    // 0x18f0f8: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x18f0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_18f0fc:
    // 0x18f0fc: 0xc04e648  jal         func_139920
label_18f100:
    if (ctx->pc == 0x18F100u) {
        ctx->pc = 0x18F104u;
        goto label_18f104;
    }
    ctx->pc = 0x18F0FCu;
    SET_GPR_U32(ctx, 31, 0x18F104u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18F0FCu, 0x18F104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F104u;
label_18f104:
    // 0x18f104: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18f104u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f108:
    // 0x18f108: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18f108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18f10c:
    // 0x18f10c: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x18f10cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_18f110:
    // 0x18f110: 0x10000391  b           . + 4 + (0x391 << 2)
label_18f114:
    if (ctx->pc == 0x18F114u) {
        ctx->pc = 0x18F118u;
        goto label_18f118;
    }
    ctx->pc = 0x18F110u;
    {
        const bool branch_taken_0x18f110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f110) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F118u;
label_18f118:
    // 0x18f118: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x18f118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_18f11c:
    // 0x18f11c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18f11cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f120:
    // 0x18f120: 0xc062f74  jal         func_18BDD0
label_18f124:
    if (ctx->pc == 0x18F124u) {
        ctx->pc = 0x18F128u;
        goto label_18f128;
    }
    ctx->pc = 0x18F120u;
    SET_GPR_U32(ctx, 31, 0x18F128u);
    ctx->pc = 0x18BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDD0u, 0x18F120u, 0x18F128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F128u;
label_18f128:
    // 0x18f128: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18f128u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f12c:
    // 0x18f12c: 0x1060038a  beqz        $v1, . + 4 + (0x38A << 2)
label_18f130:
    if (ctx->pc == 0x18F130u) {
        ctx->pc = 0x18F134u;
        goto label_18f134;
    }
    ctx->pc = 0x18F12Cu;
    {
        const bool branch_taken_0x18f12c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f12c) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F134u;
label_18f134:
    // 0x18f134: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f134u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f138:
    // 0x18f138: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x18f138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
label_18f13c:
    // 0x18f13c: 0xc04e648  jal         func_139920
label_18f140:
    if (ctx->pc == 0x18F140u) {
        ctx->pc = 0x18F144u;
        goto label_18f144;
    }
    ctx->pc = 0x18F13Cu;
    SET_GPR_U32(ctx, 31, 0x18F144u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18F13Cu, 0x18F144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F144u;
label_18f144:
    // 0x18f144: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18f144u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f148:
    // 0x18f148: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x18f148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18f14c:
    // 0x18f14c: 0xa7848860  sh          $a0, -0x77A0($gp)
    ctx->pc = 0x18f14cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 4));
label_18f150:
    // 0x18f150: 0x10000381  b           . + 4 + (0x381 << 2)
label_18f154:
    if (ctx->pc == 0x18F154u) {
        ctx->pc = 0x18F158u;
        goto label_18f158;
    }
    ctx->pc = 0x18F150u;
    {
        const bool branch_taken_0x18f150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f150) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F158u;
label_18f158:
    // 0x18f158: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x18f158u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_18f15c:
    // 0x18f15c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f15cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f160:
    // 0x18f160: 0xc04ec98  jal         func_13B260
label_18f164:
    if (ctx->pc == 0x18F164u) {
        ctx->pc = 0x18F168u;
        goto label_18f168;
    }
    ctx->pc = 0x18F160u;
    SET_GPR_U32(ctx, 31, 0x18F168u);
    ctx->pc = 0x13B260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B260u, 0x18F160u, 0x18F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F168u;
label_18f168:
    // 0x18f168: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18f168u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f16c:
    // 0x18f16c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x18f16cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18f170:
    // 0x18f170: 0x2403007d  addiu       $v1, $zero, 0x7D
    ctx->pc = 0x18f170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
label_18f174:
    // 0x18f174: 0x14a30378  bne         $a1, $v1, . + 4 + (0x378 << 2)
label_18f178:
    if (ctx->pc == 0x18F178u) {
        ctx->pc = 0x18F17Cu;
        goto label_18f17c;
    }
    ctx->pc = 0x18F174u;
    {
        const bool branch_taken_0x18f174 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x18f174) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F17Cu;
label_18f17c:
    // 0x18f17c: 0x93858954  lbu         $a1, -0x76AC($gp)
    ctx->pc = 0x18f17cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
label_18f180:
    // 0x18f180: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x18f180u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_18f184:
    // 0x18f184: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18f184u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f188:
    // 0x18f188: 0xc062f74  jal         func_18BDD0
label_18f18c:
    if (ctx->pc == 0x18F18Cu) {
        ctx->pc = 0x18F190u;
        goto label_18f190;
    }
    ctx->pc = 0x18F188u;
    SET_GPR_U32(ctx, 31, 0x18F190u);
    ctx->pc = 0x18BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDD0u, 0x18F188u, 0x18F190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F190u;
label_18f190:
    // 0x18f190: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18f190u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f194:
    // 0x18f194: 0x10600370  beqz        $v1, . + 4 + (0x370 << 2)
label_18f198:
    if (ctx->pc == 0x18F198u) {
        ctx->pc = 0x18F19Cu;
        goto label_18f19c;
    }
    ctx->pc = 0x18F194u;
    {
        const bool branch_taken_0x18f194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f194) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F19Cu;
label_18f19c:
    // 0x18f19c: 0xc0579e4  jal         func_15E790
label_18f1a0:
    if (ctx->pc == 0x18F1A0u) {
        ctx->pc = 0x18F1A4u;
        goto label_18f1a4;
    }
    ctx->pc = 0x18F19Cu;
    SET_GPR_U32(ctx, 31, 0x18F1A4u);
    ctx->pc = 0x15E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E790u, 0x18F19Cu, 0x18F1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F1A4u;
label_18f1a4:
    // 0x18f1a4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18f1a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f1a8:
    // 0x18f1a8: 0xa78489e0  sh          $a0, -0x7620($gp)
    ctx->pc = 0x18f1a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937056), (uint16_t)GPR_U32(ctx, 4));
label_18f1ac:
    // 0x18f1ac: 0xc073de0  jal         func_1CF780
label_18f1b0:
    if (ctx->pc == 0x18F1B0u) {
        ctx->pc = 0x18F1B4u;
        goto label_18f1b4;
    }
    ctx->pc = 0x18F1ACu;
    SET_GPR_U32(ctx, 31, 0x18F1B4u);
    ctx->pc = 0x1CF780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF780u, 0x18F1ACu, 0x18F1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F1B4u;
label_18f1b4:
    // 0x18f1b4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18f1b4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f1b8:
    // 0x18f1b8: 0x100005a1  b           . + 4 + (0x5A1 << 2)
label_18f1bc:
    if (ctx->pc == 0x18F1BCu) {
        ctx->pc = 0x18F1C0u;
        goto label_18f1c0;
    }
    ctx->pc = 0x18F1B8u;
    {
        const bool branch_taken_0x18f1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f1b8) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18F1C0u;
label_18f1c0:
    // 0x18f1c0: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x18f1c0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_18f1c4:
    // 0x18f1c4: 0x3c044260  lui         $a0, 0x4260
    ctx->pc = 0x18f1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16992 << 16));
label_18f1c8:
    // 0x18f1c8: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x18f1c8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18f1cc:
    // 0x18f1cc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f1ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f1d0:
    // 0x18f1d0: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x18f1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_18f1d4:
    // 0x18f1d4: 0xc04ea20  jal         func_13A880
label_18f1d8:
    if (ctx->pc == 0x18F1D8u) {
        ctx->pc = 0x18F1DCu;
        goto label_18f1dc;
    }
    ctx->pc = 0x18F1D4u;
    SET_GPR_U32(ctx, 31, 0x18F1DCu);
    ctx->pc = 0x13A880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A880u, 0x18F1D4u, 0x18F1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F1DCu;
label_18f1dc:
    // 0x18f1dc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18f1dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f1e0:
    // 0x18f1e0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x18f1e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18f1e4:
    // 0x18f1e4: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x18f1e4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_18f1e8:
    // 0x18f1e8: 0x938589dc  lbu         $a1, -0x7624($gp)
    ctx->pc = 0x18f1e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
label_18f1ec:
    // 0x18f1ec: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x18f1ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18f1f0:
    // 0x18f1f0: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x18f1f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_18f1f4:
    // 0x18f1f4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x18f1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_18f1f8:
    // 0x18f1f8: 0x14830043  bne         $a0, $v1, . + 4 + (0x43 << 2)
label_18f1fc:
    if (ctx->pc == 0x18F1FCu) {
        ctx->pc = 0x18F200u;
        goto label_18f200;
    }
    ctx->pc = 0x18F1F8u;
    {
        const bool branch_taken_0x18f1f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18f1f8) {
            ctx->pc = 0x18F308u;
            goto label_18f308;
        }
    }
    ctx->pc = 0x18F200u;
label_18f200:
    // 0x18f200: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x18f200u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f204:
    // 0x18f204: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x18f204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
label_18f208:
    // 0x18f208: 0x10c30012  beq         $a2, $v1, . + 4 + (0x12 << 2)
label_18f20c:
    if (ctx->pc == 0x18F20Cu) {
        ctx->pc = 0x18F210u;
        goto label_18f210;
    }
    ctx->pc = 0x18F208u;
    {
        const bool branch_taken_0x18f208 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x18f208) {
            ctx->pc = 0x18F254u;
            goto label_18f254;
        }
    }
    ctx->pc = 0x18F210u;
label_18f210:
    // 0x18f210: 0x24050072  addiu       $a1, $zero, 0x72
    ctx->pc = 0x18f210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
label_18f214:
    // 0x18f214: 0x10c5000f  beq         $a2, $a1, . + 4 + (0xF << 2)
label_18f218:
    if (ctx->pc == 0x18F218u) {
        ctx->pc = 0x18F21Cu;
        goto label_18f21c;
    }
    ctx->pc = 0x18F214u;
    {
        const bool branch_taken_0x18f214 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x18f214) {
            ctx->pc = 0x18F254u;
            goto label_18f254;
        }
    }
    ctx->pc = 0x18F21Cu;
label_18f21c:
    // 0x18f21c: 0x24030071  addiu       $v1, $zero, 0x71
    ctx->pc = 0x18f21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
label_18f220:
    // 0x18f220: 0x10c3000c  beq         $a2, $v1, . + 4 + (0xC << 2)
label_18f224:
    if (ctx->pc == 0x18F224u) {
        ctx->pc = 0x18F228u;
        goto label_18f228;
    }
    ctx->pc = 0x18F220u;
    {
        const bool branch_taken_0x18f220 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x18f220) {
            ctx->pc = 0x18F254u;
            goto label_18f254;
        }
    }
    ctx->pc = 0x18F228u;
label_18f228:
    // 0x18f228: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x18f228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
label_18f22c:
    // 0x18f22c: 0x10c40009  beq         $a2, $a0, . + 4 + (0x9 << 2)
label_18f230:
    if (ctx->pc == 0x18F230u) {
        ctx->pc = 0x18F234u;
        goto label_18f234;
    }
    ctx->pc = 0x18F22Cu;
    {
        const bool branch_taken_0x18f22c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x18f22c) {
            ctx->pc = 0x18F254u;
            goto label_18f254;
        }
    }
    ctx->pc = 0x18F234u;
label_18f234:
    // 0x18f234: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x18f234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
label_18f238:
    // 0x18f238: 0x10c30006  beq         $a2, $v1, . + 4 + (0x6 << 2)
label_18f23c:
    if (ctx->pc == 0x18F23Cu) {
        ctx->pc = 0x18F240u;
        goto label_18f240;
    }
    ctx->pc = 0x18F238u;
    {
        const bool branch_taken_0x18f238 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x18f238) {
            ctx->pc = 0x18F254u;
            goto label_18f254;
        }
    }
    ctx->pc = 0x18F240u;
label_18f240:
    // 0x18f240: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x18f240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_18f244:
    // 0x18f244: 0x10c40003  beq         $a2, $a0, . + 4 + (0x3 << 2)
label_18f248:
    if (ctx->pc == 0x18F248u) {
        ctx->pc = 0x18F24Cu;
        goto label_18f24c;
    }
    ctx->pc = 0x18F244u;
    {
        const bool branch_taken_0x18f244 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x18f244) {
            ctx->pc = 0x18F254u;
            goto label_18f254;
        }
    }
    ctx->pc = 0x18F24Cu;
label_18f24c:
    // 0x18f24c: 0x10000023  b           . + 4 + (0x23 << 2)
label_18f250:
    if (ctx->pc == 0x18F250u) {
        ctx->pc = 0x18F254u;
        goto label_18f254;
    }
    ctx->pc = 0x18F24Cu;
    {
        const bool branch_taken_0x18f24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f24c) {
            ctx->pc = 0x18F2DCu;
            goto label_18f2dc;
        }
    }
    ctx->pc = 0x18F254u;
label_18f254:
    // 0x18f254: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f254u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f258:
    // 0x18f258: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x18f258u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18f25c:
    // 0x18f25c: 0xc0504fc  jal         func_1413F0
label_18f260:
    if (ctx->pc == 0x18F260u) {
        ctx->pc = 0x18F264u;
        goto label_18f264;
    }
    ctx->pc = 0x18F25Cu;
    SET_GPR_U32(ctx, 31, 0x18F264u);
    ctx->pc = 0x1413F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1413F0u, 0x18F25Cu, 0x18F264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F264u;
label_18f264:
    // 0x18f264: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18f264u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f268:
    // 0x18f268: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x18f268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18f26c:
    // 0x18f26c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x18f26cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18f270:
    // 0x18f270: 0x10660006  beq         $v1, $a2, . + 4 + (0x6 << 2)
label_18f274:
    if (ctx->pc == 0x18F274u) {
        ctx->pc = 0x18F278u;
        goto label_18f278;
    }
    ctx->pc = 0x18F270u;
    {
        const bool branch_taken_0x18f270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x18f270) {
            ctx->pc = 0x18F28Cu;
            goto label_18f28c;
        }
    }
    ctx->pc = 0x18F278u;
label_18f278:
    // 0x18f278: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x18f278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18f27c:
    // 0x18f27c: 0x10660003  beq         $v1, $a2, . + 4 + (0x3 << 2)
label_18f280:
    if (ctx->pc == 0x18F280u) {
        ctx->pc = 0x18F284u;
        goto label_18f284;
    }
    ctx->pc = 0x18F27Cu;
    {
        const bool branch_taken_0x18f27c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x18f27c) {
            ctx->pc = 0x18F28Cu;
            goto label_18f28c;
        }
    }
    ctx->pc = 0x18F284u;
label_18f284:
    // 0x18f284: 0x10000015  b           . + 4 + (0x15 << 2)
label_18f288:
    if (ctx->pc == 0x18F288u) {
        ctx->pc = 0x18F28Cu;
        goto label_18f28c;
    }
    ctx->pc = 0x18F284u;
    {
        const bool branch_taken_0x18f284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f284) {
            ctx->pc = 0x18F2DCu;
            goto label_18f2dc;
        }
    }
    ctx->pc = 0x18F28Cu;
label_18f28c:
    // 0x18f28c: 0x24050056  addiu       $a1, $zero, 0x56
    ctx->pc = 0x18f28cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
label_18f290:
    // 0x18f290: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x18f290u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_18f294:
    // 0x18f294: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18f294u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f298:
    // 0x18f298: 0xc062f74  jal         func_18BDD0
label_18f29c:
    if (ctx->pc == 0x18F29Cu) {
        ctx->pc = 0x18F2A0u;
        goto label_18f2a0;
    }
    ctx->pc = 0x18F298u;
    SET_GPR_U32(ctx, 31, 0x18F2A0u);
    ctx->pc = 0x18BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDD0u, 0x18F298u, 0x18F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F2A0u;
label_18f2a0:
    // 0x18f2a0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18f2a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f2a4:
    // 0x18f2a4: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
label_18f2a8:
    if (ctx->pc == 0x18F2A8u) {
        ctx->pc = 0x18F2ACu;
        goto label_18f2ac;
    }
    ctx->pc = 0x18F2A4u;
    {
        const bool branch_taken_0x18f2a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f2a4) {
            ctx->pc = 0x18F2DCu;
            goto label_18f2dc;
        }
    }
    ctx->pc = 0x18F2ACu;
label_18f2ac:
    // 0x18f2ac: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18f2acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18f2b0:
    // 0x18f2b0: 0xc04f784  jal         func_13DE10
label_18f2b4:
    if (ctx->pc == 0x18F2B4u) {
        ctx->pc = 0x18F2B8u;
        goto label_18f2b8;
    }
    ctx->pc = 0x18F2B0u;
    SET_GPR_U32(ctx, 31, 0x18F2B8u);
    ctx->pc = 0x13DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE10u, 0x18F2B0u, 0x18F2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F2B8u;
label_18f2b8:
    // 0x18f2b8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18f2b8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f2bc:
    // 0x18f2bc: 0xa390809c  sb          $s0, -0x7F64($gp)
    ctx->pc = 0x18f2bcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934684), (uint8_t)GPR_U32(ctx, 16));
label_18f2c0:
    // 0x18f2c0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f2c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f2c4:
    // 0x18f2c4: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x18f2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_18f2c8:
    // 0x18f2c8: 0xc04e648  jal         func_139920
label_18f2cc:
    if (ctx->pc == 0x18F2CCu) {
        ctx->pc = 0x18F2D0u;
        goto label_18f2d0;
    }
    ctx->pc = 0x18F2C8u;
    SET_GPR_U32(ctx, 31, 0x18F2D0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18F2C8u, 0x18F2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F2D0u;
label_18f2d0:
    // 0x18f2d0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18f2d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f2d4:
    // 0x18f2d4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18f2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18f2d8:
    // 0x18f2d8: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x18f2d8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_18f2dc:
    // 0x18f2dc: 0x97838860  lhu         $v1, -0x77A0($gp)
    ctx->pc = 0x18f2dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936672)));
label_18f2e0:
    // 0x18f2e0: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x18f2e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_18f2e4:
    // 0x18f2e4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18f2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18f2e8:
    // 0x18f2e8: 0x10a30005  beq         $a1, $v1, . + 4 + (0x5 << 2)
label_18f2ec:
    if (ctx->pc == 0x18F2ECu) {
        ctx->pc = 0x18F2F0u;
        goto label_18f2f0;
    }
    ctx->pc = 0x18F2E8u;
    {
        const bool branch_taken_0x18f2e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x18f2e8) {
            ctx->pc = 0x18F300u;
            goto label_18f300;
        }
    }
    ctx->pc = 0x18F2F0u;
label_18f2f0:
    // 0x18f2f0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x18f2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18f2f4:
    // 0x18f2f4: 0xc0863a8  jal         func_218EA0
label_18f2f8:
    if (ctx->pc == 0x18F2F8u) {
        ctx->pc = 0x18F2FCu;
        goto label_18f2fc;
    }
    ctx->pc = 0x18F2F4u;
    SET_GPR_U32(ctx, 31, 0x18F2FCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18F2F4u, 0x18F2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F2FCu;
label_18f2fc:
    // 0x18f2fc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18f2fcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f300:
    // 0x18f300: 0x1000054f  b           . + 4 + (0x54F << 2)
label_18f304:
    if (ctx->pc == 0x18F304u) {
        ctx->pc = 0x18F308u;
        goto label_18f308;
    }
    ctx->pc = 0x18F300u;
    {
        const bool branch_taken_0x18f300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f300) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18F308u;
label_18f308:
    // 0x18f308: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18f308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f30c:
    // 0x18f30c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x18f30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_18f310:
    // 0x18f310: 0x10650009  beq         $v1, $a1, . + 4 + (0x9 << 2)
label_18f314:
    if (ctx->pc == 0x18F314u) {
        ctx->pc = 0x18F318u;
        goto label_18f318;
    }
    ctx->pc = 0x18F310u;
    {
        const bool branch_taken_0x18f310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x18f310) {
            ctx->pc = 0x18F338u;
            goto label_18f338;
        }
    }
    ctx->pc = 0x18F318u;
label_18f318:
    // 0x18f318: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x18f318u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f31c:
    // 0x18f31c: 0x28830012  slti        $v1, $a0, 0x12
    ctx->pc = 0x18f31cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)18) ? 1 : 0);
label_18f320:
    // 0x18f320: 0x1460030d  bnez        $v1, . + 4 + (0x30D << 2)
label_18f324:
    if (ctx->pc == 0x18F324u) {
        ctx->pc = 0x18F328u;
        goto label_18f328;
    }
    ctx->pc = 0x18F320u;
    {
        const bool branch_taken_0x18f320 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f320) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F328u;
label_18f328:
    // 0x18f328: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18f328u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f32c:
    // 0x18f32c: 0x28a10017  slti        $at, $a1, 0x17
    ctx->pc = 0x18f32cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)23) ? 1 : 0);
label_18f330:
    // 0x18f330: 0x10200309  beqz        $at, . + 4 + (0x309 << 2)
label_18f334:
    if (ctx->pc == 0x18F334u) {
        ctx->pc = 0x18F338u;
        goto label_18f338;
    }
    ctx->pc = 0x18F330u;
    {
        const bool branch_taken_0x18f330 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f330) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F338u;
label_18f338:
    // 0x18f338: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x18f338u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18f33c:
    // 0x18f33c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x18f33cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18f340:
    // 0x18f340: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x18f340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_18f344:
    // 0x18f344: 0x10a40006  beq         $a1, $a0, . + 4 + (0x6 << 2)
label_18f348:
    if (ctx->pc == 0x18F348u) {
        ctx->pc = 0x18F34Cu;
        goto label_18f34c;
    }
    ctx->pc = 0x18F344u;
    {
        const bool branch_taken_0x18f344 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x18f344) {
            ctx->pc = 0x18F360u;
            goto label_18f360;
        }
    }
    ctx->pc = 0x18F34Cu;
label_18f34c:
    // 0x18f34c: 0x93858844  lbu         $a1, -0x77BC($gp)
    ctx->pc = 0x18f34cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18f350:
    // 0x18f350: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x18f350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18f354:
    // 0x18f354: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x18f354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_18f358:
    // 0x18f358: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
label_18f35c:
    if (ctx->pc == 0x18F35Cu) {
        ctx->pc = 0x18F360u;
        goto label_18f360;
    }
    ctx->pc = 0x18F358u;
    {
        const bool branch_taken_0x18f358 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x18f358) {
            ctx->pc = 0x18F388u;
            goto label_18f388;
        }
    }
    ctx->pc = 0x18F360u;
label_18f360:
    // 0x18f360: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18f360u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f364:
    // 0x18f364: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x18f364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_18f368:
    // 0x18f368: 0x14a30007  bne         $a1, $v1, . + 4 + (0x7 << 2)
label_18f36c:
    if (ctx->pc == 0x18F36Cu) {
        ctx->pc = 0x18F370u;
        goto label_18f370;
    }
    ctx->pc = 0x18F368u;
    {
        const bool branch_taken_0x18f368 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x18f368) {
            ctx->pc = 0x18F388u;
            goto label_18f388;
        }
    }
    ctx->pc = 0x18F370u;
label_18f370:
    // 0x18f370: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x18f370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18f374:
    // 0x18f374: 0xc0863a8  jal         func_218EA0
label_18f378:
    if (ctx->pc == 0x18F378u) {
        ctx->pc = 0x18F37Cu;
        goto label_18f37c;
    }
    ctx->pc = 0x18F374u;
    SET_GPR_U32(ctx, 31, 0x18F37Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18F374u, 0x18F37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F37Cu;
label_18f37c:
    // 0x18f37c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18f37cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f380:
    // 0x18f380: 0x1000052f  b           . + 4 + (0x52F << 2)
label_18f384:
    if (ctx->pc == 0x18F384u) {
        ctx->pc = 0x18F388u;
        goto label_18f388;
    }
    ctx->pc = 0x18F380u;
    {
        const bool branch_taken_0x18f380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f380) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18F388u;
label_18f388:
    // 0x18f388: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18f388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f38c:
    // 0x18f38c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x18f38cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_18f390:
    // 0x18f390: 0x1465000d  bne         $v1, $a1, . + 4 + (0xD << 2)
label_18f394:
    if (ctx->pc == 0x18F394u) {
        ctx->pc = 0x18F398u;
        goto label_18f398;
    }
    ctx->pc = 0x18F390u;
    {
        const bool branch_taken_0x18f390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x18f390) {
            ctx->pc = 0x18F3C8u;
            goto label_18f3c8;
        }
    }
    ctx->pc = 0x18F398u;
label_18f398:
    // 0x18f398: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18f398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18f39c:
    // 0x18f39c: 0x8c235150  lw          $v1, 0x5150($at)
    ctx->pc = 0x18f39cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 20816)));
label_18f3a0:
    // 0x18f3a0: 0x30650020  andi        $a1, $v1, 0x20
    ctx->pc = 0x18f3a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
label_18f3a4:
    // 0x18f3a4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x18f3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_18f3a8:
    // 0x18f3a8: 0x14a30007  bne         $a1, $v1, . + 4 + (0x7 << 2)
label_18f3ac:
    if (ctx->pc == 0x18F3ACu) {
        ctx->pc = 0x18F3B0u;
        goto label_18f3b0;
    }
    ctx->pc = 0x18F3A8u;
    {
        const bool branch_taken_0x18f3a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x18f3a8) {
            ctx->pc = 0x18F3C8u;
            goto label_18f3c8;
        }
    }
    ctx->pc = 0x18F3B0u;
label_18f3b0:
    // 0x18f3b0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x18f3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18f3b4:
    // 0x18f3b4: 0xc0863a8  jal         func_218EA0
label_18f3b8:
    if (ctx->pc == 0x18F3B8u) {
        ctx->pc = 0x18F3BCu;
        goto label_18f3bc;
    }
    ctx->pc = 0x18F3B4u;
    SET_GPR_U32(ctx, 31, 0x18F3BCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18F3B4u, 0x18F3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F3BCu;
label_18f3bc:
    // 0x18f3bc: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x18f3bcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f3c0:
    // 0x18f3c0: 0x1000051f  b           . + 4 + (0x51F << 2)
label_18f3c4:
    if (ctx->pc == 0x18F3C4u) {
        ctx->pc = 0x18F3C8u;
        goto label_18f3c8;
    }
    ctx->pc = 0x18F3C0u;
    {
        const bool branch_taken_0x18f3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f3c0) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18F3C8u;
label_18f3c8:
    // 0x18f3c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f3c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f3cc:
    // 0x18f3cc: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x18f3ccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18f3d0:
    // 0x18f3d0: 0xc0504fc  jal         func_1413F0
label_18f3d4:
    if (ctx->pc == 0x18F3D4u) {
        ctx->pc = 0x18F3D8u;
        goto label_18f3d8;
    }
    ctx->pc = 0x18F3D0u;
    SET_GPR_U32(ctx, 31, 0x18F3D8u);
    ctx->pc = 0x1413F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1413F0u, 0x18F3D0u, 0x18F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F3D8u;
label_18f3d8:
    // 0x18f3d8: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x18f3d8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f3dc:
    // 0x18f3dc: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x18f3dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_18f3e0:
    // 0x18f3e0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x18f3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18f3e4:
    // 0x18f3e4: 0x10860006  beq         $a0, $a2, . + 4 + (0x6 << 2)
label_18f3e8:
    if (ctx->pc == 0x18F3E8u) {
        ctx->pc = 0x18F3ECu;
        goto label_18f3ec;
    }
    ctx->pc = 0x18F3E4u;
    {
        const bool branch_taken_0x18f3e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x18f3e4) {
            ctx->pc = 0x18F400u;
            goto label_18f400;
        }
    }
    ctx->pc = 0x18F3ECu;
label_18f3ec:
    // 0x18f3ec: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x18f3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18f3f0:
    // 0x18f3f0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_18f3f4:
    if (ctx->pc == 0x18F3F4u) {
        ctx->pc = 0x18F3F8u;
        goto label_18f3f8;
    }
    ctx->pc = 0x18F3F0u;
    {
        const bool branch_taken_0x18f3f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18f3f0) {
            ctx->pc = 0x18F400u;
            goto label_18f400;
        }
    }
    ctx->pc = 0x18F3F8u;
label_18f3f8:
    // 0x18f3f8: 0x100002d7  b           . + 4 + (0x2D7 << 2)
label_18f3fc:
    if (ctx->pc == 0x18F3FCu) {
        ctx->pc = 0x18F400u;
        goto label_18f400;
    }
    ctx->pc = 0x18F3F8u;
    {
        const bool branch_taken_0x18f3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f3f8) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F400u;
label_18f400:
    // 0x18f400: 0x24050056  addiu       $a1, $zero, 0x56
    ctx->pc = 0x18f400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
label_18f404:
    // 0x18f404: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x18f404u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_18f408:
    // 0x18f408: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18f408u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f40c:
    // 0x18f40c: 0xc062f74  jal         func_18BDD0
label_18f410:
    if (ctx->pc == 0x18F410u) {
        ctx->pc = 0x18F414u;
        goto label_18f414;
    }
    ctx->pc = 0x18F40Cu;
    SET_GPR_U32(ctx, 31, 0x18F414u);
    ctx->pc = 0x18BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDD0u, 0x18F40Cu, 0x18F414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F414u;
label_18f414:
    // 0x18f414: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18f414u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f418:
    // 0x18f418: 0x10c002cf  beqz        $a2, . + 4 + (0x2CF << 2)
label_18f41c:
    if (ctx->pc == 0x18F41Cu) {
        ctx->pc = 0x18F420u;
        goto label_18f420;
    }
    ctx->pc = 0x18F418u;
    {
        const bool branch_taken_0x18f418 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f418) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F420u;
label_18f420:
    // 0x18f420: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18f420u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f424:
    // 0x18f424: 0x28b40012  slti        $s4, $a1, 0x12
    ctx->pc = 0x18f424u;
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)18) ? 1 : 0);
label_18f428:
    // 0x18f428: 0x16800028  bnez        $s4, . + 4 + (0x28 << 2)
label_18f42c:
    if (ctx->pc == 0x18F42Cu) {
        ctx->pc = 0x18F430u;
        goto label_18f430;
    }
    ctx->pc = 0x18F428u;
    {
        const bool branch_taken_0x18f428 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f428) {
            ctx->pc = 0x18F4CCu;
            goto label_18f4cc;
        }
    }
    ctx->pc = 0x18F430u;
label_18f430:
    // 0x18f430: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18f430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f434:
    // 0x18f434: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x18f434u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
label_18f438:
    // 0x18f438: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
label_18f43c:
    if (ctx->pc == 0x18F43Cu) {
        ctx->pc = 0x18F440u;
        goto label_18f440;
    }
    ctx->pc = 0x18F438u;
    {
        const bool branch_taken_0x18f438 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f438) {
            ctx->pc = 0x18F4CCu;
            goto label_18f4cc;
        }
    }
    ctx->pc = 0x18F440u;
label_18f440:
    // 0x18f440: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x18f440u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f444:
    // 0x18f444: 0x2643ffee  addiu       $v1, $s2, -0x12
    ctx->pc = 0x18f444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967278));
label_18f448:
    // 0x18f448: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x18f448u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_18f44c:
    // 0x18f44c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x18f44cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_18f450:
    // 0x18f450: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x18f450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
label_18f454:
    // 0x18f454: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x18f454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_18f458:
    // 0x18f458: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x18f458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_18f45c:
    // 0x18f45c: 0x30830800  andi        $v1, $a0, 0x800
    ctx->pc = 0x18f45cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2048);
label_18f460:
    // 0x18f460: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x18f460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_18f464:
    // 0x18f464: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_18f468:
    if (ctx->pc == 0x18F468u) {
        ctx->pc = 0x18F46Cu;
        goto label_18f46c;
    }
    ctx->pc = 0x18F464u;
    {
        const bool branch_taken_0x18f464 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18f464) {
            ctx->pc = 0x18F498u;
            goto label_18f498;
        }
    }
    ctx->pc = 0x18F46Cu;
label_18f46c:
    // 0x18f46c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18f46cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f470:
    // 0x18f470: 0x24a5ffee  addiu       $a1, $a1, -0x12
    ctx->pc = 0x18f470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967278));
label_18f474:
    // 0x18f474: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x18f474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_18f478:
    // 0x18f478: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x18f478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_18f47c:
    // 0x18f47c: 0x24a29f20  addiu       $v0, $a1, -0x60E0
    ctx->pc = 0x18f47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_18f480:
    // 0x18f480: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18f480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18f484:
    // 0x18f484: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x18f484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18f488:
    // 0x18f488: 0x30a41000  andi        $a0, $a1, 0x1000
    ctx->pc = 0x18f488u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4096);
label_18f48c:
    // 0x18f48c: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x18f48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_18f490:
    // 0x18f490: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
label_18f494:
    if (ctx->pc == 0x18F494u) {
        ctx->pc = 0x18F498u;
        goto label_18f498;
    }
    ctx->pc = 0x18F490u;
    {
        const bool branch_taken_0x18f490 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18f490) {
            ctx->pc = 0x18F4B4u;
            goto label_18f4b4;
        }
    }
    ctx->pc = 0x18F498u;
label_18f498:
    // 0x18f498: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f498u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f49c:
    // 0x18f49c: 0x24060044  addiu       $a2, $zero, 0x44
    ctx->pc = 0x18f49cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
label_18f4a0:
    // 0x18f4a0: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x18f4a0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_18f4a4:
    // 0x18f4a4: 0xc04e648  jal         func_139920
label_18f4a8:
    if (ctx->pc == 0x18F4A8u) {
        ctx->pc = 0x18F4ACu;
        goto label_18f4ac;
    }
    ctx->pc = 0x18F4A4u;
    SET_GPR_U32(ctx, 31, 0x18F4ACu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18F4A4u, 0x18F4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F4ACu;
label_18f4ac:
    // 0x18f4ac: 0x1000000c  b           . + 4 + (0xC << 2)
label_18f4b0:
    if (ctx->pc == 0x18F4B0u) {
        ctx->pc = 0x18F4B4u;
        goto label_18f4b4;
    }
    ctx->pc = 0x18F4ACu;
    {
        const bool branch_taken_0x18f4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f4ac) {
            ctx->pc = 0x18F4E0u;
            goto label_18f4e0;
        }
    }
    ctx->pc = 0x18F4B4u;
label_18f4b4:
    // 0x18f4b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f4b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f4b8:
    // 0x18f4b8: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x18f4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_18f4bc:
    // 0x18f4bc: 0xc04e648  jal         func_139920
label_18f4c0:
    if (ctx->pc == 0x18F4C0u) {
        ctx->pc = 0x18F4C4u;
        goto label_18f4c4;
    }
    ctx->pc = 0x18F4BCu;
    SET_GPR_U32(ctx, 31, 0x18F4C4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18F4BCu, 0x18F4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F4C4u;
label_18f4c4:
    // 0x18f4c4: 0x10000006  b           . + 4 + (0x6 << 2)
label_18f4c8:
    if (ctx->pc == 0x18F4C8u) {
        ctx->pc = 0x18F4CCu;
        goto label_18f4cc;
    }
    ctx->pc = 0x18F4C4u;
    {
        const bool branch_taken_0x18f4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f4c4) {
            ctx->pc = 0x18F4E0u;
            goto label_18f4e0;
        }
    }
    ctx->pc = 0x18F4CCu;
label_18f4cc:
    // 0x18f4cc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f4ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f4d0:
    // 0x18f4d0: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x18f4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_18f4d4:
    // 0x18f4d4: 0xc04e648  jal         func_139920
label_18f4d8:
    if (ctx->pc == 0x18F4D8u) {
        ctx->pc = 0x18F4DCu;
        goto label_18f4dc;
    }
    ctx->pc = 0x18F4D4u;
    SET_GPR_U32(ctx, 31, 0x18F4DCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18F4D4u, 0x18F4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F4DCu;
label_18f4dc:
    // 0x18f4dc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18f4dcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f4e0:
    // 0x18f4e0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18f4e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18f4e4:
    // 0x18f4e4: 0xc04f784  jal         func_13DE10
label_18f4e8:
    if (ctx->pc == 0x18F4E8u) {
        ctx->pc = 0x18F4ECu;
        goto label_18f4ec;
    }
    ctx->pc = 0x18F4E4u;
    SET_GPR_U32(ctx, 31, 0x18F4ECu);
    ctx->pc = 0x13DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE10u, 0x18F4E4u, 0x18F4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F4ECu;
label_18f4ec:
    // 0x18f4ec: 0xa390809c  sb          $s0, -0x7F64($gp)
    ctx->pc = 0x18f4ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934684), (uint8_t)GPR_U32(ctx, 16));
label_18f4f0:
    // 0x18f4f0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18f4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18f4f4:
    // 0x18f4f4: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x18f4f4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_18f4f8:
    // 0x18f4f8: 0x10000297  b           . + 4 + (0x297 << 2)
label_18f4fc:
    if (ctx->pc == 0x18F4FCu) {
        ctx->pc = 0x18F500u;
        goto label_18f500;
    }
    ctx->pc = 0x18F4F8u;
    {
        const bool branch_taken_0x18f4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f4f8) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F500u;
label_18f500:
    // 0x18f500: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x18f500u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_18f504:
    // 0x18f504: 0x3c044260  lui         $a0, 0x4260
    ctx->pc = 0x18f504u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16992 << 16));
label_18f508:
    // 0x18f508: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x18f508u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18f50c:
    // 0x18f50c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f50cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f510:
    // 0x18f510: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x18f510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_18f514:
    // 0x18f514: 0xc04ea20  jal         func_13A880
label_18f518:
    if (ctx->pc == 0x18F518u) {
        ctx->pc = 0x18F51Cu;
        goto label_18f51c;
    }
    ctx->pc = 0x18F514u;
    SET_GPR_U32(ctx, 31, 0x18F51Cu);
    ctx->pc = 0x13A880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A880u, 0x18F514u, 0x18F51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F51Cu;
label_18f51c:
    // 0x18f51c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18f51cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18f520:
    // 0x18f520: 0x938589dc  lbu         $a1, -0x7624($gp)
    ctx->pc = 0x18f520u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
label_18f524:
    // 0x18f524: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x18f524u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18f528:
    // 0x18f528: 0x30660008  andi        $a2, $v1, 0x8
    ctx->pc = 0x18f528u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_18f52c:
    // 0x18f52c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x18f52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_18f530:
    // 0x18f530: 0x14c40032  bne         $a2, $a0, . + 4 + (0x32 << 2)
label_18f534:
    if (ctx->pc == 0x18F534u) {
        ctx->pc = 0x18F538u;
        goto label_18f538;
    }
    ctx->pc = 0x18F530u;
    {
        const bool branch_taken_0x18f530 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x18f530) {
            ctx->pc = 0x18F5FCu;
            goto label_18f5fc;
        }
    }
    ctx->pc = 0x18F538u;
label_18f538:
    // 0x18f538: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18f538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f53c:
    // 0x18f53c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x18f53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_18f540:
    // 0x18f540: 0x14650022  bne         $v1, $a1, . + 4 + (0x22 << 2)
label_18f544:
    if (ctx->pc == 0x18F544u) {
        ctx->pc = 0x18F548u;
        goto label_18f548;
    }
    ctx->pc = 0x18F540u;
    {
        const bool branch_taken_0x18f540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x18f540) {
            ctx->pc = 0x18F5CCu;
            goto label_18f5cc;
        }
    }
    ctx->pc = 0x18F548u;
label_18f548:
    // 0x18f548: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f548u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f54c:
    // 0x18f54c: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x18f54cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18f550:
    // 0x18f550: 0xc0504fc  jal         func_1413F0
label_18f554:
    if (ctx->pc == 0x18F554u) {
        ctx->pc = 0x18F558u;
        goto label_18f558;
    }
    ctx->pc = 0x18F550u;
    SET_GPR_U32(ctx, 31, 0x18F558u);
    ctx->pc = 0x1413F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1413F0u, 0x18F550u, 0x18F558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F558u;
label_18f558:
    // 0x18f558: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18f558u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f55c:
    // 0x18f55c: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x18f55cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18f560:
    // 0x18f560: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x18f560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18f564:
    // 0x18f564: 0x10e50006  beq         $a3, $a1, . + 4 + (0x6 << 2)
label_18f568:
    if (ctx->pc == 0x18F568u) {
        ctx->pc = 0x18F56Cu;
        goto label_18f56c;
    }
    ctx->pc = 0x18F564u;
    {
        const bool branch_taken_0x18f564 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x18f564) {
            ctx->pc = 0x18F580u;
            goto label_18f580;
        }
    }
    ctx->pc = 0x18F56Cu;
label_18f56c:
    // 0x18f56c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x18f56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18f570:
    // 0x18f570: 0x10e30003  beq         $a3, $v1, . + 4 + (0x3 << 2)
label_18f574:
    if (ctx->pc == 0x18F574u) {
        ctx->pc = 0x18F578u;
        goto label_18f578;
    }
    ctx->pc = 0x18F570u;
    {
        const bool branch_taken_0x18f570 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x18f570) {
            ctx->pc = 0x18F580u;
            goto label_18f580;
        }
    }
    ctx->pc = 0x18F578u;
label_18f578:
    // 0x18f578: 0x10000014  b           . + 4 + (0x14 << 2)
label_18f57c:
    if (ctx->pc == 0x18F57Cu) {
        ctx->pc = 0x18F580u;
        goto label_18f580;
    }
    ctx->pc = 0x18F578u;
    {
        const bool branch_taken_0x18f578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f578) {
            ctx->pc = 0x18F5CCu;
            goto label_18f5cc;
        }
    }
    ctx->pc = 0x18F580u;
label_18f580:
    // 0x18f580: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x18f580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
label_18f584:
    // 0x18f584: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18f584u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f588:
    // 0x18f588: 0xc062f74  jal         func_18BDD0
label_18f58c:
    if (ctx->pc == 0x18F58Cu) {
        ctx->pc = 0x18F590u;
        goto label_18f590;
    }
    ctx->pc = 0x18F588u;
    SET_GPR_U32(ctx, 31, 0x18F590u);
    ctx->pc = 0x18BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDD0u, 0x18F588u, 0x18F590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F590u;
label_18f590:
    // 0x18f590: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18f590u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f594:
    // 0x18f594: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
label_18f598:
    if (ctx->pc == 0x18F598u) {
        ctx->pc = 0x18F59Cu;
        goto label_18f59c;
    }
    ctx->pc = 0x18F594u;
    {
        const bool branch_taken_0x18f594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f594) {
            ctx->pc = 0x18F5CCu;
            goto label_18f5cc;
        }
    }
    ctx->pc = 0x18F59Cu;
label_18f59c:
    // 0x18f59c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18f59cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18f5a0:
    // 0x18f5a0: 0xc04f784  jal         func_13DE10
label_18f5a4:
    if (ctx->pc == 0x18F5A4u) {
        ctx->pc = 0x18F5A8u;
        goto label_18f5a8;
    }
    ctx->pc = 0x18F5A0u;
    SET_GPR_U32(ctx, 31, 0x18F5A8u);
    ctx->pc = 0x13DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE10u, 0x18F5A0u, 0x18F5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F5A8u;
label_18f5a8:
    // 0x18f5a8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18f5a8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f5ac:
    // 0x18f5ac: 0xa390809c  sb          $s0, -0x7F64($gp)
    ctx->pc = 0x18f5acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934684), (uint8_t)GPR_U32(ctx, 16));
label_18f5b0:
    // 0x18f5b0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f5b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f5b4:
    // 0x18f5b4: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x18f5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_18f5b8:
    // 0x18f5b8: 0xc04e648  jal         func_139920
label_18f5bc:
    if (ctx->pc == 0x18F5BCu) {
        ctx->pc = 0x18F5C0u;
        goto label_18f5c0;
    }
    ctx->pc = 0x18F5B8u;
    SET_GPR_U32(ctx, 31, 0x18F5C0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18F5B8u, 0x18F5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F5C0u;
label_18f5c0:
    // 0x18f5c0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18f5c0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f5c4:
    // 0x18f5c4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x18f5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18f5c8:
    // 0x18f5c8: 0xa7848860  sh          $a0, -0x77A0($gp)
    ctx->pc = 0x18f5c8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 4));
label_18f5cc:
    // 0x18f5cc: 0x97858860  lhu         $a1, -0x77A0($gp)
    ctx->pc = 0x18f5ccu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936672)));
label_18f5d0:
    // 0x18f5d0: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x18f5d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_18f5d4:
    // 0x18f5d4: 0x24160004  addiu       $s6, $zero, 0x4
    ctx->pc = 0x18f5d4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18f5d8:
    // 0x18f5d8: 0x10760006  beq         $v1, $s6, . + 4 + (0x6 << 2)
label_18f5dc:
    if (ctx->pc == 0x18F5DCu) {
        ctx->pc = 0x18F5E0u;
        goto label_18f5e0;
    }
    ctx->pc = 0x18F5D8u;
    {
        const bool branch_taken_0x18f5d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        if (branch_taken_0x18f5d8) {
            ctx->pc = 0x18F5F4u;
            goto label_18f5f4;
        }
    }
    ctx->pc = 0x18F5E0u;
label_18f5e0:
    // 0x18f5e0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x18f5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18f5e4:
    // 0x18f5e4: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x18f5e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_18f5e8:
    // 0x18f5e8: 0xc0863a8  jal         func_218EA0
label_18f5ec:
    if (ctx->pc == 0x18F5ECu) {
        ctx->pc = 0x18F5F0u;
        goto label_18f5f0;
    }
    ctx->pc = 0x18F5E8u;
    SET_GPR_U32(ctx, 31, 0x18F5F0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18F5E8u, 0x18F5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F5F0u;
label_18f5f0:
    // 0x18f5f0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18f5f0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f5f4:
    // 0x18f5f4: 0x10000492  b           . + 4 + (0x492 << 2)
label_18f5f8:
    if (ctx->pc == 0x18F5F8u) {
        ctx->pc = 0x18F5FCu;
        goto label_18f5fc;
    }
    ctx->pc = 0x18F5F4u;
    {
        const bool branch_taken_0x18f5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f5f4) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18F5FCu;
label_18f5fc:
    // 0x18f5fc: 0x93968844  lbu         $s6, -0x77BC($gp)
    ctx->pc = 0x18f5fcu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18f600:
    // 0x18f600: 0x32c300ff  andi        $v1, $s6, 0xFF
    ctx->pc = 0x18f600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
label_18f604:
    // 0x18f604: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x18f604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_18f608:
    // 0x18f608: 0x10660253  beq         $v1, $a2, . + 4 + (0x253 << 2)
label_18f60c:
    if (ctx->pc == 0x18F60Cu) {
        ctx->pc = 0x18F610u;
        goto label_18f610;
    }
    ctx->pc = 0x18F608u;
    {
        const bool branch_taken_0x18f608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x18f608) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F610u;
label_18f610:
    // 0x18f610: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x18f610u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18f614:
    // 0x18f614: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18f614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18f618:
    // 0x18f618: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x18f618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_18f61c:
    // 0x18f61c: 0x1064024e  beq         $v1, $a0, . + 4 + (0x24E << 2)
label_18f620:
    if (ctx->pc == 0x18F620u) {
        ctx->pc = 0x18F624u;
        goto label_18f624;
    }
    ctx->pc = 0x18F61Cu;
    {
        const bool branch_taken_0x18f61c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x18f61c) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F624u;
label_18f624:
    // 0x18f624: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18f624u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f628:
    // 0x18f628: 0x28630012  slti        $v1, $v1, 0x12
    ctx->pc = 0x18f628u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
label_18f62c:
    // 0x18f62c: 0x1460024a  bnez        $v1, . + 4 + (0x24A << 2)
label_18f630:
    if (ctx->pc == 0x18F630u) {
        ctx->pc = 0x18F634u;
        goto label_18f634;
    }
    ctx->pc = 0x18F62Cu;
    {
        const bool branch_taken_0x18f62c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f62c) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F634u;
label_18f634:
    // 0x18f634: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x18f634u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f638:
    // 0x18f638: 0x28c10017  slti        $at, $a2, 0x17
    ctx->pc = 0x18f638u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)23) ? 1 : 0);
label_18f63c:
    // 0x18f63c: 0x10200246  beqz        $at, . + 4 + (0x246 << 2)
label_18f640:
    if (ctx->pc == 0x18F640u) {
        ctx->pc = 0x18F644u;
        goto label_18f644;
    }
    ctx->pc = 0x18F63Cu;
    {
        const bool branch_taken_0x18f63c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f63c) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F644u;
label_18f644:
    // 0x18f644: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18f644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f648:
    // 0x18f648: 0x2463ffee  addiu       $v1, $v1, -0x12
    ctx->pc = 0x18f648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
label_18f64c:
    // 0x18f64c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x18f64cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_18f650:
    // 0x18f650: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x18f650u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_18f654:
    // 0x18f654: 0x24c39f20  addiu       $v1, $a2, -0x60E0
    ctx->pc = 0x18f654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
label_18f658:
    // 0x18f658: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x18f658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_18f65c:
    // 0x18f65c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x18f65cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_18f660:
    // 0x18f660: 0x30851000  andi        $a1, $a0, 0x1000
    ctx->pc = 0x18f660u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4096);
label_18f664:
    // 0x18f664: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x18f664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_18f668:
    // 0x18f668: 0x10a3023b  beq         $a1, $v1, . + 4 + (0x23B << 2)
label_18f66c:
    if (ctx->pc == 0x18F66Cu) {
        ctx->pc = 0x18F670u;
        goto label_18f670;
    }
    ctx->pc = 0x18F668u;
    {
        const bool branch_taken_0x18f668 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x18f668) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F670u;
label_18f670:
    // 0x18f670: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x18f670u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f674:
    // 0x18f674: 0x2485ffee  addiu       $a1, $a0, -0x12
    ctx->pc = 0x18f674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967278));
label_18f678:
    // 0x18f678: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x18f678u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_18f67c:
    // 0x18f67c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x18f67cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_18f680:
    // 0x18f680: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x18f680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_18f684:
    // 0x18f684: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x18f684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_18f688:
    // 0x18f688: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x18f688u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_18f68c:
    // 0x18f68c: 0x30a60800  andi        $a2, $a1, 0x800
    ctx->pc = 0x18f68cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2048);
label_18f690:
    // 0x18f690: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x18f690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_18f694:
    // 0x18f694: 0x10c40230  beq         $a2, $a0, . + 4 + (0x230 << 2)
label_18f698:
    if (ctx->pc == 0x18F698u) {
        ctx->pc = 0x18F69Cu;
        goto label_18f69c;
    }
    ctx->pc = 0x18F694u;
    {
        const bool branch_taken_0x18f694 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x18f694) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F69Cu;
label_18f69c:
    // 0x18f69c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18f69cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f6a0:
    // 0x18f6a0: 0x2464ffee  addiu       $a0, $v1, -0x12
    ctx->pc = 0x18f6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
label_18f6a4:
    // 0x18f6a4: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x18f6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_18f6a8:
    // 0x18f6a8: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x18f6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_18f6ac:
    // 0x18f6ac: 0x24a39f20  addiu       $v1, $a1, -0x60E0
    ctx->pc = 0x18f6acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_18f6b0:
    // 0x18f6b0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x18f6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_18f6b4:
    // 0x18f6b4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x18f6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_18f6b8:
    // 0x18f6b8: 0x30a32000  andi        $v1, $a1, 0x2000
    ctx->pc = 0x18f6b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8192);
label_18f6bc:
    // 0x18f6bc: 0x24062000  addiu       $a2, $zero, 0x2000
    ctx->pc = 0x18f6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
label_18f6c0:
    // 0x18f6c0: 0x10660225  beq         $v1, $a2, . + 4 + (0x225 << 2)
label_18f6c4:
    if (ctx->pc == 0x18F6C4u) {
        ctx->pc = 0x18F6C8u;
        goto label_18f6c8;
    }
    ctx->pc = 0x18F6C0u;
    {
        const bool branch_taken_0x18f6c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x18f6c0) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F6C8u;
label_18f6c8:
    // 0x18f6c8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18f6c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f6cc:
    // 0x18f6cc: 0x2464ffee  addiu       $a0, $v1, -0x12
    ctx->pc = 0x18f6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
label_18f6d0:
    // 0x18f6d0: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x18f6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_18f6d4:
    // 0x18f6d4: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x18f6d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_18f6d8:
    // 0x18f6d8: 0x24c39f20  addiu       $v1, $a2, -0x60E0
    ctx->pc = 0x18f6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
label_18f6dc:
    // 0x18f6dc: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x18f6dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_18f6e0:
    // 0x18f6e0: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x18f6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_18f6e4:
    // 0x18f6e4: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x18f6e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_18f6e8:
    // 0x18f6e8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x18f6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18f6ec:
    // 0x18f6ec: 0x1064021a  beq         $v1, $a0, . + 4 + (0x21A << 2)
label_18f6f0:
    if (ctx->pc == 0x18F6F0u) {
        ctx->pc = 0x18F6F4u;
        goto label_18f6f4;
    }
    ctx->pc = 0x18F6ECu;
    {
        const bool branch_taken_0x18f6ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x18f6ec) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F6F4u;
label_18f6f4:
    // 0x18f6f4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18f6f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f6f8:
    // 0x18f6f8: 0x24a5ffee  addiu       $a1, $a1, -0x12
    ctx->pc = 0x18f6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967278));
label_18f6fc:
    // 0x18f6fc: 0x53140  sll         $a2, $a1, 5
    ctx->pc = 0x18f6fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_18f700:
    // 0x18f700: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x18f700u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_18f704:
    // 0x18f704: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x18f704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_18f708:
    // 0x18f708: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x18f708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_18f70c:
    // 0x18f70c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x18f70cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18f710:
    // 0x18f710: 0x30a40100  andi        $a0, $a1, 0x100
    ctx->pc = 0x18f710u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)256);
label_18f714:
    // 0x18f714: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x18f714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_18f718:
    // 0x18f718: 0x1085020f  beq         $a0, $a1, . + 4 + (0x20F << 2)
label_18f71c:
    if (ctx->pc == 0x18F71Cu) {
        ctx->pc = 0x18F720u;
        goto label_18f720;
    }
    ctx->pc = 0x18F718u;
    {
        const bool branch_taken_0x18f718 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x18f718) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F720u;
label_18f720:
    // 0x18f720: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18f720u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f724:
    // 0x18f724: 0x24beffee  addiu       $fp, $a1, -0x12
    ctx->pc = 0x18f724u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967278));
label_18f728:
    // 0x18f728: 0x1e2140  sll         $a0, $fp, 5
    ctx->pc = 0x18f728u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 30), 5));
label_18f72c:
    // 0x18f72c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x18f72cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_18f730:
    // 0x18f730: 0x24b79f20  addiu       $s7, $a1, -0x60E0
    ctx->pc = 0x18f730u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_18f734:
    // 0x18f734: 0x2e4a821  addu        $s5, $s7, $a0
    ctx->pc = 0x18f734u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
label_18f738:
    // 0x18f738: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x18f738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_18f73c:
    // 0x18f73c: 0x3c130080  lui         $s3, 0x80
    ctx->pc = 0x18f73cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)128 << 16));
label_18f740:
    // 0x18f740: 0x731824  and         $v1, $v1, $s3
    ctx->pc = 0x18f740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
label_18f744:
    // 0x18f744: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x18f744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
label_18f748:
    // 0x18f748: 0x10650203  beq         $v1, $a1, . + 4 + (0x203 << 2)
label_18f74c:
    if (ctx->pc == 0x18F74Cu) {
        ctx->pc = 0x18F750u;
        goto label_18f750;
    }
    ctx->pc = 0x18F748u;
    {
        const bool branch_taken_0x18f748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x18f748) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F750u;
label_18f750:
    // 0x18f750: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f750u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f754:
    // 0x18f754: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x18f754u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18f758:
    // 0x18f758: 0xc0504fc  jal         func_1413F0
label_18f75c:
    if (ctx->pc == 0x18F75Cu) {
        ctx->pc = 0x18F760u;
        goto label_18f760;
    }
    ctx->pc = 0x18F758u;
    SET_GPR_U32(ctx, 31, 0x18F760u);
    ctx->pc = 0x1413F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1413F0u, 0x18F758u, 0x18F760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F760u;
label_18f760:
    // 0x18f760: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18f760u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f764:
    // 0x18f764: 0x30c800ff  andi        $t0, $a2, 0xFF
    ctx->pc = 0x18f764u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18f768:
    // 0x18f768: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x18f768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18f76c:
    // 0x18f76c: 0x11040006  beq         $t0, $a0, . + 4 + (0x6 << 2)
label_18f770:
    if (ctx->pc == 0x18F770u) {
        ctx->pc = 0x18F774u;
        goto label_18f774;
    }
    ctx->pc = 0x18F76Cu;
    {
        const bool branch_taken_0x18f76c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 4));
        if (branch_taken_0x18f76c) {
            ctx->pc = 0x18F788u;
            goto label_18f788;
        }
    }
    ctx->pc = 0x18F774u;
label_18f774:
    // 0x18f774: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x18f774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18f778:
    // 0x18f778: 0x11030003  beq         $t0, $v1, . + 4 + (0x3 << 2)
label_18f77c:
    if (ctx->pc == 0x18F77Cu) {
        ctx->pc = 0x18F780u;
        goto label_18f780;
    }
    ctx->pc = 0x18F778u;
    {
        const bool branch_taken_0x18f778 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x18f778) {
            ctx->pc = 0x18F788u;
            goto label_18f788;
        }
    }
    ctx->pc = 0x18F780u;
label_18f780:
    // 0x18f780: 0x100001f5  b           . + 4 + (0x1F5 << 2)
label_18f784:
    if (ctx->pc == 0x18F784u) {
        ctx->pc = 0x18F788u;
        goto label_18f788;
    }
    ctx->pc = 0x18F780u;
    {
        const bool branch_taken_0x18f780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f780) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F788u;
label_18f788:
    // 0x18f788: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x18f788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
label_18f78c:
    // 0x18f78c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18f78cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f790:
    // 0x18f790: 0xc062f74  jal         func_18BDD0
label_18f794:
    if (ctx->pc == 0x18F794u) {
        ctx->pc = 0x18F798u;
        goto label_18f798;
    }
    ctx->pc = 0x18F790u;
    SET_GPR_U32(ctx, 31, 0x18F798u);
    ctx->pc = 0x18BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDD0u, 0x18F790u, 0x18F798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F798u;
label_18f798:
    // 0x18f798: 0x7040be28  paddub      $s7, $v0, $zero
    ctx->pc = 0x18f798u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f79c:
    // 0x18f79c: 0x12e001ee  beqz        $s7, . + 4 + (0x1EE << 2)
label_18f7a0:
    if (ctx->pc == 0x18F7A0u) {
        ctx->pc = 0x18F7A4u;
        goto label_18f7a4;
    }
    ctx->pc = 0x18F79Cu;
    {
        const bool branch_taken_0x18f79c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f79c) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F7A4u;
label_18f7a4:
    // 0x18f7a4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18f7a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18f7a8:
    // 0x18f7a8: 0xc04f784  jal         func_13DE10
label_18f7ac:
    if (ctx->pc == 0x18F7ACu) {
        ctx->pc = 0x18F7B0u;
        goto label_18f7b0;
    }
    ctx->pc = 0x18F7A8u;
    SET_GPR_U32(ctx, 31, 0x18F7B0u);
    ctx->pc = 0x13DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE10u, 0x18F7A8u, 0x18F7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F7B0u;
label_18f7b0:
    // 0x18f7b0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18f7b0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f7b4:
    // 0x18f7b4: 0xa390809c  sb          $s0, -0x7F64($gp)
    ctx->pc = 0x18f7b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934684), (uint8_t)GPR_U32(ctx, 16));
label_18f7b8:
    // 0x18f7b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f7b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f7bc:
    // 0x18f7bc: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x18f7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_18f7c0:
    // 0x18f7c0: 0xc04e648  jal         func_139920
label_18f7c4:
    if (ctx->pc == 0x18F7C4u) {
        ctx->pc = 0x18F7C8u;
        goto label_18f7c8;
    }
    ctx->pc = 0x18F7C0u;
    SET_GPR_U32(ctx, 31, 0x18F7C8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18F7C0u, 0x18F7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F7C8u;
label_18f7c8:
    // 0x18f7c8: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x18f7c8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f7cc:
    // 0x18f7cc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x18f7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18f7d0:
    // 0x18f7d0: 0xa7858860  sh          $a1, -0x77A0($gp)
    ctx->pc = 0x18f7d0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 5));
label_18f7d4:
    // 0x18f7d4: 0x100001e0  b           . + 4 + (0x1E0 << 2)
label_18f7d8:
    if (ctx->pc == 0x18F7D8u) {
        ctx->pc = 0x18F7DCu;
        goto label_18f7dc;
    }
    ctx->pc = 0x18F7D4u;
    {
        const bool branch_taken_0x18f7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f7d4) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F7DCu;
label_18f7dc:
    // 0x18f7dc: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x18f7dcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_18f7e0:
    // 0x18f7e0: 0x939589dc  lbu         $s5, -0x7624($gp)
    ctx->pc = 0x18f7e0u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
label_18f7e4:
    // 0x18f7e4: 0x32a400ff  andi        $a0, $s5, 0xFF
    ctx->pc = 0x18f7e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_18f7e8:
    // 0x18f7e8: 0x30850008  andi        $a1, $a0, 0x8
    ctx->pc = 0x18f7e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
label_18f7ec:
    // 0x18f7ec: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x18f7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_18f7f0:
    // 0x18f7f0: 0x14a30008  bne         $a1, $v1, . + 4 + (0x8 << 2)
label_18f7f4:
    if (ctx->pc == 0x18F7F4u) {
        ctx->pc = 0x18F7F8u;
        goto label_18f7f8;
    }
    ctx->pc = 0x18F7F0u;
    {
        const bool branch_taken_0x18f7f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x18f7f0) {
            ctx->pc = 0x18F814u;
            goto label_18f814;
        }
    }
    ctx->pc = 0x18F7F8u;
label_18f7f8:
    // 0x18f7f8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x18f7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18f7fc:
    // 0x18f7fc: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x18f7fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_18f800:
    // 0x18f800: 0xc0863a8  jal         func_218EA0
label_18f804:
    if (ctx->pc == 0x18F804u) {
        ctx->pc = 0x18F808u;
        goto label_18f808;
    }
    ctx->pc = 0x18F800u;
    SET_GPR_U32(ctx, 31, 0x18F808u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18F800u, 0x18F808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F808u;
label_18f808:
    // 0x18f808: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18f808u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f80c:
    // 0x18f80c: 0x1000040c  b           . + 4 + (0x40C << 2)
label_18f810:
    if (ctx->pc == 0x18F810u) {
        ctx->pc = 0x18F814u;
        goto label_18f814;
    }
    ctx->pc = 0x18F80Cu;
    {
        const bool branch_taken_0x18f80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f80c) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18F814u;
label_18f814:
    // 0x18f814: 0x93978844  lbu         $s7, -0x77BC($gp)
    ctx->pc = 0x18f814u;
    SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18f818:
    // 0x18f818: 0x32e600ff  andi        $a2, $s7, 0xFF
    ctx->pc = 0x18f818u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
label_18f81c:
    // 0x18f81c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x18f81cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_18f820:
    // 0x18f820: 0x10c70006  beq         $a2, $a3, . + 4 + (0x6 << 2)
label_18f824:
    if (ctx->pc == 0x18F824u) {
        ctx->pc = 0x18F828u;
        goto label_18f828;
    }
    ctx->pc = 0x18F820u;
    {
        const bool branch_taken_0x18f820 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x18f820) {
            ctx->pc = 0x18F83Cu;
            goto label_18f83c;
        }
    }
    ctx->pc = 0x18F828u;
label_18f828:
    // 0x18f828: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x18f828u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18f82c:
    // 0x18f82c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x18f82cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18f830:
    // 0x18f830: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x18f830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_18f834:
    // 0x18f834: 0x14850008  bne         $a0, $a1, . + 4 + (0x8 << 2)
label_18f838:
    if (ctx->pc == 0x18F838u) {
        ctx->pc = 0x18F83Cu;
        goto label_18f83c;
    }
    ctx->pc = 0x18F834u;
    {
        const bool branch_taken_0x18f834 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x18f834) {
            ctx->pc = 0x18F858u;
            goto label_18f858;
        }
    }
    ctx->pc = 0x18F83Cu;
label_18f83c:
    // 0x18f83c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x18f83cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18f840:
    // 0x18f840: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x18f840u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_18f844:
    // 0x18f844: 0xc0863a8  jal         func_218EA0
label_18f848:
    if (ctx->pc == 0x18F848u) {
        ctx->pc = 0x18F84Cu;
        goto label_18f84c;
    }
    ctx->pc = 0x18F844u;
    SET_GPR_U32(ctx, 31, 0x18F84Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18F844u, 0x18F84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F84Cu;
label_18f84c:
    // 0x18f84c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18f84cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f850:
    // 0x18f850: 0x100003fb  b           . + 4 + (0x3FB << 2)
label_18f854:
    if (ctx->pc == 0x18F854u) {
        ctx->pc = 0x18F858u;
        goto label_18f858;
    }
    ctx->pc = 0x18F850u;
    {
        const bool branch_taken_0x18f850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f850) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18F858u;
label_18f858:
    // 0x18f858: 0x3c044260  lui         $a0, 0x4260
    ctx->pc = 0x18f858u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16992 << 16));
label_18f85c:
    // 0x18f85c: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x18f85cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18f860:
    // 0x18f860: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18f860u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f864:
    // 0x18f864: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x18f864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_18f868:
    // 0x18f868: 0xc04ea20  jal         func_13A880
label_18f86c:
    if (ctx->pc == 0x18F86Cu) {
        ctx->pc = 0x18F870u;
        goto label_18f870;
    }
    ctx->pc = 0x18F868u;
    SET_GPR_U32(ctx, 31, 0x18F870u);
    ctx->pc = 0x13A880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A880u, 0x18F868u, 0x18F870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F870u;
label_18f870:
    // 0x18f870: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18f870u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18f874:
    // 0x18f874: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x18f874u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18f878:
    // 0x18f878: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x18f878u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_18f87c:
    // 0x18f87c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18f87cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f880:
    // 0x18f880: 0x28a60012  slti        $a2, $a1, 0x12
    ctx->pc = 0x18f880u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)18) ? 1 : 0);
label_18f884:
    // 0x18f884: 0x14c001b4  bnez        $a2, . + 4 + (0x1B4 << 2)
label_18f888:
    if (ctx->pc == 0x18F888u) {
        ctx->pc = 0x18F88Cu;
        goto label_18f88c;
    }
    ctx->pc = 0x18F884u;
    {
        const bool branch_taken_0x18f884 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f884) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F88Cu;
label_18f88c:
    // 0x18f88c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18f88cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f890:
    // 0x18f890: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x18f890u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
label_18f894:
    // 0x18f894: 0x102001b0  beqz        $at, . + 4 + (0x1B0 << 2)
label_18f898:
    if (ctx->pc == 0x18F898u) {
        ctx->pc = 0x18F89Cu;
        goto label_18f89c;
    }
    ctx->pc = 0x18F894u;
    {
        const bool branch_taken_0x18f894 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f894) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F89Cu;
label_18f89c:
    // 0x18f89c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x18f89cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f8a0:
    // 0x18f8a0: 0x2485ffee  addiu       $a1, $a0, -0x12
    ctx->pc = 0x18f8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967278));
label_18f8a4:
    // 0x18f8a4: 0x53140  sll         $a2, $a1, 5
    ctx->pc = 0x18f8a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_18f8a8:
    // 0x18f8a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x18f8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_18f8ac:
    // 0x18f8ac: 0x24659f20  addiu       $a1, $v1, -0x60E0
    ctx->pc = 0x18f8acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_18f8b0:
    // 0x18f8b0: 0xa62021  addu        $a0, $a1, $a2
    ctx->pc = 0x18f8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_18f8b4:
    // 0x18f8b4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x18f8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_18f8b8:
    // 0x18f8b8: 0x30641000  andi        $a0, $v1, 0x1000
    ctx->pc = 0x18f8b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
label_18f8bc:
    // 0x18f8bc: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x18f8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_18f8c0:
    // 0x18f8c0: 0x108301a5  beq         $a0, $v1, . + 4 + (0x1A5 << 2)
label_18f8c4:
    if (ctx->pc == 0x18F8C4u) {
        ctx->pc = 0x18F8C8u;
        goto label_18f8c8;
    }
    ctx->pc = 0x18F8C0u;
    {
        const bool branch_taken_0x18f8c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18f8c0) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F8C8u;
label_18f8c8:
    // 0x18f8c8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18f8c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f8cc:
    // 0x18f8cc: 0x24a3ffee  addiu       $v1, $a1, -0x12
    ctx->pc = 0x18f8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967278));
label_18f8d0:
    // 0x18f8d0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x18f8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_18f8d4:
    // 0x18f8d4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x18f8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_18f8d8:
    // 0x18f8d8: 0x24a59f20  addiu       $a1, $a1, -0x60E0
    ctx->pc = 0x18f8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_18f8dc:
    // 0x18f8dc: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x18f8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_18f8e0:
    // 0x18f8e0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x18f8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18f8e4:
    // 0x18f8e4: 0x30a30800  andi        $v1, $a1, 0x800
    ctx->pc = 0x18f8e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2048);
label_18f8e8:
    // 0x18f8e8: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x18f8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_18f8ec:
    // 0x18f8ec: 0x1064019a  beq         $v1, $a0, . + 4 + (0x19A << 2)
label_18f8f0:
    if (ctx->pc == 0x18F8F0u) {
        ctx->pc = 0x18F8F4u;
        goto label_18f8f4;
    }
    ctx->pc = 0x18F8ECu;
    {
        const bool branch_taken_0x18f8ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x18f8ec) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F8F4u;
label_18f8f4:
    // 0x18f8f4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18f8f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f8f8:
    // 0x18f8f8: 0x2464ffee  addiu       $a0, $v1, -0x12
    ctx->pc = 0x18f8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967278));
label_18f8fc:
    // 0x18f8fc: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x18f8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_18f900:
    // 0x18f900: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x18f900u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_18f904:
    // 0x18f904: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x18f904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
label_18f908:
    // 0x18f908: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x18f908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_18f90c:
    // 0x18f90c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x18f90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_18f910:
    // 0x18f910: 0x30642000  andi        $a0, $v1, 0x2000
    ctx->pc = 0x18f910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
label_18f914:
    // 0x18f914: 0x24032000  addiu       $v1, $zero, 0x2000
    ctx->pc = 0x18f914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
label_18f918:
    // 0x18f918: 0x1083018f  beq         $a0, $v1, . + 4 + (0x18F << 2)
label_18f91c:
    if (ctx->pc == 0x18F91Cu) {
        ctx->pc = 0x18F920u;
        goto label_18f920;
    }
    ctx->pc = 0x18F918u;
    {
        const bool branch_taken_0x18f918 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18f918) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F920u;
label_18f920:
    // 0x18f920: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x18f920u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f924:
    // 0x18f924: 0x24c3ffee  addiu       $v1, $a2, -0x12
    ctx->pc = 0x18f924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967278));
label_18f928:
    // 0x18f928: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x18f928u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_18f92c:
    // 0x18f92c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x18f92cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_18f930:
    // 0x18f930: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x18f930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_18f934:
    // 0x18f934: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x18f934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_18f938:
    // 0x18f938: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x18f938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18f93c:
    // 0x18f93c: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x18f93cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
label_18f940:
    // 0x18f940: 0x851824  and         $v1, $a0, $a1
    ctx->pc = 0x18f940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
label_18f944:
    // 0x18f944: 0x3c060100  lui         $a2, 0x100
    ctx->pc = 0x18f944u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)256 << 16));
label_18f948:
    // 0x18f948: 0x10660183  beq         $v1, $a2, . + 4 + (0x183 << 2)
label_18f94c:
    if (ctx->pc == 0x18F94Cu) {
        ctx->pc = 0x18F950u;
        goto label_18f950;
    }
    ctx->pc = 0x18F948u;
    {
        const bool branch_taken_0x18f948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x18f948) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F950u;
label_18f950:
    // 0x18f950: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x18f950u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18f954:
    // 0x18f954: 0x24c5ffee  addiu       $a1, $a2, -0x12
    ctx->pc = 0x18f954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967278));
label_18f958:
    // 0x18f958: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x18f958u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_18f95c:
    // 0x18f95c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x18f95cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_18f960:
    // 0x18f960: 0x24659f20  addiu       $a1, $v1, -0x60E0
    ctx->pc = 0x18f960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_18f964:
    // 0x18f964: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x18f964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_18f968:
    // 0x18f968: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x18f968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_18f96c:
    // 0x18f96c: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x18f96cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_18f970:
    // 0x18f970: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x18f970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_18f974:
    // 0x18f974: 0x10650178  beq         $v1, $a1, . + 4 + (0x178 << 2)
label_18f978:
    if (ctx->pc == 0x18F978u) {
        ctx->pc = 0x18F97Cu;
        goto label_18f97c;
    }
    ctx->pc = 0x18F974u;
    {
        const bool branch_taken_0x18f974 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x18f974) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18F97Cu;
label_18f97c:
    // 0x18f97c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x18f97cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f980:
    // 0x18f980: 0x1000000f  b           . + 4 + (0xF << 2)
label_18f984:
    if (ctx->pc == 0x18F984u) {
        ctx->pc = 0x18F988u;
        goto label_18f988;
    }
    ctx->pc = 0x18F980u;
    {
        const bool branch_taken_0x18f980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f980) {
            ctx->pc = 0x18F9C0u;
            goto label_18f9c0;
        }
    }
    ctx->pc = 0x18F988u;
label_18f988:
    // 0x18f988: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x18f988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_18f98c:
    // 0x18f98c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x18f98cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_18f990:
    // 0x18f990: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x18f990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_18f994:
    // 0x18f994: 0x24a39f20  addiu       $v1, $a1, -0x60E0
    ctx->pc = 0x18f994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_18f998:
    // 0x18f998: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x18f998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_18f99c:
    // 0x18f99c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x18f99cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_18f9a0:
    // 0x18f9a0: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x18f9a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_18f9a4:
    // 0x18f9a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18f9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18f9a8:
    // 0x18f9a8: 0x14650009  bne         $v1, $a1, . + 4 + (0x9 << 2)
label_18f9ac:
    if (ctx->pc == 0x18F9ACu) {
        ctx->pc = 0x18F9B0u;
        goto label_18f9b0;
    }
    ctx->pc = 0x18F9A8u;
    {
        const bool branch_taken_0x18f9a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x18f9a8) {
            ctx->pc = 0x18F9D0u;
            goto label_18f9d0;
        }
    }
    ctx->pc = 0x18F9B0u;
label_18f9b0:
    // 0x18f9b0: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x18f9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_18f9b4:
    // 0x18f9b4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x18f9b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18f9b8:
    // 0x18f9b8: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x18f9b8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_18f9bc:
    // 0x18f9bc: 0x0  nop
    ctx->pc = 0x18f9bcu;
    // NOP
label_18f9c0:
    // 0x18f9c0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x18f9c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_18f9c4:
    // 0x18f9c4: 0x28850005  slti        $a1, $a0, 0x5
    ctx->pc = 0x18f9c4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
label_18f9c8:
    // 0x18f9c8: 0x14a0ffef  bnez        $a1, . + 4 + (-0x11 << 2)
label_18f9cc:
    if (ctx->pc == 0x18F9CCu) {
        ctx->pc = 0x18F9D0u;
        goto label_18f9d0;
    }
    ctx->pc = 0x18F9C8u;
    {
        const bool branch_taken_0x18f9c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f9c8) {
            ctx->pc = 0x18F988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f988;
        }
    }
    ctx->pc = 0x18F9D0u;
label_18f9d0:
    // 0x18f9d0: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x18f9d0u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f9d4:
    // 0x18f9d4: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x18f9d4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18f9d8:
    // 0x18f9d8: 0x10000025  b           . + 4 + (0x25 << 2)
label_18f9dc:
    if (ctx->pc == 0x18F9DCu) {
        ctx->pc = 0x18F9E0u;
        goto label_18f9e0;
    }
    ctx->pc = 0x18F9D8u;
    {
        const bool branch_taken_0x18f9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f9d8) {
            ctx->pc = 0x18FA70u;
            goto label_18fa70;
        }
    }
    ctx->pc = 0x18F9E0u;
label_18f9e0:
    // 0x18f9e0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18f9e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_18f9e4:
    // 0x18f9e4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x18f9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_18f9e8:
    // 0x18f9e8: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x18f9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_18f9ec:
    // 0x18f9ec: 0x24a39f20  addiu       $v1, $a1, -0x60E0
    ctx->pc = 0x18f9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_18f9f0:
    // 0x18f9f0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x18f9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_18f9f4:
    // 0x18f9f4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x18f9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_18f9f8:
    // 0x18f9f8: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x18f9f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_18f9fc:
    // 0x18f9fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18f9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18fa00:
    // 0x18fa00: 0x14650019  bne         $v1, $a1, . + 4 + (0x19 << 2)
label_18fa04:
    if (ctx->pc == 0x18FA04u) {
        ctx->pc = 0x18FA08u;
        goto label_18fa08;
    }
    ctx->pc = 0x18FA00u;
    {
        const bool branch_taken_0x18fa00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x18fa00) {
            ctx->pc = 0x18FA68u;
            goto label_18fa68;
        }
    }
    ctx->pc = 0x18FA08u;
label_18fa08:
    // 0x18fa08: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18fa08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_18fa0c:
    // 0x18fa0c: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x18fa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_18fa10:
    // 0x18fa10: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x18fa10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_18fa14:
    // 0x18fa14: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x18fa14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_18fa18:
    // 0x18fa18: 0x853821  addu        $a3, $a0, $a1
    ctx->pc = 0x18fa18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_18fa1c:
    // 0x18fa1c: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x18fa1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_18fa20:
    // 0x18fa20: 0x30e42000  andi        $a0, $a3, 0x2000
    ctx->pc = 0x18fa20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)8192);
label_18fa24:
    // 0x18fa24: 0x24062000  addiu       $a2, $zero, 0x2000
    ctx->pc = 0x18fa24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
label_18fa28:
    // 0x18fa28: 0x1086000d  beq         $a0, $a2, . + 4 + (0xD << 2)
label_18fa2c:
    if (ctx->pc == 0x18FA2Cu) {
        ctx->pc = 0x18FA30u;
        goto label_18fa30;
    }
    ctx->pc = 0x18FA28u;
    {
        const bool branch_taken_0x18fa28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x18fa28) {
            ctx->pc = 0x18FA60u;
            goto label_18fa60;
        }
    }
    ctx->pc = 0x18FA30u;
label_18fa30:
    // 0x18fa30: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18fa30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_18fa34:
    // 0x18fa34: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x18fa34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_18fa38:
    // 0x18fa38: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x18fa38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_18fa3c:
    // 0x18fa3c: 0x24c39f20  addiu       $v1, $a2, -0x60E0
    ctx->pc = 0x18fa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
label_18fa40:
    // 0x18fa40: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x18fa40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_18fa44:
    // 0x18fa44: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x18fa44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18fa48:
    // 0x18fa48: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x18fa48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
label_18fa4c:
    // 0x18fa4c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x18fa4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_18fa50:
    // 0x18fa50: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x18fa50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
label_18fa54:
    // 0x18fa54: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
label_18fa58:
    if (ctx->pc == 0x18FA58u) {
        ctx->pc = 0x18FA5Cu;
        goto label_18fa5c;
    }
    ctx->pc = 0x18FA54u;
    {
        const bool branch_taken_0x18fa54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18fa54) {
            ctx->pc = 0x18FA68u;
            goto label_18fa68;
        }
    }
    ctx->pc = 0x18FA5Cu;
label_18fa5c:
    // 0x18fa5c: 0x0  nop
    ctx->pc = 0x18fa5cu;
    // NOP
label_18fa60:
    // 0x18fa60: 0x26850001  addiu       $a1, $s4, 0x1
    ctx->pc = 0x18fa60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_18fa64:
    // 0x18fa64: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x18fa64u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18fa68:
    // 0x18fa68: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x18fa68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_18fa6c:
    // 0x18fa6c: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x18fa6cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18fa70:
    // 0x18fa70: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x18fa70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_18fa74:
    // 0x18fa74: 0x28650005  slti        $a1, $v1, 0x5
    ctx->pc = 0x18fa74u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
label_18fa78:
    // 0x18fa78: 0x14a0ffd9  bnez        $a1, . + 4 + (-0x27 << 2)
label_18fa7c:
    if (ctx->pc == 0x18FA7Cu) {
        ctx->pc = 0x18FA80u;
        goto label_18fa80;
    }
    ctx->pc = 0x18FA78u;
    {
        const bool branch_taken_0x18fa78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x18fa78) {
            ctx->pc = 0x18F9E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f9e0;
        }
    }
    ctx->pc = 0x18FA80u;
label_18fa80:
    // 0x18fa80: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x18fa80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_18fa84:
    // 0x18fa84: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x18fa84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
label_18fa88:
    // 0x18fa88: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x18fa88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_18fa8c:
    // 0x18fa8c: 0x28a10005  slti        $at, $a1, 0x5
    ctx->pc = 0x18fa8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
label_18fa90:
    // 0x18fa90: 0x10200131  beqz        $at, . + 4 + (0x131 << 2)
label_18fa94:
    if (ctx->pc == 0x18FA94u) {
        ctx->pc = 0x18FA98u;
        goto label_18fa98;
    }
    ctx->pc = 0x18FA90u;
    {
        const bool branch_taken_0x18fa90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fa90) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FA98u;
label_18fa98:
    // 0x18fa98: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x18fa98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_18fa9c:
    // 0x18fa9c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18fa9cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18faa0:
    // 0x18faa0: 0xc062f74  jal         func_18BDD0
label_18faa4:
    if (ctx->pc == 0x18FAA4u) {
        ctx->pc = 0x18FAA8u;
        goto label_18faa8;
    }
    ctx->pc = 0x18FAA0u;
    SET_GPR_U32(ctx, 31, 0x18FAA8u);
    ctx->pc = 0x18BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDD0u, 0x18FAA0u, 0x18FAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FAA8u;
label_18faa8:
    // 0x18faa8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18faa8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18faac:
    // 0x18faac: 0x1060012a  beqz        $v1, . + 4 + (0x12A << 2)
label_18fab0:
    if (ctx->pc == 0x18FAB0u) {
        ctx->pc = 0x18FAB4u;
        goto label_18fab4;
    }
    ctx->pc = 0x18FAACu;
    {
        const bool branch_taken_0x18faac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18faac) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FAB4u;
label_18fab4:
    // 0x18fab4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18fab4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18fab8:
    // 0x18fab8: 0xc04f784  jal         func_13DE10
label_18fabc:
    if (ctx->pc == 0x18FABCu) {
        ctx->pc = 0x18FAC0u;
        goto label_18fac0;
    }
    ctx->pc = 0x18FAB8u;
    SET_GPR_U32(ctx, 31, 0x18FAC0u);
    ctx->pc = 0x13DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE10u, 0x18FAB8u, 0x18FAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FAC0u;
label_18fac0:
    // 0x18fac0: 0xa390809c  sb          $s0, -0x7F64($gp)
    ctx->pc = 0x18fac0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934684), (uint8_t)GPR_U32(ctx, 16));
label_18fac4:
    // 0x18fac4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18fac4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18fac8:
    // 0x18fac8: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x18fac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_18facc:
    // 0x18facc: 0xc04e648  jal         func_139920
label_18fad0:
    if (ctx->pc == 0x18FAD0u) {
        ctx->pc = 0x18FAD4u;
        goto label_18fad4;
    }
    ctx->pc = 0x18FACCu;
    SET_GPR_U32(ctx, 31, 0x18FAD4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18FACCu, 0x18FAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FAD4u;
label_18fad4:
    // 0x18fad4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18fad4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fad8:
    // 0x18fad8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18fad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18fadc:
    // 0x18fadc: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x18fadcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_18fae0:
    // 0x18fae0: 0x1000011d  b           . + 4 + (0x11D << 2)
label_18fae4:
    if (ctx->pc == 0x18FAE4u) {
        ctx->pc = 0x18FAE8u;
        goto label_18fae8;
    }
    ctx->pc = 0x18FAE0u;
    {
        const bool branch_taken_0x18fae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fae0) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FAE8u;
label_18fae8:
    // 0x18fae8: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x18fae8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_18faec:
    // 0x18faec: 0x938589dc  lbu         $a1, -0x7624($gp)
    ctx->pc = 0x18faecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
label_18faf0:
    // 0x18faf0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x18faf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18faf4:
    // 0x18faf4: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x18faf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_18faf8:
    // 0x18faf8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x18faf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_18fafc:
    // 0x18fafc: 0x14650007  bne         $v1, $a1, . + 4 + (0x7 << 2)
label_18fb00:
    if (ctx->pc == 0x18FB00u) {
        ctx->pc = 0x18FB04u;
        goto label_18fb04;
    }
    ctx->pc = 0x18FAFCu;
    {
        const bool branch_taken_0x18fafc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x18fafc) {
            ctx->pc = 0x18FB1Cu;
            goto label_18fb1c;
        }
    }
    ctx->pc = 0x18FB04u;
label_18fb04:
    // 0x18fb04: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x18fb04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18fb08:
    // 0x18fb08: 0xc0863a8  jal         func_218EA0
label_18fb0c:
    if (ctx->pc == 0x18FB0Cu) {
        ctx->pc = 0x18FB10u;
        goto label_18fb10;
    }
    ctx->pc = 0x18FB08u;
    SET_GPR_U32(ctx, 31, 0x18FB10u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18FB08u, 0x18FB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FB10u;
label_18fb10:
    // 0x18fb10: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18fb10u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fb14:
    // 0x18fb14: 0x1000034a  b           . + 4 + (0x34A << 2)
label_18fb18:
    if (ctx->pc == 0x18FB18u) {
        ctx->pc = 0x18FB1Cu;
        goto label_18fb1c;
    }
    ctx->pc = 0x18FB14u;
    {
        const bool branch_taken_0x18fb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fb14) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18FB1Cu;
label_18fb1c:
    // 0x18fb1c: 0x93868844  lbu         $a2, -0x77BC($gp)
    ctx->pc = 0x18fb1cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18fb20:
    // 0x18fb20: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x18fb20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18fb24:
    // 0x18fb24: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x18fb24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_18fb28:
    // 0x18fb28: 0x10450006  beq         $v0, $a1, . + 4 + (0x6 << 2)
label_18fb2c:
    if (ctx->pc == 0x18FB2Cu) {
        ctx->pc = 0x18FB30u;
        goto label_18fb30;
    }
    ctx->pc = 0x18FB28u;
    {
        const bool branch_taken_0x18fb28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x18fb28) {
            ctx->pc = 0x18FB44u;
            goto label_18fb44;
        }
    }
    ctx->pc = 0x18FB30u;
label_18fb30:
    // 0x18fb30: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x18fb30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18fb34:
    // 0x18fb34: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x18fb34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18fb38:
    // 0x18fb38: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x18fb38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_18fb3c:
    // 0x18fb3c: 0x14a30008  bne         $a1, $v1, . + 4 + (0x8 << 2)
label_18fb40:
    if (ctx->pc == 0x18FB40u) {
        ctx->pc = 0x18FB44u;
        goto label_18fb44;
    }
    ctx->pc = 0x18FB3Cu;
    {
        const bool branch_taken_0x18fb3c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x18fb3c) {
            ctx->pc = 0x18FB60u;
            goto label_18fb60;
        }
    }
    ctx->pc = 0x18FB44u;
label_18fb44:
    // 0x18fb44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x18fb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18fb48:
    // 0x18fb48: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18fb48u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fb4c:
    // 0x18fb4c: 0xc0863a8  jal         func_218EA0
label_18fb50:
    if (ctx->pc == 0x18FB50u) {
        ctx->pc = 0x18FB54u;
        goto label_18fb54;
    }
    ctx->pc = 0x18FB4Cu;
    SET_GPR_U32(ctx, 31, 0x18FB54u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18FB4Cu, 0x18FB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FB54u;
label_18fb54:
    // 0x18fb54: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18fb54u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fb58:
    // 0x18fb58: 0x10000339  b           . + 4 + (0x339 << 2)
label_18fb5c:
    if (ctx->pc == 0x18FB5Cu) {
        ctx->pc = 0x18FB60u;
        goto label_18fb60;
    }
    ctx->pc = 0x18FB58u;
    {
        const bool branch_taken_0x18fb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fb58) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18FB60u;
label_18fb60:
    // 0x18fb60: 0x3c044260  lui         $a0, 0x4260
    ctx->pc = 0x18fb60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16992 << 16));
label_18fb64:
    // 0x18fb64: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x18fb64u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18fb68:
    // 0x18fb68: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18fb68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18fb6c:
    // 0x18fb6c: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x18fb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_18fb70:
    // 0x18fb70: 0xc04ea20  jal         func_13A880
label_18fb74:
    if (ctx->pc == 0x18FB74u) {
        ctx->pc = 0x18FB78u;
        goto label_18fb78;
    }
    ctx->pc = 0x18FB70u;
    SET_GPR_U32(ctx, 31, 0x18FB78u);
    ctx->pc = 0x13A880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A880u, 0x18FB70u, 0x18FB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FB78u;
label_18fb78:
    // 0x18fb78: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x18fb78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_18fb7c:
    // 0x18fb7c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18fb7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18fb80:
    // 0x18fb80: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x18fb80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_18fb84:
    // 0x18fb84: 0x14a30007  bne         $a1, $v1, . + 4 + (0x7 << 2)
label_18fb88:
    if (ctx->pc == 0x18FB88u) {
        ctx->pc = 0x18FB8Cu;
        goto label_18fb8c;
    }
    ctx->pc = 0x18FB84u;
    {
        const bool branch_taken_0x18fb84 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x18fb84) {
            ctx->pc = 0x18FBA4u;
            goto label_18fba4;
        }
    }
    ctx->pc = 0x18FB8Cu;
label_18fb8c:
    // 0x18fb8c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18fb8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_18fb90:
    // 0x18fb90: 0x8c269fe0  lw          $a2, -0x6020($at)
    ctx->pc = 0x18fb90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_18fb94:
    // 0x18fb94: 0x30c40001  andi        $a0, $a2, 0x1
    ctx->pc = 0x18fb94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
label_18fb98:
    // 0x18fb98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18fb98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18fb9c:
    // 0x18fb9c: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
label_18fba0:
    if (ctx->pc == 0x18FBA0u) {
        ctx->pc = 0x18FBA4u;
        goto label_18fba4;
    }
    ctx->pc = 0x18FB9Cu;
    {
        const bool branch_taken_0x18fb9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18fb9c) {
            ctx->pc = 0x18FC20u;
            goto label_18fc20;
        }
    }
    ctx->pc = 0x18FBA4u;
label_18fba4:
    // 0x18fba4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18fba4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18fba8:
    // 0x18fba8: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x18fba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_18fbac:
    // 0x18fbac: 0x10a6001c  beq         $a1, $a2, . + 4 + (0x1C << 2)
label_18fbb0:
    if (ctx->pc == 0x18FBB0u) {
        ctx->pc = 0x18FBB4u;
        goto label_18fbb4;
    }
    ctx->pc = 0x18FBACu;
    {
        const bool branch_taken_0x18fbac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x18fbac) {
            ctx->pc = 0x18FC20u;
            goto label_18fc20;
        }
    }
    ctx->pc = 0x18FBB4u;
label_18fbb4:
    // 0x18fbb4: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x18fbb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18fbb8:
    // 0x18fbb8: 0x28e5001b  slti        $a1, $a3, 0x1B
    ctx->pc = 0x18fbb8u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)27) ? 1 : 0);
label_18fbbc:
    // 0x18fbbc: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
label_18fbc0:
    if (ctx->pc == 0x18FBC0u) {
        ctx->pc = 0x18FBC4u;
        goto label_18fbc4;
    }
    ctx->pc = 0x18FBBCu;
    {
        const bool branch_taken_0x18fbbc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x18fbbc) {
            ctx->pc = 0x18FBD4u;
            goto label_18fbd4;
        }
    }
    ctx->pc = 0x18FBC4u;
label_18fbc4:
    // 0x18fbc4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18fbc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18fbc8:
    // 0x18fbc8: 0x28610021  slti        $at, $v1, 0x21
    ctx->pc = 0x18fbc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
label_18fbcc:
    // 0x18fbcc: 0x14200014  bnez        $at, . + 4 + (0x14 << 2)
label_18fbd0:
    if (ctx->pc == 0x18FBD0u) {
        ctx->pc = 0x18FBD4u;
        goto label_18fbd4;
    }
    ctx->pc = 0x18FBCCu;
    {
        const bool branch_taken_0x18fbcc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18fbcc) {
            ctx->pc = 0x18FC20u;
            goto label_18fc20;
        }
    }
    ctx->pc = 0x18FBD4u;
label_18fbd4:
    // 0x18fbd4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x18fbd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18fbd8:
    // 0x18fbd8: 0x28840012  slti        $a0, $a0, 0x12
    ctx->pc = 0x18fbd8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)18) ? 1 : 0);
label_18fbdc:
    // 0x18fbdc: 0x148000de  bnez        $a0, . + 4 + (0xDE << 2)
label_18fbe0:
    if (ctx->pc == 0x18FBE0u) {
        ctx->pc = 0x18FBE4u;
        goto label_18fbe4;
    }
    ctx->pc = 0x18FBDCu;
    {
        const bool branch_taken_0x18fbdc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x18fbdc) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FBE4u;
label_18fbe4:
    // 0x18fbe4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18fbe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18fbe8:
    // 0x18fbe8: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x18fbe8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
label_18fbec:
    // 0x18fbec: 0x102000da  beqz        $at, . + 4 + (0xDA << 2)
label_18fbf0:
    if (ctx->pc == 0x18FBF0u) {
        ctx->pc = 0x18FBF4u;
        goto label_18fbf4;
    }
    ctx->pc = 0x18FBECu;
    {
        const bool branch_taken_0x18fbec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fbec) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FBF4u;
label_18fbf4:
    // 0x18fbf4: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x18fbf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_18fbf8:
    // 0x18fbf8: 0x24a5ffee  addiu       $a1, $a1, -0x12
    ctx->pc = 0x18fbf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967278));
label_18fbfc:
    // 0x18fbfc: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x18fbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_18fc00:
    // 0x18fc00: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x18fc00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_18fc04:
    // 0x18fc04: 0x24a39f20  addiu       $v1, $a1, -0x60E0
    ctx->pc = 0x18fc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
label_18fc08:
    // 0x18fc08: 0x64b021  addu        $s6, $v1, $a0
    ctx->pc = 0x18fc08u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_18fc0c:
    // 0x18fc0c: 0x8ec50000  lw          $a1, 0x0($s6)
    ctx->pc = 0x18fc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_18fc10:
    // 0x18fc10: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x18fc10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_18fc14:
    // 0x18fc14: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x18fc14u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18fc18:
    // 0x18fc18: 0x147600cf  bne         $v1, $s6, . + 4 + (0xCF << 2)
label_18fc1c:
    if (ctx->pc == 0x18FC1Cu) {
        ctx->pc = 0x18FC20u;
        goto label_18fc20;
    }
    ctx->pc = 0x18FC18u;
    {
        const bool branch_taken_0x18fc18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x18fc18) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FC20u;
label_18fc20:
    // 0x18fc20: 0x24030059  addiu       $v1, $zero, 0x59
    ctx->pc = 0x18fc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_18fc24:
    // 0x18fc24: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x18fc24u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_18fc28:
    // 0x18fc28: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18fc28u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18fc2c:
    // 0x18fc2c: 0xc062f74  jal         func_18BDD0
label_18fc30:
    if (ctx->pc == 0x18FC30u) {
        ctx->pc = 0x18FC34u;
        goto label_18fc34;
    }
    ctx->pc = 0x18FC2Cu;
    SET_GPR_U32(ctx, 31, 0x18FC34u);
    ctx->pc = 0x18BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDD0u, 0x18FC2Cu, 0x18FC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FC34u;
label_18fc34:
    // 0x18fc34: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18fc34u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fc38:
    // 0x18fc38: 0x10c000c7  beqz        $a2, . + 4 + (0xC7 << 2)
label_18fc3c:
    if (ctx->pc == 0x18FC3Cu) {
        ctx->pc = 0x18FC40u;
        goto label_18fc40;
    }
    ctx->pc = 0x18FC38u;
    {
        const bool branch_taken_0x18fc38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fc38) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FC40u;
label_18fc40:
    // 0x18fc40: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18fc40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_18fc44:
    // 0x18fc44: 0xc04f784  jal         func_13DE10
label_18fc48:
    if (ctx->pc == 0x18FC48u) {
        ctx->pc = 0x18FC4Cu;
        goto label_18fc4c;
    }
    ctx->pc = 0x18FC44u;
    SET_GPR_U32(ctx, 31, 0x18FC4Cu);
    ctx->pc = 0x13DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DE10u, 0x18FC44u, 0x18FC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FC4Cu;
label_18fc4c:
    // 0x18fc4c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18fc4cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fc50:
    // 0x18fc50: 0xa390809c  sb          $s0, -0x7F64($gp)
    ctx->pc = 0x18fc50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934684), (uint8_t)GPR_U32(ctx, 16));
label_18fc54:
    // 0x18fc54: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18fc54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18fc58:
    // 0x18fc58: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x18fc58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_18fc5c:
    // 0x18fc5c: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x18fc5cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_18fc60:
    // 0x18fc60: 0xc04e648  jal         func_139920
label_18fc64:
    if (ctx->pc == 0x18FC64u) {
        ctx->pc = 0x18FC68u;
        goto label_18fc68;
    }
    ctx->pc = 0x18FC60u;
    SET_GPR_U32(ctx, 31, 0x18FC68u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18FC60u, 0x18FC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FC68u;
label_18fc68:
    // 0x18fc68: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18fc68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fc6c:
    // 0x18fc6c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18fc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18fc70:
    // 0x18fc70: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x18fc70u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_18fc74:
    // 0x18fc74: 0x100000b8  b           . + 4 + (0xB8 << 2)
label_18fc78:
    if (ctx->pc == 0x18FC78u) {
        ctx->pc = 0x18FC7Cu;
        goto label_18fc7c;
    }
    ctx->pc = 0x18FC74u;
    {
        const bool branch_taken_0x18fc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fc74) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FC7Cu;
label_18fc7c:
    // 0x18fc7c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18fc7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18fc80:
    // 0x18fc80: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18fc80u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18fc84:
    // 0x18fc84: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x18fc84u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18fc88:
    // 0x18fc88: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x18fc88u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18fc8c:
    // 0x18fc8c: 0xc04fc30  jal         func_13F0C0
label_18fc90:
    if (ctx->pc == 0x18FC90u) {
        ctx->pc = 0x18FC94u;
        goto label_18fc94;
    }
    ctx->pc = 0x18FC8Cu;
    SET_GPR_U32(ctx, 31, 0x18FC94u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x18FC8Cu, 0x18FC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FC94u;
label_18fc94:
    // 0x18fc94: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18fc94u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fc98:
    // 0x18fc98: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18fc98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18fc9c:
    // 0x18fc9c: 0x2406002e  addiu       $a2, $zero, 0x2E
    ctx->pc = 0x18fc9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_18fca0:
    // 0x18fca0: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x18fca0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_18fca4:
    // 0x18fca4: 0xc04e648  jal         func_139920
label_18fca8:
    if (ctx->pc == 0x18FCA8u) {
        ctx->pc = 0x18FCACu;
        goto label_18fcac;
    }
    ctx->pc = 0x18FCA4u;
    SET_GPR_U32(ctx, 31, 0x18FCACu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18FCA4u, 0x18FCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FCACu;
label_18fcac:
    // 0x18fcac: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18fcacu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fcb0:
    // 0x18fcb0: 0xa3808a00  sb          $zero, -0x7600($gp)
    ctx->pc = 0x18fcb0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937088), (uint8_t)GPR_U32(ctx, 0));
label_18fcb4:
    // 0x18fcb4: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x18fcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_18fcb8:
    // 0x18fcb8: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x18fcb8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_18fcbc:
    // 0x18fcbc: 0x100000a6  b           . + 4 + (0xA6 << 2)
label_18fcc0:
    if (ctx->pc == 0x18FCC0u) {
        ctx->pc = 0x18FCC4u;
        goto label_18fcc4;
    }
    ctx->pc = 0x18FCBCu;
    {
        const bool branch_taken_0x18fcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fcbc) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FCC4u;
label_18fcc4:
    // 0x18fcc4: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x18fcc4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_18fcc8:
    // 0x18fcc8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18fcc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_18fccc:
    // 0x18fccc: 0x9024a2da  lbu         $a0, -0x5D26($at)
    ctx->pc = 0x18fcccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943450)));
label_18fcd0:
    // 0x18fcd0: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x18fcd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18fcd4:
    // 0x18fcd4: 0x18c000a0  blez        $a2, . + 4 + (0xA0 << 2)
label_18fcd8:
    if (ctx->pc == 0x18FCD8u) {
        ctx->pc = 0x18FCDCu;
        goto label_18fcdc;
    }
    ctx->pc = 0x18FCD4u;
    {
        const bool branch_taken_0x18fcd4 = (GPR_S64(ctx, 6) <= 0);
        if (branch_taken_0x18fcd4) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FCDCu;
label_18fcdc:
    // 0x18fcdc: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x18fcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
label_18fce0:
    // 0x18fce0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x18fce0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18fce4:
    // 0x18fce4: 0x3c044040  lui         $a0, 0x4040
    ctx->pc = 0x18fce4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16448 << 16));
label_18fce8:
    // 0x18fce8: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x18fce8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_18fcec:
    // 0x18fcec: 0x27a4025d  addiu       $a0, $sp, 0x25D
    ctx->pc = 0x18fcecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 605));
label_18fcf0:
    // 0x18fcf0: 0x27a5025e  addiu       $a1, $sp, 0x25E
    ctx->pc = 0x18fcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 606));
label_18fcf4:
    // 0x18fcf4: 0xc062f40  jal         func_18BD00
label_18fcf8:
    if (ctx->pc == 0x18FCF8u) {
        ctx->pc = 0x18FCFCu;
        goto label_18fcfc;
    }
    ctx->pc = 0x18FCF4u;
    SET_GPR_U32(ctx, 31, 0x18FCFCu);
    ctx->pc = 0x18BD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BD00u, 0x18FCF4u, 0x18FCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FCFCu;
label_18fcfc:
    // 0x18fcfc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18fcfcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fd00:
    // 0x18fd00: 0x10600095  beqz        $v1, . + 4 + (0x95 << 2)
label_18fd04:
    if (ctx->pc == 0x18FD04u) {
        ctx->pc = 0x18FD08u;
        goto label_18fd08;
    }
    ctx->pc = 0x18FD00u;
    {
        const bool branch_taken_0x18fd00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fd00) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FD08u;
label_18fd08:
    // 0x18fd08: 0x93a4025d  lbu         $a0, 0x25D($sp)
    ctx->pc = 0x18fd08u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 605)));
label_18fd0c:
    // 0x18fd0c: 0x93a5025e  lbu         $a1, 0x25E($sp)
    ctx->pc = 0x18fd0cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 606)));
label_18fd10:
    // 0x18fd10: 0xc053e08  jal         func_14F820
label_18fd14:
    if (ctx->pc == 0x18FD14u) {
        ctx->pc = 0x18FD18u;
        goto label_18fd18;
    }
    ctx->pc = 0x18FD10u;
    SET_GPR_U32(ctx, 31, 0x18FD18u);
    ctx->pc = 0x14F820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F820u, 0x18FD10u, 0x18FD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FD18u;
label_18fd18:
    // 0x18fd18: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18fd18u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fd1c:
    // 0x18fd1c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x18fd1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18fd20:
    // 0x18fd20: 0x2063ff8b  addi        $v1, $v1, -0x75
    ctx->pc = 0x18fd20u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)4294967179, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 3, (int32_t)tmp); }
label_18fd24:
    // 0x18fd24: 0x2c610006  sltiu       $at, $v1, 0x6
    ctx->pc = 0x18fd24u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_18fd28:
    // 0x18fd28: 0x1020008b  beqz        $at, . + 4 + (0x8B << 2)
label_18fd2c:
    if (ctx->pc == 0x18FD2Cu) {
        ctx->pc = 0x18FD30u;
        goto label_18fd30;
    }
    ctx->pc = 0x18FD28u;
    {
        const bool branch_taken_0x18fd28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fd28) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FD30u;
label_18fd30:
    // 0x18fd30: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x18fd30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
label_18fd34:
    // 0x18fd34: 0x24855990  addiu       $a1, $a0, 0x5990
    ctx->pc = 0x18fd34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 22928));
label_18fd38:
    // 0x18fd38: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x18fd38u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_18fd3c:
    // 0x18fd3c: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x18fd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_18fd40:
    // 0x18fd40: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x18fd40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_18fd44:
    // 0x18fd44: 0x600008  jr          $v1
label_18fd48:
    if (ctx->pc == 0x18FD48u) {
        ctx->pc = 0x18FD4Cu;
        goto label_18fd4c;
    }
    ctx->pc = 0x18FD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FD44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x18FD4Cu;
label_18fd4c:
    // 0x18fd4c: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x18fd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_18fd50:
    // 0x18fd50: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18fd50u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18fd54:
    // 0x18fd54: 0xc062f74  jal         func_18BDD0
label_18fd58:
    if (ctx->pc == 0x18FD58u) {
        ctx->pc = 0x18FD5Cu;
        goto label_18fd5c;
    }
    ctx->pc = 0x18FD54u;
    SET_GPR_U32(ctx, 31, 0x18FD5Cu);
    ctx->pc = 0x18BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDD0u, 0x18FD54u, 0x18FD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FD5Cu;
label_18fd5c:
    // 0x18fd5c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18fd5cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fd60:
    // 0x18fd60: 0x1080007d  beqz        $a0, . + 4 + (0x7D << 2)
label_18fd64:
    if (ctx->pc == 0x18FD64u) {
        ctx->pc = 0x18FD68u;
        goto label_18fd68;
    }
    ctx->pc = 0x18FD60u;
    {
        const bool branch_taken_0x18fd60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fd60) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FD68u;
label_18fd68:
    // 0x18fd68: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18fd68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18fd6c:
    // 0x18fd6c: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x18fd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_18fd70:
    // 0x18fd70: 0xc04e648  jal         func_139920
label_18fd74:
    if (ctx->pc == 0x18FD74u) {
        ctx->pc = 0x18FD78u;
        goto label_18fd78;
    }
    ctx->pc = 0x18FD70u;
    SET_GPR_U32(ctx, 31, 0x18FD78u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18FD70u, 0x18FD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FD78u;
label_18fd78:
    // 0x18fd78: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18fd78u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fd7c:
    // 0x18fd7c: 0x2404003a  addiu       $a0, $zero, 0x3A
    ctx->pc = 0x18fd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_18fd80:
    // 0x18fd80: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18fd80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18fd84:
    // 0x18fd84: 0xc05b1ec  jal         func_16C7B0
label_18fd88:
    if (ctx->pc == 0x18FD88u) {
        ctx->pc = 0x18FD8Cu;
        goto label_18fd8c;
    }
    ctx->pc = 0x18FD84u;
    SET_GPR_U32(ctx, 31, 0x18FD8Cu);
    ctx->pc = 0x16C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C7B0u, 0x18FD84u, 0x18FD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FD8Cu;
label_18fd8c:
    // 0x18fd8c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18fd8cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fd90:
    // 0x18fd90: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x18fd90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18fd94:
    // 0x18fd94: 0xa7868860  sh          $a2, -0x77A0($gp)
    ctx->pc = 0x18fd94u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 6));
label_18fd98:
    // 0x18fd98: 0x1000006f  b           . + 4 + (0x6F << 2)
label_18fd9c:
    if (ctx->pc == 0x18FD9Cu) {
        ctx->pc = 0x18FDA0u;
        goto label_18fda0;
    }
    ctx->pc = 0x18FD98u;
    {
        const bool branch_taken_0x18fd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fd98) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FDA0u;
label_18fda0:
    // 0x18fda0: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x18fda0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_18fda4:
    // 0x18fda4: 0x93838954  lbu         $v1, -0x76AC($gp)
    ctx->pc = 0x18fda4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
label_18fda8:
    // 0x18fda8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18fda8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18fdac:
    // 0x18fdac: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x18fdacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_18fdb0:
    // 0x18fdb0: 0x24a6a2a0  addiu       $a2, $a1, -0x5D60
    ctx->pc = 0x18fdb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943392));
label_18fdb4:
    // 0x18fdb4: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x18fdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_18fdb8:
    // 0x18fdb8: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x18fdb8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_18fdbc:
    // 0x18fdbc: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x18fdbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_18fdc0:
    // 0x18fdc0: 0x18800065  blez        $a0, . + 4 + (0x65 << 2)
label_18fdc4:
    if (ctx->pc == 0x18FDC4u) {
        ctx->pc = 0x18FDC8u;
        goto label_18fdc8;
    }
    ctx->pc = 0x18FDC0u;
    {
        const bool branch_taken_0x18fdc0 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x18fdc0) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FDC8u;
label_18fdc8:
    // 0x18fdc8: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x18fdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
label_18fdcc:
    // 0x18fdcc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x18fdccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18fdd0:
    // 0x18fdd0: 0x3c044040  lui         $a0, 0x4040
    ctx->pc = 0x18fdd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16448 << 16));
label_18fdd4:
    // 0x18fdd4: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x18fdd4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_18fdd8:
    // 0x18fdd8: 0x27a5025d  addiu       $a1, $sp, 0x25D
    ctx->pc = 0x18fdd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 605));
label_18fddc:
    // 0x18fddc: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x18fddcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_18fde0:
    // 0x18fde0: 0x27a5025e  addiu       $a1, $sp, 0x25E
    ctx->pc = 0x18fde0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 606));
label_18fde4:
    // 0x18fde4: 0xc062f40  jal         func_18BD00
label_18fde8:
    if (ctx->pc == 0x18FDE8u) {
        ctx->pc = 0x18FDECu;
        goto label_18fdec;
    }
    ctx->pc = 0x18FDE4u;
    SET_GPR_U32(ctx, 31, 0x18FDECu);
    ctx->pc = 0x18BD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BD00u, 0x18FDE4u, 0x18FDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FDECu;
label_18fdec:
    // 0x18fdec: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18fdecu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fdf0:
    // 0x18fdf0: 0x10c00059  beqz        $a2, . + 4 + (0x59 << 2)
label_18fdf4:
    if (ctx->pc == 0x18FDF4u) {
        ctx->pc = 0x18FDF8u;
        goto label_18fdf8;
    }
    ctx->pc = 0x18FDF0u;
    {
        const bool branch_taken_0x18fdf0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fdf0) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FDF8u;
label_18fdf8:
    // 0x18fdf8: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x18fdf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18fdfc:
    // 0x18fdfc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18fdfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18fe00:
    // 0x18fe00: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_18fe04:
    if (ctx->pc == 0x18FE04u) {
        ctx->pc = 0x18FE08u;
        goto label_18fe08;
    }
    ctx->pc = 0x18FE00u;
    {
        const bool branch_taken_0x18fe00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fe00) {
            ctx->pc = 0x18FE30u;
            goto label_18fe30;
        }
    }
    ctx->pc = 0x18FE08u;
label_18fe08:
    // 0x18fe08: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x18fe08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18fe0c:
    // 0x18fe0c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x18fe0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18fe10:
    // 0x18fe10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18fe10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18fe14:
    // 0x18fe14: 0x10a40006  beq         $a1, $a0, . + 4 + (0x6 << 2)
label_18fe18:
    if (ctx->pc == 0x18FE18u) {
        ctx->pc = 0x18FE1Cu;
        goto label_18fe1c;
    }
    ctx->pc = 0x18FE14u;
    {
        const bool branch_taken_0x18fe14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x18fe14) {
            ctx->pc = 0x18FE30u;
            goto label_18fe30;
        }
    }
    ctx->pc = 0x18FE1Cu;
label_18fe1c:
    // 0x18fe1c: 0x93858844  lbu         $a1, -0x77BC($gp)
    ctx->pc = 0x18fe1cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18fe20:
    // 0x18fe20: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x18fe20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18fe24:
    // 0x18fe24: 0x241e000a  addiu       $fp, $zero, 0xA
    ctx->pc = 0x18fe24u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_18fe28:
    // 0x18fe28: 0x14be004b  bne         $a1, $fp, . + 4 + (0x4B << 2)
label_18fe2c:
    if (ctx->pc == 0x18FE2Cu) {
        ctx->pc = 0x18FE30u;
        goto label_18fe30;
    }
    ctx->pc = 0x18FE28u;
    {
        const bool branch_taken_0x18fe28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 30));
        if (branch_taken_0x18fe28) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FE30u;
label_18fe30:
    // 0x18fe30: 0x93a4025d  lbu         $a0, 0x25D($sp)
    ctx->pc = 0x18fe30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 605)));
label_18fe34:
    // 0x18fe34: 0x93a5025e  lbu         $a1, 0x25E($sp)
    ctx->pc = 0x18fe34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 606)));
label_18fe38:
    // 0x18fe38: 0xc060f3c  jal         func_183CF0
label_18fe3c:
    if (ctx->pc == 0x18FE3Cu) {
        ctx->pc = 0x18FE40u;
        goto label_18fe40;
    }
    ctx->pc = 0x18FE38u;
    SET_GPR_U32(ctx, 31, 0x18FE40u);
    ctx->pc = 0x183CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183CF0u, 0x18FE38u, 0x18FE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FE40u;
label_18fe40:
    // 0x18fe40: 0x7040be28  paddub      $s7, $v0, $zero
    ctx->pc = 0x18fe40u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fe44:
    // 0x18fe44: 0x32f500ff  andi        $s5, $s7, 0xFF
    ctx->pc = 0x18fe44u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
label_18fe48:
    // 0x18fe48: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x18fe48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_18fe4c:
    // 0x18fe4c: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x18fe4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_18fe50:
    // 0x18fe50: 0x10730041  beq         $v1, $s3, . + 4 + (0x41 << 2)
label_18fe54:
    if (ctx->pc == 0x18FE54u) {
        ctx->pc = 0x18FE58u;
        goto label_18fe58;
    }
    ctx->pc = 0x18FE50u;
    {
        const bool branch_taken_0x18fe50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x18fe50) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FE58u;
label_18fe58:
    // 0x18fe58: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x18fe58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18fe5c:
    // 0x18fe5c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x18fe5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_18fe60:
    // 0x18fe60: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_18fe64:
    if (ctx->pc == 0x18FE64u) {
        ctx->pc = 0x18FE68u;
        goto label_18fe68;
    }
    ctx->pc = 0x18FE60u;
    {
        const bool branch_taken_0x18fe60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fe60) {
            ctx->pc = 0x18FE7Cu;
            goto label_18fe7c;
        }
    }
    ctx->pc = 0x18FE68u;
label_18fe68:
    // 0x18fe68: 0x93868844  lbu         $a2, -0x77BC($gp)
    ctx->pc = 0x18fe68u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18fe6c:
    // 0x18fe6c: 0x30c800ff  andi        $t0, $a2, 0xFF
    ctx->pc = 0x18fe6cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_18fe70:
    // 0x18fe70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18fe70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18fe74:
    // 0x18fe74: 0x15040009  bne         $t0, $a0, . + 4 + (0x9 << 2)
label_18fe78:
    if (ctx->pc == 0x18FE78u) {
        ctx->pc = 0x18FE7Cu;
        goto label_18fe7c;
    }
    ctx->pc = 0x18FE74u;
    {
        const bool branch_taken_0x18fe74 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 4));
        if (branch_taken_0x18fe74) {
            ctx->pc = 0x18FE9Cu;
            goto label_18fe9c;
        }
    }
    ctx->pc = 0x18FE7Cu;
label_18fe7c:
    // 0x18fe7c: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x18fe7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_18fe80:
    // 0x18fe80: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x18fe80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_18fe84:
    // 0x18fe84: 0x83b821  addu        $s7, $a0, $v1
    ctx->pc = 0x18fe84u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_18fe88:
    // 0x18fe88: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x18fe88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_18fe8c:
    // 0x18fe8c: 0x24659c10  addiu       $a1, $v1, -0x63F0
    ctx->pc = 0x18fe8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941712));
label_18fe90:
    // 0x18fe90: 0xb79821  addu        $s3, $a1, $s7
    ctx->pc = 0x18fe90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
label_18fe94:
    // 0x18fe94: 0x92650001  lbu         $a1, 0x1($s3)
    ctx->pc = 0x18fe94u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_18fe98:
    // 0x18fe98: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x18fe98u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_18fe9c:
    // 0x18fe9c: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x18fe9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_18fea0:
    // 0x18fea0: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x18fea0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18fea4:
    // 0x18fea4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x18fea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_18fea8:
    // 0x18fea8: 0x14a3000a  bne         $a1, $v1, . + 4 + (0xA << 2)
label_18feac:
    if (ctx->pc == 0x18FEACu) {
        ctx->pc = 0x18FEB0u;
        goto label_18feb0;
    }
    ctx->pc = 0x18FEA8u;
    {
        const bool branch_taken_0x18fea8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x18fea8) {
            ctx->pc = 0x18FED4u;
            goto label_18fed4;
        }
    }
    ctx->pc = 0x18FEB0u;
label_18feb0:
    // 0x18feb0: 0x32a500ff  andi        $a1, $s5, 0xFF
    ctx->pc = 0x18feb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_18feb4:
    // 0x18feb4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x18feb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_18feb8:
    // 0x18feb8: 0x65b821  addu        $s7, $v1, $a1
    ctx->pc = 0x18feb8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_18febc:
    // 0x18febc: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x18febcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
label_18fec0:
    // 0x18fec0: 0x24c79970  addiu       $a3, $a2, -0x6690
    ctx->pc = 0x18fec0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941040));
label_18fec4:
    // 0x18fec4: 0xf72021  addu        $a0, $a3, $s7
    ctx->pc = 0x18fec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 23)));
label_18fec8:
    // 0x18fec8: 0x90840001  lbu         $a0, 0x1($a0)
    ctx->pc = 0x18fec8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_18fecc:
    // 0x18fecc: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x18feccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18fed0:
    // 0x18fed0: 0x70a0ae28  paddub      $s5, $a1, $zero
    ctx->pc = 0x18fed0u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_18fed4:
    // 0x18fed4: 0x32a600ff  andi        $a2, $s5, 0xFF
    ctx->pc = 0x18fed4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_18fed8:
    // 0x18fed8: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x18fed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_18fedc:
    // 0x18fedc: 0x14c4001e  bne         $a2, $a0, . + 4 + (0x1E << 2)
label_18fee0:
    if (ctx->pc == 0x18FEE0u) {
        ctx->pc = 0x18FEE4u;
        goto label_18fee4;
    }
    ctx->pc = 0x18FEDCu;
    {
        const bool branch_taken_0x18fedc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x18fedc) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FEE4u;
label_18fee4:
    // 0x18fee4: 0x93848954  lbu         $a0, -0x76AC($gp)
    ctx->pc = 0x18fee4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
label_18fee8:
    // 0x18fee8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18fee8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18feec:
    // 0x18feec: 0xc062f74  jal         func_18BDD0
label_18fef0:
    if (ctx->pc == 0x18FEF0u) {
        ctx->pc = 0x18FEF4u;
        goto label_18fef4;
    }
    ctx->pc = 0x18FEECu;
    SET_GPR_U32(ctx, 31, 0x18FEF4u);
    ctx->pc = 0x18BDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDD0u, 0x18FEECu, 0x18FEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FEF4u;
label_18fef4:
    // 0x18fef4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18fef4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18fef8:
    // 0x18fef8: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
label_18fefc:
    if (ctx->pc == 0x18FEFCu) {
        ctx->pc = 0x18FF00u;
        goto label_18ff00;
    }
    ctx->pc = 0x18FEF8u;
    {
        const bool branch_taken_0x18fef8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fef8) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FF00u;
label_18ff00:
    // 0x18ff00: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ff00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ff04:
    // 0x18ff04: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x18ff04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_18ff08:
    // 0x18ff08: 0xc04e648  jal         func_139920
label_18ff0c:
    if (ctx->pc == 0x18FF0Cu) {
        ctx->pc = 0x18FF10u;
        goto label_18ff10;
    }
    ctx->pc = 0x18FF08u;
    SET_GPR_U32(ctx, 31, 0x18FF10u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x18FF08u, 0x18FF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FF10u;
label_18ff10:
    // 0x18ff10: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18ff10u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ff14:
    // 0x18ff14: 0x93858954  lbu         $a1, -0x76AC($gp)
    ctx->pc = 0x18ff14u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
label_18ff18:
    // 0x18ff18: 0xa38580a0  sb          $a1, -0x7F60($gp)
    ctx->pc = 0x18ff18u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934688), (uint8_t)GPR_U32(ctx, 5));
label_18ff1c:
    // 0x18ff1c: 0x93868954  lbu         $a2, -0x76AC($gp)
    ctx->pc = 0x18ff1cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
label_18ff20:
    // 0x18ff20: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x18ff20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_18ff24:
    // 0x18ff24: 0xc062eec  jal         func_18BBB0
label_18ff28:
    if (ctx->pc == 0x18FF28u) {
        ctx->pc = 0x18FF2Cu;
        goto label_18ff2c;
    }
    ctx->pc = 0x18FF24u;
    SET_GPR_U32(ctx, 31, 0x18FF2Cu);
    ctx->pc = 0x18BBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BBB0u, 0x18FF24u, 0x18FF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FF2Cu;
label_18ff2c:
    // 0x18ff2c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18ff2cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ff30:
    // 0x18ff30: 0x93848954  lbu         $a0, -0x76AC($gp)
    ctx->pc = 0x18ff30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
label_18ff34:
    // 0x18ff34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18ff34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18ff38:
    // 0x18ff38: 0xc05b1ec  jal         func_16C7B0
label_18ff3c:
    if (ctx->pc == 0x18FF3Cu) {
        ctx->pc = 0x18FF40u;
        goto label_18ff40;
    }
    ctx->pc = 0x18FF38u;
    SET_GPR_U32(ctx, 31, 0x18FF40u);
    ctx->pc = 0x16C7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16C7B0u, 0x18FF38u, 0x18FF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FF40u;
label_18ff40:
    // 0x18ff40: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x18ff40u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ff44:
    // 0x18ff44: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18ff44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18ff48:
    // 0x18ff48: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x18ff48u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_18ff4c:
    // 0x18ff4c: 0x10000002  b           . + 4 + (0x2 << 2)
label_18ff50:
    if (ctx->pc == 0x18FF50u) {
        ctx->pc = 0x18FF54u;
        goto label_18ff54;
    }
    ctx->pc = 0x18FF4Cu;
    {
        const bool branch_taken_0x18ff4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ff4c) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FF54u;
label_18ff54:
    // 0x18ff54: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x18ff54u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_18ff58:
    // 0x18ff58: 0x97858860  lhu         $a1, -0x77A0($gp)
    ctx->pc = 0x18ff58u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936672)));
label_18ff5c:
    // 0x18ff5c: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x18ff5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_18ff60:
    // 0x18ff60: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x18ff60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_18ff64:
    // 0x18ff64: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
label_18ff68:
    if (ctx->pc == 0x18FF68u) {
        ctx->pc = 0x18FF6Cu;
        goto label_18ff6c;
    }
    ctx->pc = 0x18FF64u;
    {
        const bool branch_taken_0x18ff64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x18ff64) {
            ctx->pc = 0x18FF80u;
            goto label_18ff80;
        }
    }
    ctx->pc = 0x18FF6Cu;
label_18ff6c:
    // 0x18ff6c: 0xc062ee0  jal         func_18BB80
label_18ff70:
    if (ctx->pc == 0x18FF70u) {
        ctx->pc = 0x18FF74u;
        goto label_18ff74;
    }
    ctx->pc = 0x18FF6Cu;
    SET_GPR_U32(ctx, 31, 0x18FF74u);
    ctx->pc = 0x18BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB80u, 0x18FF6Cu, 0x18FF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FF74u;
label_18ff74:
    // 0x18ff74: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18ff74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ff78:
    // 0x18ff78: 0x10000231  b           . + 4 + (0x231 << 2)
label_18ff7c:
    if (ctx->pc == 0x18FF7Cu) {
        ctx->pc = 0x18FF80u;
        goto label_18ff80;
    }
    ctx->pc = 0x18FF78u;
    {
        const bool branch_taken_0x18ff78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ff78) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18FF80u;
label_18ff80:
    // 0x18ff80: 0x97838860  lhu         $v1, -0x77A0($gp)
    ctx->pc = 0x18ff80u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936672)));
label_18ff84:
    // 0x18ff84: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x18ff84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_18ff88:
    // 0x18ff88: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x18ff88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_18ff8c:
    // 0x18ff8c: 0x10a3000c  beq         $a1, $v1, . + 4 + (0xC << 2)
label_18ff90:
    if (ctx->pc == 0x18FF90u) {
        ctx->pc = 0x18FF94u;
        goto label_18ff94;
    }
    ctx->pc = 0x18FF8Cu;
    {
        const bool branch_taken_0x18ff8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x18ff8c) {
            ctx->pc = 0x18FFC0u;
            goto label_18ffc0;
        }
    }
    ctx->pc = 0x18FF94u;
label_18ff94:
    // 0x18ff94: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x18ff94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18ff98:
    // 0x18ff98: 0xc0863a8  jal         func_218EA0
label_18ff9c:
    if (ctx->pc == 0x18FF9Cu) {
        ctx->pc = 0x18FFA0u;
        goto label_18ffa0;
    }
    ctx->pc = 0x18FF98u;
    SET_GPR_U32(ctx, 31, 0x18FFA0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18FF98u, 0x18FFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FFA0u;
label_18ffa0:
    // 0x18ffa0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18ffa0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ffa4:
    // 0x18ffa4: 0x10000006  b           . + 4 + (0x6 << 2)
label_18ffa8:
    if (ctx->pc == 0x18FFA8u) {
        ctx->pc = 0x18FFACu;
        goto label_18ffac;
    }
    ctx->pc = 0x18FFA4u;
    {
        const bool branch_taken_0x18ffa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ffa4) {
            ctx->pc = 0x18FFC0u;
            goto label_18ffc0;
        }
    }
    ctx->pc = 0x18FFACu;
label_18ffac:
    // 0x18ffac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x18ffacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_18ffb0:
    // 0x18ffb0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x18ffb0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_18ffb4:
    // 0x18ffb4: 0xc0863a8  jal         func_218EA0
label_18ffb8:
    if (ctx->pc == 0x18FFB8u) {
        ctx->pc = 0x18FFBCu;
        goto label_18ffbc;
    }
    ctx->pc = 0x18FFB4u;
    SET_GPR_U32(ctx, 31, 0x18FFBCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x18FFB4u, 0x18FFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FFBCu;
label_18ffbc:
    // 0x18ffbc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18ffbcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ffc0:
    // 0x18ffc0: 0x1000021f  b           . + 4 + (0x21F << 2)
label_18ffc4:
    if (ctx->pc == 0x18FFC4u) {
        ctx->pc = 0x18FFC8u;
        goto label_18ffc8;
    }
    ctx->pc = 0x18FFC0u;
    {
        const bool branch_taken_0x18ffc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ffc0) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x18FFC8u;
label_18ffc8:
    // 0x18ffc8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18ffc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18ffcc:
    // 0x18ffcc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x18ffccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_18ffd0:
    // 0x18ffd0: 0xc04b85c  jal         func_12E170
label_18ffd4:
    if (ctx->pc == 0x18FFD4u) {
        ctx->pc = 0x18FFD8u;
        goto label_18ffd8;
    }
    ctx->pc = 0x18FFD0u;
    SET_GPR_U32(ctx, 31, 0x18FFD8u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x18FFD0u, 0x18FFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FFD8u;
label_18ffd8:
    // 0x18ffd8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x18ffd8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_18ffdc:
    // 0x18ffdc: 0x10600078  beqz        $v1, . + 4 + (0x78 << 2)
label_18ffe0:
    if (ctx->pc == 0x18FFE0u) {
        ctx->pc = 0x18FFE4u;
        goto label_18ffe4;
    }
    ctx->pc = 0x18FFDCu;
    {
        const bool branch_taken_0x18ffdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ffdc) {
            ctx->pc = 0x1901C0u;
            goto label_1901c0;
        }
    }
    ctx->pc = 0x18FFE4u;
label_18ffe4:
    // 0x18ffe4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18ffe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_18ffe8:
    // 0x18ffe8: 0x90244056  lbu         $a0, 0x4056($at)
    ctx->pc = 0x18ffe8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_18ffec:
    // 0x18ffec: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x18ffecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_18fff0:
    // 0x18fff0: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x18fff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_18fff4:
    // 0x18fff4: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
label_18fff8:
    if (ctx->pc == 0x18FFF8u) {
        ctx->pc = 0x18FFFCu;
        goto label_18fffc;
    }
    ctx->pc = 0x18FFF4u;
    {
        const bool branch_taken_0x18fff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x18fff4) {
            ctx->pc = 0x190014u;
            goto label_190014;
        }
    }
    ctx->pc = 0x18FFFCu;
label_18fffc:
    // 0x18fffc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18fffcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_190000:
    // 0x190000: 0x90254056  lbu         $a1, 0x4056($at)
    ctx->pc = 0x190000u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_190004:
    // 0x190004: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x190004u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_190008:
    // 0x190008: 0x2403008d  addiu       $v1, $zero, 0x8D
    ctx->pc = 0x190008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
label_19000c:
    // 0x19000c: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
label_190010:
    if (ctx->pc == 0x190010u) {
        ctx->pc = 0x190014u;
        goto label_190014;
    }
    ctx->pc = 0x19000Cu;
    {
        const bool branch_taken_0x19000c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19000c) {
            ctx->pc = 0x190030u;
            goto label_190030;
        }
    }
    ctx->pc = 0x190014u;
label_190014:
    // 0x190014: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190014u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190018:
    // 0x190018: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x190018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_19001c:
    // 0x19001c: 0xc04e648  jal         func_139920
label_190020:
    if (ctx->pc == 0x190020u) {
        ctx->pc = 0x190024u;
        goto label_190024;
    }
    ctx->pc = 0x19001Cu;
    SET_GPR_U32(ctx, 31, 0x190024u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19001Cu, 0x190024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190024u;
label_190024:
    // 0x190024: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x190024u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190028:
    // 0x190028: 0x10000205  b           . + 4 + (0x205 << 2)
label_19002c:
    if (ctx->pc == 0x19002Cu) {
        ctx->pc = 0x190030u;
        goto label_190030;
    }
    ctx->pc = 0x190028u;
    {
        const bool branch_taken_0x190028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190028) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x190030u;
label_190030:
    // 0x190030: 0xa7808a04  sh          $zero, -0x75FC($gp)
    ctx->pc = 0x190030u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937092), (uint16_t)GPR_U32(ctx, 0));
label_190034:
    // 0x190034: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x190034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_190038:
    // 0x190038: 0x8c244050  lw          $a0, 0x4050($at)
    ctx->pc = 0x190038u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_19003c:
    // 0x19003c: 0x30830400  andi        $v1, $a0, 0x400
    ctx->pc = 0x19003cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1024);
label_190040:
    // 0x190040: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x190040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_190044:
    // 0x190044: 0x14660033  bne         $v1, $a2, . + 4 + (0x33 << 2)
label_190048:
    if (ctx->pc == 0x190048u) {
        ctx->pc = 0x19004Cu;
        goto label_19004c;
    }
    ctx->pc = 0x190044u;
    {
        const bool branch_taken_0x190044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x190044) {
            ctx->pc = 0x190114u;
            goto label_190114;
        }
    }
    ctx->pc = 0x19004Cu;
label_19004c:
    // 0x19004c: 0xc062ee0  jal         func_18BB80
label_190050:
    if (ctx->pc == 0x190050u) {
        ctx->pc = 0x190054u;
        goto label_190054;
    }
    ctx->pc = 0x19004Cu;
    SET_GPR_U32(ctx, 31, 0x190054u);
    ctx->pc = 0x18BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB80u, 0x19004Cu, 0x190054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190054u;
label_190054:
    // 0x190054: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x190054u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190058:
    // 0x190058: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190058u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19005c:
    // 0x19005c: 0xc04e338  jal         func_138CE0
label_190060:
    if (ctx->pc == 0x190060u) {
        ctx->pc = 0x190064u;
        goto label_190064;
    }
    ctx->pc = 0x19005Cu;
    SET_GPR_U32(ctx, 31, 0x190064u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x19005Cu, 0x190064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190064u;
label_190064:
    // 0x190064: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x190064u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190068:
    // 0x190068: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190068u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19006c:
    // 0x19006c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19006cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190070:
    // 0x190070: 0xc04f9c4  jal         func_13E710
label_190074:
    if (ctx->pc == 0x190074u) {
        ctx->pc = 0x190078u;
        goto label_190078;
    }
    ctx->pc = 0x190070u;
    SET_GPR_U32(ctx, 31, 0x190078u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x190070u, 0x190078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190078u;
label_190078:
    // 0x190078: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x190078u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19007c:
    // 0x19007c: 0x93848950  lbu         $a0, -0x76B0($gp)
    ctx->pc = 0x19007cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
label_190080:
    // 0x190080: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x190080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_190084:
    // 0x190084: 0x28610049  slti        $at, $v1, 0x49
    ctx->pc = 0x190084u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)73) ? 1 : 0);
label_190088:
    // 0x190088: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
label_19008c:
    if (ctx->pc == 0x19008Cu) {
        ctx->pc = 0x190090u;
        goto label_190090;
    }
    ctx->pc = 0x190088u;
    {
        const bool branch_taken_0x190088 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x190088) {
            ctx->pc = 0x1900F4u;
            goto label_1900f4;
        }
    }
    ctx->pc = 0x190090u;
label_190090:
    // 0x190090: 0x93848950  lbu         $a0, -0x76B0($gp)
    ctx->pc = 0x190090u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
label_190094:
    // 0x190094: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x190094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_190098:
    // 0x190098: 0xc05af08  jal         func_16BC20
label_19009c:
    if (ctx->pc == 0x19009Cu) {
        ctx->pc = 0x1900A0u;
        goto label_1900a0;
    }
    ctx->pc = 0x190098u;
    SET_GPR_U32(ctx, 31, 0x1900A0u);
    ctx->pc = 0x16BC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC20u, 0x190098u, 0x1900A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1900A0u;
label_1900a0:
    // 0x1900a0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1900a0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1900a4:
    // 0x1900a4: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
label_1900a8:
    if (ctx->pc == 0x1900A8u) {
        ctx->pc = 0x1900ACu;
        goto label_1900ac;
    }
    ctx->pc = 0x1900A4u;
    {
        const bool branch_taken_0x1900a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1900a4) {
            ctx->pc = 0x1900F4u;
            goto label_1900f4;
        }
    }
    ctx->pc = 0x1900ACu;
label_1900ac:
    // 0x1900ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1900acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1900b0:
    // 0x1900b0: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1900b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1900b4:
    // 0x1900b4: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1900b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1900b8:
    // 0x1900b8: 0xc04e648  jal         func_139920
label_1900bc:
    if (ctx->pc == 0x1900BCu) {
        ctx->pc = 0x1900C0u;
        goto label_1900c0;
    }
    ctx->pc = 0x1900B8u;
    SET_GPR_U32(ctx, 31, 0x1900C0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1900B8u, 0x1900C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1900C0u;
label_1900c0:
    // 0x1900c0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1900c0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1900c4:
    // 0x1900c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1900c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1900c8:
    // 0x1900c8: 0xc04f504  jal         func_13D410
label_1900cc:
    if (ctx->pc == 0x1900CCu) {
        ctx->pc = 0x1900D0u;
        goto label_1900d0;
    }
    ctx->pc = 0x1900C8u;
    SET_GPR_U32(ctx, 31, 0x1900D0u);
    ctx->pc = 0x13D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D410u, 0x1900C8u, 0x1900D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1900D0u;
label_1900d0:
    // 0x1900d0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1900d0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1900d4:
    // 0x1900d4: 0x93848950  lbu         $a0, -0x76B0($gp)
    ctx->pc = 0x1900d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
label_1900d8:
    // 0x1900d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1900d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1900dc:
    // 0x1900dc: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x1900dcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1900e0:
    // 0x1900e0: 0xc05affc  jal         func_16BFF0
label_1900e4:
    if (ctx->pc == 0x1900E4u) {
        ctx->pc = 0x1900E8u;
        goto label_1900e8;
    }
    ctx->pc = 0x1900E0u;
    SET_GPR_U32(ctx, 31, 0x1900E8u);
    ctx->pc = 0x16BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BFF0u, 0x1900E0u, 0x1900E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1900E8u;
label_1900e8:
    // 0x1900e8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1900e8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1900ec:
    // 0x1900ec: 0x10000005  b           . + 4 + (0x5 << 2)
label_1900f0:
    if (ctx->pc == 0x1900F0u) {
        ctx->pc = 0x1900F4u;
        goto label_1900f4;
    }
    ctx->pc = 0x1900ECu;
    {
        const bool branch_taken_0x1900ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1900ec) {
            ctx->pc = 0x190104u;
            goto label_190104;
        }
    }
    ctx->pc = 0x1900F4u;
label_1900f4:
    // 0x1900f4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1900f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1900f8:
    // 0x1900f8: 0xc0863a8  jal         func_218EA0
label_1900fc:
    if (ctx->pc == 0x1900FCu) {
        ctx->pc = 0x190100u;
        goto label_190100;
    }
    ctx->pc = 0x1900F8u;
    SET_GPR_U32(ctx, 31, 0x190100u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1900F8u, 0x190100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190100u;
label_190100:
    // 0x190100: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x190100u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190104:
    // 0x190104: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x190104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_190108:
    // 0x190108: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x190108u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_19010c:
    // 0x19010c: 0x100001cc  b           . + 4 + (0x1CC << 2)
label_190110:
    if (ctx->pc == 0x190110u) {
        ctx->pc = 0x190114u;
        goto label_190114;
    }
    ctx->pc = 0x19010Cu;
    {
        const bool branch_taken_0x19010c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19010c) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x190114u;
label_190114:
    // 0x190114: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x190114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_190118:
    // 0x190118: 0x8c254050  lw          $a1, 0x4050($at)
    ctx->pc = 0x190118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_19011c:
    // 0x19011c: 0x30a30080  andi        $v1, $a1, 0x80
    ctx->pc = 0x19011cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
label_190120:
    // 0x190120: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x190120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_190124:
    // 0x190124: 0x1064001f  beq         $v1, $a0, . + 4 + (0x1F << 2)
label_190128:
    if (ctx->pc == 0x190128u) {
        ctx->pc = 0x19012Cu;
        goto label_19012c;
    }
    ctx->pc = 0x190124u;
    {
        const bool branch_taken_0x190124 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x190124) {
            ctx->pc = 0x1901A4u;
            goto label_1901a4;
        }
    }
    ctx->pc = 0x19012Cu;
label_19012c:
    // 0x19012c: 0xc077460  jal         func_1DD180
label_190130:
    if (ctx->pc == 0x190130u) {
        ctx->pc = 0x190134u;
        goto label_190134;
    }
    ctx->pc = 0x19012Cu;
    SET_GPR_U32(ctx, 31, 0x190134u);
    ctx->pc = 0x1DD180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD180u, 0x19012Cu, 0x190134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190134u;
label_190134:
    // 0x190134: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x190134u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190138:
    // 0x190138: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
label_19013c:
    if (ctx->pc == 0x19013Cu) {
        ctx->pc = 0x190140u;
        goto label_190140;
    }
    ctx->pc = 0x190138u;
    {
        const bool branch_taken_0x190138 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x190138) {
            ctx->pc = 0x190188u;
            goto label_190188;
        }
    }
    ctx->pc = 0x190140u;
label_190140:
    // 0x190140: 0xc062ee0  jal         func_18BB80
label_190144:
    if (ctx->pc == 0x190144u) {
        ctx->pc = 0x190148u;
        goto label_190148;
    }
    ctx->pc = 0x190140u;
    SET_GPR_U32(ctx, 31, 0x190148u);
    ctx->pc = 0x18BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB80u, 0x190140u, 0x190148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190148u;
label_190148:
    // 0x190148: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x190148u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19014c:
    // 0x19014c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19014cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190150:
    // 0x190150: 0xc04e338  jal         func_138CE0
label_190154:
    if (ctx->pc == 0x190154u) {
        ctx->pc = 0x190158u;
        goto label_190158;
    }
    ctx->pc = 0x190150u;
    SET_GPR_U32(ctx, 31, 0x190158u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x190150u, 0x190158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190158u;
label_190158:
    // 0x190158: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x190158u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19015c:
    // 0x19015c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19015cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190160:
    // 0x190160: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x190160u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190164:
    // 0x190164: 0xc04f9c4  jal         func_13E710
label_190168:
    if (ctx->pc == 0x190168u) {
        ctx->pc = 0x19016Cu;
        goto label_19016c;
    }
    ctx->pc = 0x190164u;
    SET_GPR_U32(ctx, 31, 0x19016Cu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x190164u, 0x19016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19016Cu;
label_19016c:
    // 0x19016c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19016cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190170:
    // 0x190170: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190170u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190174:
    // 0x190174: 0xc0863a8  jal         func_218EA0
label_190178:
    if (ctx->pc == 0x190178u) {
        ctx->pc = 0x19017Cu;
        goto label_19017c;
    }
    ctx->pc = 0x190174u;
    SET_GPR_U32(ctx, 31, 0x19017Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x190174u, 0x19017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19017Cu;
label_19017c:
    // 0x19017c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19017cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190180:
    // 0x190180: 0x10000006  b           . + 4 + (0x6 << 2)
label_190184:
    if (ctx->pc == 0x190184u) {
        ctx->pc = 0x190188u;
        goto label_190188;
    }
    ctx->pc = 0x190180u;
    {
        const bool branch_taken_0x190180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190180) {
            ctx->pc = 0x19019Cu;
            goto label_19019c;
        }
    }
    ctx->pc = 0x190188u;
label_190188:
    // 0x190188: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x190188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_19018c:
    // 0x19018c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x19018cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_190190:
    // 0x190190: 0xc0863a8  jal         func_218EA0
label_190194:
    if (ctx->pc == 0x190194u) {
        ctx->pc = 0x190198u;
        goto label_190198;
    }
    ctx->pc = 0x190190u;
    SET_GPR_U32(ctx, 31, 0x190198u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x190190u, 0x190198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190198u;
label_190198:
    // 0x190198: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x190198u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19019c:
    // 0x19019c: 0x100001a8  b           . + 4 + (0x1A8 << 2)
label_1901a0:
    if (ctx->pc == 0x1901A0u) {
        ctx->pc = 0x1901A4u;
        goto label_1901a4;
    }
    ctx->pc = 0x19019Cu;
    {
        const bool branch_taken_0x19019c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19019c) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x1901A4u;
label_1901a4:
    // 0x1901a4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1901a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1901a8:
    // 0x1901a8: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1901a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1901ac:
    // 0x1901ac: 0xc0863a8  jal         func_218EA0
label_1901b0:
    if (ctx->pc == 0x1901B0u) {
        ctx->pc = 0x1901B4u;
        goto label_1901b4;
    }
    ctx->pc = 0x1901ACu;
    SET_GPR_U32(ctx, 31, 0x1901B4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1901ACu, 0x1901B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1901B4u;
label_1901b4:
    // 0x1901b4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1901b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1901b8:
    // 0x1901b8: 0x100001a1  b           . + 4 + (0x1A1 << 2)
label_1901bc:
    if (ctx->pc == 0x1901BCu) {
        ctx->pc = 0x1901C0u;
        goto label_1901c0;
    }
    ctx->pc = 0x1901B8u;
    {
        const bool branch_taken_0x1901b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1901b8) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x1901C0u;
label_1901c0:
    // 0x1901c0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1901c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1901c4:
    // 0x1901c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1901c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1901c8:
    // 0x1901c8: 0xc04b85c  jal         func_12E170
label_1901cc:
    if (ctx->pc == 0x1901CCu) {
        ctx->pc = 0x1901D0u;
        goto label_1901d0;
    }
    ctx->pc = 0x1901C8u;
    SET_GPR_U32(ctx, 31, 0x1901D0u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1901C8u, 0x1901D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1901D0u;
label_1901d0:
    // 0x1901d0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1901d0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1901d4:
    // 0x1901d4: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
label_1901d8:
    if (ctx->pc == 0x1901D8u) {
        ctx->pc = 0x1901DCu;
        goto label_1901dc;
    }
    ctx->pc = 0x1901D4u;
    {
        const bool branch_taken_0x1901d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1901d4) {
            ctx->pc = 0x1902B4u;
            goto label_1902b4;
        }
    }
    ctx->pc = 0x1901DCu;
label_1901dc:
    // 0x1901dc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1901dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1901e0:
    // 0x1901e0: 0x90244056  lbu         $a0, 0x4056($at)
    ctx->pc = 0x1901e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_1901e4:
    // 0x1901e4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1901e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1901e8:
    // 0x1901e8: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x1901e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_1901ec:
    // 0x1901ec: 0x10a30007  beq         $a1, $v1, . + 4 + (0x7 << 2)
label_1901f0:
    if (ctx->pc == 0x1901F0u) {
        ctx->pc = 0x1901F4u;
        goto label_1901f4;
    }
    ctx->pc = 0x1901ECu;
    {
        const bool branch_taken_0x1901ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1901ec) {
            ctx->pc = 0x19020Cu;
            goto label_19020c;
        }
    }
    ctx->pc = 0x1901F4u;
label_1901f4:
    // 0x1901f4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1901f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1901f8:
    // 0x1901f8: 0x90244056  lbu         $a0, 0x4056($at)
    ctx->pc = 0x1901f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_1901fc:
    // 0x1901fc: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1901fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_190200:
    // 0x190200: 0x2403008d  addiu       $v1, $zero, 0x8D
    ctx->pc = 0x190200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
label_190204:
    // 0x190204: 0x14a30008  bne         $a1, $v1, . + 4 + (0x8 << 2)
label_190208:
    if (ctx->pc == 0x190208u) {
        ctx->pc = 0x19020Cu;
        goto label_19020c;
    }
    ctx->pc = 0x190204u;
    {
        const bool branch_taken_0x190204 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x190204) {
            ctx->pc = 0x190228u;
            goto label_190228;
        }
    }
    ctx->pc = 0x19020Cu;
label_19020c:
    // 0x19020c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19020cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190210:
    // 0x190210: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x190210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_190214:
    // 0x190214: 0xc04e648  jal         func_139920
label_190218:
    if (ctx->pc == 0x190218u) {
        ctx->pc = 0x19021Cu;
        goto label_19021c;
    }
    ctx->pc = 0x190214u;
    SET_GPR_U32(ctx, 31, 0x19021Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x190214u, 0x19021Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19021Cu;
label_19021c:
    // 0x19021c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19021cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190220:
    // 0x190220: 0x10000187  b           . + 4 + (0x187 << 2)
label_190224:
    if (ctx->pc == 0x190224u) {
        ctx->pc = 0x190228u;
        goto label_190228;
    }
    ctx->pc = 0x190220u;
    {
        const bool branch_taken_0x190220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190220) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x190228u;
label_190228:
    // 0x190228: 0xa7808a04  sh          $zero, -0x75FC($gp)
    ctx->pc = 0x190228u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937092), (uint16_t)GPR_U32(ctx, 0));
label_19022c:
    // 0x19022c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19022cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_190230:
    // 0x190230: 0x8c254050  lw          $a1, 0x4050($at)
    ctx->pc = 0x190230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_190234:
    // 0x190234: 0x30a30080  andi        $v1, $a1, 0x80
    ctx->pc = 0x190234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
label_190238:
    // 0x190238: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x190238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_19023c:
    // 0x19023c: 0x10640016  beq         $v1, $a0, . + 4 + (0x16 << 2)
label_190240:
    if (ctx->pc == 0x190240u) {
        ctx->pc = 0x190244u;
        goto label_190244;
    }
    ctx->pc = 0x19023Cu;
    {
        const bool branch_taken_0x19023c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x19023c) {
            ctx->pc = 0x190298u;
            goto label_190298;
        }
    }
    ctx->pc = 0x190244u;
label_190244:
    // 0x190244: 0xc062ee0  jal         func_18BB80
label_190248:
    if (ctx->pc == 0x190248u) {
        ctx->pc = 0x19024Cu;
        goto label_19024c;
    }
    ctx->pc = 0x190244u;
    SET_GPR_U32(ctx, 31, 0x19024Cu);
    ctx->pc = 0x18BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB80u, 0x190244u, 0x19024Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19024Cu;
label_19024c:
    // 0x19024c: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x19024cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190250:
    // 0x190250: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190250u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190254:
    // 0x190254: 0xc04e338  jal         func_138CE0
label_190258:
    if (ctx->pc == 0x190258u) {
        ctx->pc = 0x19025Cu;
        goto label_19025c;
    }
    ctx->pc = 0x190254u;
    SET_GPR_U32(ctx, 31, 0x19025Cu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x190254u, 0x19025Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19025Cu;
label_19025c:
    // 0x19025c: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x19025cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190260:
    // 0x190260: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190260u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190264:
    // 0x190264: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x190264u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190268:
    // 0x190268: 0xc04f9c4  jal         func_13E710
label_19026c:
    if (ctx->pc == 0x19026Cu) {
        ctx->pc = 0x190270u;
        goto label_190270;
    }
    ctx->pc = 0x190268u;
    SET_GPR_U32(ctx, 31, 0x190270u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x190268u, 0x190270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190270u;
label_190270:
    // 0x190270: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x190270u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190274:
    // 0x190274: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190274u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190278:
    // 0x190278: 0xc0863a8  jal         func_218EA0
label_19027c:
    if (ctx->pc == 0x19027Cu) {
        ctx->pc = 0x190280u;
        goto label_190280;
    }
    ctx->pc = 0x190278u;
    SET_GPR_U32(ctx, 31, 0x190280u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x190278u, 0x190280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190280u;
label_190280:
    // 0x190280: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x190280u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190284:
    // 0x190284: 0xc0671b8  jal         func_19C6E0
label_190288:
    if (ctx->pc == 0x190288u) {
        ctx->pc = 0x19028Cu;
        goto label_19028c;
    }
    ctx->pc = 0x190284u;
    SET_GPR_U32(ctx, 31, 0x19028Cu);
    ctx->pc = 0x19C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C6E0u, 0x190284u, 0x19028Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19028Cu;
label_19028c:
    // 0x19028c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19028cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190290:
    // 0x190290: 0x1000016b  b           . + 4 + (0x16B << 2)
label_190294:
    if (ctx->pc == 0x190294u) {
        ctx->pc = 0x190298u;
        goto label_190298;
    }
    ctx->pc = 0x190290u;
    {
        const bool branch_taken_0x190290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190290) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x190298u;
label_190298:
    // 0x190298: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x190298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_19029c:
    // 0x19029c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x19029cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_1902a0:
    // 0x1902a0: 0xc0863a8  jal         func_218EA0
label_1902a4:
    if (ctx->pc == 0x1902A4u) {
        ctx->pc = 0x1902A8u;
        goto label_1902a8;
    }
    ctx->pc = 0x1902A0u;
    SET_GPR_U32(ctx, 31, 0x1902A8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1902A0u, 0x1902A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1902A8u;
label_1902a8:
    // 0x1902a8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1902a8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1902ac:
    // 0x1902ac: 0x10000164  b           . + 4 + (0x164 << 2)
label_1902b0:
    if (ctx->pc == 0x1902B0u) {
        ctx->pc = 0x1902B4u;
        goto label_1902b4;
    }
    ctx->pc = 0x1902ACu;
    {
        const bool branch_taken_0x1902ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1902ac) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x1902B4u;
label_1902b4:
    // 0x1902b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1902b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1902b8:
    // 0x1902b8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1902b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1902bc:
    // 0x1902bc: 0xc04b85c  jal         func_12E170
label_1902c0:
    if (ctx->pc == 0x1902C0u) {
        ctx->pc = 0x1902C4u;
        goto label_1902c4;
    }
    ctx->pc = 0x1902BCu;
    SET_GPR_U32(ctx, 31, 0x1902C4u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1902BCu, 0x1902C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1902C4u;
label_1902c4:
    // 0x1902c4: 0x7040a628  paddub      $s4, $v0, $zero
    ctx->pc = 0x1902c4u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1902c8:
    // 0x1902c8: 0x12800037  beqz        $s4, . + 4 + (0x37 << 2)
label_1902cc:
    if (ctx->pc == 0x1902CCu) {
        ctx->pc = 0x1902D0u;
        goto label_1902d0;
    }
    ctx->pc = 0x1902C8u;
    {
        const bool branch_taken_0x1902c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1902c8) {
            ctx->pc = 0x1903A8u;
            goto label_1903a8;
        }
    }
    ctx->pc = 0x1902D0u;
label_1902d0:
    // 0x1902d0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1902d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1902d4:
    // 0x1902d4: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x1902d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_1902d8:
    // 0x1902d8: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x1902d8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1902dc:
    // 0x1902dc: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x1902dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_1902e0:
    // 0x1902e0: 0x12430007  beq         $s2, $v1, . + 4 + (0x7 << 2)
label_1902e4:
    if (ctx->pc == 0x1902E4u) {
        ctx->pc = 0x1902E8u;
        goto label_1902e8;
    }
    ctx->pc = 0x1902E0u;
    {
        const bool branch_taken_0x1902e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x1902e0) {
            ctx->pc = 0x190300u;
            goto label_190300;
        }
    }
    ctx->pc = 0x1902E8u;
label_1902e8:
    // 0x1902e8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1902e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1902ec:
    // 0x1902ec: 0x90254056  lbu         $a1, 0x4056($at)
    ctx->pc = 0x1902ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_1902f0:
    // 0x1902f0: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1902f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1902f4:
    // 0x1902f4: 0x2403008d  addiu       $v1, $zero, 0x8D
    ctx->pc = 0x1902f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
label_1902f8:
    // 0x1902f8: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
label_1902fc:
    if (ctx->pc == 0x1902FCu) {
        ctx->pc = 0x190300u;
        goto label_190300;
    }
    ctx->pc = 0x1902F8u;
    {
        const bool branch_taken_0x1902f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1902f8) {
            ctx->pc = 0x19031Cu;
            goto label_19031c;
        }
    }
    ctx->pc = 0x190300u;
label_190300:
    // 0x190300: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190300u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190304:
    // 0x190304: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x190304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_190308:
    // 0x190308: 0xc04e648  jal         func_139920
label_19030c:
    if (ctx->pc == 0x19030Cu) {
        ctx->pc = 0x190310u;
        goto label_190310;
    }
    ctx->pc = 0x190308u;
    SET_GPR_U32(ctx, 31, 0x190310u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x190308u, 0x190310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190310u;
label_190310:
    // 0x190310: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x190310u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190314:
    // 0x190314: 0x1000014a  b           . + 4 + (0x14A << 2)
label_190318:
    if (ctx->pc == 0x190318u) {
        ctx->pc = 0x19031Cu;
        goto label_19031c;
    }
    ctx->pc = 0x190314u;
    {
        const bool branch_taken_0x190314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190314) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x19031Cu;
label_19031c:
    // 0x19031c: 0xa7808a04  sh          $zero, -0x75FC($gp)
    ctx->pc = 0x19031cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937092), (uint16_t)GPR_U32(ctx, 0));
label_190320:
    // 0x190320: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x190320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_190324:
    // 0x190324: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x190324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_190328:
    // 0x190328: 0x30620400  andi        $v0, $v1, 0x400
    ctx->pc = 0x190328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
label_19032c:
    // 0x19032c: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x19032cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_190330:
    // 0x190330: 0x10450017  beq         $v0, $a1, . + 4 + (0x17 << 2)
label_190334:
    if (ctx->pc == 0x190334u) {
        ctx->pc = 0x190338u;
        goto label_190338;
    }
    ctx->pc = 0x190330u;
    {
        const bool branch_taken_0x190330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x190330) {
            ctx->pc = 0x190390u;
            goto label_190390;
        }
    }
    ctx->pc = 0x190338u;
label_190338:
    // 0x190338: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x190338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19033c:
    // 0x19033c: 0x8c254050  lw          $a1, 0x4050($at)
    ctx->pc = 0x19033cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_190340:
    // 0x190340: 0x30a30080  andi        $v1, $a1, 0x80
    ctx->pc = 0x190340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
label_190344:
    // 0x190344: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x190344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_190348:
    // 0x190348: 0x10650011  beq         $v1, $a1, . + 4 + (0x11 << 2)
label_19034c:
    if (ctx->pc == 0x19034Cu) {
        ctx->pc = 0x190350u;
        goto label_190350;
    }
    ctx->pc = 0x190348u;
    {
        const bool branch_taken_0x190348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x190348) {
            ctx->pc = 0x190390u;
            goto label_190390;
        }
    }
    ctx->pc = 0x190350u;
label_190350:
    // 0x190350: 0xc062ee0  jal         func_18BB80
label_190354:
    if (ctx->pc == 0x190354u) {
        ctx->pc = 0x190358u;
        goto label_190358;
    }
    ctx->pc = 0x190350u;
    SET_GPR_U32(ctx, 31, 0x190358u);
    ctx->pc = 0x18BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB80u, 0x190350u, 0x190358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190358u;
label_190358:
    // 0x190358: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190358u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19035c:
    // 0x19035c: 0xc04fa98  jal         func_13EA60
label_190360:
    if (ctx->pc == 0x190360u) {
        ctx->pc = 0x190364u;
        goto label_190364;
    }
    ctx->pc = 0x19035Cu;
    SET_GPR_U32(ctx, 31, 0x190364u);
    ctx->pc = 0x13EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA60u, 0x19035Cu, 0x190364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190364u;
label_190364:
    // 0x190364: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x190364u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190368:
    // 0x190368: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190368u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_19036c:
    // 0x19036c: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x19036cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
label_190370:
    // 0x190370: 0xc04e648  jal         func_139920
label_190374:
    if (ctx->pc == 0x190374u) {
        ctx->pc = 0x190378u;
        goto label_190378;
    }
    ctx->pc = 0x190370u;
    SET_GPR_U32(ctx, 31, 0x190378u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x190370u, 0x190378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190378u;
label_190378:
    // 0x190378: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x190378u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19037c:
    // 0x19037c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x19037cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_190380:
    // 0x190380: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x190380u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_190384:
    // 0x190384: 0xa3808a10  sb          $zero, -0x75F0($gp)
    ctx->pc = 0x190384u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937104), (uint8_t)GPR_U32(ctx, 0));
label_190388:
    // 0x190388: 0x1000012d  b           . + 4 + (0x12D << 2)
label_19038c:
    if (ctx->pc == 0x19038Cu) {
        ctx->pc = 0x190390u;
        goto label_190390;
    }
    ctx->pc = 0x190388u;
    {
        const bool branch_taken_0x190388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190388) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x190390u;
label_190390:
    // 0x190390: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x190390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_190394:
    // 0x190394: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x190394u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_190398:
    // 0x190398: 0xc0863a8  jal         func_218EA0
label_19039c:
    if (ctx->pc == 0x19039Cu) {
        ctx->pc = 0x1903A0u;
        goto label_1903a0;
    }
    ctx->pc = 0x190398u;
    SET_GPR_U32(ctx, 31, 0x1903A0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x190398u, 0x1903A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1903A0u;
label_1903a0:
    // 0x1903a0: 0x10000127  b           . + 4 + (0x127 << 2)
label_1903a4:
    if (ctx->pc == 0x1903A4u) {
        ctx->pc = 0x1903A8u;
        goto label_1903a8;
    }
    ctx->pc = 0x1903A0u;
    {
        const bool branch_taken_0x1903a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1903a0) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x1903A8u;
label_1903a8:
    // 0x1903a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1903a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1903ac:
    // 0x1903ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1903acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1903b0:
    // 0x1903b0: 0xc04b85c  jal         func_12E170
label_1903b4:
    if (ctx->pc == 0x1903B4u) {
        ctx->pc = 0x1903B8u;
        goto label_1903b8;
    }
    ctx->pc = 0x1903B0u;
    SET_GPR_U32(ctx, 31, 0x1903B8u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1903B0u, 0x1903B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1903B8u;
label_1903b8:
    // 0x1903b8: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
label_1903bc:
    if (ctx->pc == 0x1903BCu) {
        ctx->pc = 0x1903C0u;
        goto label_1903c0;
    }
    ctx->pc = 0x1903B8u;
    {
        const bool branch_taken_0x1903b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1903b8) {
            ctx->pc = 0x1904A8u;
            goto label_1904a8;
        }
    }
    ctx->pc = 0x1903C0u;
label_1903c0:
    // 0x1903c0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1903c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1903c4:
    // 0x1903c4: 0x90254056  lbu         $a1, 0x4056($at)
    ctx->pc = 0x1903c4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_1903c8:
    // 0x1903c8: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1903c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1903cc:
    // 0x1903cc: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x1903ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_1903d0:
    // 0x1903d0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_1903d4:
    if (ctx->pc == 0x1903D4u) {
        ctx->pc = 0x1903D8u;
        goto label_1903d8;
    }
    ctx->pc = 0x1903D0u;
    {
        const bool branch_taken_0x1903d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1903d0) {
            ctx->pc = 0x1903F0u;
            goto label_1903f0;
        }
    }
    ctx->pc = 0x1903D8u;
label_1903d8:
    // 0x1903d8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1903d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1903dc:
    // 0x1903dc: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x1903dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_1903e0:
    // 0x1903e0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1903e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1903e4:
    // 0x1903e4: 0x2405008d  addiu       $a1, $zero, 0x8D
    ctx->pc = 0x1903e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
label_1903e8:
    // 0x1903e8: 0x14850009  bne         $a0, $a1, . + 4 + (0x9 << 2)
label_1903ec:
    if (ctx->pc == 0x1903ECu) {
        ctx->pc = 0x1903F0u;
        goto label_1903f0;
    }
    ctx->pc = 0x1903E8u;
    {
        const bool branch_taken_0x1903e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x1903e8) {
            ctx->pc = 0x190410u;
            goto label_190410;
        }
    }
    ctx->pc = 0x1903F0u;
label_1903f0:
    // 0x1903f0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1903f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1903f4:
    // 0x1903f4: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x1903f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_1903f8:
    // 0x1903f8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1903f8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1903fc:
    // 0x1903fc: 0xc04e648  jal         func_139920
label_190400:
    if (ctx->pc == 0x190400u) {
        ctx->pc = 0x190404u;
        goto label_190404;
    }
    ctx->pc = 0x1903FCu;
    SET_GPR_U32(ctx, 31, 0x190404u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1903FCu, 0x190404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190404u;
label_190404:
    // 0x190404: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x190404u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190408:
    // 0x190408: 0x1000010d  b           . + 4 + (0x10D << 2)
label_19040c:
    if (ctx->pc == 0x19040Cu) {
        ctx->pc = 0x190410u;
        goto label_190410;
    }
    ctx->pc = 0x190408u;
    {
        const bool branch_taken_0x190408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190408) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x190410u;
label_190410:
    // 0x190410: 0xa7808a04  sh          $zero, -0x75FC($gp)
    ctx->pc = 0x190410u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937092), (uint16_t)GPR_U32(ctx, 0));
label_190414:
    // 0x190414: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x190414u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_190418:
    // 0x190418: 0x8c254050  lw          $a1, 0x4050($at)
    ctx->pc = 0x190418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_19041c:
    // 0x19041c: 0x30a30400  andi        $v1, $a1, 0x400
    ctx->pc = 0x19041cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1024);
label_190420:
    // 0x190420: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x190420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_190424:
    // 0x190424: 0x10660019  beq         $v1, $a2, . + 4 + (0x19 << 2)
label_190428:
    if (ctx->pc == 0x190428u) {
        ctx->pc = 0x19042Cu;
        goto label_19042c;
    }
    ctx->pc = 0x190424u;
    {
        const bool branch_taken_0x190424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x190424) {
            ctx->pc = 0x19048Cu;
            goto label_19048c;
        }
    }
    ctx->pc = 0x19042Cu;
label_19042c:
    // 0x19042c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19042cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_190430:
    // 0x190430: 0x8c244050  lw          $a0, 0x4050($at)
    ctx->pc = 0x190430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_190434:
    // 0x190434: 0x30830080  andi        $v1, $a0, 0x80
    ctx->pc = 0x190434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
label_190438:
    // 0x190438: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x190438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_19043c:
    // 0x19043c: 0x10650013  beq         $v1, $a1, . + 4 + (0x13 << 2)
label_190440:
    if (ctx->pc == 0x190440u) {
        ctx->pc = 0x190444u;
        goto label_190444;
    }
    ctx->pc = 0x19043Cu;
    {
        const bool branch_taken_0x19043c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x19043c) {
            ctx->pc = 0x19048Cu;
            goto label_19048c;
        }
    }
    ctx->pc = 0x190444u;
label_190444:
    // 0x190444: 0xc062ee0  jal         func_18BB80
label_190448:
    if (ctx->pc == 0x190448u) {
        ctx->pc = 0x19044Cu;
        goto label_19044c;
    }
    ctx->pc = 0x190444u;
    SET_GPR_U32(ctx, 31, 0x19044Cu);
    ctx->pc = 0x18BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB80u, 0x190444u, 0x19044Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19044Cu;
label_19044c:
    // 0x19044c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x19044cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190450:
    // 0x190450: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190450u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190454:
    // 0x190454: 0xc04fa98  jal         func_13EA60
label_190458:
    if (ctx->pc == 0x190458u) {
        ctx->pc = 0x19045Cu;
        goto label_19045c;
    }
    ctx->pc = 0x190454u;
    SET_GPR_U32(ctx, 31, 0x19045Cu);
    ctx->pc = 0x13EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA60u, 0x190454u, 0x19045Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19045Cu;
label_19045c:
    // 0x19045c: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x19045cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190460:
    // 0x190460: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190460u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190464:
    // 0x190464: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x190464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
label_190468:
    // 0x190468: 0xc04e648  jal         func_139920
label_19046c:
    if (ctx->pc == 0x19046Cu) {
        ctx->pc = 0x190470u;
        goto label_190470;
    }
    ctx->pc = 0x190468u;
    SET_GPR_U32(ctx, 31, 0x190470u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x190468u, 0x190470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190470u;
label_190470:
    // 0x190470: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x190470u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190474:
    // 0x190474: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x190474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_190478:
    // 0x190478: 0xa7848860  sh          $a0, -0x77A0($gp)
    ctx->pc = 0x190478u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 4));
label_19047c:
    // 0x19047c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19047cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_190480:
    // 0x190480: 0xa3848a10  sb          $a0, -0x75F0($gp)
    ctx->pc = 0x190480u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937104), (uint8_t)GPR_U32(ctx, 4));
label_190484:
    // 0x190484: 0x100000ee  b           . + 4 + (0xEE << 2)
label_190488:
    if (ctx->pc == 0x190488u) {
        ctx->pc = 0x19048Cu;
        goto label_19048c;
    }
    ctx->pc = 0x190484u;
    {
        const bool branch_taken_0x190484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190484) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x19048Cu;
label_19048c:
    // 0x19048c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x19048cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_190490:
    // 0x190490: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x190490u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_190494:
    // 0x190494: 0xc0863a8  jal         func_218EA0
label_190498:
    if (ctx->pc == 0x190498u) {
        ctx->pc = 0x19049Cu;
        goto label_19049c;
    }
    ctx->pc = 0x190494u;
    SET_GPR_U32(ctx, 31, 0x19049Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x190494u, 0x19049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19049Cu;
label_19049c:
    // 0x19049c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x19049cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1904a0:
    // 0x1904a0: 0x100000e7  b           . + 4 + (0xE7 << 2)
label_1904a4:
    if (ctx->pc == 0x1904A4u) {
        ctx->pc = 0x1904A8u;
        goto label_1904a8;
    }
    ctx->pc = 0x1904A0u;
    {
        const bool branch_taken_0x1904a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1904a0) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x1904A8u;
label_1904a8:
    // 0x1904a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1904a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1904ac:
    // 0x1904ac: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x1904acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_1904b0:
    // 0x1904b0: 0xc04b85c  jal         func_12E170
label_1904b4:
    if (ctx->pc == 0x1904B4u) {
        ctx->pc = 0x1904B8u;
        goto label_1904b8;
    }
    ctx->pc = 0x1904B0u;
    SET_GPR_U32(ctx, 31, 0x1904B8u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1904B0u, 0x1904B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1904B8u;
label_1904b8:
    // 0x1904b8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1904b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1904bc:
    // 0x1904bc: 0x1080003d  beqz        $a0, . + 4 + (0x3D << 2)
label_1904c0:
    if (ctx->pc == 0x1904C0u) {
        ctx->pc = 0x1904C4u;
        goto label_1904c4;
    }
    ctx->pc = 0x1904BCu;
    {
        const bool branch_taken_0x1904bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1904bc) {
            ctx->pc = 0x1905B4u;
            goto label_1905b4;
        }
    }
    ctx->pc = 0x1904C4u;
label_1904c4:
    // 0x1904c4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1904c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1904c8:
    // 0x1904c8: 0x90254056  lbu         $a1, 0x4056($at)
    ctx->pc = 0x1904c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_1904cc:
    // 0x1904cc: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1904ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1904d0:
    // 0x1904d0: 0x24160054  addiu       $s6, $zero, 0x54
    ctx->pc = 0x1904d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_1904d4:
    // 0x1904d4: 0x10760007  beq         $v1, $s6, . + 4 + (0x7 << 2)
label_1904d8:
    if (ctx->pc == 0x1904D8u) {
        ctx->pc = 0x1904DCu;
        goto label_1904dc;
    }
    ctx->pc = 0x1904D4u;
    {
        const bool branch_taken_0x1904d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        if (branch_taken_0x1904d4) {
            ctx->pc = 0x1904F4u;
            goto label_1904f4;
        }
    }
    ctx->pc = 0x1904DCu;
label_1904dc:
    // 0x1904dc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1904dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1904e0:
    // 0x1904e0: 0x90254056  lbu         $a1, 0x4056($at)
    ctx->pc = 0x1904e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_1904e4:
    // 0x1904e4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1904e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1904e8:
    // 0x1904e8: 0x2416008d  addiu       $s6, $zero, 0x8D
    ctx->pc = 0x1904e8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
label_1904ec:
    // 0x1904ec: 0x14760009  bne         $v1, $s6, . + 4 + (0x9 << 2)
label_1904f0:
    if (ctx->pc == 0x1904F0u) {
        ctx->pc = 0x1904F4u;
        goto label_1904f4;
    }
    ctx->pc = 0x1904ECu;
    {
        const bool branch_taken_0x1904ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x1904ec) {
            ctx->pc = 0x190514u;
            goto label_190514;
        }
    }
    ctx->pc = 0x1904F4u;
label_1904f4:
    // 0x1904f4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1904f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1904f8:
    // 0x1904f8: 0x2403008c  addiu       $v1, $zero, 0x8C
    ctx->pc = 0x1904f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_1904fc:
    // 0x1904fc: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x1904fcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_190500:
    // 0x190500: 0xc04e648  jal         func_139920
label_190504:
    if (ctx->pc == 0x190504u) {
        ctx->pc = 0x190508u;
        goto label_190508;
    }
    ctx->pc = 0x190500u;
    SET_GPR_U32(ctx, 31, 0x190508u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x190500u, 0x190508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190508u;
label_190508:
    // 0x190508: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x190508u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19050c:
    // 0x19050c: 0x100000cc  b           . + 4 + (0xCC << 2)
label_190510:
    if (ctx->pc == 0x190510u) {
        ctx->pc = 0x190514u;
        goto label_190514;
    }
    ctx->pc = 0x19050Cu;
    {
        const bool branch_taken_0x19050c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19050c) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x190514u;
label_190514:
    // 0x190514: 0xa7808a04  sh          $zero, -0x75FC($gp)
    ctx->pc = 0x190514u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937092), (uint16_t)GPR_U32(ctx, 0));
label_190518:
    // 0x190518: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x190518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19051c:
    // 0x19051c: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x19051cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_190520:
    // 0x190520: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x190520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
label_190524:
    // 0x190524: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x190524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_190528:
    // 0x190528: 0x1064001c  beq         $v1, $a0, . + 4 + (0x1C << 2)
label_19052c:
    if (ctx->pc == 0x19052Cu) {
        ctx->pc = 0x190530u;
        goto label_190530;
    }
    ctx->pc = 0x190528u;
    {
        const bool branch_taken_0x190528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x190528) {
            ctx->pc = 0x19059Cu;
            goto label_19059c;
        }
    }
    ctx->pc = 0x190530u;
label_190530:
    // 0x190530: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190530u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190534:
    // 0x190534: 0xc0863a8  jal         func_218EA0
label_190538:
    if (ctx->pc == 0x190538u) {
        ctx->pc = 0x19053Cu;
        goto label_19053c;
    }
    ctx->pc = 0x190534u;
    SET_GPR_U32(ctx, 31, 0x19053Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x190534u, 0x19053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19053Cu;
label_19053c:
    // 0x19053c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19053cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190540:
    // 0x190540: 0xc062ee0  jal         func_18BB80
label_190544:
    if (ctx->pc == 0x190544u) {
        ctx->pc = 0x190548u;
        goto label_190548;
    }
    ctx->pc = 0x190540u;
    SET_GPR_U32(ctx, 31, 0x190548u);
    ctx->pc = 0x18BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB80u, 0x190540u, 0x190548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190548u;
label_190548:
    // 0x190548: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x190548u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19054c:
    // 0x19054c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19054cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190550:
    // 0x190550: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x190550u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190554:
    // 0x190554: 0xc04f9c4  jal         func_13E710
label_190558:
    if (ctx->pc == 0x190558u) {
        ctx->pc = 0x19055Cu;
        goto label_19055c;
    }
    ctx->pc = 0x190554u;
    SET_GPR_U32(ctx, 31, 0x19055Cu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x190554u, 0x19055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19055Cu;
label_19055c:
    // 0x19055c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x19055cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190560:
    // 0x190560: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190560u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190564:
    // 0x190564: 0xc04e338  jal         func_138CE0
label_190568:
    if (ctx->pc == 0x190568u) {
        ctx->pc = 0x19056Cu;
        goto label_19056c;
    }
    ctx->pc = 0x190564u;
    SET_GPR_U32(ctx, 31, 0x19056Cu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x190564u, 0x19056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19056Cu;
label_19056c:
    // 0x19056c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x19056cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190570:
    // 0x190570: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x190570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_190574:
    // 0x190574: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x190574u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_190578:
    // 0x190578: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x190578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_19057c:
    // 0x19057c: 0xc059ccc  jal         func_167330
label_190580:
    if (ctx->pc == 0x190580u) {
        ctx->pc = 0x190584u;
        goto label_190584;
    }
    ctx->pc = 0x19057Cu;
    SET_GPR_U32(ctx, 31, 0x190584u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x19057Cu, 0x190584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190584u;
label_190584:
    // 0x190584: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x190584u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190588:
    // 0x190588: 0xc0584c4  jal         func_161310
label_19058c:
    if (ctx->pc == 0x19058Cu) {
        ctx->pc = 0x190590u;
        goto label_190590;
    }
    ctx->pc = 0x190588u;
    SET_GPR_U32(ctx, 31, 0x190590u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x190588u, 0x190590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190590u;
label_190590:
    // 0x190590: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x190590u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190594:
    // 0x190594: 0x100000aa  b           . + 4 + (0xAA << 2)
label_190598:
    if (ctx->pc == 0x190598u) {
        ctx->pc = 0x19059Cu;
        goto label_19059c;
    }
    ctx->pc = 0x190594u;
    {
        const bool branch_taken_0x190594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190594) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x19059Cu;
label_19059c:
    // 0x19059c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x19059cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1905a0:
    // 0x1905a0: 0xc0863a8  jal         func_218EA0
label_1905a4:
    if (ctx->pc == 0x1905A4u) {
        ctx->pc = 0x1905A8u;
        goto label_1905a8;
    }
    ctx->pc = 0x1905A0u;
    SET_GPR_U32(ctx, 31, 0x1905A8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1905A0u, 0x1905A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1905A8u;
label_1905a8:
    // 0x1905a8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1905a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1905ac:
    // 0x1905ac: 0x100000a4  b           . + 4 + (0xA4 << 2)
label_1905b0:
    if (ctx->pc == 0x1905B0u) {
        ctx->pc = 0x1905B4u;
        goto label_1905b4;
    }
    ctx->pc = 0x1905ACu;
    {
        const bool branch_taken_0x1905ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1905ac) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x1905B4u;
label_1905b4:
    // 0x1905b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1905b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1905b8:
    // 0x1905b8: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1905b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_1905bc:
    // 0x1905bc: 0xc04b85c  jal         func_12E170
label_1905c0:
    if (ctx->pc == 0x1905C0u) {
        ctx->pc = 0x1905C4u;
        goto label_1905c4;
    }
    ctx->pc = 0x1905BCu;
    SET_GPR_U32(ctx, 31, 0x1905C4u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1905BCu, 0x1905C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1905C4u;
label_1905c4:
    // 0x1905c4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1905c4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1905c8:
    // 0x1905c8: 0x1060009a  beqz        $v1, . + 4 + (0x9A << 2)
label_1905cc:
    if (ctx->pc == 0x1905CCu) {
        ctx->pc = 0x1905D0u;
        goto label_1905d0;
    }
    ctx->pc = 0x1905C8u;
    {
        const bool branch_taken_0x1905c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1905c8) {
            ctx->pc = 0x190834u;
            goto label_190834;
        }
    }
    ctx->pc = 0x1905D0u;
label_1905d0:
    // 0x1905d0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1905d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1905d4:
    // 0x1905d4: 0x90244056  lbu         $a0, 0x4056($at)
    ctx->pc = 0x1905d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_1905d8:
    // 0x1905d8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1905d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1905dc:
    // 0x1905dc: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x1905dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_1905e0:
    // 0x1905e0: 0x10a40007  beq         $a1, $a0, . + 4 + (0x7 << 2)
label_1905e4:
    if (ctx->pc == 0x1905E4u) {
        ctx->pc = 0x1905E8u;
        goto label_1905e8;
    }
    ctx->pc = 0x1905E0u;
    {
        const bool branch_taken_0x1905e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1905e0) {
            ctx->pc = 0x190600u;
            goto label_190600;
        }
    }
    ctx->pc = 0x1905E8u;
label_1905e8:
    // 0x1905e8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1905e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1905ec:
    // 0x1905ec: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x1905ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 16470)));
label_1905f0:
    // 0x1905f0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1905f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1905f4:
    // 0x1905f4: 0x2404008d  addiu       $a0, $zero, 0x8D
    ctx->pc = 0x1905f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
label_1905f8:
    // 0x1905f8: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
label_1905fc:
    if (ctx->pc == 0x1905FCu) {
        ctx->pc = 0x190600u;
        goto label_190600;
    }
    ctx->pc = 0x1905F8u;
    {
        const bool branch_taken_0x1905f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1905f8) {
            ctx->pc = 0x19061Cu;
            goto label_19061c;
        }
    }
    ctx->pc = 0x190600u;
label_190600:
    // 0x190600: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190600u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190604:
    // 0x190604: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x190604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_190608:
    // 0x190608: 0xc04e648  jal         func_139920
label_19060c:
    if (ctx->pc == 0x19060Cu) {
        ctx->pc = 0x190610u;
        goto label_190610;
    }
    ctx->pc = 0x190608u;
    SET_GPR_U32(ctx, 31, 0x190610u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x190608u, 0x190610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190610u;
label_190610:
    // 0x190610: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x190610u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190614:
    // 0x190614: 0x1000008a  b           . + 4 + (0x8A << 2)
label_190618:
    if (ctx->pc == 0x190618u) {
        ctx->pc = 0x19061Cu;
        goto label_19061c;
    }
    ctx->pc = 0x190614u;
    {
        const bool branch_taken_0x190614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190614) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x19061Cu;
label_19061c:
    // 0x19061c: 0xa7808a04  sh          $zero, -0x75FC($gp)
    ctx->pc = 0x19061cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937092), (uint16_t)GPR_U32(ctx, 0));
label_190620:
    // 0x190620: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190620u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190624:
    // 0x190624: 0xc0863a8  jal         func_218EA0
label_190628:
    if (ctx->pc == 0x190628u) {
        ctx->pc = 0x19062Cu;
        goto label_19062c;
    }
    ctx->pc = 0x190624u;
    SET_GPR_U32(ctx, 31, 0x19062Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x190624u, 0x19062Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19062Cu;
label_19062c:
    // 0x19062c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19062cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190630:
    // 0x190630: 0xc062ee0  jal         func_18BB80
label_190634:
    if (ctx->pc == 0x190634u) {
        ctx->pc = 0x190638u;
        goto label_190638;
    }
    ctx->pc = 0x190630u;
    SET_GPR_U32(ctx, 31, 0x190638u);
    ctx->pc = 0x18BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BB80u, 0x190630u, 0x190638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190638u;
label_190638:
    // 0x190638: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x190638u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_19063c:
    // 0x19063c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19063cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190640:
    // 0x190640: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x190640u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190644:
    // 0x190644: 0xc04f9c4  jal         func_13E710
label_190648:
    if (ctx->pc == 0x190648u) {
        ctx->pc = 0x19064Cu;
        goto label_19064c;
    }
    ctx->pc = 0x190644u;
    SET_GPR_U32(ctx, 31, 0x19064Cu);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x190644u, 0x19064Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19064Cu;
label_19064c:
    // 0x19064c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19064cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190650:
    // 0x190650: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x190650u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190654:
    // 0x190654: 0xc04e338  jal         func_138CE0
label_190658:
    if (ctx->pc == 0x190658u) {
        ctx->pc = 0x19065Cu;
        goto label_19065c;
    }
    ctx->pc = 0x190654u;
    SET_GPR_U32(ctx, 31, 0x19065Cu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x190654u, 0x19065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19065Cu;
label_19065c:
    // 0x19065c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19065cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190660:
    // 0x190660: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x190660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_190664:
    // 0x190664: 0x8c254050  lw          $a1, 0x4050($at)
    ctx->pc = 0x190664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_190668:
    // 0x190668: 0x30a30400  andi        $v1, $a1, 0x400
    ctx->pc = 0x190668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1024);
label_19066c:
    // 0x19066c: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x19066cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_190670:
    // 0x190670: 0x14640065  bne         $v1, $a0, . + 4 + (0x65 << 2)
label_190674:
    if (ctx->pc == 0x190674u) {
        ctx->pc = 0x190678u;
        goto label_190678;
    }
    ctx->pc = 0x190670u;
    {
        const bool branch_taken_0x190670 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x190670) {
            ctx->pc = 0x190808u;
            goto label_190808;
        }
    }
    ctx->pc = 0x190678u;
label_190678:
    // 0x190678: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x190678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
label_19067c:
    // 0x19067c: 0x3465a000  ori         $a1, $v1, 0xA000
    ctx->pc = 0x19067cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
label_190680:
    // 0x190680: 0x3c0300a1  lui         $v1, 0xA1
    ctx->pc = 0x190680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)161 << 16));
label_190684:
    // 0x190684: 0x34667000  ori         $a2, $v1, 0x7000
    ctx->pc = 0x190684u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28672);
label_190688:
    // 0x190688: 0x24040066  addiu       $a0, $zero, 0x66
    ctx->pc = 0x190688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
label_19068c:
    // 0x19068c: 0xc04d87c  jal         func_1361F0
label_190690:
    if (ctx->pc == 0x190690u) {
        ctx->pc = 0x190694u;
        goto label_190694;
    }
    ctx->pc = 0x19068Cu;
    SET_GPR_U32(ctx, 31, 0x190694u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x19068Cu, 0x190694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190694u;
label_190694:
    // 0x190694: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x190694u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190698:
    // 0x190698: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x190698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
label_19069c:
    // 0x19069c: 0x3466a000  ori         $a2, $v1, 0xA000
    ctx->pc = 0x19069cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
label_1906a0:
    // 0x1906a0: 0x3c0400a1  lui         $a0, 0xA1
    ctx->pc = 0x1906a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)161 << 16));
label_1906a4:
    // 0x1906a4: 0x34878000  ori         $a3, $a0, 0x8000
    ctx->pc = 0x1906a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
label_1906a8:
    // 0x1906a8: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x1906a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
label_1906ac:
    // 0x1906ac: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x1906acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1906b0:
    // 0x1906b0: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1906b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1906b4:
    // 0x1906b4: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x1906b4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1906b8:
    // 0x1906b8: 0xc04d87c  jal         func_1361F0
label_1906bc:
    if (ctx->pc == 0x1906BCu) {
        ctx->pc = 0x1906C0u;
        goto label_1906c0;
    }
    ctx->pc = 0x1906B8u;
    SET_GPR_U32(ctx, 31, 0x1906C0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1906B8u, 0x1906C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1906C0u;
label_1906c0:
    // 0x1906c0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1906c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1906c4:
    // 0x1906c4: 0x3c0500a1  lui         $a1, 0xA1
    ctx->pc = 0x1906c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)161 << 16));
label_1906c8:
    // 0x1906c8: 0x34a58000  ori         $a1, $a1, 0x8000
    ctx->pc = 0x1906c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32768);
label_1906cc:
    // 0x1906cc: 0x3c0300a1  lui         $v1, 0xA1
    ctx->pc = 0x1906ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)161 << 16));
label_1906d0:
    // 0x1906d0: 0x34667000  ori         $a2, $v1, 0x7000
    ctx->pc = 0x1906d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28672);
label_1906d4:
    // 0x1906d4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1906d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1906d8:
    // 0x1906d8: 0xc054bb4  jal         func_152ED0
label_1906dc:
    if (ctx->pc == 0x1906DCu) {
        ctx->pc = 0x1906E0u;
        goto label_1906e0;
    }
    ctx->pc = 0x1906D8u;
    SET_GPR_U32(ctx, 31, 0x1906E0u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1906D8u, 0x1906E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1906E0u;
label_1906e0:
    // 0x1906e0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1906e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1906e4:
    // 0x1906e4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1906e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1906e8:
    // 0x1906e8: 0x94234054  lhu         $v1, 0x4054($at)
    ctx->pc = 0x1906e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_1906ec:
    // 0x1906ec: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1906ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1906f0:
    // 0x1906f0: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x1906f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
label_1906f4:
    // 0x1906f4: 0x14a40008  bne         $a1, $a0, . + 4 + (0x8 << 2)
label_1906f8:
    if (ctx->pc == 0x1906F8u) {
        ctx->pc = 0x1906FCu;
        goto label_1906fc;
    }
    ctx->pc = 0x1906F4u;
    {
        const bool branch_taken_0x1906f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x1906f4) {
            ctx->pc = 0x190718u;
            goto label_190718;
        }
    }
    ctx->pc = 0x1906FCu;
label_1906fc:
    // 0x1906fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1906fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190700:
    // 0x190700: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x190700u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_190704:
    // 0x190704: 0xc06de78  jal         func_1B79E0
label_190708:
    if (ctx->pc == 0x190708u) {
        ctx->pc = 0x19070Cu;
        goto label_19070c;
    }
    ctx->pc = 0x190704u;
    SET_GPR_U32(ctx, 31, 0x19070Cu);
    ctx->pc = 0x1B79E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B79E0u, 0x190704u, 0x19070Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19070Cu;
label_19070c:
    // 0x19070c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x19070cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190710:
    // 0x190710: 0x10000035  b           . + 4 + (0x35 << 2)
label_190714:
    if (ctx->pc == 0x190714u) {
        ctx->pc = 0x190718u;
        goto label_190718;
    }
    ctx->pc = 0x190710u;
    {
        const bool branch_taken_0x190710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190710) {
            ctx->pc = 0x1907E8u;
            goto label_1907e8;
        }
    }
    ctx->pc = 0x190718u;
label_190718:
    // 0x190718: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x190718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19071c:
    // 0x19071c: 0x94254054  lhu         $a1, 0x4054($at)
    ctx->pc = 0x19071cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_190720:
    // 0x190720: 0x30beffff  andi        $fp, $a1, 0xFFFF
    ctx->pc = 0x190720u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_190724:
    // 0x190724: 0x24040074  addiu       $a0, $zero, 0x74
    ctx->pc = 0x190724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
label_190728:
    // 0x190728: 0x17c4000f  bne         $fp, $a0, . + 4 + (0xF << 2)
label_19072c:
    if (ctx->pc == 0x19072Cu) {
        ctx->pc = 0x190730u;
        goto label_190730;
    }
    ctx->pc = 0x190728u;
    {
        const bool branch_taken_0x190728 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 4));
        if (branch_taken_0x190728) {
            ctx->pc = 0x190768u;
            goto label_190768;
        }
    }
    ctx->pc = 0x190730u;
label_190730:
    // 0x190730: 0x2405006f  addiu       $a1, $zero, 0x6F
    ctx->pc = 0x190730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
label_190734:
    // 0x190734: 0x30b7ffff  andi        $s7, $a1, 0xFFFF
    ctx->pc = 0x190734u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_190738:
    // 0x190738: 0x9395884c  lbu         $s5, -0x77B4($gp)
    ctx->pc = 0x190738u;
    SET_GPR_ZE32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_19073c:
    // 0x19073c: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x19073cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_190740:
    // 0x190740: 0x2473ffe5  addiu       $s3, $v1, -0x1B
    ctx->pc = 0x190740u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967269));
label_190744:
    // 0x190744: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x190744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_190748:
    // 0x190748: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x190748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19074c:
    // 0x19074c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x19074cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
label_190750:
    // 0x190750: 0x70602e28  paddub      $a1, $v1, $zero
    ctx->pc = 0x190750u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_190754:
    // 0x190754: 0xc06de78  jal         func_1B79E0
label_190758:
    if (ctx->pc == 0x190758u) {
        ctx->pc = 0x19075Cu;
        goto label_19075c;
    }
    ctx->pc = 0x190754u;
    SET_GPR_U32(ctx, 31, 0x19075Cu);
    ctx->pc = 0x1B79E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B79E0u, 0x190754u, 0x19075Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19075Cu;
label_19075c:
    // 0x19075c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x19075cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190760:
    // 0x190760: 0x10000021  b           . + 4 + (0x21 << 2)
label_190764:
    if (ctx->pc == 0x190764u) {
        ctx->pc = 0x190768u;
        goto label_190768;
    }
    ctx->pc = 0x190760u;
    {
        const bool branch_taken_0x190760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190760) {
            ctx->pc = 0x1907E8u;
            goto label_1907e8;
        }
    }
    ctx->pc = 0x190768u;
label_190768:
    // 0x190768: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x190768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_19076c:
    // 0x19076c: 0x94284054  lhu         $t0, 0x4054($at)
    ctx->pc = 0x19076cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_190770:
    // 0x190770: 0x3104ffff  andi        $a0, $t0, 0xFFFF
    ctx->pc = 0x190770u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
label_190774:
    // 0x190774: 0x24030075  addiu       $v1, $zero, 0x75
    ctx->pc = 0x190774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
label_190778:
    // 0x190778: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
label_19077c:
    if (ctx->pc == 0x19077Cu) {
        ctx->pc = 0x190780u;
        goto label_190780;
    }
    ctx->pc = 0x190778u;
    {
        const bool branch_taken_0x190778 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x190778) {
            ctx->pc = 0x1907B4u;
            goto label_1907b4;
        }
    }
    ctx->pc = 0x190780u;
label_190780:
    // 0x190780: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x190780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
label_190784:
    // 0x190784: 0x3097ffff  andi        $s7, $a0, 0xFFFF
    ctx->pc = 0x190784u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_190788:
    // 0x190788: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x190788u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
label_19078c:
    // 0x19078c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x19078cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_190790:
    // 0x190790: 0x24b3ffe5  addiu       $s3, $a1, -0x1B
    ctx->pc = 0x190790u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967269));
label_190794:
    // 0x190794: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x190794u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_190798:
    // 0x190798: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x190798u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_19079c:
    // 0x19079c: 0x72a02628  paddub      $a0, $s5, $zero
    ctx->pc = 0x19079cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
label_1907a0:
    // 0x1907a0: 0xc06de78  jal         func_1B79E0
label_1907a4:
    if (ctx->pc == 0x1907A4u) {
        ctx->pc = 0x1907A8u;
        goto label_1907a8;
    }
    ctx->pc = 0x1907A0u;
    SET_GPR_U32(ctx, 31, 0x1907A8u);
    ctx->pc = 0x1B79E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B79E0u, 0x1907A0u, 0x1907A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1907A8u;
label_1907a8:
    // 0x1907a8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1907a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1907ac:
    // 0x1907ac: 0x1000000e  b           . + 4 + (0xE << 2)
label_1907b0:
    if (ctx->pc == 0x1907B0u) {
        ctx->pc = 0x1907B4u;
        goto label_1907b4;
    }
    ctx->pc = 0x1907ACu;
    {
        const bool branch_taken_0x1907ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1907ac) {
            ctx->pc = 0x1907E8u;
            goto label_1907e8;
        }
    }
    ctx->pc = 0x1907B4u;
label_1907b4:
    // 0x1907b4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1907b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_1907b8:
    // 0x1907b8: 0x94254054  lhu         $a1, 0x4054($at)
    ctx->pc = 0x1907b8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 16468)));
label_1907bc:
    // 0x1907bc: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1907bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1907c0:
    // 0x1907c0: 0x24650011  addiu       $a1, $v1, 0x11
    ctx->pc = 0x1907c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 17));
label_1907c4:
    // 0x1907c4: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1907c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1907c8:
    // 0x1907c8: 0x3077ffff  andi        $s7, $v1, 0xFFFF
    ctx->pc = 0x1907c8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1907cc:
    // 0x1907cc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1907ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1907d0:
    // 0x1907d0: 0x72e02e28  paddub      $a1, $s7, $zero
    ctx->pc = 0x1907d0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
label_1907d4:
    // 0x1907d4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1907d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1907d8:
    // 0x1907d8: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1907d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1907dc:
    // 0x1907dc: 0xc054bd0  jal         func_152F40
label_1907e0:
    if (ctx->pc == 0x1907E0u) {
        ctx->pc = 0x1907E4u;
        goto label_1907e4;
    }
    ctx->pc = 0x1907DCu;
    SET_GPR_U32(ctx, 31, 0x1907E4u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1907DCu, 0x1907E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1907E4u;
label_1907e4:
    // 0x1907e4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1907e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1907e8:
    // 0x1907e8: 0xc059aac  jal         func_166AB0
label_1907ec:
    if (ctx->pc == 0x1907ECu) {
        ctx->pc = 0x1907F0u;
        goto label_1907f0;
    }
    ctx->pc = 0x1907E8u;
    SET_GPR_U32(ctx, 31, 0x1907F0u);
    ctx->pc = 0x166AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166AB0u, 0x1907E8u, 0x1907F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1907F0u;
label_1907f0:
    // 0x1907f0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1907f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1907f4:
    // 0x1907f4: 0x97858998  lhu         $a1, -0x7668($gp)
    ctx->pc = 0x1907f4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
label_1907f8:
    // 0x1907f8: 0x34a61000  ori         $a2, $a1, 0x1000
    ctx->pc = 0x1907f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4096);
label_1907fc:
    // 0x1907fc: 0xa7868998  sh          $a2, -0x7668($gp)
    ctx->pc = 0x1907fcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 6));
label_190800:
    // 0x190800: 0x1000000a  b           . + 4 + (0xA << 2)
label_190804:
    if (ctx->pc == 0x190804u) {
        ctx->pc = 0x190808u;
        goto label_190808;
    }
    ctx->pc = 0x190800u;
    {
        const bool branch_taken_0x190800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190800) {
            ctx->pc = 0x19082Cu;
            goto label_19082c;
        }
    }
    ctx->pc = 0x190808u;
label_190808:
    // 0x190808: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x190808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_19080c:
    // 0x19080c: 0xc059ccc  jal         func_167330
label_190810:
    if (ctx->pc == 0x190810u) {
        ctx->pc = 0x190814u;
        goto label_190814;
    }
    ctx->pc = 0x19080Cu;
    SET_GPR_U32(ctx, 31, 0x190814u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x19080Cu, 0x190814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190814u;
label_190814:
    // 0x190814: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x190814u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190818:
    // 0x190818: 0xc0584c4  jal         func_161310
label_19081c:
    if (ctx->pc == 0x19081Cu) {
        ctx->pc = 0x190820u;
        goto label_190820;
    }
    ctx->pc = 0x190818u;
    SET_GPR_U32(ctx, 31, 0x190820u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x190818u, 0x190820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190820u;
label_190820:
    // 0x190820: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x190820u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190824:
    // 0x190824: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x190824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_190828:
    // 0x190828: 0xa7858860  sh          $a1, -0x77A0($gp)
    ctx->pc = 0x190828u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 5));
label_19082c:
    // 0x19082c: 0x10000004  b           . + 4 + (0x4 << 2)
label_190830:
    if (ctx->pc == 0x190830u) {
        ctx->pc = 0x190834u;
        goto label_190834;
    }
    ctx->pc = 0x19082Cu;
    {
        const bool branch_taken_0x19082c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19082c) {
            ctx->pc = 0x190840u;
            goto label_190840;
        }
    }
    ctx->pc = 0x190834u;
label_190834:
    // 0x190834: 0xc066958  jal         func_19A560
label_190838:
    if (ctx->pc == 0x190838u) {
        ctx->pc = 0x19083Cu;
        goto label_19083c;
    }
    ctx->pc = 0x190834u;
    SET_GPR_U32(ctx, 31, 0x19083Cu);
    ctx->pc = 0x19A560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A560u, 0x190834u, 0x19083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19083Cu;
label_19083c:
    // 0x19083c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19083cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_190840:
    // 0x190840: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x190840u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_190844:
    // 0x190844: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x190844u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_190848:
    // 0x190848: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x190848u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_19084c:
    // 0x19084c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x19084cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_190850:
    // 0x190850: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x190850u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_190854:
    // 0x190854: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x190854u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_190858:
    // 0x190858: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x190858u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_19085c:
    // 0x19085c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19085cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_190860:
    // 0x190860: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x190860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_190864:
    // 0x190864: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x190864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_190868:
    // 0x190868: 0x27bd0260  addiu       $sp, $sp, 0x260
    ctx->pc = 0x190868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
label_19086c:
    // 0x19086c: 0x3e00008  jr          $ra
label_190870:
    if (ctx->pc == 0x190870u) {
        ctx->pc = 0x190874u;
        goto label_190874;
    }
    ctx->pc = 0x19086Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19086Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190874u;
label_190874:
    // 0x190874: 0x0  nop
    ctx->pc = 0x190874u;
    // NOP
label_190878:
    // 0x190878: 0x0  nop
    ctx->pc = 0x190878u;
    // NOP
label_19087c:
    // 0x19087c: 0x0  nop
    ctx->pc = 0x19087cu;
    // NOP
    ctx->pc = 0x190880u;
}
