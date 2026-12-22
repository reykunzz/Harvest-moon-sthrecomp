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

// Function: sub_001D4CF0
// Address: 0x1d4cf0 - 0x1d53f0
void sub_001D4CF0_0x1d4cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4CF0_0x1d4cf0");
#endif

    switch (ctx->pc) {
        case 0x1d4cf0u: goto label_1d4cf0;
        case 0x1d4cf4u: goto label_1d4cf4;
        case 0x1d4cf8u: goto label_1d4cf8;
        case 0x1d4cfcu: goto label_1d4cfc;
        case 0x1d4d00u: goto label_1d4d00;
        case 0x1d4d04u: goto label_1d4d04;
        case 0x1d4d08u: goto label_1d4d08;
        case 0x1d4d0cu: goto label_1d4d0c;
        case 0x1d4d10u: goto label_1d4d10;
        case 0x1d4d14u: goto label_1d4d14;
        case 0x1d4d18u: goto label_1d4d18;
        case 0x1d4d1cu: goto label_1d4d1c;
        case 0x1d4d20u: goto label_1d4d20;
        case 0x1d4d24u: goto label_1d4d24;
        case 0x1d4d28u: goto label_1d4d28;
        case 0x1d4d2cu: goto label_1d4d2c;
        case 0x1d4d30u: goto label_1d4d30;
        case 0x1d4d34u: goto label_1d4d34;
        case 0x1d4d38u: goto label_1d4d38;
        case 0x1d4d3cu: goto label_1d4d3c;
        case 0x1d4d40u: goto label_1d4d40;
        case 0x1d4d44u: goto label_1d4d44;
        case 0x1d4d48u: goto label_1d4d48;
        case 0x1d4d4cu: goto label_1d4d4c;
        case 0x1d4d50u: goto label_1d4d50;
        case 0x1d4d54u: goto label_1d4d54;
        case 0x1d4d58u: goto label_1d4d58;
        case 0x1d4d5cu: goto label_1d4d5c;
        case 0x1d4d60u: goto label_1d4d60;
        case 0x1d4d64u: goto label_1d4d64;
        case 0x1d4d68u: goto label_1d4d68;
        case 0x1d4d6cu: goto label_1d4d6c;
        case 0x1d4d70u: goto label_1d4d70;
        case 0x1d4d74u: goto label_1d4d74;
        case 0x1d4d78u: goto label_1d4d78;
        case 0x1d4d7cu: goto label_1d4d7c;
        case 0x1d4d80u: goto label_1d4d80;
        case 0x1d4d84u: goto label_1d4d84;
        case 0x1d4d88u: goto label_1d4d88;
        case 0x1d4d8cu: goto label_1d4d8c;
        case 0x1d4d90u: goto label_1d4d90;
        case 0x1d4d94u: goto label_1d4d94;
        case 0x1d4d98u: goto label_1d4d98;
        case 0x1d4d9cu: goto label_1d4d9c;
        case 0x1d4da0u: goto label_1d4da0;
        case 0x1d4da4u: goto label_1d4da4;
        case 0x1d4da8u: goto label_1d4da8;
        case 0x1d4dacu: goto label_1d4dac;
        case 0x1d4db0u: goto label_1d4db0;
        case 0x1d4db4u: goto label_1d4db4;
        case 0x1d4db8u: goto label_1d4db8;
        case 0x1d4dbcu: goto label_1d4dbc;
        case 0x1d4dc0u: goto label_1d4dc0;
        case 0x1d4dc4u: goto label_1d4dc4;
        case 0x1d4dc8u: goto label_1d4dc8;
        case 0x1d4dccu: goto label_1d4dcc;
        case 0x1d4dd0u: goto label_1d4dd0;
        case 0x1d4dd4u: goto label_1d4dd4;
        case 0x1d4dd8u: goto label_1d4dd8;
        case 0x1d4ddcu: goto label_1d4ddc;
        case 0x1d4de0u: goto label_1d4de0;
        case 0x1d4de4u: goto label_1d4de4;
        case 0x1d4de8u: goto label_1d4de8;
        case 0x1d4decu: goto label_1d4dec;
        case 0x1d4df0u: goto label_1d4df0;
        case 0x1d4df4u: goto label_1d4df4;
        case 0x1d4df8u: goto label_1d4df8;
        case 0x1d4dfcu: goto label_1d4dfc;
        case 0x1d4e00u: goto label_1d4e00;
        case 0x1d4e04u: goto label_1d4e04;
        case 0x1d4e08u: goto label_1d4e08;
        case 0x1d4e0cu: goto label_1d4e0c;
        case 0x1d4e10u: goto label_1d4e10;
        case 0x1d4e14u: goto label_1d4e14;
        case 0x1d4e18u: goto label_1d4e18;
        case 0x1d4e1cu: goto label_1d4e1c;
        case 0x1d4e20u: goto label_1d4e20;
        case 0x1d4e24u: goto label_1d4e24;
        case 0x1d4e28u: goto label_1d4e28;
        case 0x1d4e2cu: goto label_1d4e2c;
        case 0x1d4e30u: goto label_1d4e30;
        case 0x1d4e34u: goto label_1d4e34;
        case 0x1d4e38u: goto label_1d4e38;
        case 0x1d4e3cu: goto label_1d4e3c;
        case 0x1d4e40u: goto label_1d4e40;
        case 0x1d4e44u: goto label_1d4e44;
        case 0x1d4e48u: goto label_1d4e48;
        case 0x1d4e4cu: goto label_1d4e4c;
        case 0x1d4e50u: goto label_1d4e50;
        case 0x1d4e54u: goto label_1d4e54;
        case 0x1d4e58u: goto label_1d4e58;
        case 0x1d4e5cu: goto label_1d4e5c;
        case 0x1d4e60u: goto label_1d4e60;
        case 0x1d4e64u: goto label_1d4e64;
        case 0x1d4e68u: goto label_1d4e68;
        case 0x1d4e6cu: goto label_1d4e6c;
        case 0x1d4e70u: goto label_1d4e70;
        case 0x1d4e74u: goto label_1d4e74;
        case 0x1d4e78u: goto label_1d4e78;
        case 0x1d4e7cu: goto label_1d4e7c;
        case 0x1d4e80u: goto label_1d4e80;
        case 0x1d4e84u: goto label_1d4e84;
        case 0x1d4e88u: goto label_1d4e88;
        case 0x1d4e8cu: goto label_1d4e8c;
        case 0x1d4e90u: goto label_1d4e90;
        case 0x1d4e94u: goto label_1d4e94;
        case 0x1d4e98u: goto label_1d4e98;
        case 0x1d4e9cu: goto label_1d4e9c;
        case 0x1d4ea0u: goto label_1d4ea0;
        case 0x1d4ea4u: goto label_1d4ea4;
        case 0x1d4ea8u: goto label_1d4ea8;
        case 0x1d4eacu: goto label_1d4eac;
        case 0x1d4eb0u: goto label_1d4eb0;
        case 0x1d4eb4u: goto label_1d4eb4;
        case 0x1d4eb8u: goto label_1d4eb8;
        case 0x1d4ebcu: goto label_1d4ebc;
        case 0x1d4ec0u: goto label_1d4ec0;
        case 0x1d4ec4u: goto label_1d4ec4;
        case 0x1d4ec8u: goto label_1d4ec8;
        case 0x1d4eccu: goto label_1d4ecc;
        case 0x1d4ed0u: goto label_1d4ed0;
        case 0x1d4ed4u: goto label_1d4ed4;
        case 0x1d4ed8u: goto label_1d4ed8;
        case 0x1d4edcu: goto label_1d4edc;
        case 0x1d4ee0u: goto label_1d4ee0;
        case 0x1d4ee4u: goto label_1d4ee4;
        case 0x1d4ee8u: goto label_1d4ee8;
        case 0x1d4eecu: goto label_1d4eec;
        case 0x1d4ef0u: goto label_1d4ef0;
        case 0x1d4ef4u: goto label_1d4ef4;
        case 0x1d4ef8u: goto label_1d4ef8;
        case 0x1d4efcu: goto label_1d4efc;
        case 0x1d4f00u: goto label_1d4f00;
        case 0x1d4f04u: goto label_1d4f04;
        case 0x1d4f08u: goto label_1d4f08;
        case 0x1d4f0cu: goto label_1d4f0c;
        case 0x1d4f10u: goto label_1d4f10;
        case 0x1d4f14u: goto label_1d4f14;
        case 0x1d4f18u: goto label_1d4f18;
        case 0x1d4f1cu: goto label_1d4f1c;
        case 0x1d4f20u: goto label_1d4f20;
        case 0x1d4f24u: goto label_1d4f24;
        case 0x1d4f28u: goto label_1d4f28;
        case 0x1d4f2cu: goto label_1d4f2c;
        case 0x1d4f30u: goto label_1d4f30;
        case 0x1d4f34u: goto label_1d4f34;
        case 0x1d4f38u: goto label_1d4f38;
        case 0x1d4f3cu: goto label_1d4f3c;
        case 0x1d4f40u: goto label_1d4f40;
        case 0x1d4f44u: goto label_1d4f44;
        case 0x1d4f48u: goto label_1d4f48;
        case 0x1d4f4cu: goto label_1d4f4c;
        case 0x1d4f50u: goto label_1d4f50;
        case 0x1d4f54u: goto label_1d4f54;
        case 0x1d4f58u: goto label_1d4f58;
        case 0x1d4f5cu: goto label_1d4f5c;
        case 0x1d4f60u: goto label_1d4f60;
        case 0x1d4f64u: goto label_1d4f64;
        case 0x1d4f68u: goto label_1d4f68;
        case 0x1d4f6cu: goto label_1d4f6c;
        case 0x1d4f70u: goto label_1d4f70;
        case 0x1d4f74u: goto label_1d4f74;
        case 0x1d4f78u: goto label_1d4f78;
        case 0x1d4f7cu: goto label_1d4f7c;
        case 0x1d4f80u: goto label_1d4f80;
        case 0x1d4f84u: goto label_1d4f84;
        case 0x1d4f88u: goto label_1d4f88;
        case 0x1d4f8cu: goto label_1d4f8c;
        case 0x1d4f90u: goto label_1d4f90;
        case 0x1d4f94u: goto label_1d4f94;
        case 0x1d4f98u: goto label_1d4f98;
        case 0x1d4f9cu: goto label_1d4f9c;
        case 0x1d4fa0u: goto label_1d4fa0;
        case 0x1d4fa4u: goto label_1d4fa4;
        case 0x1d4fa8u: goto label_1d4fa8;
        case 0x1d4facu: goto label_1d4fac;
        case 0x1d4fb0u: goto label_1d4fb0;
        case 0x1d4fb4u: goto label_1d4fb4;
        case 0x1d4fb8u: goto label_1d4fb8;
        case 0x1d4fbcu: goto label_1d4fbc;
        case 0x1d4fc0u: goto label_1d4fc0;
        case 0x1d4fc4u: goto label_1d4fc4;
        case 0x1d4fc8u: goto label_1d4fc8;
        case 0x1d4fccu: goto label_1d4fcc;
        case 0x1d4fd0u: goto label_1d4fd0;
        case 0x1d4fd4u: goto label_1d4fd4;
        case 0x1d4fd8u: goto label_1d4fd8;
        case 0x1d4fdcu: goto label_1d4fdc;
        case 0x1d4fe0u: goto label_1d4fe0;
        case 0x1d4fe4u: goto label_1d4fe4;
        case 0x1d4fe8u: goto label_1d4fe8;
        case 0x1d4fecu: goto label_1d4fec;
        case 0x1d4ff0u: goto label_1d4ff0;
        case 0x1d4ff4u: goto label_1d4ff4;
        case 0x1d4ff8u: goto label_1d4ff8;
        case 0x1d4ffcu: goto label_1d4ffc;
        case 0x1d5000u: goto label_1d5000;
        case 0x1d5004u: goto label_1d5004;
        case 0x1d5008u: goto label_1d5008;
        case 0x1d500cu: goto label_1d500c;
        case 0x1d5010u: goto label_1d5010;
        case 0x1d5014u: goto label_1d5014;
        case 0x1d5018u: goto label_1d5018;
        case 0x1d501cu: goto label_1d501c;
        case 0x1d5020u: goto label_1d5020;
        case 0x1d5024u: goto label_1d5024;
        case 0x1d5028u: goto label_1d5028;
        case 0x1d502cu: goto label_1d502c;
        case 0x1d5030u: goto label_1d5030;
        case 0x1d5034u: goto label_1d5034;
        case 0x1d5038u: goto label_1d5038;
        case 0x1d503cu: goto label_1d503c;
        case 0x1d5040u: goto label_1d5040;
        case 0x1d5044u: goto label_1d5044;
        case 0x1d5048u: goto label_1d5048;
        case 0x1d504cu: goto label_1d504c;
        case 0x1d5050u: goto label_1d5050;
        case 0x1d5054u: goto label_1d5054;
        case 0x1d5058u: goto label_1d5058;
        case 0x1d505cu: goto label_1d505c;
        case 0x1d5060u: goto label_1d5060;
        case 0x1d5064u: goto label_1d5064;
        case 0x1d5068u: goto label_1d5068;
        case 0x1d506cu: goto label_1d506c;
        case 0x1d5070u: goto label_1d5070;
        case 0x1d5074u: goto label_1d5074;
        case 0x1d5078u: goto label_1d5078;
        case 0x1d507cu: goto label_1d507c;
        case 0x1d5080u: goto label_1d5080;
        case 0x1d5084u: goto label_1d5084;
        case 0x1d5088u: goto label_1d5088;
        case 0x1d508cu: goto label_1d508c;
        case 0x1d5090u: goto label_1d5090;
        case 0x1d5094u: goto label_1d5094;
        case 0x1d5098u: goto label_1d5098;
        case 0x1d509cu: goto label_1d509c;
        case 0x1d50a0u: goto label_1d50a0;
        case 0x1d50a4u: goto label_1d50a4;
        case 0x1d50a8u: goto label_1d50a8;
        case 0x1d50acu: goto label_1d50ac;
        case 0x1d50b0u: goto label_1d50b0;
        case 0x1d50b4u: goto label_1d50b4;
        case 0x1d50b8u: goto label_1d50b8;
        case 0x1d50bcu: goto label_1d50bc;
        case 0x1d50c0u: goto label_1d50c0;
        case 0x1d50c4u: goto label_1d50c4;
        case 0x1d50c8u: goto label_1d50c8;
        case 0x1d50ccu: goto label_1d50cc;
        case 0x1d50d0u: goto label_1d50d0;
        case 0x1d50d4u: goto label_1d50d4;
        case 0x1d50d8u: goto label_1d50d8;
        case 0x1d50dcu: goto label_1d50dc;
        case 0x1d50e0u: goto label_1d50e0;
        case 0x1d50e4u: goto label_1d50e4;
        case 0x1d50e8u: goto label_1d50e8;
        case 0x1d50ecu: goto label_1d50ec;
        case 0x1d50f0u: goto label_1d50f0;
        case 0x1d50f4u: goto label_1d50f4;
        case 0x1d50f8u: goto label_1d50f8;
        case 0x1d50fcu: goto label_1d50fc;
        case 0x1d5100u: goto label_1d5100;
        case 0x1d5104u: goto label_1d5104;
        case 0x1d5108u: goto label_1d5108;
        case 0x1d510cu: goto label_1d510c;
        case 0x1d5110u: goto label_1d5110;
        case 0x1d5114u: goto label_1d5114;
        case 0x1d5118u: goto label_1d5118;
        case 0x1d511cu: goto label_1d511c;
        case 0x1d5120u: goto label_1d5120;
        case 0x1d5124u: goto label_1d5124;
        case 0x1d5128u: goto label_1d5128;
        case 0x1d512cu: goto label_1d512c;
        case 0x1d5130u: goto label_1d5130;
        case 0x1d5134u: goto label_1d5134;
        case 0x1d5138u: goto label_1d5138;
        case 0x1d513cu: goto label_1d513c;
        case 0x1d5140u: goto label_1d5140;
        case 0x1d5144u: goto label_1d5144;
        case 0x1d5148u: goto label_1d5148;
        case 0x1d514cu: goto label_1d514c;
        case 0x1d5150u: goto label_1d5150;
        case 0x1d5154u: goto label_1d5154;
        case 0x1d5158u: goto label_1d5158;
        case 0x1d515cu: goto label_1d515c;
        case 0x1d5160u: goto label_1d5160;
        case 0x1d5164u: goto label_1d5164;
        case 0x1d5168u: goto label_1d5168;
        case 0x1d516cu: goto label_1d516c;
        case 0x1d5170u: goto label_1d5170;
        case 0x1d5174u: goto label_1d5174;
        case 0x1d5178u: goto label_1d5178;
        case 0x1d517cu: goto label_1d517c;
        case 0x1d5180u: goto label_1d5180;
        case 0x1d5184u: goto label_1d5184;
        case 0x1d5188u: goto label_1d5188;
        case 0x1d518cu: goto label_1d518c;
        case 0x1d5190u: goto label_1d5190;
        case 0x1d5194u: goto label_1d5194;
        case 0x1d5198u: goto label_1d5198;
        case 0x1d519cu: goto label_1d519c;
        case 0x1d51a0u: goto label_1d51a0;
        case 0x1d51a4u: goto label_1d51a4;
        case 0x1d51a8u: goto label_1d51a8;
        case 0x1d51acu: goto label_1d51ac;
        case 0x1d51b0u: goto label_1d51b0;
        case 0x1d51b4u: goto label_1d51b4;
        case 0x1d51b8u: goto label_1d51b8;
        case 0x1d51bcu: goto label_1d51bc;
        case 0x1d51c0u: goto label_1d51c0;
        case 0x1d51c4u: goto label_1d51c4;
        case 0x1d51c8u: goto label_1d51c8;
        case 0x1d51ccu: goto label_1d51cc;
        case 0x1d51d0u: goto label_1d51d0;
        case 0x1d51d4u: goto label_1d51d4;
        case 0x1d51d8u: goto label_1d51d8;
        case 0x1d51dcu: goto label_1d51dc;
        case 0x1d51e0u: goto label_1d51e0;
        case 0x1d51e4u: goto label_1d51e4;
        case 0x1d51e8u: goto label_1d51e8;
        case 0x1d51ecu: goto label_1d51ec;
        case 0x1d51f0u: goto label_1d51f0;
        case 0x1d51f4u: goto label_1d51f4;
        case 0x1d51f8u: goto label_1d51f8;
        case 0x1d51fcu: goto label_1d51fc;
        case 0x1d5200u: goto label_1d5200;
        case 0x1d5204u: goto label_1d5204;
        case 0x1d5208u: goto label_1d5208;
        case 0x1d520cu: goto label_1d520c;
        case 0x1d5210u: goto label_1d5210;
        case 0x1d5214u: goto label_1d5214;
        case 0x1d5218u: goto label_1d5218;
        case 0x1d521cu: goto label_1d521c;
        case 0x1d5220u: goto label_1d5220;
        case 0x1d5224u: goto label_1d5224;
        case 0x1d5228u: goto label_1d5228;
        case 0x1d522cu: goto label_1d522c;
        case 0x1d5230u: goto label_1d5230;
        case 0x1d5234u: goto label_1d5234;
        case 0x1d5238u: goto label_1d5238;
        case 0x1d523cu: goto label_1d523c;
        case 0x1d5240u: goto label_1d5240;
        case 0x1d5244u: goto label_1d5244;
        case 0x1d5248u: goto label_1d5248;
        case 0x1d524cu: goto label_1d524c;
        case 0x1d5250u: goto label_1d5250;
        case 0x1d5254u: goto label_1d5254;
        case 0x1d5258u: goto label_1d5258;
        case 0x1d525cu: goto label_1d525c;
        case 0x1d5260u: goto label_1d5260;
        case 0x1d5264u: goto label_1d5264;
        case 0x1d5268u: goto label_1d5268;
        case 0x1d526cu: goto label_1d526c;
        case 0x1d5270u: goto label_1d5270;
        case 0x1d5274u: goto label_1d5274;
        case 0x1d5278u: goto label_1d5278;
        case 0x1d527cu: goto label_1d527c;
        case 0x1d5280u: goto label_1d5280;
        case 0x1d5284u: goto label_1d5284;
        case 0x1d5288u: goto label_1d5288;
        case 0x1d528cu: goto label_1d528c;
        case 0x1d5290u: goto label_1d5290;
        case 0x1d5294u: goto label_1d5294;
        case 0x1d5298u: goto label_1d5298;
        case 0x1d529cu: goto label_1d529c;
        case 0x1d52a0u: goto label_1d52a0;
        case 0x1d52a4u: goto label_1d52a4;
        case 0x1d52a8u: goto label_1d52a8;
        case 0x1d52acu: goto label_1d52ac;
        case 0x1d52b0u: goto label_1d52b0;
        case 0x1d52b4u: goto label_1d52b4;
        case 0x1d52b8u: goto label_1d52b8;
        case 0x1d52bcu: goto label_1d52bc;
        case 0x1d52c0u: goto label_1d52c0;
        case 0x1d52c4u: goto label_1d52c4;
        case 0x1d52c8u: goto label_1d52c8;
        case 0x1d52ccu: goto label_1d52cc;
        case 0x1d52d0u: goto label_1d52d0;
        case 0x1d52d4u: goto label_1d52d4;
        case 0x1d52d8u: goto label_1d52d8;
        case 0x1d52dcu: goto label_1d52dc;
        case 0x1d52e0u: goto label_1d52e0;
        case 0x1d52e4u: goto label_1d52e4;
        case 0x1d52e8u: goto label_1d52e8;
        case 0x1d52ecu: goto label_1d52ec;
        case 0x1d52f0u: goto label_1d52f0;
        case 0x1d52f4u: goto label_1d52f4;
        case 0x1d52f8u: goto label_1d52f8;
        case 0x1d52fcu: goto label_1d52fc;
        case 0x1d5300u: goto label_1d5300;
        case 0x1d5304u: goto label_1d5304;
        case 0x1d5308u: goto label_1d5308;
        case 0x1d530cu: goto label_1d530c;
        case 0x1d5310u: goto label_1d5310;
        case 0x1d5314u: goto label_1d5314;
        case 0x1d5318u: goto label_1d5318;
        case 0x1d531cu: goto label_1d531c;
        case 0x1d5320u: goto label_1d5320;
        case 0x1d5324u: goto label_1d5324;
        case 0x1d5328u: goto label_1d5328;
        case 0x1d532cu: goto label_1d532c;
        case 0x1d5330u: goto label_1d5330;
        case 0x1d5334u: goto label_1d5334;
        case 0x1d5338u: goto label_1d5338;
        case 0x1d533cu: goto label_1d533c;
        case 0x1d5340u: goto label_1d5340;
        case 0x1d5344u: goto label_1d5344;
        case 0x1d5348u: goto label_1d5348;
        case 0x1d534cu: goto label_1d534c;
        case 0x1d5350u: goto label_1d5350;
        case 0x1d5354u: goto label_1d5354;
        case 0x1d5358u: goto label_1d5358;
        case 0x1d535cu: goto label_1d535c;
        case 0x1d5360u: goto label_1d5360;
        case 0x1d5364u: goto label_1d5364;
        case 0x1d5368u: goto label_1d5368;
        case 0x1d536cu: goto label_1d536c;
        case 0x1d5370u: goto label_1d5370;
        case 0x1d5374u: goto label_1d5374;
        case 0x1d5378u: goto label_1d5378;
        case 0x1d537cu: goto label_1d537c;
        case 0x1d5380u: goto label_1d5380;
        case 0x1d5384u: goto label_1d5384;
        case 0x1d5388u: goto label_1d5388;
        case 0x1d538cu: goto label_1d538c;
        case 0x1d5390u: goto label_1d5390;
        case 0x1d5394u: goto label_1d5394;
        case 0x1d5398u: goto label_1d5398;
        case 0x1d539cu: goto label_1d539c;
        case 0x1d53a0u: goto label_1d53a0;
        case 0x1d53a4u: goto label_1d53a4;
        case 0x1d53a8u: goto label_1d53a8;
        case 0x1d53acu: goto label_1d53ac;
        case 0x1d53b0u: goto label_1d53b0;
        case 0x1d53b4u: goto label_1d53b4;
        case 0x1d53b8u: goto label_1d53b8;
        case 0x1d53bcu: goto label_1d53bc;
        case 0x1d53c0u: goto label_1d53c0;
        case 0x1d53c4u: goto label_1d53c4;
        case 0x1d53c8u: goto label_1d53c8;
        case 0x1d53ccu: goto label_1d53cc;
        case 0x1d53d0u: goto label_1d53d0;
        case 0x1d53d4u: goto label_1d53d4;
        case 0x1d53d8u: goto label_1d53d8;
        case 0x1d53dcu: goto label_1d53dc;
        case 0x1d53e0u: goto label_1d53e0;
        case 0x1d53e4u: goto label_1d53e4;
        case 0x1d53e8u: goto label_1d53e8;
        case 0x1d53ecu: goto label_1d53ec;
        default: break;
    }

    ctx->pc = 0x1d4cf0u;

label_1d4cf0:
    // 0x1d4cf0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d4cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1d4cf4:
    // 0x1d4cf4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d4cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_1d4cf8:
    // 0x1d4cf8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d4cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1d4cfc:
    // 0x1d4cfc: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4d00:
    // 0x1d4d00: 0x84620180  lh          $v0, 0x180($v1)
    ctx->pc = 0x1d4d00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 384)));
label_1d4d04:
    // 0x1d4d04: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d4d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1d4d08:
    // 0x1d4d08: 0xa4620180  sh          $v0, 0x180($v1)
    ctx->pc = 0x1d4d08u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 384), (uint16_t)GPR_U32(ctx, 2));
label_1d4d0c:
    // 0x1d4d0c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1d4d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1d4d10:
    // 0x1d4d10: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1d4d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1d4d14:
    // 0x1d4d14: 0xc05237c  jal         func_148DF0
label_1d4d18:
    if (ctx->pc == 0x1D4D18u) {
        ctx->pc = 0x1D4D1Cu;
        goto label_1d4d1c;
    }
    ctx->pc = 0x1D4D14u;
    SET_GPR_U32(ctx, 31, 0x1D4D1Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D4D14u, 0x1D4D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4D1Cu;
label_1d4d1c:
    // 0x1d4d1c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_1d4d20:
    if (ctx->pc == 0x1D4D20u) {
        ctx->pc = 0x1D4D24u;
        goto label_1d4d24;
    }
    ctx->pc = 0x1D4D1Cu;
    {
        const bool branch_taken_0x1d4d1c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1d4d1c) {
            ctx->pc = 0x1D4D38u;
            goto label_1d4d38;
        }
    }
    ctx->pc = 0x1D4D24u;
label_1d4d24:
    // 0x1d4d24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d4d24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1d4d28:
    // 0x1d4d28: 0x0  nop
    ctx->pc = 0x1d4d28u;
    // NOP
label_1d4d2c:
    // 0x1d4d2c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d4d2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1d4d30:
    // 0x1d4d30: 0x10000008  b           . + 4 + (0x8 << 2)
label_1d4d34:
    if (ctx->pc == 0x1D4D34u) {
        ctx->pc = 0x1D4D38u;
        goto label_1d4d38;
    }
    ctx->pc = 0x1D4D30u;
    {
        const bool branch_taken_0x1d4d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4d30) {
            ctx->pc = 0x1D4D54u;
            goto label_1d4d54;
        }
    }
    ctx->pc = 0x1D4D38u;
label_1d4d38:
    // 0x1d4d38: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1d4d38u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_1d4d3c:
    // 0x1d4d3c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1d4d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1d4d40:
    // 0x1d4d40: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1d4d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_1d4d44:
    // 0x1d4d44: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d4d44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1d4d48:
    // 0x1d4d48: 0x0  nop
    ctx->pc = 0x1d4d48u;
    // NOP
label_1d4d4c:
    // 0x1d4d4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d4d4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1d4d50:
    // 0x1d4d50: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1d4d50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1d4d54:
    // 0x1d4d54: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1d4d54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_1d4d58:
    // 0x1d4d58: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1d4d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
label_1d4d5c:
    // 0x1d4d5c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d4d5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1d4d60:
    // 0x1d4d60: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1d4d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d4d64:
    // 0x1d4d64: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d4d64u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_1d4d68:
    // 0x1d4d68: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1d4d68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_1d4d6c:
    // 0x1d4d6c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4d70:
    // 0x1d4d70: 0xc4410100  lwc1        $f1, 0x100($v0)
    ctx->pc = 0x1d4d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d4d74:
    // 0x1d4d74: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1d4d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d4d78:
    // 0x1d4d78: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d4d78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1d4d7c:
    // 0x1d4d7c: 0xe4400100  swc1        $f0, 0x100($v0)
    ctx->pc = 0x1d4d7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 256), bits); }
label_1d4d80:
    // 0x1d4d80: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4d84:
    // 0x1d4d84: 0x24440100  addiu       $a0, $v0, 0x100
    ctx->pc = 0x1d4d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
label_1d4d88:
    // 0x1d4d88: 0xc077fd4  jal         func_1DFF50
label_1d4d8c:
    if (ctx->pc == 0x1D4D8Cu) {
        ctx->pc = 0x1D4D90u;
        goto label_1d4d90;
    }
    ctx->pc = 0x1D4D88u;
    SET_GPR_U32(ctx, 31, 0x1D4D90u);
    ctx->pc = 0x1DFF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFF50u, 0x1D4D88u, 0x1D4D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4D90u;
label_1d4d90:
    // 0x1d4d90: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4d94:
    // 0x1d4d94: 0xc44c0100  lwc1        $f12, 0x100($v0)
    ctx->pc = 0x1d4d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1d4d98:
    // 0x1d4d98: 0xc044bdc  jal         func_112F70
label_1d4d9c:
    if (ctx->pc == 0x1D4D9Cu) {
        ctx->pc = 0x1D4DA0u;
        goto label_1d4da0;
    }
    ctx->pc = 0x1D4D98u;
    SET_GPR_U32(ctx, 31, 0x1D4DA0u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D4D98u, 0x1D4DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4DA0u;
label_1d4da0:
    // 0x1d4da0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4da4:
    // 0x1d4da4: 0xc4610104  lwc1        $f1, 0x104($v1)
    ctx->pc = 0x1d4da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d4da8:
    // 0x1d4da8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d4da8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1d4dac:
    // 0x1d4dac: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4db0:
    // 0x1d4db0: 0xc46000fc  lwc1        $f0, 0xFC($v1)
    ctx->pc = 0x1d4db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d4db4:
    // 0x1d4db4: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1d4db4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_1d4db8:
    // 0x1d4db8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4dbc:
    // 0x1d4dbc: 0xc4600154  lwc1        $f0, 0x154($v1)
    ctx->pc = 0x1d4dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d4dc0:
    // 0x1d4dc0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d4dc0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1d4dc4:
    // 0x1d4dc4: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1d4dc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_1d4dc8:
    // 0x1d4dc8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4dcc:
    // 0x1d4dcc: 0x9063017f  lbu         $v1, 0x17F($v1)
    ctx->pc = 0x1d4dccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 383)));
label_1d4dd0:
    // 0x1d4dd0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d4dd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1d4dd4:
    // 0x1d4dd4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d4dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d4dd8:
    // 0x1d4dd8: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
label_1d4ddc:
    if (ctx->pc == 0x1D4DDCu) {
        ctx->pc = 0x1D4DE0u;
        goto label_1d4de0;
    }
    ctx->pc = 0x1D4DD8u;
    {
        const bool branch_taken_0x1d4dd8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d4dd8) {
            ctx->pc = 0x1D4E30u;
            goto label_1d4e30;
        }
    }
    ctx->pc = 0x1D4DE0u;
label_1d4de0:
    // 0x1d4de0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4de4:
    // 0x1d4de4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4de8:
    // 0x1d4de8: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x1d4de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
label_1d4dec:
    // 0x1d4dec: 0x24650150  addiu       $a1, $v1, 0x150
    ctx->pc = 0x1d4decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 336));
label_1d4df0:
    // 0x1d4df0: 0x24460090  addiu       $a2, $v0, 0x90
    ctx->pc = 0x1d4df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
label_1d4df4:
    // 0x1d4df4: 0xc04a2d4  jal         func_128B50
label_1d4df8:
    if (ctx->pc == 0x1D4DF8u) {
        ctx->pc = 0x1D4DFCu;
        goto label_1d4dfc;
    }
    ctx->pc = 0x1D4DF4u;
    SET_GPR_U32(ctx, 31, 0x1D4DFCu);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1D4DF4u, 0x1D4DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4DFCu;
label_1d4dfc:
    // 0x1d4dfc: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4e00:
    // 0x1d4e00: 0xc4610170  lwc1        $f1, 0x170($v1)
    ctx->pc = 0x1d4e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d4e04:
    // 0x1d4e04: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x1d4e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d4e08:
    // 0x1d4e08: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d4e08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1d4e0c:
    // 0x1d4e0c: 0x0  nop
    ctx->pc = 0x1d4e0cu;
    // NOP
label_1d4e10:
    // 0x1d4e10: 0x45000007  bc1f        . + 4 + (0x7 << 2)
label_1d4e14:
    if (ctx->pc == 0x1D4E14u) {
        ctx->pc = 0x1D4E18u;
        goto label_1d4e18;
    }
    ctx->pc = 0x1D4E10u;
    {
        const bool branch_taken_0x1d4e10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d4e10) {
            ctx->pc = 0x1D4E30u;
            goto label_1d4e30;
        }
    }
    ctx->pc = 0x1D4E18u;
label_1d4e18:
    // 0x1d4e18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d4e18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d4e1c:
    // 0x1d4e1c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4e20:
    // 0x1d4e20: 0xa06401b3  sb          $a0, 0x1B3($v1)
    ctx->pc = 0x1d4e20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 435), (uint8_t)GPR_U32(ctx, 4));
label_1d4e24:
    // 0x1d4e24: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1d4e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1d4e28:
    // 0x1d4e28: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4e2c:
    // 0x1d4e2c: 0xa4640180  sh          $a0, 0x180($v1)
    ctx->pc = 0x1d4e2cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 384), (uint16_t)GPR_U32(ctx, 4));
label_1d4e30:
    // 0x1d4e30: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4e34:
    // 0x1d4e34: 0x84630180  lh          $v1, 0x180($v1)
    ctx->pc = 0x1d4e34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 384)));
label_1d4e38:
    // 0x1d4e38: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1d4e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_1d4e3c:
    // 0x1d4e3c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d4e3cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_1d4e40:
    // 0x1d4e40: 0x461007d  bgez        $v1, . + 4 + (0x7D << 2)
label_1d4e44:
    if (ctx->pc == 0x1D4E44u) {
        ctx->pc = 0x1D4E48u;
        goto label_1d4e48;
    }
    ctx->pc = 0x1D4E40u;
    {
        const bool branch_taken_0x1d4e40 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1d4e40) {
            ctx->pc = 0x1D5038u;
            goto label_1d5038;
        }
    }
    ctx->pc = 0x1D4E48u;
label_1d4e48:
    // 0x1d4e48: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4e4c:
    // 0x1d4e4c: 0x9063017f  lbu         $v1, 0x17F($v1)
    ctx->pc = 0x1d4e4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 383)));
label_1d4e50:
    // 0x1d4e50: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1d4e50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1d4e54:
    // 0x1d4e54: 0x2ca10008  sltiu       $at, $a1, 0x8
    ctx->pc = 0x1d4e54u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_1d4e58:
    // 0x1d4e58: 0x10200075  beqz        $at, . + 4 + (0x75 << 2)
label_1d4e5c:
    if (ctx->pc == 0x1D4E5Cu) {
        ctx->pc = 0x1D4E60u;
        goto label_1d4e60;
    }
    ctx->pc = 0x1D4E58u;
    {
        const bool branch_taken_0x1d4e58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4e58) {
            ctx->pc = 0x1D5030u;
            goto label_1d5030;
        }
    }
    ctx->pc = 0x1D4E60u;
label_1d4e60:
    // 0x1d4e60: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1d4e60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1d4e64:
    // 0x1d4e64: 0x24646480  addiu       $a0, $v1, 0x6480
    ctx->pc = 0x1d4e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25728));
label_1d4e68:
    // 0x1d4e68: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1d4e68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1d4e6c:
    // 0x1d4e6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d4e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1d4e70:
    // 0x1d4e70: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1d4e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1d4e74:
    // 0x1d4e74: 0x600008  jr          $v1
label_1d4e78:
    if (ctx->pc == 0x1D4E78u) {
        ctx->pc = 0x1D4E7Cu;
        goto label_1d4e7c;
    }
    ctx->pc = 0x1D4E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4E74u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1D4E7Cu;
label_1d4e7c:
    // 0x1d4e7c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4e80:
    // 0x1d4e80: 0x8062017e  lb          $v0, 0x17E($v1)
    ctx->pc = 0x1d4e80u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 382)));
label_1d4e84:
    // 0x1d4e84: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1d4e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_1d4e88:
    // 0x1d4e88: 0xa062017e  sb          $v0, 0x17E($v1)
    ctx->pc = 0x1d4e88u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 382), (uint8_t)GPR_U32(ctx, 2));
label_1d4e8c:
    // 0x1d4e8c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4e90:
    // 0x1d4e90: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4e94:
    // 0x1d4e94: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x1d4e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
label_1d4e98:
    // 0x1d4e98: 0x24650150  addiu       $a1, $v1, 0x150
    ctx->pc = 0x1d4e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 336));
label_1d4e9c:
    // 0x1d4e9c: 0x24460090  addiu       $a2, $v0, 0x90
    ctx->pc = 0x1d4e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
label_1d4ea0:
    // 0x1d4ea0: 0xc04a2d4  jal         func_128B50
label_1d4ea4:
    if (ctx->pc == 0x1D4EA4u) {
        ctx->pc = 0x1D4EA8u;
        goto label_1d4ea8;
    }
    ctx->pc = 0x1D4EA0u;
    SET_GPR_U32(ctx, 31, 0x1D4EA8u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1D4EA0u, 0x1D4EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4EA8u;
label_1d4ea8:
    // 0x1d4ea8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4eac:
    // 0x1d4eac: 0x8042017e  lb          $v0, 0x17E($v0)
    ctx->pc = 0x1d4eacu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 382)));
label_1d4eb0:
    // 0x1d4eb0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d4eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
label_1d4eb4:
    // 0x1d4eb4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d4eb4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
label_1d4eb8:
    // 0x1d4eb8: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x1d4eb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
label_1d4ebc:
    // 0x1d4ebc: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
label_1d4ec0:
    if (ctx->pc == 0x1D4EC0u) {
        ctx->pc = 0x1D4EC4u;
        goto label_1d4ec4;
    }
    ctx->pc = 0x1D4EBCu;
    {
        const bool branch_taken_0x1d4ebc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4ebc) {
            ctx->pc = 0x1D4F08u;
            goto label_1d4f08;
        }
    }
    ctx->pc = 0x1D4EC4u;
label_1d4ec4:
    // 0x1d4ec4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4ec8:
    // 0x1d4ec8: 0xc44101a0  lwc1        $f1, 0x1A0($v0)
    ctx->pc = 0x1d4ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d4ecc:
    // 0x1d4ecc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4ed0:
    // 0x1d4ed0: 0xc44001a4  lwc1        $f0, 0x1A4($v0)
    ctx->pc = 0x1d4ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d4ed4:
    // 0x1d4ed4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d4ed4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1d4ed8:
    // 0x1d4ed8: 0x3c0243d2  lui         $v0, 0x43D2
    ctx->pc = 0x1d4ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17362 << 16));
label_1d4edc:
    // 0x1d4edc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d4edcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1d4ee0:
    // 0x1d4ee0: 0x0  nop
    ctx->pc = 0x1d4ee0u;
    // NOP
label_1d4ee4:
    // 0x1d4ee4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d4ee4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1d4ee8:
    // 0x1d4ee8: 0x0  nop
    ctx->pc = 0x1d4ee8u;
    // NOP
label_1d4eec:
    // 0x1d4eec: 0x45010006  bc1t        . + 4 + (0x6 << 2)
label_1d4ef0:
    if (ctx->pc == 0x1D4EF0u) {
        ctx->pc = 0x1D4EF4u;
        goto label_1d4ef4;
    }
    ctx->pc = 0x1D4EECu;
    {
        const bool branch_taken_0x1d4eec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d4eec) {
            ctx->pc = 0x1D4F08u;
            goto label_1d4f08;
        }
    }
    ctx->pc = 0x1D4EF4u;
label_1d4ef4:
    // 0x1d4ef4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d4ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d4ef8:
    // 0x1d4ef8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4efc:
    // 0x1d4efc: 0xa043017f  sb          $v1, 0x17F($v0)
    ctx->pc = 0x1d4efcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 383), (uint8_t)GPR_U32(ctx, 3));
label_1d4f00:
    // 0x1d4f00: 0x1000004b  b           . + 4 + (0x4B << 2)
label_1d4f04:
    if (ctx->pc == 0x1D4F04u) {
        ctx->pc = 0x1D4F08u;
        goto label_1d4f08;
    }
    ctx->pc = 0x1D4F00u;
    {
        const bool branch_taken_0x1d4f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4f00) {
            ctx->pc = 0x1D5030u;
            goto label_1d5030;
        }
    }
    ctx->pc = 0x1D4F08u;
label_1d4f08:
    // 0x1d4f08: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4f0c:
    // 0x1d4f0c: 0xa040017f  sb          $zero, 0x17F($v0)
    ctx->pc = 0x1d4f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 383), (uint8_t)GPR_U32(ctx, 0));
label_1d4f10:
    // 0x1d4f10: 0x10000047  b           . + 4 + (0x47 << 2)
label_1d4f14:
    if (ctx->pc == 0x1D4F14u) {
        ctx->pc = 0x1D4F18u;
        goto label_1d4f18;
    }
    ctx->pc = 0x1D4F10u;
    {
        const bool branch_taken_0x1d4f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4f10) {
            ctx->pc = 0x1D5030u;
            goto label_1d5030;
        }
    }
    ctx->pc = 0x1D4F18u;
label_1d4f18:
    // 0x1d4f18: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d4f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1d4f1c:
    // 0x1d4f1c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4f20:
    // 0x1d4f20: 0xa043017f  sb          $v1, 0x17F($v0)
    ctx->pc = 0x1d4f20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 383), (uint8_t)GPR_U32(ctx, 3));
label_1d4f24:
    // 0x1d4f24: 0x10000042  b           . + 4 + (0x42 << 2)
label_1d4f28:
    if (ctx->pc == 0x1D4F28u) {
        ctx->pc = 0x1D4F2Cu;
        goto label_1d4f2c;
    }
    ctx->pc = 0x1D4F24u;
    {
        const bool branch_taken_0x1d4f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4f24) {
            ctx->pc = 0x1D5030u;
            goto label_1d5030;
        }
    }
    ctx->pc = 0x1D4F2Cu;
label_1d4f2c:
    // 0x1d4f2c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4f30:
    // 0x1d4f30: 0x8042018a  lb          $v0, 0x18A($v0)
    ctx->pc = 0x1d4f30u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 394)));
label_1d4f34:
    // 0x1d4f34: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d4f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
label_1d4f38:
    // 0x1d4f38: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d4f38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
label_1d4f3c:
    // 0x1d4f3c: 0x18400018  blez        $v0, . + 4 + (0x18 << 2)
label_1d4f40:
    if (ctx->pc == 0x1D4F40u) {
        ctx->pc = 0x1D4F44u;
        goto label_1d4f44;
    }
    ctx->pc = 0x1D4F3Cu;
    {
        const bool branch_taken_0x1d4f3c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1d4f3c) {
            ctx->pc = 0x1D4FA0u;
            goto label_1d4fa0;
        }
    }
    ctx->pc = 0x1D4F44u;
label_1d4f44:
    // 0x1d4f44: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4f48:
    // 0x1d4f48: 0x8042018a  lb          $v0, 0x18A($v0)
    ctx->pc = 0x1d4f48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 394)));
label_1d4f4c:
    // 0x1d4f4c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d4f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
label_1d4f50:
    // 0x1d4f50: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d4f50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
label_1d4f54:
    // 0x1d4f54: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x1d4f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_1d4f58:
    // 0x1d4f58: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1d4f58u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_1d4f5c:
    // 0x1d4f5c: 0x0  nop
    ctx->pc = 0x1d4f5cu;
    // NOP
label_1d4f60:
    // 0x1d4f60: 0x0  nop
    ctx->pc = 0x1d4f60u;
    // NOP
label_1d4f64:
    // 0x1d4f64: 0x2812  mflo        $a1
    ctx->pc = 0x1d4f64u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_1d4f68:
    // 0x1d4f68: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d4f68u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d4f6c:
    // 0x1d4f6c: 0xc05237c  jal         func_148DF0
label_1d4f70:
    if (ctx->pc == 0x1D4F70u) {
        ctx->pc = 0x1D4F74u;
        goto label_1d4f74;
    }
    ctx->pc = 0x1D4F6Cu;
    SET_GPR_U32(ctx, 31, 0x1D4F74u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D4F6Cu, 0x1D4F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4F74u;
label_1d4f74:
    // 0x1d4f74: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_1d4f78:
    if (ctx->pc == 0x1D4F78u) {
        ctx->pc = 0x1D4F7Cu;
        goto label_1d4f7c;
    }
    ctx->pc = 0x1D4F74u;
    {
        const bool branch_taken_0x1d4f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4f74) {
            ctx->pc = 0x1D4FA0u;
            goto label_1d4fa0;
        }
    }
    ctx->pc = 0x1D4F7Cu;
label_1d4f7c:
    // 0x1d4f7c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4f80:
    // 0x1d4f80: 0x8062018a  lb          $v0, 0x18A($v1)
    ctx->pc = 0x1d4f80u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 394)));
label_1d4f84:
    // 0x1d4f84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d4f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1d4f88:
    // 0x1d4f88: 0xa062018a  sb          $v0, 0x18A($v1)
    ctx->pc = 0x1d4f88u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 394), (uint8_t)GPR_U32(ctx, 2));
label_1d4f8c:
    // 0x1d4f8c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1d4f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1d4f90:
    // 0x1d4f90: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4f94:
    // 0x1d4f94: 0xa043017f  sb          $v1, 0x17F($v0)
    ctx->pc = 0x1d4f94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 383), (uint8_t)GPR_U32(ctx, 3));
label_1d4f98:
    // 0x1d4f98: 0x10000025  b           . + 4 + (0x25 << 2)
label_1d4f9c:
    if (ctx->pc == 0x1D4F9Cu) {
        ctx->pc = 0x1D4FA0u;
        goto label_1d4fa0;
    }
    ctx->pc = 0x1D4F98u;
    {
        const bool branch_taken_0x1d4f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4f98) {
            ctx->pc = 0x1D5030u;
            goto label_1d5030;
        }
    }
    ctx->pc = 0x1D4FA0u;
label_1d4fa0:
    // 0x1d4fa0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d4fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1d4fa4:
    // 0x1d4fa4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4fa8:
    // 0x1d4fa8: 0xa043017f  sb          $v1, 0x17F($v0)
    ctx->pc = 0x1d4fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 383), (uint8_t)GPR_U32(ctx, 3));
label_1d4fac:
    // 0x1d4fac: 0x10000020  b           . + 4 + (0x20 << 2)
label_1d4fb0:
    if (ctx->pc == 0x1D4FB0u) {
        ctx->pc = 0x1D4FB4u;
        goto label_1d4fb4;
    }
    ctx->pc = 0x1D4FACu;
    {
        const bool branch_taken_0x1d4fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4fac) {
            ctx->pc = 0x1D5030u;
            goto label_1d5030;
        }
    }
    ctx->pc = 0x1D4FB4u;
label_1d4fb4:
    // 0x1d4fb4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4fb8:
    // 0x1d4fb8: 0x9042017f  lbu         $v0, 0x17F($v0)
    ctx->pc = 0x1d4fb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 383)));
label_1d4fbc:
    // 0x1d4fbc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d4fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1d4fc0:
    // 0x1d4fc0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1d4fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1d4fc4:
    // 0x1d4fc4: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
label_1d4fc8:
    if (ctx->pc == 0x1D4FC8u) {
        ctx->pc = 0x1D4FCCu;
        goto label_1d4fcc;
    }
    ctx->pc = 0x1D4FC4u;
    {
        const bool branch_taken_0x1d4fc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d4fc4) {
            ctx->pc = 0x1D5030u;
            goto label_1d5030;
        }
    }
    ctx->pc = 0x1D4FCCu;
label_1d4fcc:
    // 0x1d4fcc: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4fd0:
    // 0x1d4fd0: 0xc461018c  lwc1        $f1, 0x18C($v1)
    ctx->pc = 0x1d4fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 396)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d4fd4:
    // 0x1d4fd4: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1d4fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
label_1d4fd8:
    // 0x1d4fd8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d4fd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1d4fdc:
    // 0x1d4fdc: 0x0  nop
    ctx->pc = 0x1d4fdcu;
    // NOP
label_1d4fe0:
    // 0x1d4fe0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d4fe0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_1d4fe4:
    // 0x1d4fe4: 0xe460018c  swc1        $f0, 0x18C($v1)
    ctx->pc = 0x1d4fe4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 396), bits); }
label_1d4fe8:
    // 0x1d4fe8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4fec:
    // 0x1d4fec: 0xc441018c  lwc1        $f1, 0x18C($v0)
    ctx->pc = 0x1d4fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 396)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d4ff0:
    // 0x1d4ff0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d4ff0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1d4ff4:
    // 0x1d4ff4: 0x0  nop
    ctx->pc = 0x1d4ff4u;
    // NOP
label_1d4ff8:
    // 0x1d4ff8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d4ff8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1d4ffc:
    // 0x1d4ffc: 0x0  nop
    ctx->pc = 0x1d4ffcu;
    // NOP
label_1d5000:
    // 0x1d5000: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_1d5004:
    if (ctx->pc == 0x1D5004u) {
        ctx->pc = 0x1D5008u;
        goto label_1d5008;
    }
    ctx->pc = 0x1D5000u;
    {
        const bool branch_taken_0x1d5000 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5000) {
            ctx->pc = 0x1D5014u;
            goto label_1d5014;
        }
    }
    ctx->pc = 0x1D5008u;
label_1d5008:
    // 0x1d5008: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d5008u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1d500c:
    // 0x1d500c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d500cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5010:
    // 0x1d5010: 0xe440018c  swc1        $f0, 0x18C($v0)
    ctx->pc = 0x1d5010u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 396), bits); }
label_1d5014:
    // 0x1d5014: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d5014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1d5018:
    // 0x1d5018: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d501c:
    // 0x1d501c: 0xa043017f  sb          $v1, 0x17F($v0)
    ctx->pc = 0x1d501cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 383), (uint8_t)GPR_U32(ctx, 3));
label_1d5020:
    // 0x1d5020: 0x10000003  b           . + 4 + (0x3 << 2)
label_1d5024:
    if (ctx->pc == 0x1D5024u) {
        ctx->pc = 0x1D5028u;
        goto label_1d5028;
    }
    ctx->pc = 0x1D5020u;
    {
        const bool branch_taken_0x1d5020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5020) {
            ctx->pc = 0x1D5030u;
            goto label_1d5030;
        }
    }
    ctx->pc = 0x1D5028u;
label_1d5028:
    // 0x1d5028: 0x100000eb  b           . + 4 + (0xEB << 2)
label_1d502c:
    if (ctx->pc == 0x1D502Cu) {
        ctx->pc = 0x1D5030u;
        goto label_1d5030;
    }
    ctx->pc = 0x1D5028u;
    {
        const bool branch_taken_0x1d5028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5028) {
            ctx->pc = 0x1D53D8u;
            goto label_1d53d8;
        }
    }
    ctx->pc = 0x1D5030u;
label_1d5030:
    // 0x1d5030: 0xc075038  jal         func_1D40E0
label_1d5034:
    if (ctx->pc == 0x1D5034u) {
        ctx->pc = 0x1D5038u;
        goto label_1d5038;
    }
    ctx->pc = 0x1D5030u;
    SET_GPR_U32(ctx, 31, 0x1D5038u);
    ctx->pc = 0x1D40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D40E0u, 0x1D5030u, 0x1D5038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5038u;
label_1d5038:
    // 0x1d5038: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d503c:
    // 0x1d503c: 0x9042017f  lbu         $v0, 0x17F($v0)
    ctx->pc = 0x1d503cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 383)));
label_1d5040:
    // 0x1d5040: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d5040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1d5044:
    // 0x1d5044: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1d5044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1d5048:
    // 0x1d5048: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
label_1d504c:
    if (ctx->pc == 0x1D504Cu) {
        ctx->pc = 0x1D5050u;
        goto label_1d5050;
    }
    ctx->pc = 0x1D5048u;
    {
        const bool branch_taken_0x1d5048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d5048) {
            ctx->pc = 0x1D50ECu;
            goto label_1d50ec;
        }
    }
    ctx->pc = 0x1D5050u;
label_1d5050:
    // 0x1d5050: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1d5050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1d5054:
    // 0x1d5054: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
label_1d5058:
    if (ctx->pc == 0x1D5058u) {
        ctx->pc = 0x1D505Cu;
        goto label_1d505c;
    }
    ctx->pc = 0x1D5054u;
    {
        const bool branch_taken_0x1d5054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d5054) {
            ctx->pc = 0x1D50A4u;
            goto label_1d50a4;
        }
    }
    ctx->pc = 0x1D505Cu;
label_1d505c:
    // 0x1d505c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d505cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d5060:
    // 0x1d5060: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_1d5064:
    if (ctx->pc == 0x1D5064u) {
        ctx->pc = 0x1D5068u;
        goto label_1d5068;
    }
    ctx->pc = 0x1D5060u;
    {
        const bool branch_taken_0x1d5060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d5060) {
            ctx->pc = 0x1D507Cu;
            goto label_1d507c;
        }
    }
    ctx->pc = 0x1D5068u;
label_1d5068:
    // 0x1d5068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d5068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d506c:
    // 0x1d506c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_1d5070:
    if (ctx->pc == 0x1D5070u) {
        ctx->pc = 0x1D5074u;
        goto label_1d5074;
    }
    ctx->pc = 0x1D506Cu;
    {
        const bool branch_taken_0x1d506c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d506c) {
            ctx->pc = 0x1D507Cu;
            goto label_1d507c;
        }
    }
    ctx->pc = 0x1D5074u;
label_1d5074:
    // 0x1d5074: 0x1000001d  b           . + 4 + (0x1D << 2)
label_1d5078:
    if (ctx->pc == 0x1D5078u) {
        ctx->pc = 0x1D507Cu;
        goto label_1d507c;
    }
    ctx->pc = 0x1D5074u;
    {
        const bool branch_taken_0x1d5074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5074) {
            ctx->pc = 0x1D50ECu;
            goto label_1d50ec;
        }
    }
    ctx->pc = 0x1D507Cu;
label_1d507c:
    // 0x1d507c: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d507cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5080:
    // 0x1d5080: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d5080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5084:
    // 0x1d5084: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5088:
    // 0x1d5088: 0x24840160  addiu       $a0, $a0, 0x160
    ctx->pc = 0x1d5088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 352));
label_1d508c:
    // 0x1d508c: 0x24650090  addiu       $a1, $v1, 0x90
    ctx->pc = 0x1d508cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
label_1d5090:
    // 0x1d5090: 0x24460150  addiu       $a2, $v0, 0x150
    ctx->pc = 0x1d5090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
label_1d5094:
    // 0x1d5094: 0xc075534  jal         func_1D54D0
label_1d5098:
    if (ctx->pc == 0x1D5098u) {
        ctx->pc = 0x1D509Cu;
        goto label_1d509c;
    }
    ctx->pc = 0x1D5094u;
    SET_GPR_U32(ctx, 31, 0x1D509Cu);
    ctx->pc = 0x1D54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D54D0u, 0x1D5094u, 0x1D509Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D509Cu;
label_1d509c:
    // 0x1d509c: 0x10000013  b           . + 4 + (0x13 << 2)
label_1d50a0:
    if (ctx->pc == 0x1D50A0u) {
        ctx->pc = 0x1D50A4u;
        goto label_1d50a4;
    }
    ctx->pc = 0x1D509Cu;
    {
        const bool branch_taken_0x1d509c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d509c) {
            ctx->pc = 0x1D50ECu;
            goto label_1d50ec;
        }
    }
    ctx->pc = 0x1D50A4u;
label_1d50a4:
    // 0x1d50a4: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d50a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d50a8:
    // 0x1d50a8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d50a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d50ac:
    // 0x1d50ac: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d50acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d50b0:
    // 0x1d50b0: 0x24840160  addiu       $a0, $a0, 0x160
    ctx->pc = 0x1d50b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 352));
label_1d50b4:
    // 0x1d50b4: 0x246500a0  addiu       $a1, $v1, 0xA0
    ctx->pc = 0x1d50b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
label_1d50b8:
    // 0x1d50b8: 0x24460150  addiu       $a2, $v0, 0x150
    ctx->pc = 0x1d50b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
label_1d50bc:
    // 0x1d50bc: 0xc075534  jal         func_1D54D0
label_1d50c0:
    if (ctx->pc == 0x1D50C0u) {
        ctx->pc = 0x1D50C4u;
        goto label_1d50c4;
    }
    ctx->pc = 0x1D50BCu;
    SET_GPR_U32(ctx, 31, 0x1D50C4u);
    ctx->pc = 0x1D54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D54D0u, 0x1D50BCu, 0x1D50C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D50C4u;
label_1d50c4:
    // 0x1d50c4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d50c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d50c8:
    // 0x1d50c8: 0xc4400160  lwc1        $f0, 0x160($v0)
    ctx->pc = 0x1d50c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d50cc:
    // 0x1d50cc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1d50ccu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_1d50d0:
    // 0x1d50d0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d50d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d50d4:
    // 0x1d50d4: 0xe4400160  swc1        $f0, 0x160($v0)
    ctx->pc = 0x1d50d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 352), bits); }
label_1d50d8:
    // 0x1d50d8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d50d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d50dc:
    // 0x1d50dc: 0xc4400168  lwc1        $f0, 0x168($v0)
    ctx->pc = 0x1d50dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d50e0:
    // 0x1d50e0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1d50e0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_1d50e4:
    // 0x1d50e4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d50e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d50e8:
    // 0x1d50e8: 0xe4400168  swc1        $f0, 0x168($v0)
    ctx->pc = 0x1d50e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 360), bits); }
label_1d50ec:
    // 0x1d50ec: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d50ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d50f0:
    // 0x1d50f0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d50f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d50f4:
    // 0x1d50f4: 0xc4610160  lwc1        $f1, 0x160($v1)
    ctx->pc = 0x1d50f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d50f8:
    // 0x1d50f8: 0xc4400170  lwc1        $f0, 0x170($v0)
    ctx->pc = 0x1d50f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d50fc:
    // 0x1d50fc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d50fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1d5100:
    // 0x1d5100: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1d5100u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_1d5104:
    // 0x1d5104: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d5104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5108:
    // 0x1d5108: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d510c:
    // 0x1d510c: 0xc4610168  lwc1        $f1, 0x168($v1)
    ctx->pc = 0x1d510cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d5110:
    // 0x1d5110: 0xc4400170  lwc1        $f0, 0x170($v0)
    ctx->pc = 0x1d5110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d5114:
    // 0x1d5114: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1d5114u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_1d5118:
    // 0x1d5118: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1d5118u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_1d511c:
    // 0x1d511c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d511cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5120:
    // 0x1d5120: 0x24430150  addiu       $v1, $v0, 0x150
    ctx->pc = 0x1d5120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
label_1d5124:
    // 0x1d5124: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x1d5124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1d5128:
    // 0x1d5128: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1d5128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1d512c:
    // 0x1d512c: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1d512cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1d5130:
    // 0x1d5130: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1d5130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d5134:
    // 0x1d5134: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1d5134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d5138:
    // 0x1d5138: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1d5138u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1d513c:
    // 0x1d513c: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1d513cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_1d5140:
    // 0x1d5140: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1d5140u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_1d5144:
    // 0x1d5144: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1d5144u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_1d5148:
    // 0x1d5148: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1d5148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
label_1d514c:
    // 0x1d514c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d514cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1d5150:
    // 0x1d5150: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d5150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5154:
    // 0x1d5154: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5158:
    // 0x1d5158: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d5158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
label_1d515c:
    // 0x1d515c: 0x24650150  addiu       $a1, $v1, 0x150
    ctx->pc = 0x1d515cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 336));
label_1d5160:
    // 0x1d5160: 0x24460150  addiu       $a2, $v0, 0x150
    ctx->pc = 0x1d5160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
label_1d5164:
    // 0x1d5164: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1d5164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1d5168:
    // 0x1d5168: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1d5168u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d516c:
    // 0x1d516c: 0xc075dc0  jal         func_1D7700
label_1d5170:
    if (ctx->pc == 0x1D5170u) {
        ctx->pc = 0x1D5174u;
        goto label_1d5174;
    }
    ctx->pc = 0x1D516Cu;
    SET_GPR_U32(ctx, 31, 0x1D5174u);
    ctx->pc = 0x1D7700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7700u, 0x1D516Cu, 0x1D5174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5174u;
label_1d5174:
    // 0x1d5174: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d5174u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1d5178:
    // 0x1d5178: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d5178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d517c:
    // 0x1d517c: 0x9063017f  lbu         $v1, 0x17F($v1)
    ctx->pc = 0x1d517cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 383)));
label_1d5180:
    // 0x1d5180: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d5180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1d5184:
    // 0x1d5184: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d5184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1d5188:
    // 0x1d5188: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
label_1d518c:
    if (ctx->pc == 0x1D518Cu) {
        ctx->pc = 0x1D5190u;
        goto label_1d5190;
    }
    ctx->pc = 0x1D5188u;
    {
        const bool branch_taken_0x1d5188 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d5188) {
            ctx->pc = 0x1D51A8u;
            goto label_1d51a8;
        }
    }
    ctx->pc = 0x1D5190u;
label_1d5190:
    // 0x1d5190: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d5190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5194:
    // 0x1d5194: 0x9063017f  lbu         $v1, 0x17F($v1)
    ctx->pc = 0x1d5194u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 383)));
label_1d5198:
    // 0x1d5198: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d5198u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1d519c:
    // 0x1d519c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1d519cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1d51a0:
    // 0x1d51a0: 0x14830028  bne         $a0, $v1, . + 4 + (0x28 << 2)
label_1d51a4:
    if (ctx->pc == 0x1D51A4u) {
        ctx->pc = 0x1D51A8u;
        goto label_1d51a8;
    }
    ctx->pc = 0x1D51A0u;
    {
        const bool branch_taken_0x1d51a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d51a0) {
            ctx->pc = 0x1D5244u;
            goto label_1d5244;
        }
    }
    ctx->pc = 0x1D51A8u;
label_1d51a8:
    // 0x1d51a8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d51a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d51ac:
    // 0x1d51ac: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d51acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d51b0:
    // 0x1d51b0: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x1d51b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
label_1d51b4:
    // 0x1d51b4: 0x24650150  addiu       $a1, $v1, 0x150
    ctx->pc = 0x1d51b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 336));
label_1d51b8:
    // 0x1d51b8: 0x244600a0  addiu       $a2, $v0, 0xA0
    ctx->pc = 0x1d51b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
label_1d51bc:
    // 0x1d51bc: 0xc04a2d4  jal         func_128B50
label_1d51c0:
    if (ctx->pc == 0x1D51C0u) {
        ctx->pc = 0x1D51C4u;
        goto label_1d51c4;
    }
    ctx->pc = 0x1D51BCu;
    SET_GPR_U32(ctx, 31, 0x1D51C4u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1D51BCu, 0x1D51C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D51C4u;
label_1d51c4:
    // 0x1d51c4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d51c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d51c8:
    // 0x1d51c8: 0xc46101a0  lwc1        $f1, 0x1A0($v1)
    ctx->pc = 0x1d51c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d51cc:
    // 0x1d51cc: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d51ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d51d0:
    // 0x1d51d0: 0xc46001a4  lwc1        $f0, 0x1A4($v1)
    ctx->pc = 0x1d51d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d51d4:
    // 0x1d51d4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1d51d4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1d51d8:
    // 0x1d51d8: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x1d51d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d51dc:
    // 0x1d51dc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1d51dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1d51e0:
    // 0x1d51e0: 0x0  nop
    ctx->pc = 0x1d51e0u;
    // NOP
label_1d51e4:
    // 0x1d51e4: 0x4501000d  bc1t        . + 4 + (0xD << 2)
label_1d51e8:
    if (ctx->pc == 0x1D51E8u) {
        ctx->pc = 0x1D51ECu;
        goto label_1d51ec;
    }
    ctx->pc = 0x1D51E4u;
    {
        const bool branch_taken_0x1d51e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d51e4) {
            ctx->pc = 0x1D521Cu;
            goto label_1d521c;
        }
    }
    ctx->pc = 0x1D51ECu;
label_1d51ec:
    // 0x1d51ec: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d51ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d51f0:
    // 0x1d51f0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1d51f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1d51f4:
    // 0x1d51f4: 0x24630150  addiu       $v1, $v1, 0x150
    ctx->pc = 0x1d51f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 336));
label_1d51f8:
    // 0x1d51f8: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1d51f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_1d51fc:
    // 0x1d51fc: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1d51fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1d5200:
    // 0x1d5200: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1d5200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d5204:
    // 0x1d5204: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1d5204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d5208:
    // 0x1d5208: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1d5208u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1d520c:
    // 0x1d520c: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1d520cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
label_1d5210:
    // 0x1d5210: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1d5210u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
label_1d5214:
    // 0x1d5214: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1d5214u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
label_1d5218:
    // 0x1d5218: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1d5218u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d521c:
    // 0x1d521c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1d521cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1d5220:
    // 0x1d5220: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_1d5224:
    if (ctx->pc == 0x1D5224u) {
        ctx->pc = 0x1D5228u;
        goto label_1d5228;
    }
    ctx->pc = 0x1D5220u;
    {
        const bool branch_taken_0x1d5220 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5220) {
            ctx->pc = 0x1D5244u;
            goto label_1d5244;
        }
    }
    ctx->pc = 0x1D5228u;
label_1d5228:
    // 0x1d5228: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d522c:
    // 0x1d522c: 0x80420184  lb          $v0, 0x184($v0)
    ctx->pc = 0x1d522cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 388)));
label_1d5230:
    // 0x1d5230: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d5230u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1d5234:
    // 0x1d5234: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5238:
    // 0x1d5238: 0x24450160  addiu       $a1, $v0, 0x160
    ctx->pc = 0x1d5238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
label_1d523c:
    // 0x1d523c: 0xc0752d0  jal         func_1D4B40
label_1d5240:
    if (ctx->pc == 0x1D5240u) {
        ctx->pc = 0x1D5244u;
        goto label_1d5244;
    }
    ctx->pc = 0x1D523Cu;
    SET_GPR_U32(ctx, 31, 0x1D5244u);
    ctx->pc = 0x1D4B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4B40u, 0x1D523Cu, 0x1D5244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5244u;
label_1d5244:
    // 0x1d5244: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1d5244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1d5248:
    // 0x1d5248: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
label_1d524c:
    if (ctx->pc == 0x1D524Cu) {
        ctx->pc = 0x1D5250u;
        goto label_1d5250;
    }
    ctx->pc = 0x1D5248u;
    {
        const bool branch_taken_0x1d5248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5248) {
            ctx->pc = 0x1D5274u;
            goto label_1d5274;
        }
    }
    ctx->pc = 0x1D5250u;
label_1d5250:
    // 0x1d5250: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d5250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5254:
    // 0x1d5254: 0x9063017f  lbu         $v1, 0x17F($v1)
    ctx->pc = 0x1d5254u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 383)));
label_1d5258:
    // 0x1d5258: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d5258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1d525c:
    // 0x1d525c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_1d5260:
    if (ctx->pc == 0x1D5260u) {
        ctx->pc = 0x1D5264u;
        goto label_1d5264;
    }
    ctx->pc = 0x1D525Cu;
    {
        const bool branch_taken_0x1d525c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d525c) {
            ctx->pc = 0x1D5274u;
            goto label_1d5274;
        }
    }
    ctx->pc = 0x1D5264u;
label_1d5264:
    // 0x1d5264: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5268:
    // 0x1d5268: 0x24440160  addiu       $a0, $v0, 0x160
    ctx->pc = 0x1d5268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
label_1d526c:
    // 0x1d526c: 0xc0754fc  jal         func_1D53F0
label_1d5270:
    if (ctx->pc == 0x1D5270u) {
        ctx->pc = 0x1D5274u;
        goto label_1d5274;
    }
    ctx->pc = 0x1D526Cu;
    SET_GPR_U32(ctx, 31, 0x1D5274u);
    ctx->pc = 0x1D53F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D53F0u, 0x1D526Cu, 0x1D5274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5274u;
label_1d5274:
    // 0x1d5274: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d5274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5278:
    // 0x1d5278: 0x9063017f  lbu         $v1, 0x17F($v1)
    ctx->pc = 0x1d5278u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 383)));
label_1d527c:
    // 0x1d527c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1d527cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1d5280:
    // 0x1d5280: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d5280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1d5284:
    // 0x1d5284: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
label_1d5288:
    if (ctx->pc == 0x1D5288u) {
        ctx->pc = 0x1D528Cu;
        goto label_1d528c;
    }
    ctx->pc = 0x1D5284u;
    {
        const bool branch_taken_0x1d5284 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d5284) {
            ctx->pc = 0x1D5300u;
            goto label_1d5300;
        }
    }
    ctx->pc = 0x1D528Cu;
label_1d528c:
    // 0x1d528c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d528cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d5290:
    // 0x1d5290: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
label_1d5294:
    if (ctx->pc == 0x1D5294u) {
        ctx->pc = 0x1D5298u;
        goto label_1d5298;
    }
    ctx->pc = 0x1D5290u;
    {
        const bool branch_taken_0x1d5290 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d5290) {
            ctx->pc = 0x1D52DCu;
            goto label_1d52dc;
        }
    }
    ctx->pc = 0x1D5298u;
label_1d5298:
    // 0x1d5298: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1d5298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1d529c:
    // 0x1d529c: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
label_1d52a0:
    if (ctx->pc == 0x1D52A0u) {
        ctx->pc = 0x1D52A4u;
        goto label_1d52a4;
    }
    ctx->pc = 0x1D529Cu;
    {
        const bool branch_taken_0x1d529c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d529c) {
            ctx->pc = 0x1D52DCu;
            goto label_1d52dc;
        }
    }
    ctx->pc = 0x1D52A4u;
label_1d52a4:
    // 0x1d52a4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1d52a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1d52a8:
    // 0x1d52a8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_1d52ac:
    if (ctx->pc == 0x1D52ACu) {
        ctx->pc = 0x1D52B0u;
        goto label_1d52b0;
    }
    ctx->pc = 0x1D52A8u;
    {
        const bool branch_taken_0x1d52a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d52a8) {
            ctx->pc = 0x1D52B8u;
            goto label_1d52b8;
        }
    }
    ctx->pc = 0x1D52B0u;
label_1d52b0:
    // 0x1d52b0: 0x10000042  b           . + 4 + (0x42 << 2)
label_1d52b4:
    if (ctx->pc == 0x1D52B4u) {
        ctx->pc = 0x1D52B8u;
        goto label_1d52b8;
    }
    ctx->pc = 0x1D52B0u;
    {
        const bool branch_taken_0x1d52b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d52b0) {
            ctx->pc = 0x1D53BCu;
            goto label_1d53bc;
        }
    }
    ctx->pc = 0x1D52B8u;
label_1d52b8:
    // 0x1d52b8: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d52b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d52bc:
    // 0x1d52bc: 0x3c033f83  lui         $v1, 0x3F83
    ctx->pc = 0x1d52bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16259 << 16));
label_1d52c0:
    // 0x1d52c0: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x1d52c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
label_1d52c4:
    // 0x1d52c4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d52c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1d52c8:
    // 0x1d52c8: 0xc4800170  lwc1        $f0, 0x170($a0)
    ctx->pc = 0x1d52c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d52cc:
    // 0x1d52cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d52ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1d52d0:
    // 0x1d52d0: 0xe4800170  swc1        $f0, 0x170($a0)
    ctx->pc = 0x1d52d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 368), bits); }
label_1d52d4:
    // 0x1d52d4: 0x10000040  b           . + 4 + (0x40 << 2)
label_1d52d8:
    if (ctx->pc == 0x1D52D8u) {
        ctx->pc = 0x1D52DCu;
        goto label_1d52dc;
    }
    ctx->pc = 0x1D52D4u;
    {
        const bool branch_taken_0x1d52d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d52d4) {
            ctx->pc = 0x1D53D8u;
            goto label_1d53d8;
        }
    }
    ctx->pc = 0x1D52DCu;
label_1d52dc:
    // 0x1d52dc: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d52dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d52e0:
    // 0x1d52e0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d52e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_1d52e4:
    // 0x1d52e4: 0x3463a3d7  ori         $v1, $v1, 0xA3D7
    ctx->pc = 0x1d52e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41943);
label_1d52e8:
    // 0x1d52e8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d52e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1d52ec:
    // 0x1d52ec: 0xc4800170  lwc1        $f0, 0x170($a0)
    ctx->pc = 0x1d52ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d52f0:
    // 0x1d52f0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d52f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1d52f4:
    // 0x1d52f4: 0xe4800170  swc1        $f0, 0x170($a0)
    ctx->pc = 0x1d52f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 368), bits); }
label_1d52f8:
    // 0x1d52f8: 0x10000037  b           . + 4 + (0x37 << 2)
label_1d52fc:
    if (ctx->pc == 0x1D52FCu) {
        ctx->pc = 0x1D5300u;
        goto label_1d5300;
    }
    ctx->pc = 0x1D52F8u;
    {
        const bool branch_taken_0x1d52f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d52f8) {
            ctx->pc = 0x1D53D8u;
            goto label_1d53d8;
        }
    }
    ctx->pc = 0x1D5300u;
label_1d5300:
    // 0x1d5300: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d5300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5304:
    // 0x1d5304: 0x8063017c  lb          $v1, 0x17C($v1)
    ctx->pc = 0x1d5304u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 380)));
label_1d5308:
    // 0x1d5308: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1d5308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
label_1d530c:
    // 0x1d530c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d530cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
label_1d5310:
    // 0x1d5310: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x1d5310u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_1d5314:
    // 0x1d5314: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
label_1d5318:
    if (ctx->pc == 0x1D5318u) {
        ctx->pc = 0x1D531Cu;
        goto label_1d531c;
    }
    ctx->pc = 0x1D5314u;
    {
        const bool branch_taken_0x1d5314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5314) {
            ctx->pc = 0x1D5398u;
            goto label_1d5398;
        }
    }
    ctx->pc = 0x1D531Cu;
label_1d531c:
    // 0x1d531c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d531cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5320:
    // 0x1d5320: 0x84630180  lh          $v1, 0x180($v1)
    ctx->pc = 0x1d5320u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 384)));
label_1d5324:
    // 0x1d5324: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x1d5324u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
label_1d5328:
    // 0x1d5328: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1d5328u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
label_1d532c:
    // 0x1d532c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d532cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5330:
    // 0x1d5330: 0x84630182  lh          $v1, 0x182($v1)
    ctx->pc = 0x1d5330u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 386)));
label_1d5334:
    // 0x1d5334: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x1d5334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
label_1d5338:
    // 0x1d5338: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1d5338u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_1d533c:
    // 0x1d533c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d533cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d5340:
    // 0x1d5340: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x1d5340u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
label_1d5344:
    // 0x1d5344: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x1d5344u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1d5348:
    // 0x1d5348: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
label_1d534c:
    if (ctx->pc == 0x1D534Cu) {
        ctx->pc = 0x1D5350u;
        goto label_1d5350;
    }
    ctx->pc = 0x1D5348u;
    {
        const bool branch_taken_0x1d5348 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5348) {
            ctx->pc = 0x1D5374u;
            goto label_1d5374;
        }
    }
    ctx->pc = 0x1D5350u;
label_1d5350:
    // 0x1d5350: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d5350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5354:
    // 0x1d5354: 0x3c033f82  lui         $v1, 0x3F82
    ctx->pc = 0x1d5354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16258 << 16));
label_1d5358:
    // 0x1d5358: 0x34638f5c  ori         $v1, $v1, 0x8F5C
    ctx->pc = 0x1d5358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36700);
label_1d535c:
    // 0x1d535c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d535cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1d5360:
    // 0x1d5360: 0xc4800170  lwc1        $f0, 0x170($a0)
    ctx->pc = 0x1d5360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d5364:
    // 0x1d5364: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d5364u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1d5368:
    // 0x1d5368: 0xe4800170  swc1        $f0, 0x170($a0)
    ctx->pc = 0x1d5368u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 368), bits); }
label_1d536c:
    // 0x1d536c: 0x1000001a  b           . + 4 + (0x1A << 2)
label_1d5370:
    if (ctx->pc == 0x1D5370u) {
        ctx->pc = 0x1D5374u;
        goto label_1d5374;
    }
    ctx->pc = 0x1D536Cu;
    {
        const bool branch_taken_0x1d536c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d536c) {
            ctx->pc = 0x1D53D8u;
            goto label_1d53d8;
        }
    }
    ctx->pc = 0x1D5374u;
label_1d5374:
    // 0x1d5374: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d5374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d5378:
    // 0x1d5378: 0x3c033f7d  lui         $v1, 0x3F7D
    ctx->pc = 0x1d5378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16253 << 16));
label_1d537c:
    // 0x1d537c: 0x346370a4  ori         $v1, $v1, 0x70A4
    ctx->pc = 0x1d537cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28836);
label_1d5380:
    // 0x1d5380: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d5380u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1d5384:
    // 0x1d5384: 0xc4800170  lwc1        $f0, 0x170($a0)
    ctx->pc = 0x1d5384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d5388:
    // 0x1d5388: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d5388u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1d538c:
    // 0x1d538c: 0xe4800170  swc1        $f0, 0x170($a0)
    ctx->pc = 0x1d538cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 368), bits); }
label_1d5390:
    // 0x1d5390: 0x10000011  b           . + 4 + (0x11 << 2)
label_1d5394:
    if (ctx->pc == 0x1D5394u) {
        ctx->pc = 0x1D5398u;
        goto label_1d5398;
    }
    ctx->pc = 0x1D5390u;
    {
        const bool branch_taken_0x1d5390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5390) {
            ctx->pc = 0x1D53D8u;
            goto label_1d53d8;
        }
    }
    ctx->pc = 0x1D5398u;
label_1d5398:
    // 0x1d5398: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d5398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d539c:
    // 0x1d539c: 0x3c033f7c  lui         $v1, 0x3F7C
    ctx->pc = 0x1d539cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16252 << 16));
label_1d53a0:
    // 0x1d53a0: 0x346328f6  ori         $v1, $v1, 0x28F6
    ctx->pc = 0x1d53a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)10486);
label_1d53a4:
    // 0x1d53a4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d53a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1d53a8:
    // 0x1d53a8: 0xc4800170  lwc1        $f0, 0x170($a0)
    ctx->pc = 0x1d53a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d53ac:
    // 0x1d53ac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d53acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1d53b0:
    // 0x1d53b0: 0xe4800170  swc1        $f0, 0x170($a0)
    ctx->pc = 0x1d53b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 368), bits); }
label_1d53b4:
    // 0x1d53b4: 0x10000008  b           . + 4 + (0x8 << 2)
label_1d53b8:
    if (ctx->pc == 0x1D53B8u) {
        ctx->pc = 0x1D53BCu;
        goto label_1d53bc;
    }
    ctx->pc = 0x1D53B4u;
    {
        const bool branch_taken_0x1d53b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d53b4) {
            ctx->pc = 0x1D53D8u;
            goto label_1d53d8;
        }
    }
    ctx->pc = 0x1D53BCu;
label_1d53bc:
    // 0x1d53bc: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d53bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d53c0:
    // 0x1d53c0: 0x3c033f7c  lui         $v1, 0x3F7C
    ctx->pc = 0x1d53c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16252 << 16));
label_1d53c4:
    // 0x1d53c4: 0x346328f6  ori         $v1, $v1, 0x28F6
    ctx->pc = 0x1d53c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)10486);
label_1d53c8:
    // 0x1d53c8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d53c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1d53cc:
    // 0x1d53cc: 0xc4800170  lwc1        $f0, 0x170($a0)
    ctx->pc = 0x1d53ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d53d0:
    // 0x1d53d0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d53d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1d53d4:
    // 0x1d53d4: 0xe4800170  swc1        $f0, 0x170($a0)
    ctx->pc = 0x1d53d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 368), bits); }
label_1d53d8:
    // 0x1d53d8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d53d8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1d53dc:
    // 0x1d53dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d53dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1d53e0:
    // 0x1d53e0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1d53e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_1d53e4:
    // 0x1d53e4: 0x3e00008  jr          $ra
label_1d53e8:
    if (ctx->pc == 0x1D53E8u) {
        ctx->pc = 0x1D53ECu;
        goto label_1d53ec;
    }
    ctx->pc = 0x1D53E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D53E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D53ECu;
label_1d53ec:
    // 0x1d53ec: 0x0  nop
    ctx->pc = 0x1d53ecu;
    // NOP
    ctx->pc = 0x1d53f0u;
}
