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

// Function: sub_001A4E90
// Address: 0x1a4e90 - 0x1a5e30
void sub_001A4E90_0x1a4e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4E90_0x1a4e90");
#endif

    switch (ctx->pc) {
        case 0x1a4e90u: goto label_1a4e90;
        case 0x1a4e94u: goto label_1a4e94;
        case 0x1a4e98u: goto label_1a4e98;
        case 0x1a4e9cu: goto label_1a4e9c;
        case 0x1a4ea0u: goto label_1a4ea0;
        case 0x1a4ea4u: goto label_1a4ea4;
        case 0x1a4ea8u: goto label_1a4ea8;
        case 0x1a4eacu: goto label_1a4eac;
        case 0x1a4eb0u: goto label_1a4eb0;
        case 0x1a4eb4u: goto label_1a4eb4;
        case 0x1a4eb8u: goto label_1a4eb8;
        case 0x1a4ebcu: goto label_1a4ebc;
        case 0x1a4ec0u: goto label_1a4ec0;
        case 0x1a4ec4u: goto label_1a4ec4;
        case 0x1a4ec8u: goto label_1a4ec8;
        case 0x1a4eccu: goto label_1a4ecc;
        case 0x1a4ed0u: goto label_1a4ed0;
        case 0x1a4ed4u: goto label_1a4ed4;
        case 0x1a4ed8u: goto label_1a4ed8;
        case 0x1a4edcu: goto label_1a4edc;
        case 0x1a4ee0u: goto label_1a4ee0;
        case 0x1a4ee4u: goto label_1a4ee4;
        case 0x1a4ee8u: goto label_1a4ee8;
        case 0x1a4eecu: goto label_1a4eec;
        case 0x1a4ef0u: goto label_1a4ef0;
        case 0x1a4ef4u: goto label_1a4ef4;
        case 0x1a4ef8u: goto label_1a4ef8;
        case 0x1a4efcu: goto label_1a4efc;
        case 0x1a4f00u: goto label_1a4f00;
        case 0x1a4f04u: goto label_1a4f04;
        case 0x1a4f08u: goto label_1a4f08;
        case 0x1a4f0cu: goto label_1a4f0c;
        case 0x1a4f10u: goto label_1a4f10;
        case 0x1a4f14u: goto label_1a4f14;
        case 0x1a4f18u: goto label_1a4f18;
        case 0x1a4f1cu: goto label_1a4f1c;
        case 0x1a4f20u: goto label_1a4f20;
        case 0x1a4f24u: goto label_1a4f24;
        case 0x1a4f28u: goto label_1a4f28;
        case 0x1a4f2cu: goto label_1a4f2c;
        case 0x1a4f30u: goto label_1a4f30;
        case 0x1a4f34u: goto label_1a4f34;
        case 0x1a4f38u: goto label_1a4f38;
        case 0x1a4f3cu: goto label_1a4f3c;
        case 0x1a4f40u: goto label_1a4f40;
        case 0x1a4f44u: goto label_1a4f44;
        case 0x1a4f48u: goto label_1a4f48;
        case 0x1a4f4cu: goto label_1a4f4c;
        case 0x1a4f50u: goto label_1a4f50;
        case 0x1a4f54u: goto label_1a4f54;
        case 0x1a4f58u: goto label_1a4f58;
        case 0x1a4f5cu: goto label_1a4f5c;
        case 0x1a4f60u: goto label_1a4f60;
        case 0x1a4f64u: goto label_1a4f64;
        case 0x1a4f68u: goto label_1a4f68;
        case 0x1a4f6cu: goto label_1a4f6c;
        case 0x1a4f70u: goto label_1a4f70;
        case 0x1a4f74u: goto label_1a4f74;
        case 0x1a4f78u: goto label_1a4f78;
        case 0x1a4f7cu: goto label_1a4f7c;
        case 0x1a4f80u: goto label_1a4f80;
        case 0x1a4f84u: goto label_1a4f84;
        case 0x1a4f88u: goto label_1a4f88;
        case 0x1a4f8cu: goto label_1a4f8c;
        case 0x1a4f90u: goto label_1a4f90;
        case 0x1a4f94u: goto label_1a4f94;
        case 0x1a4f98u: goto label_1a4f98;
        case 0x1a4f9cu: goto label_1a4f9c;
        case 0x1a4fa0u: goto label_1a4fa0;
        case 0x1a4fa4u: goto label_1a4fa4;
        case 0x1a4fa8u: goto label_1a4fa8;
        case 0x1a4facu: goto label_1a4fac;
        case 0x1a4fb0u: goto label_1a4fb0;
        case 0x1a4fb4u: goto label_1a4fb4;
        case 0x1a4fb8u: goto label_1a4fb8;
        case 0x1a4fbcu: goto label_1a4fbc;
        case 0x1a4fc0u: goto label_1a4fc0;
        case 0x1a4fc4u: goto label_1a4fc4;
        case 0x1a4fc8u: goto label_1a4fc8;
        case 0x1a4fccu: goto label_1a4fcc;
        case 0x1a4fd0u: goto label_1a4fd0;
        case 0x1a4fd4u: goto label_1a4fd4;
        case 0x1a4fd8u: goto label_1a4fd8;
        case 0x1a4fdcu: goto label_1a4fdc;
        case 0x1a4fe0u: goto label_1a4fe0;
        case 0x1a4fe4u: goto label_1a4fe4;
        case 0x1a4fe8u: goto label_1a4fe8;
        case 0x1a4fecu: goto label_1a4fec;
        case 0x1a4ff0u: goto label_1a4ff0;
        case 0x1a4ff4u: goto label_1a4ff4;
        case 0x1a4ff8u: goto label_1a4ff8;
        case 0x1a4ffcu: goto label_1a4ffc;
        case 0x1a5000u: goto label_1a5000;
        case 0x1a5004u: goto label_1a5004;
        case 0x1a5008u: goto label_1a5008;
        case 0x1a500cu: goto label_1a500c;
        case 0x1a5010u: goto label_1a5010;
        case 0x1a5014u: goto label_1a5014;
        case 0x1a5018u: goto label_1a5018;
        case 0x1a501cu: goto label_1a501c;
        case 0x1a5020u: goto label_1a5020;
        case 0x1a5024u: goto label_1a5024;
        case 0x1a5028u: goto label_1a5028;
        case 0x1a502cu: goto label_1a502c;
        case 0x1a5030u: goto label_1a5030;
        case 0x1a5034u: goto label_1a5034;
        case 0x1a5038u: goto label_1a5038;
        case 0x1a503cu: goto label_1a503c;
        case 0x1a5040u: goto label_1a5040;
        case 0x1a5044u: goto label_1a5044;
        case 0x1a5048u: goto label_1a5048;
        case 0x1a504cu: goto label_1a504c;
        case 0x1a5050u: goto label_1a5050;
        case 0x1a5054u: goto label_1a5054;
        case 0x1a5058u: goto label_1a5058;
        case 0x1a505cu: goto label_1a505c;
        case 0x1a5060u: goto label_1a5060;
        case 0x1a5064u: goto label_1a5064;
        case 0x1a5068u: goto label_1a5068;
        case 0x1a506cu: goto label_1a506c;
        case 0x1a5070u: goto label_1a5070;
        case 0x1a5074u: goto label_1a5074;
        case 0x1a5078u: goto label_1a5078;
        case 0x1a507cu: goto label_1a507c;
        case 0x1a5080u: goto label_1a5080;
        case 0x1a5084u: goto label_1a5084;
        case 0x1a5088u: goto label_1a5088;
        case 0x1a508cu: goto label_1a508c;
        case 0x1a5090u: goto label_1a5090;
        case 0x1a5094u: goto label_1a5094;
        case 0x1a5098u: goto label_1a5098;
        case 0x1a509cu: goto label_1a509c;
        case 0x1a50a0u: goto label_1a50a0;
        case 0x1a50a4u: goto label_1a50a4;
        case 0x1a50a8u: goto label_1a50a8;
        case 0x1a50acu: goto label_1a50ac;
        case 0x1a50b0u: goto label_1a50b0;
        case 0x1a50b4u: goto label_1a50b4;
        case 0x1a50b8u: goto label_1a50b8;
        case 0x1a50bcu: goto label_1a50bc;
        case 0x1a50c0u: goto label_1a50c0;
        case 0x1a50c4u: goto label_1a50c4;
        case 0x1a50c8u: goto label_1a50c8;
        case 0x1a50ccu: goto label_1a50cc;
        case 0x1a50d0u: goto label_1a50d0;
        case 0x1a50d4u: goto label_1a50d4;
        case 0x1a50d8u: goto label_1a50d8;
        case 0x1a50dcu: goto label_1a50dc;
        case 0x1a50e0u: goto label_1a50e0;
        case 0x1a50e4u: goto label_1a50e4;
        case 0x1a50e8u: goto label_1a50e8;
        case 0x1a50ecu: goto label_1a50ec;
        case 0x1a50f0u: goto label_1a50f0;
        case 0x1a50f4u: goto label_1a50f4;
        case 0x1a50f8u: goto label_1a50f8;
        case 0x1a50fcu: goto label_1a50fc;
        case 0x1a5100u: goto label_1a5100;
        case 0x1a5104u: goto label_1a5104;
        case 0x1a5108u: goto label_1a5108;
        case 0x1a510cu: goto label_1a510c;
        case 0x1a5110u: goto label_1a5110;
        case 0x1a5114u: goto label_1a5114;
        case 0x1a5118u: goto label_1a5118;
        case 0x1a511cu: goto label_1a511c;
        case 0x1a5120u: goto label_1a5120;
        case 0x1a5124u: goto label_1a5124;
        case 0x1a5128u: goto label_1a5128;
        case 0x1a512cu: goto label_1a512c;
        case 0x1a5130u: goto label_1a5130;
        case 0x1a5134u: goto label_1a5134;
        case 0x1a5138u: goto label_1a5138;
        case 0x1a513cu: goto label_1a513c;
        case 0x1a5140u: goto label_1a5140;
        case 0x1a5144u: goto label_1a5144;
        case 0x1a5148u: goto label_1a5148;
        case 0x1a514cu: goto label_1a514c;
        case 0x1a5150u: goto label_1a5150;
        case 0x1a5154u: goto label_1a5154;
        case 0x1a5158u: goto label_1a5158;
        case 0x1a515cu: goto label_1a515c;
        case 0x1a5160u: goto label_1a5160;
        case 0x1a5164u: goto label_1a5164;
        case 0x1a5168u: goto label_1a5168;
        case 0x1a516cu: goto label_1a516c;
        case 0x1a5170u: goto label_1a5170;
        case 0x1a5174u: goto label_1a5174;
        case 0x1a5178u: goto label_1a5178;
        case 0x1a517cu: goto label_1a517c;
        case 0x1a5180u: goto label_1a5180;
        case 0x1a5184u: goto label_1a5184;
        case 0x1a5188u: goto label_1a5188;
        case 0x1a518cu: goto label_1a518c;
        case 0x1a5190u: goto label_1a5190;
        case 0x1a5194u: goto label_1a5194;
        case 0x1a5198u: goto label_1a5198;
        case 0x1a519cu: goto label_1a519c;
        case 0x1a51a0u: goto label_1a51a0;
        case 0x1a51a4u: goto label_1a51a4;
        case 0x1a51a8u: goto label_1a51a8;
        case 0x1a51acu: goto label_1a51ac;
        case 0x1a51b0u: goto label_1a51b0;
        case 0x1a51b4u: goto label_1a51b4;
        case 0x1a51b8u: goto label_1a51b8;
        case 0x1a51bcu: goto label_1a51bc;
        case 0x1a51c0u: goto label_1a51c0;
        case 0x1a51c4u: goto label_1a51c4;
        case 0x1a51c8u: goto label_1a51c8;
        case 0x1a51ccu: goto label_1a51cc;
        case 0x1a51d0u: goto label_1a51d0;
        case 0x1a51d4u: goto label_1a51d4;
        case 0x1a51d8u: goto label_1a51d8;
        case 0x1a51dcu: goto label_1a51dc;
        case 0x1a51e0u: goto label_1a51e0;
        case 0x1a51e4u: goto label_1a51e4;
        case 0x1a51e8u: goto label_1a51e8;
        case 0x1a51ecu: goto label_1a51ec;
        case 0x1a51f0u: goto label_1a51f0;
        case 0x1a51f4u: goto label_1a51f4;
        case 0x1a51f8u: goto label_1a51f8;
        case 0x1a51fcu: goto label_1a51fc;
        case 0x1a5200u: goto label_1a5200;
        case 0x1a5204u: goto label_1a5204;
        case 0x1a5208u: goto label_1a5208;
        case 0x1a520cu: goto label_1a520c;
        case 0x1a5210u: goto label_1a5210;
        case 0x1a5214u: goto label_1a5214;
        case 0x1a5218u: goto label_1a5218;
        case 0x1a521cu: goto label_1a521c;
        case 0x1a5220u: goto label_1a5220;
        case 0x1a5224u: goto label_1a5224;
        case 0x1a5228u: goto label_1a5228;
        case 0x1a522cu: goto label_1a522c;
        case 0x1a5230u: goto label_1a5230;
        case 0x1a5234u: goto label_1a5234;
        case 0x1a5238u: goto label_1a5238;
        case 0x1a523cu: goto label_1a523c;
        case 0x1a5240u: goto label_1a5240;
        case 0x1a5244u: goto label_1a5244;
        case 0x1a5248u: goto label_1a5248;
        case 0x1a524cu: goto label_1a524c;
        case 0x1a5250u: goto label_1a5250;
        case 0x1a5254u: goto label_1a5254;
        case 0x1a5258u: goto label_1a5258;
        case 0x1a525cu: goto label_1a525c;
        case 0x1a5260u: goto label_1a5260;
        case 0x1a5264u: goto label_1a5264;
        case 0x1a5268u: goto label_1a5268;
        case 0x1a526cu: goto label_1a526c;
        case 0x1a5270u: goto label_1a5270;
        case 0x1a5274u: goto label_1a5274;
        case 0x1a5278u: goto label_1a5278;
        case 0x1a527cu: goto label_1a527c;
        case 0x1a5280u: goto label_1a5280;
        case 0x1a5284u: goto label_1a5284;
        case 0x1a5288u: goto label_1a5288;
        case 0x1a528cu: goto label_1a528c;
        case 0x1a5290u: goto label_1a5290;
        case 0x1a5294u: goto label_1a5294;
        case 0x1a5298u: goto label_1a5298;
        case 0x1a529cu: goto label_1a529c;
        case 0x1a52a0u: goto label_1a52a0;
        case 0x1a52a4u: goto label_1a52a4;
        case 0x1a52a8u: goto label_1a52a8;
        case 0x1a52acu: goto label_1a52ac;
        case 0x1a52b0u: goto label_1a52b0;
        case 0x1a52b4u: goto label_1a52b4;
        case 0x1a52b8u: goto label_1a52b8;
        case 0x1a52bcu: goto label_1a52bc;
        case 0x1a52c0u: goto label_1a52c0;
        case 0x1a52c4u: goto label_1a52c4;
        case 0x1a52c8u: goto label_1a52c8;
        case 0x1a52ccu: goto label_1a52cc;
        case 0x1a52d0u: goto label_1a52d0;
        case 0x1a52d4u: goto label_1a52d4;
        case 0x1a52d8u: goto label_1a52d8;
        case 0x1a52dcu: goto label_1a52dc;
        case 0x1a52e0u: goto label_1a52e0;
        case 0x1a52e4u: goto label_1a52e4;
        case 0x1a52e8u: goto label_1a52e8;
        case 0x1a52ecu: goto label_1a52ec;
        case 0x1a52f0u: goto label_1a52f0;
        case 0x1a52f4u: goto label_1a52f4;
        case 0x1a52f8u: goto label_1a52f8;
        case 0x1a52fcu: goto label_1a52fc;
        case 0x1a5300u: goto label_1a5300;
        case 0x1a5304u: goto label_1a5304;
        case 0x1a5308u: goto label_1a5308;
        case 0x1a530cu: goto label_1a530c;
        case 0x1a5310u: goto label_1a5310;
        case 0x1a5314u: goto label_1a5314;
        case 0x1a5318u: goto label_1a5318;
        case 0x1a531cu: goto label_1a531c;
        case 0x1a5320u: goto label_1a5320;
        case 0x1a5324u: goto label_1a5324;
        case 0x1a5328u: goto label_1a5328;
        case 0x1a532cu: goto label_1a532c;
        case 0x1a5330u: goto label_1a5330;
        case 0x1a5334u: goto label_1a5334;
        case 0x1a5338u: goto label_1a5338;
        case 0x1a533cu: goto label_1a533c;
        case 0x1a5340u: goto label_1a5340;
        case 0x1a5344u: goto label_1a5344;
        case 0x1a5348u: goto label_1a5348;
        case 0x1a534cu: goto label_1a534c;
        case 0x1a5350u: goto label_1a5350;
        case 0x1a5354u: goto label_1a5354;
        case 0x1a5358u: goto label_1a5358;
        case 0x1a535cu: goto label_1a535c;
        case 0x1a5360u: goto label_1a5360;
        case 0x1a5364u: goto label_1a5364;
        case 0x1a5368u: goto label_1a5368;
        case 0x1a536cu: goto label_1a536c;
        case 0x1a5370u: goto label_1a5370;
        case 0x1a5374u: goto label_1a5374;
        case 0x1a5378u: goto label_1a5378;
        case 0x1a537cu: goto label_1a537c;
        case 0x1a5380u: goto label_1a5380;
        case 0x1a5384u: goto label_1a5384;
        case 0x1a5388u: goto label_1a5388;
        case 0x1a538cu: goto label_1a538c;
        case 0x1a5390u: goto label_1a5390;
        case 0x1a5394u: goto label_1a5394;
        case 0x1a5398u: goto label_1a5398;
        case 0x1a539cu: goto label_1a539c;
        case 0x1a53a0u: goto label_1a53a0;
        case 0x1a53a4u: goto label_1a53a4;
        case 0x1a53a8u: goto label_1a53a8;
        case 0x1a53acu: goto label_1a53ac;
        case 0x1a53b0u: goto label_1a53b0;
        case 0x1a53b4u: goto label_1a53b4;
        case 0x1a53b8u: goto label_1a53b8;
        case 0x1a53bcu: goto label_1a53bc;
        case 0x1a53c0u: goto label_1a53c0;
        case 0x1a53c4u: goto label_1a53c4;
        case 0x1a53c8u: goto label_1a53c8;
        case 0x1a53ccu: goto label_1a53cc;
        case 0x1a53d0u: goto label_1a53d0;
        case 0x1a53d4u: goto label_1a53d4;
        case 0x1a53d8u: goto label_1a53d8;
        case 0x1a53dcu: goto label_1a53dc;
        case 0x1a53e0u: goto label_1a53e0;
        case 0x1a53e4u: goto label_1a53e4;
        case 0x1a53e8u: goto label_1a53e8;
        case 0x1a53ecu: goto label_1a53ec;
        case 0x1a53f0u: goto label_1a53f0;
        case 0x1a53f4u: goto label_1a53f4;
        case 0x1a53f8u: goto label_1a53f8;
        case 0x1a53fcu: goto label_1a53fc;
        case 0x1a5400u: goto label_1a5400;
        case 0x1a5404u: goto label_1a5404;
        case 0x1a5408u: goto label_1a5408;
        case 0x1a540cu: goto label_1a540c;
        case 0x1a5410u: goto label_1a5410;
        case 0x1a5414u: goto label_1a5414;
        case 0x1a5418u: goto label_1a5418;
        case 0x1a541cu: goto label_1a541c;
        case 0x1a5420u: goto label_1a5420;
        case 0x1a5424u: goto label_1a5424;
        case 0x1a5428u: goto label_1a5428;
        case 0x1a542cu: goto label_1a542c;
        case 0x1a5430u: goto label_1a5430;
        case 0x1a5434u: goto label_1a5434;
        case 0x1a5438u: goto label_1a5438;
        case 0x1a543cu: goto label_1a543c;
        case 0x1a5440u: goto label_1a5440;
        case 0x1a5444u: goto label_1a5444;
        case 0x1a5448u: goto label_1a5448;
        case 0x1a544cu: goto label_1a544c;
        case 0x1a5450u: goto label_1a5450;
        case 0x1a5454u: goto label_1a5454;
        case 0x1a5458u: goto label_1a5458;
        case 0x1a545cu: goto label_1a545c;
        case 0x1a5460u: goto label_1a5460;
        case 0x1a5464u: goto label_1a5464;
        case 0x1a5468u: goto label_1a5468;
        case 0x1a546cu: goto label_1a546c;
        case 0x1a5470u: goto label_1a5470;
        case 0x1a5474u: goto label_1a5474;
        case 0x1a5478u: goto label_1a5478;
        case 0x1a547cu: goto label_1a547c;
        case 0x1a5480u: goto label_1a5480;
        case 0x1a5484u: goto label_1a5484;
        case 0x1a5488u: goto label_1a5488;
        case 0x1a548cu: goto label_1a548c;
        case 0x1a5490u: goto label_1a5490;
        case 0x1a5494u: goto label_1a5494;
        case 0x1a5498u: goto label_1a5498;
        case 0x1a549cu: goto label_1a549c;
        case 0x1a54a0u: goto label_1a54a0;
        case 0x1a54a4u: goto label_1a54a4;
        case 0x1a54a8u: goto label_1a54a8;
        case 0x1a54acu: goto label_1a54ac;
        case 0x1a54b0u: goto label_1a54b0;
        case 0x1a54b4u: goto label_1a54b4;
        case 0x1a54b8u: goto label_1a54b8;
        case 0x1a54bcu: goto label_1a54bc;
        case 0x1a54c0u: goto label_1a54c0;
        case 0x1a54c4u: goto label_1a54c4;
        case 0x1a54c8u: goto label_1a54c8;
        case 0x1a54ccu: goto label_1a54cc;
        case 0x1a54d0u: goto label_1a54d0;
        case 0x1a54d4u: goto label_1a54d4;
        case 0x1a54d8u: goto label_1a54d8;
        case 0x1a54dcu: goto label_1a54dc;
        case 0x1a54e0u: goto label_1a54e0;
        case 0x1a54e4u: goto label_1a54e4;
        case 0x1a54e8u: goto label_1a54e8;
        case 0x1a54ecu: goto label_1a54ec;
        case 0x1a54f0u: goto label_1a54f0;
        case 0x1a54f4u: goto label_1a54f4;
        case 0x1a54f8u: goto label_1a54f8;
        case 0x1a54fcu: goto label_1a54fc;
        case 0x1a5500u: goto label_1a5500;
        case 0x1a5504u: goto label_1a5504;
        case 0x1a5508u: goto label_1a5508;
        case 0x1a550cu: goto label_1a550c;
        case 0x1a5510u: goto label_1a5510;
        case 0x1a5514u: goto label_1a5514;
        case 0x1a5518u: goto label_1a5518;
        case 0x1a551cu: goto label_1a551c;
        case 0x1a5520u: goto label_1a5520;
        case 0x1a5524u: goto label_1a5524;
        case 0x1a5528u: goto label_1a5528;
        case 0x1a552cu: goto label_1a552c;
        case 0x1a5530u: goto label_1a5530;
        case 0x1a5534u: goto label_1a5534;
        case 0x1a5538u: goto label_1a5538;
        case 0x1a553cu: goto label_1a553c;
        case 0x1a5540u: goto label_1a5540;
        case 0x1a5544u: goto label_1a5544;
        case 0x1a5548u: goto label_1a5548;
        case 0x1a554cu: goto label_1a554c;
        case 0x1a5550u: goto label_1a5550;
        case 0x1a5554u: goto label_1a5554;
        case 0x1a5558u: goto label_1a5558;
        case 0x1a555cu: goto label_1a555c;
        case 0x1a5560u: goto label_1a5560;
        case 0x1a5564u: goto label_1a5564;
        case 0x1a5568u: goto label_1a5568;
        case 0x1a556cu: goto label_1a556c;
        case 0x1a5570u: goto label_1a5570;
        case 0x1a5574u: goto label_1a5574;
        case 0x1a5578u: goto label_1a5578;
        case 0x1a557cu: goto label_1a557c;
        case 0x1a5580u: goto label_1a5580;
        case 0x1a5584u: goto label_1a5584;
        case 0x1a5588u: goto label_1a5588;
        case 0x1a558cu: goto label_1a558c;
        case 0x1a5590u: goto label_1a5590;
        case 0x1a5594u: goto label_1a5594;
        case 0x1a5598u: goto label_1a5598;
        case 0x1a559cu: goto label_1a559c;
        case 0x1a55a0u: goto label_1a55a0;
        case 0x1a55a4u: goto label_1a55a4;
        case 0x1a55a8u: goto label_1a55a8;
        case 0x1a55acu: goto label_1a55ac;
        case 0x1a55b0u: goto label_1a55b0;
        case 0x1a55b4u: goto label_1a55b4;
        case 0x1a55b8u: goto label_1a55b8;
        case 0x1a55bcu: goto label_1a55bc;
        case 0x1a55c0u: goto label_1a55c0;
        case 0x1a55c4u: goto label_1a55c4;
        case 0x1a55c8u: goto label_1a55c8;
        case 0x1a55ccu: goto label_1a55cc;
        case 0x1a55d0u: goto label_1a55d0;
        case 0x1a55d4u: goto label_1a55d4;
        case 0x1a55d8u: goto label_1a55d8;
        case 0x1a55dcu: goto label_1a55dc;
        case 0x1a55e0u: goto label_1a55e0;
        case 0x1a55e4u: goto label_1a55e4;
        case 0x1a55e8u: goto label_1a55e8;
        case 0x1a55ecu: goto label_1a55ec;
        case 0x1a55f0u: goto label_1a55f0;
        case 0x1a55f4u: goto label_1a55f4;
        case 0x1a55f8u: goto label_1a55f8;
        case 0x1a55fcu: goto label_1a55fc;
        case 0x1a5600u: goto label_1a5600;
        case 0x1a5604u: goto label_1a5604;
        case 0x1a5608u: goto label_1a5608;
        case 0x1a560cu: goto label_1a560c;
        case 0x1a5610u: goto label_1a5610;
        case 0x1a5614u: goto label_1a5614;
        case 0x1a5618u: goto label_1a5618;
        case 0x1a561cu: goto label_1a561c;
        case 0x1a5620u: goto label_1a5620;
        case 0x1a5624u: goto label_1a5624;
        case 0x1a5628u: goto label_1a5628;
        case 0x1a562cu: goto label_1a562c;
        case 0x1a5630u: goto label_1a5630;
        case 0x1a5634u: goto label_1a5634;
        case 0x1a5638u: goto label_1a5638;
        case 0x1a563cu: goto label_1a563c;
        case 0x1a5640u: goto label_1a5640;
        case 0x1a5644u: goto label_1a5644;
        case 0x1a5648u: goto label_1a5648;
        case 0x1a564cu: goto label_1a564c;
        case 0x1a5650u: goto label_1a5650;
        case 0x1a5654u: goto label_1a5654;
        case 0x1a5658u: goto label_1a5658;
        case 0x1a565cu: goto label_1a565c;
        case 0x1a5660u: goto label_1a5660;
        case 0x1a5664u: goto label_1a5664;
        case 0x1a5668u: goto label_1a5668;
        case 0x1a566cu: goto label_1a566c;
        case 0x1a5670u: goto label_1a5670;
        case 0x1a5674u: goto label_1a5674;
        case 0x1a5678u: goto label_1a5678;
        case 0x1a567cu: goto label_1a567c;
        case 0x1a5680u: goto label_1a5680;
        case 0x1a5684u: goto label_1a5684;
        case 0x1a5688u: goto label_1a5688;
        case 0x1a568cu: goto label_1a568c;
        case 0x1a5690u: goto label_1a5690;
        case 0x1a5694u: goto label_1a5694;
        case 0x1a5698u: goto label_1a5698;
        case 0x1a569cu: goto label_1a569c;
        case 0x1a56a0u: goto label_1a56a0;
        case 0x1a56a4u: goto label_1a56a4;
        case 0x1a56a8u: goto label_1a56a8;
        case 0x1a56acu: goto label_1a56ac;
        case 0x1a56b0u: goto label_1a56b0;
        case 0x1a56b4u: goto label_1a56b4;
        case 0x1a56b8u: goto label_1a56b8;
        case 0x1a56bcu: goto label_1a56bc;
        case 0x1a56c0u: goto label_1a56c0;
        case 0x1a56c4u: goto label_1a56c4;
        case 0x1a56c8u: goto label_1a56c8;
        case 0x1a56ccu: goto label_1a56cc;
        case 0x1a56d0u: goto label_1a56d0;
        case 0x1a56d4u: goto label_1a56d4;
        case 0x1a56d8u: goto label_1a56d8;
        case 0x1a56dcu: goto label_1a56dc;
        case 0x1a56e0u: goto label_1a56e0;
        case 0x1a56e4u: goto label_1a56e4;
        case 0x1a56e8u: goto label_1a56e8;
        case 0x1a56ecu: goto label_1a56ec;
        case 0x1a56f0u: goto label_1a56f0;
        case 0x1a56f4u: goto label_1a56f4;
        case 0x1a56f8u: goto label_1a56f8;
        case 0x1a56fcu: goto label_1a56fc;
        case 0x1a5700u: goto label_1a5700;
        case 0x1a5704u: goto label_1a5704;
        case 0x1a5708u: goto label_1a5708;
        case 0x1a570cu: goto label_1a570c;
        case 0x1a5710u: goto label_1a5710;
        case 0x1a5714u: goto label_1a5714;
        case 0x1a5718u: goto label_1a5718;
        case 0x1a571cu: goto label_1a571c;
        case 0x1a5720u: goto label_1a5720;
        case 0x1a5724u: goto label_1a5724;
        case 0x1a5728u: goto label_1a5728;
        case 0x1a572cu: goto label_1a572c;
        case 0x1a5730u: goto label_1a5730;
        case 0x1a5734u: goto label_1a5734;
        case 0x1a5738u: goto label_1a5738;
        case 0x1a573cu: goto label_1a573c;
        case 0x1a5740u: goto label_1a5740;
        case 0x1a5744u: goto label_1a5744;
        case 0x1a5748u: goto label_1a5748;
        case 0x1a574cu: goto label_1a574c;
        case 0x1a5750u: goto label_1a5750;
        case 0x1a5754u: goto label_1a5754;
        case 0x1a5758u: goto label_1a5758;
        case 0x1a575cu: goto label_1a575c;
        case 0x1a5760u: goto label_1a5760;
        case 0x1a5764u: goto label_1a5764;
        case 0x1a5768u: goto label_1a5768;
        case 0x1a576cu: goto label_1a576c;
        case 0x1a5770u: goto label_1a5770;
        case 0x1a5774u: goto label_1a5774;
        case 0x1a5778u: goto label_1a5778;
        case 0x1a577cu: goto label_1a577c;
        case 0x1a5780u: goto label_1a5780;
        case 0x1a5784u: goto label_1a5784;
        case 0x1a5788u: goto label_1a5788;
        case 0x1a578cu: goto label_1a578c;
        case 0x1a5790u: goto label_1a5790;
        case 0x1a5794u: goto label_1a5794;
        case 0x1a5798u: goto label_1a5798;
        case 0x1a579cu: goto label_1a579c;
        case 0x1a57a0u: goto label_1a57a0;
        case 0x1a57a4u: goto label_1a57a4;
        case 0x1a57a8u: goto label_1a57a8;
        case 0x1a57acu: goto label_1a57ac;
        case 0x1a57b0u: goto label_1a57b0;
        case 0x1a57b4u: goto label_1a57b4;
        case 0x1a57b8u: goto label_1a57b8;
        case 0x1a57bcu: goto label_1a57bc;
        case 0x1a57c0u: goto label_1a57c0;
        case 0x1a57c4u: goto label_1a57c4;
        case 0x1a57c8u: goto label_1a57c8;
        case 0x1a57ccu: goto label_1a57cc;
        case 0x1a57d0u: goto label_1a57d0;
        case 0x1a57d4u: goto label_1a57d4;
        case 0x1a57d8u: goto label_1a57d8;
        case 0x1a57dcu: goto label_1a57dc;
        case 0x1a57e0u: goto label_1a57e0;
        case 0x1a57e4u: goto label_1a57e4;
        case 0x1a57e8u: goto label_1a57e8;
        case 0x1a57ecu: goto label_1a57ec;
        case 0x1a57f0u: goto label_1a57f0;
        case 0x1a57f4u: goto label_1a57f4;
        case 0x1a57f8u: goto label_1a57f8;
        case 0x1a57fcu: goto label_1a57fc;
        case 0x1a5800u: goto label_1a5800;
        case 0x1a5804u: goto label_1a5804;
        case 0x1a5808u: goto label_1a5808;
        case 0x1a580cu: goto label_1a580c;
        case 0x1a5810u: goto label_1a5810;
        case 0x1a5814u: goto label_1a5814;
        case 0x1a5818u: goto label_1a5818;
        case 0x1a581cu: goto label_1a581c;
        case 0x1a5820u: goto label_1a5820;
        case 0x1a5824u: goto label_1a5824;
        case 0x1a5828u: goto label_1a5828;
        case 0x1a582cu: goto label_1a582c;
        case 0x1a5830u: goto label_1a5830;
        case 0x1a5834u: goto label_1a5834;
        case 0x1a5838u: goto label_1a5838;
        case 0x1a583cu: goto label_1a583c;
        case 0x1a5840u: goto label_1a5840;
        case 0x1a5844u: goto label_1a5844;
        case 0x1a5848u: goto label_1a5848;
        case 0x1a584cu: goto label_1a584c;
        case 0x1a5850u: goto label_1a5850;
        case 0x1a5854u: goto label_1a5854;
        case 0x1a5858u: goto label_1a5858;
        case 0x1a585cu: goto label_1a585c;
        case 0x1a5860u: goto label_1a5860;
        case 0x1a5864u: goto label_1a5864;
        case 0x1a5868u: goto label_1a5868;
        case 0x1a586cu: goto label_1a586c;
        case 0x1a5870u: goto label_1a5870;
        case 0x1a5874u: goto label_1a5874;
        case 0x1a5878u: goto label_1a5878;
        case 0x1a587cu: goto label_1a587c;
        case 0x1a5880u: goto label_1a5880;
        case 0x1a5884u: goto label_1a5884;
        case 0x1a5888u: goto label_1a5888;
        case 0x1a588cu: goto label_1a588c;
        case 0x1a5890u: goto label_1a5890;
        case 0x1a5894u: goto label_1a5894;
        case 0x1a5898u: goto label_1a5898;
        case 0x1a589cu: goto label_1a589c;
        case 0x1a58a0u: goto label_1a58a0;
        case 0x1a58a4u: goto label_1a58a4;
        case 0x1a58a8u: goto label_1a58a8;
        case 0x1a58acu: goto label_1a58ac;
        case 0x1a58b0u: goto label_1a58b0;
        case 0x1a58b4u: goto label_1a58b4;
        case 0x1a58b8u: goto label_1a58b8;
        case 0x1a58bcu: goto label_1a58bc;
        case 0x1a58c0u: goto label_1a58c0;
        case 0x1a58c4u: goto label_1a58c4;
        case 0x1a58c8u: goto label_1a58c8;
        case 0x1a58ccu: goto label_1a58cc;
        case 0x1a58d0u: goto label_1a58d0;
        case 0x1a58d4u: goto label_1a58d4;
        case 0x1a58d8u: goto label_1a58d8;
        case 0x1a58dcu: goto label_1a58dc;
        case 0x1a58e0u: goto label_1a58e0;
        case 0x1a58e4u: goto label_1a58e4;
        case 0x1a58e8u: goto label_1a58e8;
        case 0x1a58ecu: goto label_1a58ec;
        case 0x1a58f0u: goto label_1a58f0;
        case 0x1a58f4u: goto label_1a58f4;
        case 0x1a58f8u: goto label_1a58f8;
        case 0x1a58fcu: goto label_1a58fc;
        case 0x1a5900u: goto label_1a5900;
        case 0x1a5904u: goto label_1a5904;
        case 0x1a5908u: goto label_1a5908;
        case 0x1a590cu: goto label_1a590c;
        case 0x1a5910u: goto label_1a5910;
        case 0x1a5914u: goto label_1a5914;
        case 0x1a5918u: goto label_1a5918;
        case 0x1a591cu: goto label_1a591c;
        case 0x1a5920u: goto label_1a5920;
        case 0x1a5924u: goto label_1a5924;
        case 0x1a5928u: goto label_1a5928;
        case 0x1a592cu: goto label_1a592c;
        case 0x1a5930u: goto label_1a5930;
        case 0x1a5934u: goto label_1a5934;
        case 0x1a5938u: goto label_1a5938;
        case 0x1a593cu: goto label_1a593c;
        case 0x1a5940u: goto label_1a5940;
        case 0x1a5944u: goto label_1a5944;
        case 0x1a5948u: goto label_1a5948;
        case 0x1a594cu: goto label_1a594c;
        case 0x1a5950u: goto label_1a5950;
        case 0x1a5954u: goto label_1a5954;
        case 0x1a5958u: goto label_1a5958;
        case 0x1a595cu: goto label_1a595c;
        case 0x1a5960u: goto label_1a5960;
        case 0x1a5964u: goto label_1a5964;
        case 0x1a5968u: goto label_1a5968;
        case 0x1a596cu: goto label_1a596c;
        case 0x1a5970u: goto label_1a5970;
        case 0x1a5974u: goto label_1a5974;
        case 0x1a5978u: goto label_1a5978;
        case 0x1a597cu: goto label_1a597c;
        case 0x1a5980u: goto label_1a5980;
        case 0x1a5984u: goto label_1a5984;
        case 0x1a5988u: goto label_1a5988;
        case 0x1a598cu: goto label_1a598c;
        case 0x1a5990u: goto label_1a5990;
        case 0x1a5994u: goto label_1a5994;
        case 0x1a5998u: goto label_1a5998;
        case 0x1a599cu: goto label_1a599c;
        case 0x1a59a0u: goto label_1a59a0;
        case 0x1a59a4u: goto label_1a59a4;
        case 0x1a59a8u: goto label_1a59a8;
        case 0x1a59acu: goto label_1a59ac;
        case 0x1a59b0u: goto label_1a59b0;
        case 0x1a59b4u: goto label_1a59b4;
        case 0x1a59b8u: goto label_1a59b8;
        case 0x1a59bcu: goto label_1a59bc;
        case 0x1a59c0u: goto label_1a59c0;
        case 0x1a59c4u: goto label_1a59c4;
        case 0x1a59c8u: goto label_1a59c8;
        case 0x1a59ccu: goto label_1a59cc;
        case 0x1a59d0u: goto label_1a59d0;
        case 0x1a59d4u: goto label_1a59d4;
        case 0x1a59d8u: goto label_1a59d8;
        case 0x1a59dcu: goto label_1a59dc;
        case 0x1a59e0u: goto label_1a59e0;
        case 0x1a59e4u: goto label_1a59e4;
        case 0x1a59e8u: goto label_1a59e8;
        case 0x1a59ecu: goto label_1a59ec;
        case 0x1a59f0u: goto label_1a59f0;
        case 0x1a59f4u: goto label_1a59f4;
        case 0x1a59f8u: goto label_1a59f8;
        case 0x1a59fcu: goto label_1a59fc;
        case 0x1a5a00u: goto label_1a5a00;
        case 0x1a5a04u: goto label_1a5a04;
        case 0x1a5a08u: goto label_1a5a08;
        case 0x1a5a0cu: goto label_1a5a0c;
        case 0x1a5a10u: goto label_1a5a10;
        case 0x1a5a14u: goto label_1a5a14;
        case 0x1a5a18u: goto label_1a5a18;
        case 0x1a5a1cu: goto label_1a5a1c;
        case 0x1a5a20u: goto label_1a5a20;
        case 0x1a5a24u: goto label_1a5a24;
        case 0x1a5a28u: goto label_1a5a28;
        case 0x1a5a2cu: goto label_1a5a2c;
        case 0x1a5a30u: goto label_1a5a30;
        case 0x1a5a34u: goto label_1a5a34;
        case 0x1a5a38u: goto label_1a5a38;
        case 0x1a5a3cu: goto label_1a5a3c;
        case 0x1a5a40u: goto label_1a5a40;
        case 0x1a5a44u: goto label_1a5a44;
        case 0x1a5a48u: goto label_1a5a48;
        case 0x1a5a4cu: goto label_1a5a4c;
        case 0x1a5a50u: goto label_1a5a50;
        case 0x1a5a54u: goto label_1a5a54;
        case 0x1a5a58u: goto label_1a5a58;
        case 0x1a5a5cu: goto label_1a5a5c;
        case 0x1a5a60u: goto label_1a5a60;
        case 0x1a5a64u: goto label_1a5a64;
        case 0x1a5a68u: goto label_1a5a68;
        case 0x1a5a6cu: goto label_1a5a6c;
        case 0x1a5a70u: goto label_1a5a70;
        case 0x1a5a74u: goto label_1a5a74;
        case 0x1a5a78u: goto label_1a5a78;
        case 0x1a5a7cu: goto label_1a5a7c;
        case 0x1a5a80u: goto label_1a5a80;
        case 0x1a5a84u: goto label_1a5a84;
        case 0x1a5a88u: goto label_1a5a88;
        case 0x1a5a8cu: goto label_1a5a8c;
        case 0x1a5a90u: goto label_1a5a90;
        case 0x1a5a94u: goto label_1a5a94;
        case 0x1a5a98u: goto label_1a5a98;
        case 0x1a5a9cu: goto label_1a5a9c;
        case 0x1a5aa0u: goto label_1a5aa0;
        case 0x1a5aa4u: goto label_1a5aa4;
        case 0x1a5aa8u: goto label_1a5aa8;
        case 0x1a5aacu: goto label_1a5aac;
        case 0x1a5ab0u: goto label_1a5ab0;
        case 0x1a5ab4u: goto label_1a5ab4;
        case 0x1a5ab8u: goto label_1a5ab8;
        case 0x1a5abcu: goto label_1a5abc;
        case 0x1a5ac0u: goto label_1a5ac0;
        case 0x1a5ac4u: goto label_1a5ac4;
        case 0x1a5ac8u: goto label_1a5ac8;
        case 0x1a5accu: goto label_1a5acc;
        case 0x1a5ad0u: goto label_1a5ad0;
        case 0x1a5ad4u: goto label_1a5ad4;
        case 0x1a5ad8u: goto label_1a5ad8;
        case 0x1a5adcu: goto label_1a5adc;
        case 0x1a5ae0u: goto label_1a5ae0;
        case 0x1a5ae4u: goto label_1a5ae4;
        case 0x1a5ae8u: goto label_1a5ae8;
        case 0x1a5aecu: goto label_1a5aec;
        case 0x1a5af0u: goto label_1a5af0;
        case 0x1a5af4u: goto label_1a5af4;
        case 0x1a5af8u: goto label_1a5af8;
        case 0x1a5afcu: goto label_1a5afc;
        case 0x1a5b00u: goto label_1a5b00;
        case 0x1a5b04u: goto label_1a5b04;
        case 0x1a5b08u: goto label_1a5b08;
        case 0x1a5b0cu: goto label_1a5b0c;
        case 0x1a5b10u: goto label_1a5b10;
        case 0x1a5b14u: goto label_1a5b14;
        case 0x1a5b18u: goto label_1a5b18;
        case 0x1a5b1cu: goto label_1a5b1c;
        case 0x1a5b20u: goto label_1a5b20;
        case 0x1a5b24u: goto label_1a5b24;
        case 0x1a5b28u: goto label_1a5b28;
        case 0x1a5b2cu: goto label_1a5b2c;
        case 0x1a5b30u: goto label_1a5b30;
        case 0x1a5b34u: goto label_1a5b34;
        case 0x1a5b38u: goto label_1a5b38;
        case 0x1a5b3cu: goto label_1a5b3c;
        case 0x1a5b40u: goto label_1a5b40;
        case 0x1a5b44u: goto label_1a5b44;
        case 0x1a5b48u: goto label_1a5b48;
        case 0x1a5b4cu: goto label_1a5b4c;
        case 0x1a5b50u: goto label_1a5b50;
        case 0x1a5b54u: goto label_1a5b54;
        case 0x1a5b58u: goto label_1a5b58;
        case 0x1a5b5cu: goto label_1a5b5c;
        case 0x1a5b60u: goto label_1a5b60;
        case 0x1a5b64u: goto label_1a5b64;
        case 0x1a5b68u: goto label_1a5b68;
        case 0x1a5b6cu: goto label_1a5b6c;
        case 0x1a5b70u: goto label_1a5b70;
        case 0x1a5b74u: goto label_1a5b74;
        case 0x1a5b78u: goto label_1a5b78;
        case 0x1a5b7cu: goto label_1a5b7c;
        case 0x1a5b80u: goto label_1a5b80;
        case 0x1a5b84u: goto label_1a5b84;
        case 0x1a5b88u: goto label_1a5b88;
        case 0x1a5b8cu: goto label_1a5b8c;
        case 0x1a5b90u: goto label_1a5b90;
        case 0x1a5b94u: goto label_1a5b94;
        case 0x1a5b98u: goto label_1a5b98;
        case 0x1a5b9cu: goto label_1a5b9c;
        case 0x1a5ba0u: goto label_1a5ba0;
        case 0x1a5ba4u: goto label_1a5ba4;
        case 0x1a5ba8u: goto label_1a5ba8;
        case 0x1a5bacu: goto label_1a5bac;
        case 0x1a5bb0u: goto label_1a5bb0;
        case 0x1a5bb4u: goto label_1a5bb4;
        case 0x1a5bb8u: goto label_1a5bb8;
        case 0x1a5bbcu: goto label_1a5bbc;
        case 0x1a5bc0u: goto label_1a5bc0;
        case 0x1a5bc4u: goto label_1a5bc4;
        case 0x1a5bc8u: goto label_1a5bc8;
        case 0x1a5bccu: goto label_1a5bcc;
        case 0x1a5bd0u: goto label_1a5bd0;
        case 0x1a5bd4u: goto label_1a5bd4;
        case 0x1a5bd8u: goto label_1a5bd8;
        case 0x1a5bdcu: goto label_1a5bdc;
        case 0x1a5be0u: goto label_1a5be0;
        case 0x1a5be4u: goto label_1a5be4;
        case 0x1a5be8u: goto label_1a5be8;
        case 0x1a5becu: goto label_1a5bec;
        case 0x1a5bf0u: goto label_1a5bf0;
        case 0x1a5bf4u: goto label_1a5bf4;
        case 0x1a5bf8u: goto label_1a5bf8;
        case 0x1a5bfcu: goto label_1a5bfc;
        case 0x1a5c00u: goto label_1a5c00;
        case 0x1a5c04u: goto label_1a5c04;
        case 0x1a5c08u: goto label_1a5c08;
        case 0x1a5c0cu: goto label_1a5c0c;
        case 0x1a5c10u: goto label_1a5c10;
        case 0x1a5c14u: goto label_1a5c14;
        case 0x1a5c18u: goto label_1a5c18;
        case 0x1a5c1cu: goto label_1a5c1c;
        case 0x1a5c20u: goto label_1a5c20;
        case 0x1a5c24u: goto label_1a5c24;
        case 0x1a5c28u: goto label_1a5c28;
        case 0x1a5c2cu: goto label_1a5c2c;
        case 0x1a5c30u: goto label_1a5c30;
        case 0x1a5c34u: goto label_1a5c34;
        case 0x1a5c38u: goto label_1a5c38;
        case 0x1a5c3cu: goto label_1a5c3c;
        case 0x1a5c40u: goto label_1a5c40;
        case 0x1a5c44u: goto label_1a5c44;
        case 0x1a5c48u: goto label_1a5c48;
        case 0x1a5c4cu: goto label_1a5c4c;
        case 0x1a5c50u: goto label_1a5c50;
        case 0x1a5c54u: goto label_1a5c54;
        case 0x1a5c58u: goto label_1a5c58;
        case 0x1a5c5cu: goto label_1a5c5c;
        case 0x1a5c60u: goto label_1a5c60;
        case 0x1a5c64u: goto label_1a5c64;
        case 0x1a5c68u: goto label_1a5c68;
        case 0x1a5c6cu: goto label_1a5c6c;
        case 0x1a5c70u: goto label_1a5c70;
        case 0x1a5c74u: goto label_1a5c74;
        case 0x1a5c78u: goto label_1a5c78;
        case 0x1a5c7cu: goto label_1a5c7c;
        case 0x1a5c80u: goto label_1a5c80;
        case 0x1a5c84u: goto label_1a5c84;
        case 0x1a5c88u: goto label_1a5c88;
        case 0x1a5c8cu: goto label_1a5c8c;
        case 0x1a5c90u: goto label_1a5c90;
        case 0x1a5c94u: goto label_1a5c94;
        case 0x1a5c98u: goto label_1a5c98;
        case 0x1a5c9cu: goto label_1a5c9c;
        case 0x1a5ca0u: goto label_1a5ca0;
        case 0x1a5ca4u: goto label_1a5ca4;
        case 0x1a5ca8u: goto label_1a5ca8;
        case 0x1a5cacu: goto label_1a5cac;
        case 0x1a5cb0u: goto label_1a5cb0;
        case 0x1a5cb4u: goto label_1a5cb4;
        case 0x1a5cb8u: goto label_1a5cb8;
        case 0x1a5cbcu: goto label_1a5cbc;
        case 0x1a5cc0u: goto label_1a5cc0;
        case 0x1a5cc4u: goto label_1a5cc4;
        case 0x1a5cc8u: goto label_1a5cc8;
        case 0x1a5cccu: goto label_1a5ccc;
        case 0x1a5cd0u: goto label_1a5cd0;
        case 0x1a5cd4u: goto label_1a5cd4;
        case 0x1a5cd8u: goto label_1a5cd8;
        case 0x1a5cdcu: goto label_1a5cdc;
        case 0x1a5ce0u: goto label_1a5ce0;
        case 0x1a5ce4u: goto label_1a5ce4;
        case 0x1a5ce8u: goto label_1a5ce8;
        case 0x1a5cecu: goto label_1a5cec;
        case 0x1a5cf0u: goto label_1a5cf0;
        case 0x1a5cf4u: goto label_1a5cf4;
        case 0x1a5cf8u: goto label_1a5cf8;
        case 0x1a5cfcu: goto label_1a5cfc;
        case 0x1a5d00u: goto label_1a5d00;
        case 0x1a5d04u: goto label_1a5d04;
        case 0x1a5d08u: goto label_1a5d08;
        case 0x1a5d0cu: goto label_1a5d0c;
        case 0x1a5d10u: goto label_1a5d10;
        case 0x1a5d14u: goto label_1a5d14;
        case 0x1a5d18u: goto label_1a5d18;
        case 0x1a5d1cu: goto label_1a5d1c;
        case 0x1a5d20u: goto label_1a5d20;
        case 0x1a5d24u: goto label_1a5d24;
        case 0x1a5d28u: goto label_1a5d28;
        case 0x1a5d2cu: goto label_1a5d2c;
        case 0x1a5d30u: goto label_1a5d30;
        case 0x1a5d34u: goto label_1a5d34;
        case 0x1a5d38u: goto label_1a5d38;
        case 0x1a5d3cu: goto label_1a5d3c;
        case 0x1a5d40u: goto label_1a5d40;
        case 0x1a5d44u: goto label_1a5d44;
        case 0x1a5d48u: goto label_1a5d48;
        case 0x1a5d4cu: goto label_1a5d4c;
        case 0x1a5d50u: goto label_1a5d50;
        case 0x1a5d54u: goto label_1a5d54;
        case 0x1a5d58u: goto label_1a5d58;
        case 0x1a5d5cu: goto label_1a5d5c;
        case 0x1a5d60u: goto label_1a5d60;
        case 0x1a5d64u: goto label_1a5d64;
        case 0x1a5d68u: goto label_1a5d68;
        case 0x1a5d6cu: goto label_1a5d6c;
        case 0x1a5d70u: goto label_1a5d70;
        case 0x1a5d74u: goto label_1a5d74;
        case 0x1a5d78u: goto label_1a5d78;
        case 0x1a5d7cu: goto label_1a5d7c;
        case 0x1a5d80u: goto label_1a5d80;
        case 0x1a5d84u: goto label_1a5d84;
        case 0x1a5d88u: goto label_1a5d88;
        case 0x1a5d8cu: goto label_1a5d8c;
        case 0x1a5d90u: goto label_1a5d90;
        case 0x1a5d94u: goto label_1a5d94;
        case 0x1a5d98u: goto label_1a5d98;
        case 0x1a5d9cu: goto label_1a5d9c;
        case 0x1a5da0u: goto label_1a5da0;
        case 0x1a5da4u: goto label_1a5da4;
        case 0x1a5da8u: goto label_1a5da8;
        case 0x1a5dacu: goto label_1a5dac;
        case 0x1a5db0u: goto label_1a5db0;
        case 0x1a5db4u: goto label_1a5db4;
        case 0x1a5db8u: goto label_1a5db8;
        case 0x1a5dbcu: goto label_1a5dbc;
        case 0x1a5dc0u: goto label_1a5dc0;
        case 0x1a5dc4u: goto label_1a5dc4;
        case 0x1a5dc8u: goto label_1a5dc8;
        case 0x1a5dccu: goto label_1a5dcc;
        case 0x1a5dd0u: goto label_1a5dd0;
        case 0x1a5dd4u: goto label_1a5dd4;
        case 0x1a5dd8u: goto label_1a5dd8;
        case 0x1a5ddcu: goto label_1a5ddc;
        case 0x1a5de0u: goto label_1a5de0;
        case 0x1a5de4u: goto label_1a5de4;
        case 0x1a5de8u: goto label_1a5de8;
        case 0x1a5decu: goto label_1a5dec;
        case 0x1a5df0u: goto label_1a5df0;
        case 0x1a5df4u: goto label_1a5df4;
        case 0x1a5df8u: goto label_1a5df8;
        case 0x1a5dfcu: goto label_1a5dfc;
        case 0x1a5e00u: goto label_1a5e00;
        case 0x1a5e04u: goto label_1a5e04;
        case 0x1a5e08u: goto label_1a5e08;
        case 0x1a5e0cu: goto label_1a5e0c;
        case 0x1a5e10u: goto label_1a5e10;
        case 0x1a5e14u: goto label_1a5e14;
        case 0x1a5e18u: goto label_1a5e18;
        case 0x1a5e1cu: goto label_1a5e1c;
        case 0x1a5e20u: goto label_1a5e20;
        case 0x1a5e24u: goto label_1a5e24;
        case 0x1a5e28u: goto label_1a5e28;
        case 0x1a5e2cu: goto label_1a5e2c;
        default: break;
    }

    ctx->pc = 0x1a4e90u;

label_1a4e90:
    // 0x1a4e90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1a4e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_1a4e94:
    // 0x1a4e94: 0x7fbf0060  sq          $ra, 0x60($sp)
    ctx->pc = 0x1a4e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 31));
label_1a4e98:
    // 0x1a4e98: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1a4e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_1a4e9c:
    // 0x1a4e9c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a4e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1a4ea0:
    // 0x1a4ea0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a4ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1a4ea4:
    // 0x1a4ea4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a4ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1a4ea8:
    // 0x1a4ea8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a4ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1a4eac:
    // 0x1a4eac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a4eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1a4eb0:
    // 0x1a4eb0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a4eb0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a4eb4:
    // 0x1a4eb4: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1a4eb4u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a4eb8:
    // 0x1a4eb8: 0x3c0401ad  lui         $a0, 0x1AD
    ctx->pc = 0x1a4eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)429 << 16));
label_1a4ebc:
    // 0x1a4ebc: 0x34855000  ori         $a1, $a0, 0x5000
    ctx->pc = 0x1a4ebcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20480);
label_1a4ec0:
    // 0x1a4ec0: 0xafa50078  sw          $a1, 0x78($sp)
    ctx->pc = 0x1a4ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 5));
label_1a4ec4:
    // 0x1a4ec4: 0x3c0401ae  lui         $a0, 0x1AE
    ctx->pc = 0x1a4ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)430 << 16));
label_1a4ec8:
    // 0x1a4ec8: 0x34836000  ori         $v1, $a0, 0x6000
    ctx->pc = 0x1a4ec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24576);
label_1a4ecc:
    // 0x1a4ecc: 0xafa3007c  sw          $v1, 0x7C($sp)
    ctx->pc = 0x1a4eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 3));
label_1a4ed0:
    // 0x1a4ed0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a4ed0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a4ed4:
    // 0x1a4ed4: 0xc054cb8  jal         func_1532E0
label_1a4ed8:
    if (ctx->pc == 0x1A4ED8u) {
        ctx->pc = 0x1A4EDCu;
        goto label_1a4edc;
    }
    ctx->pc = 0x1A4ED4u;
    SET_GPR_U32(ctx, 31, 0x1A4EDCu);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A4ED4u, 0x1A4EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4EDCu;
label_1a4edc:
    // 0x1a4edc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a4edcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a4ee0:
    // 0x1a4ee0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a4ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a4ee4:
    // 0x1a4ee4: 0x2475a380  addiu       $s5, $v1, -0x5C80
    ctx->pc = 0x1a4ee4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943616));
label_1a4ee8:
    // 0x1a4ee8: 0x97858a80  lhu         $a1, -0x7580($gp)
    ctx->pc = 0x1a4ee8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937216)));
label_1a4eec:
    // 0x1a4eec: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x1a4eecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1a4ef0:
    // 0x1a4ef0: 0x97838a7c  lhu         $v1, -0x7584($gp)
    ctx->pc = 0x1a4ef0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937212)));
label_1a4ef4:
    // 0x1a4ef4: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1a4ef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1a4ef8:
    // 0x1a4ef8: 0x832823  subu        $a1, $a0, $v1
    ctx->pc = 0x1a4ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1a4efc:
    // 0x1a4efc: 0x93868a88  lbu         $a2, -0x7578($gp)
    ctx->pc = 0x1a4efcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a4f00:
    // 0x1a4f00: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x1a4f00u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1a4f04:
    // 0x1a4f04: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x1a4f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_1a4f08:
    // 0x1a4f08: 0x2a32021  addu        $a0, $s5, $v1
    ctx->pc = 0x1a4f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
label_1a4f0c:
    // 0x1a4f0c: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x1a4f0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1a4f10:
    // 0x1a4f10: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1a4f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a4f14:
    // 0x1a4f14: 0x70609628  paddub      $s2, $v1, $zero
    ctx->pc = 0x1a4f14u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a4f18:
    // 0x1a4f18: 0x93848a78  lbu         $a0, -0x7588($gp)
    ctx->pc = 0x1a4f18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a4f1c:
    // 0x1a4f1c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1a4f1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a4f20:
    // 0x1a4f20: 0x146001b9  bnez        $v1, . + 4 + (0x1B9 << 2)
label_1a4f24:
    if (ctx->pc == 0x1A4F24u) {
        ctx->pc = 0x1A4F28u;
        goto label_1a4f28;
    }
    ctx->pc = 0x1A4F20u;
    {
        const bool branch_taken_0x1a4f20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4f20) {
            ctx->pc = 0x1A5608u;
            goto label_1a5608;
        }
    }
    ctx->pc = 0x1A4F28u;
label_1a4f28:
    // 0x1a4f28: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a4f28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a4f2c:
    // 0x1a4f2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a4f2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a4f30:
    // 0x1a4f30: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1a4f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a4f34:
    // 0x1a4f34: 0x14620061  bne         $v1, $v0, . + 4 + (0x61 << 2)
label_1a4f38:
    if (ctx->pc == 0x1A4F38u) {
        ctx->pc = 0x1A4F3Cu;
        goto label_1a4f3c;
    }
    ctx->pc = 0x1A4F34u;
    {
        const bool branch_taken_0x1a4f34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a4f34) {
            ctx->pc = 0x1A50BCu;
            goto label_1a50bc;
        }
    }
    ctx->pc = 0x1A4F3Cu;
label_1a4f3c:
    // 0x1a4f3c: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x1a4f3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a4f40:
    // 0x1a4f40: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1a4f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1a4f44:
    // 0x1a4f44: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
label_1a4f48:
    if (ctx->pc == 0x1A4F48u) {
        ctx->pc = 0x1A4F4Cu;
        goto label_1a4f4c;
    }
    ctx->pc = 0x1A4F44u;
    {
        const bool branch_taken_0x1a4f44 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a4f44) {
            ctx->pc = 0x1A4F64u;
            goto label_1a4f64;
        }
    }
    ctx->pc = 0x1A4F4Cu;
label_1a4f4c:
    // 0x1a4f4c: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x1a4f4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1a4f50:
    // 0x1a4f50: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1a4f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a4f54:
    // 0x1a4f54: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x1a4f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
label_1a4f58:
    // 0x1a4f58: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1a4f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1a4f5c:
    // 0x1a4f5c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_1a4f60:
    if (ctx->pc == 0x1A4F60u) {
        ctx->pc = 0x1A4F64u;
        goto label_1a4f64;
    }
    ctx->pc = 0x1A4F5Cu;
    {
        const bool branch_taken_0x1a4f5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4f5c) {
            ctx->pc = 0x1A4F8Cu;
            goto label_1a4f8c;
        }
    }
    ctx->pc = 0x1A4F64u;
label_1a4f64:
    // 0x1a4f64: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1a4f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a4f68:
    // 0x1a4f68: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x1a4f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_1a4f6c:
    // 0x1a4f6c: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
label_1a4f70:
    if (ctx->pc == 0x1A4F70u) {
        ctx->pc = 0x1A4F74u;
        goto label_1a4f74;
    }
    ctx->pc = 0x1A4F6Cu;
    {
        const bool branch_taken_0x1a4f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a4f6c) {
            ctx->pc = 0x1A4FD4u;
            goto label_1a4fd4;
        }
    }
    ctx->pc = 0x1A4F74u;
label_1a4f74:
    // 0x1a4f74: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1a4f74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1a4f78:
    // 0x1a4f78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a4f7c:
    // 0x1a4f7c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x1a4f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
label_1a4f80:
    // 0x1a4f80: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a4f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1a4f84:
    // 0x1a4f84: 0x14450013  bne         $v0, $a1, . + 4 + (0x13 << 2)
label_1a4f88:
    if (ctx->pc == 0x1A4F88u) {
        ctx->pc = 0x1A4F8Cu;
        goto label_1a4f8c;
    }
    ctx->pc = 0x1A4F84u;
    {
        const bool branch_taken_0x1a4f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a4f84) {
            ctx->pc = 0x1A4FD4u;
            goto label_1a4fd4;
        }
    }
    ctx->pc = 0x1A4F8Cu;
label_1a4f8c:
    // 0x1a4f8c: 0x93868a74  lbu         $a2, -0x758C($gp)
    ctx->pc = 0x1a4f8cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a4f90:
    // 0x1a4f90: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x1a4f90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1a4f94:
    // 0x1a4f94: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1a4f94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1a4f98:
    // 0x1a4f98: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1a4f98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
label_1a4f9c:
    // 0x1a4f9c: 0x24634010  addiu       $v1, $v1, 0x4010
    ctx->pc = 0x1a4f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16400));
label_1a4fa0:
    // 0x1a4fa0: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x1a4fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1a4fa4:
    // 0x1a4fa4: 0x93838a78  lbu         $v1, -0x7588($gp)
    ctx->pc = 0x1a4fa4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a4fa8:
    // 0x1a4fa8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1a4fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a4fac:
    // 0x1a4fac: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a4facu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1a4fb0:
    // 0x1a4fb0: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1a4fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1a4fb4:
    // 0x1a4fb4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a4fb4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a4fb8:
    // 0x1a4fb8: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1a4fb8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1a4fbc:
    // 0x1a4fbc: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a4fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a4fc0:
    // 0x1a4fc0: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a4fc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a4fc4:
    // 0x1a4fc4: 0xc054bd0  jal         func_152F40
label_1a4fc8:
    if (ctx->pc == 0x1A4FC8u) {
        ctx->pc = 0x1A4FCCu;
        goto label_1a4fcc;
    }
    ctx->pc = 0x1A4FC4u;
    SET_GPR_U32(ctx, 31, 0x1A4FCCu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A4FC4u, 0x1A4FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4FCCu;
label_1a4fcc:
    // 0x1a4fcc: 0x1000028e  b           . + 4 + (0x28E << 2)
label_1a4fd0:
    if (ctx->pc == 0x1A4FD0u) {
        ctx->pc = 0x1A4FD4u;
        goto label_1a4fd4;
    }
    ctx->pc = 0x1A4FCCu;
    {
        const bool branch_taken_0x1a4fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4fcc) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A4FD4u;
label_1a4fd4:
    // 0x1a4fd4: 0x938589d8  lbu         $a1, -0x7628($gp)
    ctx->pc = 0x1a4fd4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1a4fd8:
    // 0x1a4fd8: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x1a4fd8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a4fdc:
    // 0x1a4fdc: 0x30c70020  andi        $a3, $a2, 0x20
    ctx->pc = 0x1a4fdcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32);
label_1a4fe0:
    // 0x1a4fe0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1a4fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1a4fe4:
    // 0x1a4fe4: 0x10e20007  beq         $a3, $v0, . + 4 + (0x7 << 2)
label_1a4fe8:
    if (ctx->pc == 0x1A4FE8u) {
        ctx->pc = 0x1A4FECu;
        goto label_1a4fec;
    }
    ctx->pc = 0x1A4FE4u;
    {
        const bool branch_taken_0x1a4fe4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a4fe4) {
            ctx->pc = 0x1A5004u;
            goto label_1a5004;
        }
    }
    ctx->pc = 0x1A4FECu;
label_1a4fec:
    // 0x1a4fec: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1a4fecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
label_1a4ff0:
    // 0x1a4ff0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a4ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a4ff4:
    // 0x1a4ff4: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x1a4ff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
label_1a4ff8:
    // 0x1a4ff8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1a4ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1a4ffc:
    // 0x1a4ffc: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_1a5000:
    if (ctx->pc == 0x1A5000u) {
        ctx->pc = 0x1A5004u;
        goto label_1a5004;
    }
    ctx->pc = 0x1A4FFCu;
    {
        const bool branch_taken_0x1a4ffc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a4ffc) {
            ctx->pc = 0x1A5024u;
            goto label_1a5024;
        }
    }
    ctx->pc = 0x1A5004u;
label_1a5004:
    // 0x1a5004: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5004u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5008:
    // 0x1a5008: 0x24050114  addiu       $a1, $zero, 0x114
    ctx->pc = 0x1a5008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
label_1a500c:
    // 0x1a500c: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a500cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a5010:
    // 0x1a5010: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a5010u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a5014:
    // 0x1a5014: 0xc054bd0  jal         func_152F40
label_1a5018:
    if (ctx->pc == 0x1A5018u) {
        ctx->pc = 0x1A501Cu;
        goto label_1a501c;
    }
    ctx->pc = 0x1A5014u;
    SET_GPR_U32(ctx, 31, 0x1A501Cu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A5014u, 0x1A501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A501Cu;
label_1a501c:
    // 0x1a501c: 0x1000027a  b           . + 4 + (0x27A << 2)
label_1a5020:
    if (ctx->pc == 0x1A5020u) {
        ctx->pc = 0x1A5024u;
        goto label_1a5024;
    }
    ctx->pc = 0x1A501Cu;
    {
        const bool branch_taken_0x1a501c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a501c) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A5024u;
label_1a5024:
    // 0x1a5024: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1a5024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5028:
    // 0x1a5028: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x1a5028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_1a502c:
    // 0x1a502c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
label_1a5030:
    if (ctx->pc == 0x1A5030u) {
        ctx->pc = 0x1A5034u;
        goto label_1a5034;
    }
    ctx->pc = 0x1A502Cu;
    {
        const bool branch_taken_0x1a502c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a502c) {
            ctx->pc = 0x1A5070u;
            goto label_1a5070;
        }
    }
    ctx->pc = 0x1A5034u;
label_1a5034:
    // 0x1a5034: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a5034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1a5038:
    // 0x1a5038: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x1a5038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 4294942688)));
label_1a503c:
    // 0x1a503c: 0x30a60001  andi        $a2, $a1, 0x1
    ctx->pc = 0x1a503cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_1a5040:
    // 0x1a5040: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1a5040u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5044:
    // 0x1a5044: 0x10c7000a  beq         $a2, $a3, . + 4 + (0xA << 2)
label_1a5048:
    if (ctx->pc == 0x1A5048u) {
        ctx->pc = 0x1A504Cu;
        goto label_1a504c;
    }
    ctx->pc = 0x1A5044u;
    {
        const bool branch_taken_0x1a5044 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x1a5044) {
            ctx->pc = 0x1A5070u;
            goto label_1a5070;
        }
    }
    ctx->pc = 0x1A504Cu;
label_1a504c:
    // 0x1a504c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a504cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5050:
    // 0x1a5050: 0x24050115  addiu       $a1, $zero, 0x115
    ctx->pc = 0x1a5050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 277));
label_1a5054:
    // 0x1a5054: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a5054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a5058:
    // 0x1a5058: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a5058u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a505c:
    // 0x1a505c: 0xc054bd0  jal         func_152F40
label_1a5060:
    if (ctx->pc == 0x1A5060u) {
        ctx->pc = 0x1A5064u;
        goto label_1a5064;
    }
    ctx->pc = 0x1A505Cu;
    SET_GPR_U32(ctx, 31, 0x1A5064u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A505Cu, 0x1A5064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5064u;
label_1a5064:
    // 0x1a5064: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a5064u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5068:
    // 0x1a5068: 0x10000267  b           . + 4 + (0x267 << 2)
label_1a506c:
    if (ctx->pc == 0x1A506Cu) {
        ctx->pc = 0x1A5070u;
        goto label_1a5070;
    }
    ctx->pc = 0x1A5068u;
    {
        const bool branch_taken_0x1a5068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5068) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A5070u;
label_1a5070:
    // 0x1a5070: 0x93848a84  lbu         $a0, -0x757C($gp)
    ctx->pc = 0x1a5070u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937220)));
label_1a5074:
    // 0x1a5074: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1a5074u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a5078:
    // 0x1a5078: 0x93838a88  lbu         $v1, -0x7578($gp)
    ctx->pc = 0x1a5078u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a507c:
    // 0x1a507c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1a507cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5080:
    // 0x1a5080: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1a5080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1a5084:
    // 0x1a5084: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1a5084u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1a5088:
    // 0x1a5088: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a5088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a508c:
    // 0x1a508c: 0x2465a360  addiu       $a1, $v1, -0x5CA0
    ctx->pc = 0x1a508cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943584));
label_1a5090:
    // 0x1a5090: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1a5090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1a5094:
    // 0x1a5094: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5094u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5098:
    // 0x1a5098: 0x94660000  lhu         $a2, 0x0($v1)
    ctx->pc = 0x1a5098u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_1a509c:
    // 0x1a509c: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1a509cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a50a0:
    // 0x1a50a0: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a50a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a50a4:
    // 0x1a50a4: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a50a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a50a8:
    // 0x1a50a8: 0xc054bd0  jal         func_152F40
label_1a50ac:
    if (ctx->pc == 0x1A50ACu) {
        ctx->pc = 0x1A50B0u;
        goto label_1a50b0;
    }
    ctx->pc = 0x1A50A8u;
    SET_GPR_U32(ctx, 31, 0x1A50B0u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A50A8u, 0x1A50B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A50B0u;
label_1a50b0:
    // 0x1a50b0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a50b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a50b4:
    // 0x1a50b4: 0x10000254  b           . + 4 + (0x254 << 2)
label_1a50b8:
    if (ctx->pc == 0x1A50B8u) {
        ctx->pc = 0x1A50BCu;
        goto label_1a50bc;
    }
    ctx->pc = 0x1A50B4u;
    {
        const bool branch_taken_0x1a50b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a50b4) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A50BCu;
label_1a50bc:
    // 0x1a50bc: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a50bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a50c0:
    // 0x1a50c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a50c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a50c4:
    // 0x1a50c4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1a50c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a50c8:
    // 0x1a50c8: 0x146500e5  bne         $v1, $a1, . + 4 + (0xE5 << 2)
label_1a50cc:
    if (ctx->pc == 0x1A50CCu) {
        ctx->pc = 0x1A50D0u;
        goto label_1a50d0;
    }
    ctx->pc = 0x1A50C8u;
    {
        const bool branch_taken_0x1a50c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a50c8) {
            ctx->pc = 0x1A5460u;
            goto label_1a5460;
        }
    }
    ctx->pc = 0x1A50D0u;
label_1a50d0:
    // 0x1a50d0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1a50d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a50d4:
    // 0x1a50d4: 0x240400fd  addiu       $a0, $zero, 0xFD
    ctx->pc = 0x1a50d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_1a50d8:
    // 0x1a50d8: 0x14640063  bne         $v1, $a0, . + 4 + (0x63 << 2)
label_1a50dc:
    if (ctx->pc == 0x1A50DCu) {
        ctx->pc = 0x1A50E0u;
        goto label_1a50e0;
    }
    ctx->pc = 0x1A50D8u;
    {
        const bool branch_taken_0x1a50d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a50d8) {
            ctx->pc = 0x1A5268u;
            goto label_1a5268;
        }
    }
    ctx->pc = 0x1A50E0u;
label_1a50e0:
    // 0x1a50e0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a50e0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a50e4:
    // 0x1a50e4: 0x1000000e  b           . + 4 + (0xE << 2)
label_1a50e8:
    if (ctx->pc == 0x1A50E8u) {
        ctx->pc = 0x1A50ECu;
        goto label_1a50ec;
    }
    ctx->pc = 0x1A50E4u;
    {
        const bool branch_taken_0x1a50e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a50e4) {
            ctx->pc = 0x1A5120u;
            goto label_1a5120;
        }
    }
    ctx->pc = 0x1A50ECu;
label_1a50ec:
    // 0x1a50ec: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a50ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a50f0:
    // 0x1a50f0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1a50f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a50f4:
    // 0x1a50f4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a50f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a50f8:
    // 0x1a50f8: 0x24659f20  addiu       $a1, $v1, -0x60E0
    ctx->pc = 0x1a50f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1a50fc:
    // 0x1a50fc: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1a50fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1a5100:
    // 0x1a5100: 0x8c740000  lw          $s4, 0x0($v1)
    ctx->pc = 0x1a5100u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a5104:
    // 0x1a5104: 0x32840001  andi        $a0, $s4, 0x1
    ctx->pc = 0x1a5104u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
label_1a5108:
    // 0x1a5108: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a5108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a510c:
    // 0x1a510c: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
label_1a5110:
    if (ctx->pc == 0x1A5110u) {
        ctx->pc = 0x1A5114u;
        goto label_1a5114;
    }
    ctx->pc = 0x1A510Cu;
    {
        const bool branch_taken_0x1a510c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a510c) {
            ctx->pc = 0x1A5130u;
            goto label_1a5130;
        }
    }
    ctx->pc = 0x1A5114u;
label_1a5114:
    // 0x1a5114: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a5114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a5118:
    // 0x1a5118: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a5118u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a511c:
    // 0x1a511c: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1a511cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_1a5120:
    // 0x1a5120: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a5120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a5124:
    // 0x1a5124: 0x28740005  slti        $s4, $v1, 0x5
    ctx->pc = 0x1a5124u;
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
label_1a5128:
    // 0x1a5128: 0x1680fff0  bnez        $s4, . + 4 + (-0x10 << 2)
label_1a512c:
    if (ctx->pc == 0x1A512Cu) {
        ctx->pc = 0x1A5130u;
        goto label_1a5130;
    }
    ctx->pc = 0x1A5128u;
    {
        const bool branch_taken_0x1a5128 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5128) {
            ctx->pc = 0x1A50ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a50ec;
        }
    }
    ctx->pc = 0x1A5130u;
label_1a5130:
    // 0x1a5130: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1a5130u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5134:
    // 0x1a5134: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1a5134u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5138:
    // 0x1a5138: 0x10000025  b           . + 4 + (0x25 << 2)
label_1a513c:
    if (ctx->pc == 0x1A513Cu) {
        ctx->pc = 0x1A5140u;
        goto label_1a5140;
    }
    ctx->pc = 0x1A5138u;
    {
        const bool branch_taken_0x1a5138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5138) {
            ctx->pc = 0x1A51D0u;
            goto label_1a51d0;
        }
    }
    ctx->pc = 0x1A5140u;
label_1a5140:
    // 0x1a5140: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a5140u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a5144:
    // 0x1a5144: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1a5144u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a5148:
    // 0x1a5148: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a5148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a514c:
    // 0x1a514c: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1a514cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1a5150:
    // 0x1a5150: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1a5150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1a5154:
    // 0x1a5154: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a5154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a5158:
    // 0x1a5158: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1a5158u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1a515c:
    // 0x1a515c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a515cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5160:
    // 0x1a5160: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
label_1a5164:
    if (ctx->pc == 0x1A5164u) {
        ctx->pc = 0x1A5168u;
        goto label_1a5168;
    }
    ctx->pc = 0x1A5160u;
    {
        const bool branch_taken_0x1a5160 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a5160) {
            ctx->pc = 0x1A51C8u;
            goto label_1a51c8;
        }
    }
    ctx->pc = 0x1A5168u;
label_1a5168:
    // 0x1a5168: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a5168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a516c:
    // 0x1a516c: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1a516cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a5170:
    // 0x1a5170: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a5170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a5174:
    // 0x1a5174: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1a5174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1a5178:
    // 0x1a5178: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1a5178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1a517c:
    // 0x1a517c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a517cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a5180:
    // 0x1a5180: 0x30642000  andi        $a0, $v1, 0x2000
    ctx->pc = 0x1a5180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
label_1a5184:
    // 0x1a5184: 0x24032000  addiu       $v1, $zero, 0x2000
    ctx->pc = 0x1a5184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
label_1a5188:
    // 0x1a5188: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
label_1a518c:
    if (ctx->pc == 0x1A518Cu) {
        ctx->pc = 0x1A5190u;
        goto label_1a5190;
    }
    ctx->pc = 0x1A5188u;
    {
        const bool branch_taken_0x1a5188 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a5188) {
            ctx->pc = 0x1A51C0u;
            goto label_1a51c0;
        }
    }
    ctx->pc = 0x1A5190u;
label_1a5190:
    // 0x1a5190: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a5190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a5194:
    // 0x1a5194: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1a5194u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a5198:
    // 0x1a5198: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a5198u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1a519c:
    // 0x1a519c: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1a519cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
label_1a51a0:
    // 0x1a51a0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1a51a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a51a4:
    // 0x1a51a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1a51a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a51a8:
    // 0x1a51a8: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x1a51a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
label_1a51ac:
    // 0x1a51ac: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1a51acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1a51b0:
    // 0x1a51b0: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x1a51b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
label_1a51b4:
    // 0x1a51b4: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
label_1a51b8:
    if (ctx->pc == 0x1A51B8u) {
        ctx->pc = 0x1A51BCu;
        goto label_1a51bc;
    }
    ctx->pc = 0x1A51B4u;
    {
        const bool branch_taken_0x1a51b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a51b4) {
            ctx->pc = 0x1A51C8u;
            goto label_1a51c8;
        }
    }
    ctx->pc = 0x1A51BCu;
label_1a51bc:
    // 0x1a51bc: 0x0  nop
    ctx->pc = 0x1a51bcu;
    // NOP
label_1a51c0:
    // 0x1a51c0: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1a51c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1a51c4:
    // 0x1a51c4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1a51c4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a51c8:
    // 0x1a51c8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1a51c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1a51cc:
    // 0x1a51cc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1a51ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a51d0:
    // 0x1a51d0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1a51d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a51d4:
    // 0x1a51d4: 0x28850005  slti        $a1, $a0, 0x5
    ctx->pc = 0x1a51d4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
label_1a51d8:
    // 0x1a51d8: 0x14a0ffd9  bnez        $a1, . + 4 + (-0x27 << 2)
label_1a51dc:
    if (ctx->pc == 0x1A51DCu) {
        ctx->pc = 0x1A51E0u;
        goto label_1a51e0;
    }
    ctx->pc = 0x1A51D8u;
    {
        const bool branch_taken_0x1a51d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a51d8) {
            ctx->pc = 0x1A5140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5140;
        }
    }
    ctx->pc = 0x1A51E0u;
label_1a51e0:
    // 0x1a51e0: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x1a51e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a51e4:
    // 0x1a51e4: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x1a51e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_1a51e8:
    // 0x1a51e8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1a51e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1a51ec:
    // 0x1a51ec: 0x28450005  slti        $a1, $v0, 0x5
    ctx->pc = 0x1a51ecu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
label_1a51f0:
    // 0x1a51f0: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
label_1a51f4:
    if (ctx->pc == 0x1A51F4u) {
        ctx->pc = 0x1A51F8u;
        goto label_1a51f8;
    }
    ctx->pc = 0x1A51F0u;
    {
        const bool branch_taken_0x1a51f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a51f0) {
            ctx->pc = 0x1A5220u;
            goto label_1a5220;
        }
    }
    ctx->pc = 0x1A51F8u;
label_1a51f8:
    // 0x1a51f8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a51f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a51fc:
    // 0x1a51fc: 0x2406010d  addiu       $a2, $zero, 0x10D
    ctx->pc = 0x1a51fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
label_1a5200:
    // 0x1a5200: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x1a5200u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
label_1a5204:
    // 0x1a5204: 0x24074220  addiu       $a3, $zero, 0x4220
    ctx->pc = 0x1a5204u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a5208:
    // 0x1a5208: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x1a5208u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a520c:
    // 0x1a520c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a520cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a5210:
    // 0x1a5210: 0xc054bd0  jal         func_152F40
label_1a5214:
    if (ctx->pc == 0x1A5214u) {
        ctx->pc = 0x1A5218u;
        goto label_1a5218;
    }
    ctx->pc = 0x1A5210u;
    SET_GPR_U32(ctx, 31, 0x1A5218u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A5210u, 0x1A5218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5218u;
label_1a5218:
    // 0x1a5218: 0x100001fb  b           . + 4 + (0x1FB << 2)
label_1a521c:
    if (ctx->pc == 0x1A521Cu) {
        ctx->pc = 0x1A5220u;
        goto label_1a5220;
    }
    ctx->pc = 0x1A5218u;
    {
        const bool branch_taken_0x1a5218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5218) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A5220u;
label_1a5220:
    // 0x1a5220: 0x93868a84  lbu         $a2, -0x757C($gp)
    ctx->pc = 0x1a5220u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937220)));
label_1a5224:
    // 0x1a5224: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x1a5224u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1a5228:
    // 0x1a5228: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a5228u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a522c:
    // 0x1a522c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a522cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a5230:
    // 0x1a5230: 0xe32821  addu        $a1, $a3, $v1
    ctx->pc = 0x1a5230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_1a5234:
    // 0x1a5234: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x1a5234u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_1a5238:
    // 0x1a5238: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a5238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a523c:
    // 0x1a523c: 0x2463a360  addiu       $v1, $v1, -0x5CA0
    ctx->pc = 0x1a523cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943584));
label_1a5240:
    // 0x1a5240: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a5240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1a5244:
    // 0x1a5244: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5244u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5248:
    // 0x1a5248: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x1a5248u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_1a524c:
    // 0x1a524c: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a524cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a5250:
    // 0x1a5250: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a5250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a5254:
    // 0x1a5254: 0xc054bd0  jal         func_152F40
label_1a5258:
    if (ctx->pc == 0x1A5258u) {
        ctx->pc = 0x1A525Cu;
        goto label_1a525c;
    }
    ctx->pc = 0x1A5254u;
    SET_GPR_U32(ctx, 31, 0x1A525Cu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A5254u, 0x1A525Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A525Cu;
label_1a525c:
    // 0x1a525c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a525cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5260:
    // 0x1a5260: 0x100001e9  b           . + 4 + (0x1E9 << 2)
label_1a5264:
    if (ctx->pc == 0x1A5264u) {
        ctx->pc = 0x1A5268u;
        goto label_1a5268;
    }
    ctx->pc = 0x1A5260u;
    {
        const bool branch_taken_0x1a5260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5260) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A5268u;
label_1a5268:
    // 0x1a5268: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x1a5268u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a526c:
    // 0x1a526c: 0x240300fc  addiu       $v1, $zero, 0xFC
    ctx->pc = 0x1a526cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_1a5270:
    // 0x1a5270: 0x1483003b  bne         $a0, $v1, . + 4 + (0x3B << 2)
label_1a5274:
    if (ctx->pc == 0x1A5274u) {
        ctx->pc = 0x1A5278u;
        goto label_1a5278;
    }
    ctx->pc = 0x1A5270u;
    {
        const bool branch_taken_0x1a5270 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a5270) {
            ctx->pc = 0x1A5360u;
            goto label_1a5360;
        }
    }
    ctx->pc = 0x1A5278u;
label_1a5278:
    // 0x1a5278: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a5278u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a527c:
    // 0x1a527c: 0x1000000e  b           . + 4 + (0xE << 2)
label_1a5280:
    if (ctx->pc == 0x1A5280u) {
        ctx->pc = 0x1A5284u;
        goto label_1a5284;
    }
    ctx->pc = 0x1A527Cu;
    {
        const bool branch_taken_0x1a527c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a527c) {
            ctx->pc = 0x1A52B8u;
            goto label_1a52b8;
        }
    }
    ctx->pc = 0x1A5284u;
label_1a5284:
    // 0x1a5284: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a5284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a5288:
    // 0x1a5288: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1a5288u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a528c:
    // 0x1a528c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a528cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1a5290:
    // 0x1a5290: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1a5290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
label_1a5294:
    // 0x1a5294: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1a5294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a5298:
    // 0x1a5298: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1a5298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a529c:
    // 0x1a529c: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x1a529cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_1a52a0:
    // 0x1a52a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a52a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a52a4:
    // 0x1a52a4: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
label_1a52a8:
    if (ctx->pc == 0x1A52A8u) {
        ctx->pc = 0x1A52ACu;
        goto label_1a52ac;
    }
    ctx->pc = 0x1A52A4u;
    {
        const bool branch_taken_0x1a52a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a52a4) {
            ctx->pc = 0x1A52C8u;
            goto label_1a52c8;
        }
    }
    ctx->pc = 0x1A52ACu;
label_1a52ac:
    // 0x1a52ac: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a52acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a52b0:
    // 0x1a52b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a52b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a52b4:
    // 0x1a52b4: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1a52b4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a52b8:
    // 0x1a52b8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a52b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a52bc:
    // 0x1a52bc: 0x28830006  slti        $v1, $a0, 0x6
    ctx->pc = 0x1a52bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
label_1a52c0:
    // 0x1a52c0: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
label_1a52c4:
    if (ctx->pc == 0x1A52C4u) {
        ctx->pc = 0x1A52C8u;
        goto label_1a52c8;
    }
    ctx->pc = 0x1A52C0u;
    {
        const bool branch_taken_0x1a52c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a52c0) {
            ctx->pc = 0x1A5284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5284;
        }
    }
    ctx->pc = 0x1A52C8u;
label_1a52c8:
    // 0x1a52c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a52c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1a52cc:
    // 0x1a52cc: 0x90239e10  lbu         $v1, -0x61F0($at)
    ctx->pc = 0x1a52ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294942224)));
label_1a52d0:
    // 0x1a52d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a52d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a52d4:
    // 0x1a52d4: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1a52d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1a52d8:
    // 0x1a52d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a52d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a52dc:
    // 0x1a52dc: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
label_1a52e0:
    if (ctx->pc == 0x1A52E0u) {
        ctx->pc = 0x1A52E4u;
        goto label_1a52e4;
    }
    ctx->pc = 0x1A52DCu;
    {
        const bool branch_taken_0x1a52dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a52dc) {
            ctx->pc = 0x1A52ECu;
            goto label_1a52ec;
        }
    }
    ctx->pc = 0x1A52E4u;
label_1a52e4:
    // 0x1a52e4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a52e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a52e8:
    // 0x1a52e8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1a52e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a52ec:
    // 0x1a52ec: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a52ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a52f0:
    // 0x1a52f0: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x1a52f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_1a52f4:
    // 0x1a52f4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_1a52f8:
    if (ctx->pc == 0x1A52F8u) {
        ctx->pc = 0x1A52FCu;
        goto label_1a52fc;
    }
    ctx->pc = 0x1A52F4u;
    {
        const bool branch_taken_0x1a52f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a52f4) {
            ctx->pc = 0x1A531Cu;
            goto label_1a531c;
        }
    }
    ctx->pc = 0x1A52FCu;
label_1a52fc:
    // 0x1a52fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a52fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5300:
    // 0x1a5300: 0x2405010d  addiu       $a1, $zero, 0x10D
    ctx->pc = 0x1a5300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
label_1a5304:
    // 0x1a5304: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a5304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a5308:
    // 0x1a5308: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a5308u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a530c:
    // 0x1a530c: 0xc054bd0  jal         func_152F40
label_1a5310:
    if (ctx->pc == 0x1A5310u) {
        ctx->pc = 0x1A5314u;
        goto label_1a5314;
    }
    ctx->pc = 0x1A530Cu;
    SET_GPR_U32(ctx, 31, 0x1A5314u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A530Cu, 0x1A5314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5314u;
label_1a5314:
    // 0x1a5314: 0x100001bc  b           . + 4 + (0x1BC << 2)
label_1a5318:
    if (ctx->pc == 0x1A5318u) {
        ctx->pc = 0x1A531Cu;
        goto label_1a531c;
    }
    ctx->pc = 0x1A5314u;
    {
        const bool branch_taken_0x1a5314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5314) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A531Cu;
label_1a531c:
    // 0x1a531c: 0x93828a84  lbu         $v0, -0x757C($gp)
    ctx->pc = 0x1a531cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937220)));
label_1a5320:
    // 0x1a5320: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a5320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a5324:
    // 0x1a5324: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a5324u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a5328:
    // 0x1a5328: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1a5328u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a532c:
    // 0x1a532c: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x1a532cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_1a5330:
    // 0x1a5330: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1a5330u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1a5334:
    // 0x1a5334: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a5334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a5338:
    // 0x1a5338: 0x2462a360  addiu       $v0, $v1, -0x5CA0
    ctx->pc = 0x1a5338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943584));
label_1a533c:
    // 0x1a533c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a533cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1a5340:
    // 0x1a5340: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5340u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5344:
    // 0x1a5344: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1a5344u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1a5348:
    // 0x1a5348: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a5348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a534c:
    // 0x1a534c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a534cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a5350:
    // 0x1a5350: 0xc054bd0  jal         func_152F40
label_1a5354:
    if (ctx->pc == 0x1A5354u) {
        ctx->pc = 0x1A5358u;
        goto label_1a5358;
    }
    ctx->pc = 0x1A5350u;
    SET_GPR_U32(ctx, 31, 0x1A5358u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A5350u, 0x1A5358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5358u;
label_1a5358:
    // 0x1a5358: 0x100001ab  b           . + 4 + (0x1AB << 2)
label_1a535c:
    if (ctx->pc == 0x1A535Cu) {
        ctx->pc = 0x1A5360u;
        goto label_1a5360;
    }
    ctx->pc = 0x1A5358u;
    {
        const bool branch_taken_0x1a5358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5358) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A5360u;
label_1a5360:
    // 0x1a5360: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x1a5360u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
label_1a5364:
    // 0x1a5364: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a5364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5368:
    // 0x1a5368: 0xc05af08  jal         func_16BC20
label_1a536c:
    if (ctx->pc == 0x1A536Cu) {
        ctx->pc = 0x1A5370u;
        goto label_1a5370;
    }
    ctx->pc = 0x1A5368u;
    SET_GPR_U32(ctx, 31, 0x1A5370u);
    ctx->pc = 0x16BC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC20u, 0x1A5368u, 0x1A5370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5370u;
label_1a5370:
    // 0x1a5370: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_1a5374:
    if (ctx->pc == 0x1A5374u) {
        ctx->pc = 0x1A5378u;
        goto label_1a5378;
    }
    ctx->pc = 0x1A5370u;
    {
        const bool branch_taken_0x1a5370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5370) {
            ctx->pc = 0x1A53C0u;
            goto label_1a53c0;
        }
    }
    ctx->pc = 0x1A5378u;
label_1a5378:
    // 0x1a5378: 0x93828a84  lbu         $v0, -0x757C($gp)
    ctx->pc = 0x1a5378u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937220)));
label_1a537c:
    // 0x1a537c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a537cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a5380:
    // 0x1a5380: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a5380u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a5384:
    // 0x1a5384: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a5384u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a5388:
    // 0x1a5388: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x1a5388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a538c:
    // 0x1a538c: 0x63840  sll         $a3, $a2, 1
    ctx->pc = 0x1a538cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_1a5390:
    // 0x1a5390: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a5390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a5394:
    // 0x1a5394: 0x2445a360  addiu       $a1, $v0, -0x5CA0
    ctx->pc = 0x1a5394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943584));
label_1a5398:
    // 0x1a5398: 0xa73021  addu        $a2, $a1, $a3
    ctx->pc = 0x1a5398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_1a539c:
    // 0x1a539c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a539cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a53a0:
    // 0x1a53a0: 0x94c70000  lhu         $a3, 0x0($a2)
    ctx->pc = 0x1a53a0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_1a53a4:
    // 0x1a53a4: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1a53a4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a53a8:
    // 0x1a53a8: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a53a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a53ac:
    // 0x1a53ac: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a53acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a53b0:
    // 0x1a53b0: 0xc054bd0  jal         func_152F40
label_1a53b4:
    if (ctx->pc == 0x1A53B4u) {
        ctx->pc = 0x1A53B8u;
        goto label_1a53b8;
    }
    ctx->pc = 0x1A53B0u;
    SET_GPR_U32(ctx, 31, 0x1A53B8u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A53B0u, 0x1A53B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A53B8u;
label_1a53b8:
    // 0x1a53b8: 0x10000193  b           . + 4 + (0x193 << 2)
label_1a53bc:
    if (ctx->pc == 0x1A53BCu) {
        ctx->pc = 0x1A53C0u;
        goto label_1a53c0;
    }
    ctx->pc = 0x1A53B8u;
    {
        const bool branch_taken_0x1a53b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a53b8) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A53C0u;
label_1a53c0:
    // 0x1a53c0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1a53c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a53c4:
    // 0x1a53c4: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x1a53c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_1a53c8:
    // 0x1a53c8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_1a53cc:
    if (ctx->pc == 0x1A53CCu) {
        ctx->pc = 0x1A53D0u;
        goto label_1a53d0;
    }
    ctx->pc = 0x1A53C8u;
    {
        const bool branch_taken_0x1a53c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a53c8) {
            ctx->pc = 0x1A53E0u;
            goto label_1a53e0;
        }
    }
    ctx->pc = 0x1A53D0u;
label_1a53d0:
    // 0x1a53d0: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1a53d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a53d4:
    // 0x1a53d4: 0x24020059  addiu       $v0, $zero, 0x59
    ctx->pc = 0x1a53d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_1a53d8:
    // 0x1a53d8: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_1a53dc:
    if (ctx->pc == 0x1A53DCu) {
        ctx->pc = 0x1A53E0u;
        goto label_1a53e0;
    }
    ctx->pc = 0x1A53D8u;
    {
        const bool branch_taken_0x1a53d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a53d8) {
            ctx->pc = 0x1A5418u;
            goto label_1a5418;
        }
    }
    ctx->pc = 0x1A53E0u;
label_1a53e0:
    // 0x1a53e0: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a53e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a53e4:
    // 0x1a53e4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a53e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a53e8:
    // 0x1a53e8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1a53e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
label_1a53ec:
    // 0x1a53ec: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1a53ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_1a53f0:
    // 0x1a53f0: 0x24424040  addiu       $v0, $v0, 0x4040
    ctx->pc = 0x1a53f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16448));
label_1a53f4:
    // 0x1a53f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a53f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a53f8:
    // 0x1a53f8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a53f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a53fc:
    // 0x1a53fc: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1a53fcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1a5400:
    // 0x1a5400: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a5400u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a5404:
    // 0x1a5404: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a5404u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a5408:
    // 0x1a5408: 0xc054bd0  jal         func_152F40
label_1a540c:
    if (ctx->pc == 0x1A540Cu) {
        ctx->pc = 0x1A5410u;
        goto label_1a5410;
    }
    ctx->pc = 0x1A5408u;
    SET_GPR_U32(ctx, 31, 0x1A5410u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A5408u, 0x1A5410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5410u;
label_1a5410:
    // 0x1a5410: 0x1000017d  b           . + 4 + (0x17D << 2)
label_1a5414:
    if (ctx->pc == 0x1A5414u) {
        ctx->pc = 0x1A5418u;
        goto label_1a5418;
    }
    ctx->pc = 0x1A5410u;
    {
        const bool branch_taken_0x1a5410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5410) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A5418u;
label_1a5418:
    // 0x1a5418: 0x93868a74  lbu         $a2, -0x758C($gp)
    ctx->pc = 0x1a5418u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a541c:
    // 0x1a541c: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x1a541cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1a5420:
    // 0x1a5420: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1a5420u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1a5424:
    // 0x1a5424: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1a5424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
label_1a5428:
    // 0x1a5428: 0x24634010  addiu       $v1, $v1, 0x4010
    ctx->pc = 0x1a5428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16400));
label_1a542c:
    // 0x1a542c: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x1a542cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1a5430:
    // 0x1a5430: 0x93828a78  lbu         $v0, -0x7588($gp)
    ctx->pc = 0x1a5430u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a5434:
    // 0x1a5434: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a5434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a5438:
    // 0x1a5438: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a5438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1a543c:
    // 0x1a543c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1a543cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1a5440:
    // 0x1a5440: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5440u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5444:
    // 0x1a5444: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1a5444u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1a5448:
    // 0x1a5448: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a5448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a544c:
    // 0x1a544c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a544cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a5450:
    // 0x1a5450: 0xc054bd0  jal         func_152F40
label_1a5454:
    if (ctx->pc == 0x1A5454u) {
        ctx->pc = 0x1A5458u;
        goto label_1a5458;
    }
    ctx->pc = 0x1A5450u;
    SET_GPR_U32(ctx, 31, 0x1A5458u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A5450u, 0x1A5458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5458u;
label_1a5458:
    // 0x1a5458: 0x1000016b  b           . + 4 + (0x16B << 2)
label_1a545c:
    if (ctx->pc == 0x1A545Cu) {
        ctx->pc = 0x1A5460u;
        goto label_1a5460;
    }
    ctx->pc = 0x1A5458u;
    {
        const bool branch_taken_0x1a5458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5458) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A5460u;
label_1a5460:
    // 0x1a5460: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x1a5460u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
label_1a5464:
    // 0x1a5464: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a5464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5468:
    // 0x1a5468: 0xc05af08  jal         func_16BC20
label_1a546c:
    if (ctx->pc == 0x1A546Cu) {
        ctx->pc = 0x1A5470u;
        goto label_1a5470;
    }
    ctx->pc = 0x1A5468u;
    SET_GPR_U32(ctx, 31, 0x1A5470u);
    ctx->pc = 0x16BC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC20u, 0x1A5468u, 0x1A5470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5470u;
label_1a5470:
    // 0x1a5470: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a5470u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5474:
    // 0x1a5474: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
label_1a5478:
    if (ctx->pc == 0x1A5478u) {
        ctx->pc = 0x1A547Cu;
        goto label_1a547c;
    }
    ctx->pc = 0x1A5474u;
    {
        const bool branch_taken_0x1a5474 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5474) {
            ctx->pc = 0x1A54C4u;
            goto label_1a54c4;
        }
    }
    ctx->pc = 0x1A547Cu;
label_1a547c:
    // 0x1a547c: 0x93838a84  lbu         $v1, -0x757C($gp)
    ctx->pc = 0x1a547cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937220)));
label_1a5480:
    // 0x1a5480: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a5480u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5484:
    // 0x1a5484: 0x93838a88  lbu         $v1, -0x7578($gp)
    ctx->pc = 0x1a5484u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a5488:
    // 0x1a5488: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a5488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a548c:
    // 0x1a548c: 0x83a821  addu        $s5, $a0, $v1
    ctx->pc = 0x1a548cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1a5490:
    // 0x1a5490: 0x152840  sll         $a1, $s5, 1
    ctx->pc = 0x1a5490u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
label_1a5494:
    // 0x1a5494: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a5494u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1a5498:
    // 0x1a5498: 0x2483a360  addiu       $v1, $a0, -0x5CA0
    ctx->pc = 0x1a5498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943584));
label_1a549c:
    // 0x1a549c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1a549cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a54a0:
    // 0x1a54a0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a54a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a54a4:
    // 0x1a54a4: 0x94650000  lhu         $a1, 0x0($v1)
    ctx->pc = 0x1a54a4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_1a54a8:
    // 0x1a54a8: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a54a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a54ac:
    // 0x1a54ac: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a54acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a54b0:
    // 0x1a54b0: 0xc054bd0  jal         func_152F40
label_1a54b4:
    if (ctx->pc == 0x1A54B4u) {
        ctx->pc = 0x1A54B8u;
        goto label_1a54b8;
    }
    ctx->pc = 0x1A54B0u;
    SET_GPR_U32(ctx, 31, 0x1A54B8u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A54B0u, 0x1A54B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A54B8u;
label_1a54b8:
    // 0x1a54b8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a54b8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a54bc:
    // 0x1a54bc: 0x10000152  b           . + 4 + (0x152 << 2)
label_1a54c0:
    if (ctx->pc == 0x1A54C0u) {
        ctx->pc = 0x1A54C4u;
        goto label_1a54c4;
    }
    ctx->pc = 0x1A54BCu;
    {
        const bool branch_taken_0x1a54bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a54bc) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A54C4u;
label_1a54c4:
    // 0x1a54c4: 0x93848a74  lbu         $a0, -0x758C($gp)
    ctx->pc = 0x1a54c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a54c8:
    // 0x1a54c8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1a54c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a54cc:
    // 0x1a54cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a54ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a54d0:
    // 0x1a54d0: 0x14830023  bne         $a0, $v1, . + 4 + (0x23 << 2)
label_1a54d4:
    if (ctx->pc == 0x1A54D4u) {
        ctx->pc = 0x1A54D8u;
        goto label_1a54d8;
    }
    ctx->pc = 0x1A54D0u;
    {
        const bool branch_taken_0x1a54d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a54d0) {
            ctx->pc = 0x1A5560u;
            goto label_1a5560;
        }
    }
    ctx->pc = 0x1A54D8u;
label_1a54d8:
    // 0x1a54d8: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x1a54d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a54dc:
    // 0x1a54dc: 0x2403005b  addiu       $v1, $zero, 0x5B
    ctx->pc = 0x1a54dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
label_1a54e0:
    // 0x1a54e0: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
label_1a54e4:
    if (ctx->pc == 0x1A54E4u) {
        ctx->pc = 0x1A54E8u;
        goto label_1a54e8;
    }
    ctx->pc = 0x1A54E0u;
    {
        const bool branch_taken_0x1a54e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a54e0) {
            ctx->pc = 0x1A5528u;
            goto label_1a5528;
        }
    }
    ctx->pc = 0x1A54E8u;
label_1a54e8:
    // 0x1a54e8: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1a54e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a54ec:
    // 0x1a54ec: 0x24030056  addiu       $v1, $zero, 0x56
    ctx->pc = 0x1a54ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
label_1a54f0:
    // 0x1a54f0: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
label_1a54f4:
    if (ctx->pc == 0x1A54F4u) {
        ctx->pc = 0x1A54F8u;
        goto label_1a54f8;
    }
    ctx->pc = 0x1A54F0u;
    {
        const bool branch_taken_0x1a54f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a54f0) {
            ctx->pc = 0x1A5528u;
            goto label_1a5528;
        }
    }
    ctx->pc = 0x1A54F8u;
label_1a54f8:
    // 0x1a54f8: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1a54f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a54fc:
    // 0x1a54fc: 0x24050057  addiu       $a1, $zero, 0x57
    ctx->pc = 0x1a54fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
label_1a5500:
    // 0x1a5500: 0x10450009  beq         $v0, $a1, . + 4 + (0x9 << 2)
label_1a5504:
    if (ctx->pc == 0x1A5504u) {
        ctx->pc = 0x1A5508u;
        goto label_1a5508;
    }
    ctx->pc = 0x1A5500u;
    {
        const bool branch_taken_0x1a5500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a5500) {
            ctx->pc = 0x1A5528u;
            goto label_1a5528;
        }
    }
    ctx->pc = 0x1A5508u;
label_1a5508:
    // 0x1a5508: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1a5508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a550c:
    // 0x1a550c: 0x2403004d  addiu       $v1, $zero, 0x4D
    ctx->pc = 0x1a550cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
label_1a5510:
    // 0x1a5510: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
label_1a5514:
    if (ctx->pc == 0x1A5514u) {
        ctx->pc = 0x1A5518u;
        goto label_1a5518;
    }
    ctx->pc = 0x1A5510u;
    {
        const bool branch_taken_0x1a5510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a5510) {
            ctx->pc = 0x1A5528u;
            goto label_1a5528;
        }
    }
    ctx->pc = 0x1A5518u;
label_1a5518:
    // 0x1a5518: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1a5518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a551c:
    // 0x1a551c: 0x24030052  addiu       $v1, $zero, 0x52
    ctx->pc = 0x1a551cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
label_1a5520:
    // 0x1a5520: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
label_1a5524:
    if (ctx->pc == 0x1A5524u) {
        ctx->pc = 0x1A5528u;
        goto label_1a5528;
    }
    ctx->pc = 0x1A5520u;
    {
        const bool branch_taken_0x1a5520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a5520) {
            ctx->pc = 0x1A5560u;
            goto label_1a5560;
        }
    }
    ctx->pc = 0x1A5528u;
label_1a5528:
    // 0x1a5528: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a5528u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a552c:
    // 0x1a552c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a552cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a5530:
    // 0x1a5530: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a5530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1a5534:
    // 0x1a5534: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1a5534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_1a5538:
    // 0x1a5538: 0x24424040  addiu       $v0, $v0, 0x4040
    ctx->pc = 0x1a5538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16448));
label_1a553c:
    // 0x1a553c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a553cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a5540:
    // 0x1a5540: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5540u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5544:
    // 0x1a5544: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1a5544u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1a5548:
    // 0x1a5548: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a5548u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a554c:
    // 0x1a554c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a554cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a5550:
    // 0x1a5550: 0xc054bd0  jal         func_152F40
label_1a5554:
    if (ctx->pc == 0x1A5554u) {
        ctx->pc = 0x1A5558u;
        goto label_1a5558;
    }
    ctx->pc = 0x1A5550u;
    SET_GPR_U32(ctx, 31, 0x1A5558u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A5550u, 0x1A5558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5558u;
label_1a5558:
    // 0x1a5558: 0x1000012b  b           . + 4 + (0x12B << 2)
label_1a555c:
    if (ctx->pc == 0x1A555Cu) {
        ctx->pc = 0x1A5560u;
        goto label_1a5560;
    }
    ctx->pc = 0x1A5558u;
    {
        const bool branch_taken_0x1a5558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5558) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A5560u;
label_1a5560:
    // 0x1a5560: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a5560u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5564:
    // 0x1a5564: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a5564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5568:
    // 0x1a5568: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a5568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a556c:
    // 0x1a556c: 0x14640013  bne         $v1, $a0, . + 4 + (0x13 << 2)
label_1a5570:
    if (ctx->pc == 0x1A5570u) {
        ctx->pc = 0x1A5574u;
        goto label_1a5574;
    }
    ctx->pc = 0x1A556Cu;
    {
        const bool branch_taken_0x1a556c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a556c) {
            ctx->pc = 0x1A55BCu;
            goto label_1a55bc;
        }
    }
    ctx->pc = 0x1A5574u;
label_1a5574:
    // 0x1a5574: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1a5574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5578:
    // 0x1a5578: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x1a5578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_1a557c:
    // 0x1a557c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_1a5580:
    if (ctx->pc == 0x1A5580u) {
        ctx->pc = 0x1A5584u;
        goto label_1a5584;
    }
    ctx->pc = 0x1A557Cu;
    {
        const bool branch_taken_0x1a557c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a557c) {
            ctx->pc = 0x1A55BCu;
            goto label_1a55bc;
        }
    }
    ctx->pc = 0x1A5584u;
label_1a5584:
    // 0x1a5584: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a5584u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5588:
    // 0x1a5588: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1a5588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a558c:
    // 0x1a558c: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x1a558cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1a5590:
    // 0x1a5590: 0x3c060024  lui         $a2, 0x24
    ctx->pc = 0x1a5590u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)36 << 16));
label_1a5594:
    // 0x1a5594: 0x24c74040  addiu       $a3, $a2, 0x4040
    ctx->pc = 0x1a5594u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 16448));
label_1a5598:
    // 0x1a5598: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x1a5598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_1a559c:
    // 0x1a559c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a559cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a55a0:
    // 0x1a55a0: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1a55a0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1a55a4:
    // 0x1a55a4: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a55a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a55a8:
    // 0x1a55a8: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a55a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a55ac:
    // 0x1a55ac: 0xc054bd0  jal         func_152F40
label_1a55b0:
    if (ctx->pc == 0x1A55B0u) {
        ctx->pc = 0x1A55B4u;
        goto label_1a55b4;
    }
    ctx->pc = 0x1A55ACu;
    SET_GPR_U32(ctx, 31, 0x1A55B4u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A55ACu, 0x1A55B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A55B4u;
label_1a55b4:
    // 0x1a55b4: 0x10000114  b           . + 4 + (0x114 << 2)
label_1a55b8:
    if (ctx->pc == 0x1A55B8u) {
        ctx->pc = 0x1A55BCu;
        goto label_1a55bc;
    }
    ctx->pc = 0x1A55B4u;
    {
        const bool branch_taken_0x1a55b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a55b4) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A55BCu;
label_1a55bc:
    // 0x1a55bc: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a55bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a55c0:
    // 0x1a55c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a55c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a55c4:
    // 0x1a55c4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1a55c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1a55c8:
    // 0x1a55c8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1a55c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_1a55cc:
    // 0x1a55cc: 0x24454010  addiu       $a1, $v0, 0x4010
    ctx->pc = 0x1a55ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16400));
label_1a55d0:
    // 0x1a55d0: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x1a55d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1a55d4:
    // 0x1a55d4: 0x93878a78  lbu         $a3, -0x7588($gp)
    ctx->pc = 0x1a55d4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a55d8:
    // 0x1a55d8: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x1a55d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_1a55dc:
    // 0x1a55dc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a55dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1a55e0:
    // 0x1a55e0: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x1a55e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1a55e4:
    // 0x1a55e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a55e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a55e8:
    // 0x1a55e8: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1a55e8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1a55ec:
    // 0x1a55ec: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a55ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a55f0:
    // 0x1a55f0: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a55f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a55f4:
    // 0x1a55f4: 0xc054bd0  jal         func_152F40
label_1a55f8:
    if (ctx->pc == 0x1A55F8u) {
        ctx->pc = 0x1A55FCu;
        goto label_1a55fc;
    }
    ctx->pc = 0x1A55F4u;
    SET_GPR_U32(ctx, 31, 0x1A55FCu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A55F4u, 0x1A55FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A55FCu;
label_1a55fc:
    // 0x1a55fc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a55fcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5600:
    // 0x1a5600: 0x10000101  b           . + 4 + (0x101 << 2)
label_1a5604:
    if (ctx->pc == 0x1A5604u) {
        ctx->pc = 0x1A5608u;
        goto label_1a5608;
    }
    ctx->pc = 0x1A5600u;
    {
        const bool branch_taken_0x1a5600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5600) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A5608u;
label_1a5608:
    // 0x1a5608: 0x93868a74  lbu         $a2, -0x758C($gp)
    ctx->pc = 0x1a5608u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a560c:
    // 0x1a560c: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x1a560cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1a5610:
    // 0x1a5610: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1a5610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a5614:
    // 0x1a5614: 0x14e300d1  bne         $a3, $v1, . + 4 + (0xD1 << 2)
label_1a5618:
    if (ctx->pc == 0x1A5618u) {
        ctx->pc = 0x1A561Cu;
        goto label_1a561c;
    }
    ctx->pc = 0x1A5614u;
    {
        const bool branch_taken_0x1a5614 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a5614) {
            ctx->pc = 0x1A595Cu;
            goto label_1a595c;
        }
    }
    ctx->pc = 0x1A561Cu;
label_1a561c:
    // 0x1a561c: 0x93848a88  lbu         $a0, -0x7578($gp)
    ctx->pc = 0x1a561cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a5620:
    // 0x1a5620: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1a5620u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a5624:
    // 0x1a5624: 0x1480006c  bnez        $a0, . + 4 + (0x6C << 2)
label_1a5628:
    if (ctx->pc == 0x1A5628u) {
        ctx->pc = 0x1A562Cu;
        goto label_1a562c;
    }
    ctx->pc = 0x1A5624u;
    {
        const bool branch_taken_0x1a5624 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5624) {
            ctx->pc = 0x1A57D8u;
            goto label_1a57d8;
        }
    }
    ctx->pc = 0x1A562Cu;
label_1a562c:
    // 0x1a562c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a562cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5630:
    // 0x1a5630: 0x1000002d  b           . + 4 + (0x2D << 2)
label_1a5634:
    if (ctx->pc == 0x1A5634u) {
        ctx->pc = 0x1A5638u;
        goto label_1a5638;
    }
    ctx->pc = 0x1A5630u;
    {
        const bool branch_taken_0x1a5630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5630) {
            ctx->pc = 0x1A56E8u;
            goto label_1a56e8;
        }
    }
    ctx->pc = 0x1A5638u;
label_1a5638:
    // 0x1a5638: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a5638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a563c:
    // 0x1a563c: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1a563cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a5640:
    // 0x1a5640: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a5640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a5644:
    // 0x1a5644: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1a5644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1a5648:
    // 0x1a5648: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1a5648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_1a564c:
    // 0x1a564c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1a564cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a5650:
    // 0x1a5650: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x1a5650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_1a5654:
    // 0x1a5654: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a5654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5658:
    // 0x1a5658: 0x1466001f  bne         $v1, $a2, . + 4 + (0x1F << 2)
label_1a565c:
    if (ctx->pc == 0x1A565Cu) {
        ctx->pc = 0x1A5660u;
        goto label_1a5660;
    }
    ctx->pc = 0x1A5658u;
    {
        const bool branch_taken_0x1a5658 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x1a5658) {
            ctx->pc = 0x1A56D8u;
            goto label_1a56d8;
        }
    }
    ctx->pc = 0x1A5660u;
label_1a5660:
    // 0x1a5660: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x1a5660u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a5664:
    // 0x1a5664: 0x63940  sll         $a3, $a2, 5
    ctx->pc = 0x1a5664u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
label_1a5668:
    // 0x1a5668: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a5668u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1a566c:
    // 0x1a566c: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1a566cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
label_1a5670:
    // 0x1a5670: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1a5670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_1a5674:
    // 0x1a5674: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1a5674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a5678:
    // 0x1a5678: 0x30a30800  andi        $v1, $a1, 0x800
    ctx->pc = 0x1a5678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2048);
label_1a567c:
    // 0x1a567c: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x1a567cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_1a5680:
    // 0x1a5680: 0x10640015  beq         $v1, $a0, . + 4 + (0x15 << 2)
label_1a5684:
    if (ctx->pc == 0x1A5684u) {
        ctx->pc = 0x1A5688u;
        goto label_1a5688;
    }
    ctx->pc = 0x1A5680u;
    {
        const bool branch_taken_0x1a5680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1a5680) {
            ctx->pc = 0x1A56D8u;
            goto label_1a56d8;
        }
    }
    ctx->pc = 0x1A5688u;
label_1a5688:
    // 0x1a5688: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a5688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a568c:
    // 0x1a568c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1a568cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a5690:
    // 0x1a5690: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a5690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a5694:
    // 0x1a5694: 0x24659f20  addiu       $a1, $v1, -0x60E0
    ctx->pc = 0x1a5694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1a5698:
    // 0x1a5698: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1a5698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_1a569c:
    // 0x1a569c: 0x8c740000  lw          $s4, 0x0($v1)
    ctx->pc = 0x1a569cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a56a0:
    // 0x1a56a0: 0x32841000  andi        $a0, $s4, 0x1000
    ctx->pc = 0x1a56a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)4096);
label_1a56a4:
    // 0x1a56a4: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1a56a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_1a56a8:
    // 0x1a56a8: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
label_1a56ac:
    if (ctx->pc == 0x1A56ACu) {
        ctx->pc = 0x1A56B0u;
        goto label_1a56b0;
    }
    ctx->pc = 0x1A56A8u;
    {
        const bool branch_taken_0x1a56a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a56a8) {
            ctx->pc = 0x1A56D8u;
            goto label_1a56d8;
        }
    }
    ctx->pc = 0x1A56B0u;
label_1a56b0:
    // 0x1a56b0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a56b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a56b4:
    // 0x1a56b4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1a56b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a56b8:
    // 0x1a56b8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a56b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a56bc:
    // 0x1a56bc: 0x24749f20  addiu       $s4, $v1, -0x60E0
    ctx->pc = 0x1a56bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1a56c0:
    // 0x1a56c0: 0x2841821  addu        $v1, $s4, $a0
    ctx->pc = 0x1a56c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_1a56c4:
    // 0x1a56c4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1a56c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a56c8:
    // 0x1a56c8: 0x30a30002  andi        $v1, $a1, 0x2
    ctx->pc = 0x1a56c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
label_1a56cc:
    // 0x1a56cc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a56ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a56d0:
    // 0x1a56d0: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
label_1a56d4:
    if (ctx->pc == 0x1A56D4u) {
        ctx->pc = 0x1A56D8u;
        goto label_1a56d8;
    }
    ctx->pc = 0x1A56D0u;
    {
        const bool branch_taken_0x1a56d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a56d0) {
            ctx->pc = 0x1A56F8u;
            goto label_1a56f8;
        }
    }
    ctx->pc = 0x1A56D8u;
label_1a56d8:
    // 0x1a56d8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a56d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a56dc:
    // 0x1a56dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a56dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a56e0:
    // 0x1a56e0: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1a56e0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a56e4:
    // 0x1a56e4: 0x0  nop
    ctx->pc = 0x1a56e4u;
    // NOP
label_1a56e8:
    // 0x1a56e8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a56e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a56ec:
    // 0x1a56ec: 0x28830005  slti        $v1, $a0, 0x5
    ctx->pc = 0x1a56ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
label_1a56f0:
    // 0x1a56f0: 0x1460ffd1  bnez        $v1, . + 4 + (-0x2F << 2)
label_1a56f4:
    if (ctx->pc == 0x1A56F4u) {
        ctx->pc = 0x1A56F8u;
        goto label_1a56f8;
    }
    ctx->pc = 0x1A56F0u;
    {
        const bool branch_taken_0x1a56f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a56f0) {
            ctx->pc = 0x1A5638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5638;
        }
    }
    ctx->pc = 0x1A56F8u;
label_1a56f8:
    // 0x1a56f8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a56f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a56fc:
    // 0x1a56fc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1a56fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a5700:
    // 0x1a5700: 0x146500c1  bne         $v1, $a1, . + 4 + (0xC1 << 2)
label_1a5704:
    if (ctx->pc == 0x1A5704u) {
        ctx->pc = 0x1A5708u;
        goto label_1a5708;
    }
    ctx->pc = 0x1A5700u;
    {
        const bool branch_taken_0x1a5700 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a5700) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A5708u;
label_1a5708:
    // 0x1a5708: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1a5708u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a570c:
    // 0x1a570c: 0x1000000e  b           . + 4 + (0xE << 2)
label_1a5710:
    if (ctx->pc == 0x1A5710u) {
        ctx->pc = 0x1A5714u;
        goto label_1a5714;
    }
    ctx->pc = 0x1A570Cu;
    {
        const bool branch_taken_0x1a570c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a570c) {
            ctx->pc = 0x1A5748u;
            goto label_1a5748;
        }
    }
    ctx->pc = 0x1A5714u;
label_1a5714:
    // 0x1a5714: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a5714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a5718:
    // 0x1a5718: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1a5718u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a571c:
    // 0x1a571c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a571cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a5720:
    // 0x1a5720: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1a5720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
label_1a5724:
    // 0x1a5724: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1a5724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1a5728:
    // 0x1a5728: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a5728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a572c:
    // 0x1a572c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1a572cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1a5730:
    // 0x1a5730: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a5730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5734:
    // 0x1a5734: 0x10650008  beq         $v1, $a1, . + 4 + (0x8 << 2)
label_1a5738:
    if (ctx->pc == 0x1A5738u) {
        ctx->pc = 0x1A573Cu;
        goto label_1a573c;
    }
    ctx->pc = 0x1A5734u;
    {
        const bool branch_taken_0x1a5734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a5734) {
            ctx->pc = 0x1A5758u;
            goto label_1a5758;
        }
    }
    ctx->pc = 0x1A573Cu;
label_1a573c:
    // 0x1a573c: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x1a573cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1a5740:
    // 0x1a5740: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1a5740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a5744:
    // 0x1a5744: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1a5744u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a5748:
    // 0x1a5748: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a5748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a574c:
    // 0x1a574c: 0x28640005  slti        $a0, $v1, 0x5
    ctx->pc = 0x1a574cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
label_1a5750:
    // 0x1a5750: 0x1480fff0  bnez        $a0, . + 4 + (-0x10 << 2)
label_1a5754:
    if (ctx->pc == 0x1A5754u) {
        ctx->pc = 0x1A5758u;
        goto label_1a5758;
    }
    ctx->pc = 0x1A5750u;
    {
        const bool branch_taken_0x1a5750 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5750) {
            ctx->pc = 0x1A5714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5714;
        }
    }
    ctx->pc = 0x1A5758u;
label_1a5758:
    // 0x1a5758: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a5758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a575c:
    // 0x1a575c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a575cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a5760:
    // 0x1a5760: 0x14640014  bne         $v1, $a0, . + 4 + (0x14 << 2)
label_1a5764:
    if (ctx->pc == 0x1A5764u) {
        ctx->pc = 0x1A5768u;
        goto label_1a5768;
    }
    ctx->pc = 0x1A5760u;
    {
        const bool branch_taken_0x1a5760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a5760) {
            ctx->pc = 0x1A57B4u;
            goto label_1a57b4;
        }
    }
    ctx->pc = 0x1A5768u;
label_1a5768:
    // 0x1a5768: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a5768u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a576c:
    // 0x1a576c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1a576cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5770:
    // 0x1a5770: 0x29880  sll         $s3, $v0, 2
    ctx->pc = 0x1a5770u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1a5774:
    // 0x1a5774: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1a5774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_1a5778:
    // 0x1a5778: 0x24514010  addiu       $s1, $v0, 0x4010
    ctx->pc = 0x1a5778u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 16400));
label_1a577c:
    // 0x1a577c: 0x2332021  addu        $a0, $s1, $s3
    ctx->pc = 0x1a577cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
label_1a5780:
    // 0x1a5780: 0x93858a78  lbu         $a1, -0x7588($gp)
    ctx->pc = 0x1a5780u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a5784:
    // 0x1a5784: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x1a5784u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a5788:
    // 0x1a5788: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1a5788u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_1a578c:
    // 0x1a578c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a578cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1a5790:
    // 0x1a5790: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5790u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5794:
    // 0x1a5794: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1a5794u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1a5798:
    // 0x1a5798: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a5798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a579c:
    // 0x1a579c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a579cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a57a0:
    // 0x1a57a0: 0xc054bd0  jal         func_152F40
label_1a57a4:
    if (ctx->pc == 0x1A57A4u) {
        ctx->pc = 0x1A57A8u;
        goto label_1a57a8;
    }
    ctx->pc = 0x1A57A0u;
    SET_GPR_U32(ctx, 31, 0x1A57A8u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A57A0u, 0x1A57A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A57A8u;
label_1a57a8:
    // 0x1a57a8: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a57a8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a57ac:
    // 0x1a57ac: 0x10000096  b           . + 4 + (0x96 << 2)
label_1a57b0:
    if (ctx->pc == 0x1A57B0u) {
        ctx->pc = 0x1A57B4u;
        goto label_1a57b4;
    }
    ctx->pc = 0x1A57ACu;
    {
        const bool branch_taken_0x1a57ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a57ac) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A57B4u;
label_1a57b4:
    // 0x1a57b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a57b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a57b8:
    // 0x1a57b8: 0x24020117  addiu       $v0, $zero, 0x117
    ctx->pc = 0x1a57b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 279));
label_1a57bc:
    // 0x1a57bc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a57bcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a57c0:
    // 0x1a57c0: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a57c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a57c4:
    // 0x1a57c4: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a57c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a57c8:
    // 0x1a57c8: 0xc054bd0  jal         func_152F40
label_1a57cc:
    if (ctx->pc == 0x1A57CCu) {
        ctx->pc = 0x1A57D0u;
        goto label_1a57d0;
    }
    ctx->pc = 0x1A57C8u;
    SET_GPR_U32(ctx, 31, 0x1A57D0u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A57C8u, 0x1A57D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A57D0u;
label_1a57d0:
    // 0x1a57d0: 0x1000008d  b           . + 4 + (0x8D << 2)
label_1a57d4:
    if (ctx->pc == 0x1A57D4u) {
        ctx->pc = 0x1A57D8u;
        goto label_1a57d8;
    }
    ctx->pc = 0x1A57D0u;
    {
        const bool branch_taken_0x1a57d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a57d0) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A57D8u;
label_1a57d8:
    // 0x1a57d8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a57d8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a57dc:
    // 0x1a57dc: 0x10000024  b           . + 4 + (0x24 << 2)
label_1a57e0:
    if (ctx->pc == 0x1A57E0u) {
        ctx->pc = 0x1A57E4u;
        goto label_1a57e4;
    }
    ctx->pc = 0x1A57DCu;
    {
        const bool branch_taken_0x1a57dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a57dc) {
            ctx->pc = 0x1A5870u;
            goto label_1a5870;
        }
    }
    ctx->pc = 0x1A57E4u;
label_1a57e4:
    // 0x1a57e4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a57e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a57e8:
    // 0x1a57e8: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1a57e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a57ec:
    // 0x1a57ec: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a57ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1a57f0:
    // 0x1a57f0: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1a57f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
label_1a57f4:
    // 0x1a57f4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1a57f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a57f8:
    // 0x1a57f8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a57f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a57fc:
    // 0x1a57fc: 0x30650001  andi        $a1, $v1, 0x1
    ctx->pc = 0x1a57fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1a5800:
    // 0x1a5800: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a5800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5804:
    // 0x1a5804: 0x14a60016  bne         $a1, $a2, . + 4 + (0x16 << 2)
label_1a5808:
    if (ctx->pc == 0x1A5808u) {
        ctx->pc = 0x1A580Cu;
        goto label_1a580c;
    }
    ctx->pc = 0x1A5804u;
    {
        const bool branch_taken_0x1a5804 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x1a5804) {
            ctx->pc = 0x1A5860u;
            goto label_1a5860;
        }
    }
    ctx->pc = 0x1A580Cu;
label_1a580c:
    // 0x1a580c: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x1a580cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a5810:
    // 0x1a5810: 0x72940  sll         $a1, $a3, 5
    ctx->pc = 0x1a5810u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
label_1a5814:
    // 0x1a5814: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a5814u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1a5818:
    // 0x1a5818: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1a5818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
label_1a581c:
    // 0x1a581c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1a581cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a5820:
    // 0x1a5820: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1a5820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a5824:
    // 0x1a5824: 0x30a40800  andi        $a0, $a1, 0x800
    ctx->pc = 0x1a5824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2048);
label_1a5828:
    // 0x1a5828: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x1a5828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_1a582c:
    // 0x1a582c: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
label_1a5830:
    if (ctx->pc == 0x1A5830u) {
        ctx->pc = 0x1A5834u;
        goto label_1a5834;
    }
    ctx->pc = 0x1A582Cu;
    {
        const bool branch_taken_0x1a582c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a582c) {
            ctx->pc = 0x1A5860u;
            goto label_1a5860;
        }
    }
    ctx->pc = 0x1A5834u;
label_1a5834:
    // 0x1a5834: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a5834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a5838:
    // 0x1a5838: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1a5838u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1a583c:
    // 0x1a583c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1a583cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1a5840:
    // 0x1a5840: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1a5840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
label_1a5844:
    // 0x1a5844: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1a5844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a5848:
    // 0x1a5848: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a5848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1a584c:
    // 0x1a584c: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1a584cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1a5850:
    // 0x1a5850: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a5850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a5854:
    // 0x1a5854: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
label_1a5858:
    if (ctx->pc == 0x1A5858u) {
        ctx->pc = 0x1A585Cu;
        goto label_1a585c;
    }
    ctx->pc = 0x1A5854u;
    {
        const bool branch_taken_0x1a5854 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a5854) {
            ctx->pc = 0x1A5880u;
            goto label_1a5880;
        }
    }
    ctx->pc = 0x1A585Cu;
label_1a585c:
    // 0x1a585c: 0x0  nop
    ctx->pc = 0x1a585cu;
    // NOP
label_1a5860:
    // 0x1a5860: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a5860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a5864:
    // 0x1a5864: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a5864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5868:
    // 0x1a5868: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1a5868u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
label_1a586c:
    // 0x1a586c: 0x0  nop
    ctx->pc = 0x1a586cu;
    // NOP
label_1a5870:
    // 0x1a5870: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1a5870u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a5874:
    // 0x1a5874: 0x28830006  slti        $v1, $a0, 0x6
    ctx->pc = 0x1a5874u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
label_1a5878:
    // 0x1a5878: 0x1460ffda  bnez        $v1, . + 4 + (-0x26 << 2)
label_1a587c:
    if (ctx->pc == 0x1A587Cu) {
        ctx->pc = 0x1A5880u;
        goto label_1a5880;
    }
    ctx->pc = 0x1A5878u;
    {
        const bool branch_taken_0x1a5878 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5878) {
            ctx->pc = 0x1A57E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a57e4;
        }
    }
    ctx->pc = 0x1A5880u;
label_1a5880:
    // 0x1a5880: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1a5880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1a5884:
    // 0x1a5884: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x1a5884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a5888:
    // 0x1a5888: 0x1470005f  bne         $v1, $s0, . + 4 + (0x5F << 2)
label_1a588c:
    if (ctx->pc == 0x1A588Cu) {
        ctx->pc = 0x1A5890u;
        goto label_1a5890;
    }
    ctx->pc = 0x1A5888u;
    {
        const bool branch_taken_0x1a5888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x1a5888) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A5890u;
label_1a5890:
    // 0x1a5890: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1a5890u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5894:
    // 0x1a5894: 0x1000000e  b           . + 4 + (0xE << 2)
label_1a5898:
    if (ctx->pc == 0x1A5898u) {
        ctx->pc = 0x1A589Cu;
        goto label_1a589c;
    }
    ctx->pc = 0x1A5894u;
    {
        const bool branch_taken_0x1a5894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5894) {
            ctx->pc = 0x1A58D0u;
            goto label_1a58d0;
        }
    }
    ctx->pc = 0x1A589Cu;
label_1a589c:
    // 0x1a589c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a589cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a58a0:
    // 0x1a58a0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1a58a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_1a58a4:
    // 0x1a58a4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1a58a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1a58a8:
    // 0x1a58a8: 0x24a69e60  addiu       $a2, $a1, -0x61A0
    ctx->pc = 0x1a58a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942304));
label_1a58ac:
    // 0x1a58ac: 0xc23821  addu        $a3, $a2, $v0
    ctx->pc = 0x1a58acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1a58b0:
    // 0x1a58b0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1a58b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_1a58b4:
    // 0x1a58b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1a58b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1a58b8:
    // 0x1a58b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a58b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a58bc:
    // 0x1a58bc: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
label_1a58c0:
    if (ctx->pc == 0x1A58C0u) {
        ctx->pc = 0x1A58C4u;
        goto label_1a58c4;
    }
    ctx->pc = 0x1A58BCu;
    {
        const bool branch_taken_0x1a58bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a58bc) {
            ctx->pc = 0x1A58E0u;
            goto label_1a58e0;
        }
    }
    ctx->pc = 0x1A58C4u;
label_1a58c4:
    // 0x1a58c4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1a58c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1a58c8:
    // 0x1a58c8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1a58c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a58cc:
    // 0x1a58cc: 0x0  nop
    ctx->pc = 0x1a58ccu;
    // NOP
label_1a58d0:
    // 0x1a58d0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a58d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a58d4:
    // 0x1a58d4: 0x28440006  slti        $a0, $v0, 0x6
    ctx->pc = 0x1a58d4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_1a58d8:
    // 0x1a58d8: 0x1480fff0  bnez        $a0, . + 4 + (-0x10 << 2)
label_1a58dc:
    if (ctx->pc == 0x1A58DCu) {
        ctx->pc = 0x1A58E0u;
        goto label_1a58e0;
    }
    ctx->pc = 0x1A58D8u;
    {
        const bool branch_taken_0x1a58d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a58d8) {
            ctx->pc = 0x1A589Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a589c;
        }
    }
    ctx->pc = 0x1A58E0u;
label_1a58e0:
    // 0x1a58e0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a58e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_1a58e4:
    // 0x1a58e4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1a58e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a58e8:
    // 0x1a58e8: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
label_1a58ec:
    if (ctx->pc == 0x1A58ECu) {
        ctx->pc = 0x1A58F0u;
        goto label_1a58f0;
    }
    ctx->pc = 0x1A58E8u;
    {
        const bool branch_taken_0x1a58e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a58e8) {
            ctx->pc = 0x1A5938u;
            goto label_1a5938;
        }
    }
    ctx->pc = 0x1A58F0u;
label_1a58f0:
    // 0x1a58f0: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a58f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a58f4:
    // 0x1a58f4: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a58f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a58f8:
    // 0x1a58f8: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x1a58f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1a58fc:
    // 0x1a58fc: 0x3c070024  lui         $a3, 0x24
    ctx->pc = 0x1a58fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)36 << 16));
label_1a5900:
    // 0x1a5900: 0x24e24010  addiu       $v0, $a3, 0x4010
    ctx->pc = 0x1a5900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 16400));
label_1a5904:
    // 0x1a5904: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x1a5904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_1a5908:
    // 0x1a5908: 0x93828a78  lbu         $v0, -0x7588($gp)
    ctx->pc = 0x1a5908u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a590c:
    // 0x1a590c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a590cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a5910:
    // 0x1a5910: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1a5910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1a5914:
    // 0x1a5914: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x1a5914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1a5918:
    // 0x1a5918: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5918u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a591c:
    // 0x1a591c: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1a591cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1a5920:
    // 0x1a5920: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a5920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a5924:
    // 0x1a5924: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a5924u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a5928:
    // 0x1a5928: 0xc054bd0  jal         func_152F40
label_1a592c:
    if (ctx->pc == 0x1A592Cu) {
        ctx->pc = 0x1A5930u;
        goto label_1a5930;
    }
    ctx->pc = 0x1A5928u;
    SET_GPR_U32(ctx, 31, 0x1A5930u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A5928u, 0x1A5930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5930u;
label_1a5930:
    // 0x1a5930: 0x10000035  b           . + 4 + (0x35 << 2)
label_1a5934:
    if (ctx->pc == 0x1A5934u) {
        ctx->pc = 0x1A5938u;
        goto label_1a5938;
    }
    ctx->pc = 0x1A5930u;
    {
        const bool branch_taken_0x1a5930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5930) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A5938u;
label_1a5938:
    // 0x1a5938: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5938u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a593c:
    // 0x1a593c: 0x24050117  addiu       $a1, $zero, 0x117
    ctx->pc = 0x1a593cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 279));
label_1a5940:
    // 0x1a5940: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a5940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a5944:
    // 0x1a5944: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a5944u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a5948:
    // 0x1a5948: 0xc054bd0  jal         func_152F40
label_1a594c:
    if (ctx->pc == 0x1A594Cu) {
        ctx->pc = 0x1A5950u;
        goto label_1a5950;
    }
    ctx->pc = 0x1A5948u;
    SET_GPR_U32(ctx, 31, 0x1A5950u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A5948u, 0x1A5950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5950u;
label_1a5950:
    // 0x1a5950: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a5950u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5954:
    // 0x1a5954: 0x1000002c  b           . + 4 + (0x2C << 2)
label_1a5958:
    if (ctx->pc == 0x1A5958u) {
        ctx->pc = 0x1A595Cu;
        goto label_1a595c;
    }
    ctx->pc = 0x1A5954u;
    {
        const bool branch_taken_0x1a5954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5954) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A595Cu;
label_1a595c:
    // 0x1a595c: 0x324700ff  andi        $a3, $s2, 0xFF
    ctx->pc = 0x1a595cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5960:
    // 0x1a5960: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a5960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1a5964:
    // 0x1a5964: 0x2443a2a0  addiu       $v1, $v0, -0x5D60
    ctx->pc = 0x1a5964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
label_1a5968:
    // 0x1a5968: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x1a5968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_1a596c:
    // 0x1a596c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1a596cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1a5970:
    // 0x1a5970: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1a5970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5974:
    // 0x1a5974: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
label_1a5978:
    if (ctx->pc == 0x1A5978u) {
        ctx->pc = 0x1A597Cu;
        goto label_1a597c;
    }
    ctx->pc = 0x1A5974u;
    {
        const bool branch_taken_0x1a5974 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1a5974) {
            ctx->pc = 0x1A59C4u;
            goto label_1a59c4;
        }
    }
    ctx->pc = 0x1A597Cu;
label_1a597c:
    // 0x1a597c: 0x93828a84  lbu         $v0, -0x757C($gp)
    ctx->pc = 0x1a597cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937220)));
label_1a5980:
    // 0x1a5980: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a5980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a5984:
    // 0x1a5984: 0x93838a88  lbu         $v1, -0x7578($gp)
    ctx->pc = 0x1a5984u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
label_1a5988:
    // 0x1a5988: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1a5988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a598c:
    // 0x1a598c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1a598cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1a5990:
    // 0x1a5990: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a5990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1a5994:
    // 0x1a5994: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1a5994u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1a5998:
    // 0x1a5998: 0x24a6a360  addiu       $a2, $a1, -0x5CA0
    ctx->pc = 0x1a5998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943584));
label_1a599c:
    // 0x1a599c: 0xc23821  addu        $a3, $a2, $v0
    ctx->pc = 0x1a599cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1a59a0:
    // 0x1a59a0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a59a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a59a4:
    // 0x1a59a4: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x1a59a4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_1a59a8:
    // 0x1a59a8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a59a8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a59ac:
    // 0x1a59ac: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a59acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a59b0:
    // 0x1a59b0: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a59b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a59b4:
    // 0x1a59b4: 0xc054bd0  jal         func_152F40
label_1a59b8:
    if (ctx->pc == 0x1A59B8u) {
        ctx->pc = 0x1A59BCu;
        goto label_1a59bc;
    }
    ctx->pc = 0x1A59B4u;
    SET_GPR_U32(ctx, 31, 0x1A59BCu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A59B4u, 0x1A59BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A59BCu;
label_1a59bc:
    // 0x1a59bc: 0x10000012  b           . + 4 + (0x12 << 2)
label_1a59c0:
    if (ctx->pc == 0x1A59C0u) {
        ctx->pc = 0x1A59C4u;
        goto label_1a59c4;
    }
    ctx->pc = 0x1A59BCu;
    {
        const bool branch_taken_0x1a59bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a59bc) {
            ctx->pc = 0x1A5A08u;
            goto label_1a5a08;
        }
    }
    ctx->pc = 0x1A59C4u;
label_1a59c4:
    // 0x1a59c4: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a59c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a59c8:
    // 0x1a59c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1a59c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a59cc:
    // 0x1a59cc: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1a59ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1a59d0:
    // 0x1a59d0: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1a59d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_1a59d4:
    // 0x1a59d4: 0x24424010  addiu       $v0, $v0, 0x4010
    ctx->pc = 0x1a59d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16400));
label_1a59d8:
    // 0x1a59d8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1a59d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1a59dc:
    // 0x1a59dc: 0x93828a78  lbu         $v0, -0x7588($gp)
    ctx->pc = 0x1a59dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a59e0:
    // 0x1a59e0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a59e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a59e4:
    // 0x1a59e4: 0x53040  sll         $a2, $a1, 1
    ctx->pc = 0x1a59e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
label_1a59e8:
    // 0x1a59e8: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x1a59e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_1a59ec:
    // 0x1a59ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a59ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a59f0:
    // 0x1a59f0: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x1a59f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_1a59f4:
    // 0x1a59f4: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a59f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a59f8:
    // 0x1a59f8: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a59f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
label_1a59fc:
    // 0x1a59fc: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a59fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a5a00:
    // 0x1a5a00: 0xc054bd0  jal         func_152F40
label_1a5a04:
    if (ctx->pc == 0x1A5A04u) {
        ctx->pc = 0x1A5A08u;
        goto label_1a5a08;
    }
    ctx->pc = 0x1A5A00u;
    SET_GPR_U32(ctx, 31, 0x1A5A08u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A5A00u, 0x1A5A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5A08u;
label_1a5a08:
    // 0x1a5a08: 0x93858a74  lbu         $a1, -0x758C($gp)
    ctx->pc = 0x1a5a08u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5a0c:
    // 0x1a5a0c: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1a5a0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a5a10:
    // 0x1a5a10: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1a5a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1a5a14:
    // 0x1a5a14: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
label_1a5a18:
    if (ctx->pc == 0x1A5A18u) {
        ctx->pc = 0x1A5A1Cu;
        goto label_1a5a1c;
    }
    ctx->pc = 0x1A5A14u;
    {
        const bool branch_taken_0x1a5a14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a5a14) {
            ctx->pc = 0x1A5A2Cu;
            goto label_1a5a2c;
        }
    }
    ctx->pc = 0x1A5A1Cu;
label_1a5a1c:
    // 0x1a5a1c: 0x93848a78  lbu         $a0, -0x7588($gp)
    ctx->pc = 0x1a5a1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a5a20:
    // 0x1a5a20: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1a5a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_1a5a24:
    // 0x1a5a24: 0x106000f8  beqz        $v1, . + 4 + (0xF8 << 2)
label_1a5a28:
    if (ctx->pc == 0x1A5A28u) {
        ctx->pc = 0x1A5A2Cu;
        goto label_1a5a2c;
    }
    ctx->pc = 0x1A5A24u;
    {
        const bool branch_taken_0x1a5a24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5a24) {
            ctx->pc = 0x1A5E08u;
            goto label_1a5e08;
        }
    }
    ctx->pc = 0x1A5A2Cu;
label_1a5a2c:
    // 0x1a5a2c: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a5a2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5a30:
    // 0x1a5a30: 0x307500ff  andi        $s5, $v1, 0xFF
    ctx->pc = 0x1a5a30u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5a34:
    // 0x1a5a34: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1a5a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a5a38:
    // 0x1a5a38: 0x16a50018  bne         $s5, $a1, . + 4 + (0x18 << 2)
label_1a5a3c:
    if (ctx->pc == 0x1A5A3Cu) {
        ctx->pc = 0x1A5A40u;
        goto label_1a5a40;
    }
    ctx->pc = 0x1A5A38u;
    {
        const bool branch_taken_0x1a5a38 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a5a38) {
            ctx->pc = 0x1A5A9Cu;
            goto label_1a5a9c;
        }
    }
    ctx->pc = 0x1A5A40u;
label_1a5a40:
    // 0x1a5a40: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x1a5a40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5a44:
    // 0x1a5a44: 0x240300fd  addiu       $v1, $zero, 0xFD
    ctx->pc = 0x1a5a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_1a5a48:
    // 0x1a5a48: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
label_1a5a4c:
    if (ctx->pc == 0x1A5A4Cu) {
        ctx->pc = 0x1A5A50u;
        goto label_1a5a50;
    }
    ctx->pc = 0x1A5A48u;
    {
        const bool branch_taken_0x1a5a48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a5a48) {
            ctx->pc = 0x1A5A60u;
            goto label_1a5a60;
        }
    }
    ctx->pc = 0x1A5A50u;
label_1a5a50:
    // 0x1a5a50: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1a5a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5a54:
    // 0x1a5a54: 0x240500fc  addiu       $a1, $zero, 0xFC
    ctx->pc = 0x1a5a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_1a5a58:
    // 0x1a5a58: 0x14650010  bne         $v1, $a1, . + 4 + (0x10 << 2)
label_1a5a5c:
    if (ctx->pc == 0x1A5A5Cu) {
        ctx->pc = 0x1A5A60u;
        goto label_1a5a60;
    }
    ctx->pc = 0x1A5A58u;
    {
        const bool branch_taken_0x1a5a58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1a5a58) {
            ctx->pc = 0x1A5A9Cu;
            goto label_1a5a9c;
        }
    }
    ctx->pc = 0x1A5A60u;
label_1a5a60:
    // 0x1a5a60: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5a60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5a64:
    // 0x1a5a64: 0xc056acc  jal         func_15AB30
label_1a5a68:
    if (ctx->pc == 0x1A5A68u) {
        ctx->pc = 0x1A5A6Cu;
        goto label_1a5a6c;
    }
    ctx->pc = 0x1A5A64u;
    SET_GPR_U32(ctx, 31, 0x1A5A6Cu);
    ctx->pc = 0x15AB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AB30u, 0x1A5A64u, 0x1A5A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5A6Cu;
label_1a5a6c:
    // 0x1a5a6c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a5a6cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5a70:
    // 0x1a5a70: 0x2407011d  addiu       $a3, $zero, 0x11D
    ctx->pc = 0x1a5a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
label_1a5a74:
    // 0x1a5a74: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1a5a74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
label_1a5a78:
    // 0x1a5a78: 0xc073394  jal         func_1CCE50
label_1a5a7c:
    if (ctx->pc == 0x1A5A7Cu) {
        ctx->pc = 0x1A5A80u;
        goto label_1a5a80;
    }
    ctx->pc = 0x1A5A78u;
    SET_GPR_U32(ctx, 31, 0x1A5A80u);
    ctx->pc = 0x1CCE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCE50u, 0x1A5A78u, 0x1A5A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5A80u;
label_1a5a80:
    // 0x1a5a80: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a5a80u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5a84:
    // 0x1a5a84: 0x24040113  addiu       $a0, $zero, 0x113
    ctx->pc = 0x1a5a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
label_1a5a88:
    // 0x1a5a88: 0xc056fec  jal         func_15BFB0
label_1a5a8c:
    if (ctx->pc == 0x1A5A8Cu) {
        ctx->pc = 0x1A5A90u;
        goto label_1a5a90;
    }
    ctx->pc = 0x1A5A88u;
    SET_GPR_U32(ctx, 31, 0x1A5A90u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1A5A88u, 0x1A5A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5A90u;
label_1a5a90:
    // 0x1a5a90: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a5a90u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5a94:
    // 0x1a5a94: 0x100000dc  b           . + 4 + (0xDC << 2)
label_1a5a98:
    if (ctx->pc == 0x1A5A98u) {
        ctx->pc = 0x1A5A9Cu;
        goto label_1a5a9c;
    }
    ctx->pc = 0x1A5A94u;
    {
        const bool branch_taken_0x1a5a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5a94) {
            ctx->pc = 0x1A5E08u;
            goto label_1a5e08;
        }
    }
    ctx->pc = 0x1A5A9Cu;
label_1a5a9c:
    // 0x1a5a9c: 0x93838a8c  lbu         $v1, -0x7574($gp)
    ctx->pc = 0x1a5a9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937228)));
label_1a5aa0:
    // 0x1a5aa0: 0x38640001  xori        $a0, $v1, 0x1
    ctx->pc = 0x1a5aa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_1a5aa4:
    // 0x1a5aa4: 0xa3848a8c  sb          $a0, -0x7574($gp)
    ctx->pc = 0x1a5aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937228), (uint8_t)GPR_U32(ctx, 4));
label_1a5aa8:
    // 0x1a5aa8: 0x93838a8c  lbu         $v1, -0x7574($gp)
    ctx->pc = 0x1a5aa8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937228)));
label_1a5aac:
    // 0x1a5aac: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1a5aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5ab0:
    // 0x1a5ab0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1a5ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1a5ab4:
    // 0x1a5ab4: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x1a5ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
label_1a5ab8:
    // 0x1a5ab8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5ab8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5abc:
    // 0x1a5abc: 0x8c450078  lw          $a1, 0x78($v0)
    ctx->pc = 0x1a5abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
label_1a5ac0:
    // 0x1a5ac0: 0xc056894  jal         func_15A250
label_1a5ac4:
    if (ctx->pc == 0x1A5AC4u) {
        ctx->pc = 0x1A5AC8u;
        goto label_1a5ac8;
    }
    ctx->pc = 0x1A5AC0u;
    SET_GPR_U32(ctx, 31, 0x1A5AC8u);
    ctx->pc = 0x15A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A250u, 0x1A5AC0u, 0x1A5AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5AC8u;
label_1a5ac8:
    // 0x1a5ac8: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a5ac8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5acc:
    // 0x1a5acc: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1a5accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5ad0:
    // 0x1a5ad0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a5ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a5ad4:
    // 0x1a5ad4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
label_1a5ad8:
    if (ctx->pc == 0x1A5AD8u) {
        ctx->pc = 0x1A5ADCu;
        goto label_1a5adc;
    }
    ctx->pc = 0x1A5AD4u;
    {
        const bool branch_taken_0x1a5ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a5ad4) {
            ctx->pc = 0x1A5AF0u;
            goto label_1a5af0;
        }
    }
    ctx->pc = 0x1A5ADCu;
label_1a5adc:
    // 0x1a5adc: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a5adcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5ae0:
    // 0x1a5ae0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a5ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a5ae4:
    // 0x1a5ae4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a5ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a5ae8:
    // 0x1a5ae8: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_1a5aec:
    if (ctx->pc == 0x1A5AECu) {
        ctx->pc = 0x1A5AF0u;
        goto label_1a5af0;
    }
    ctx->pc = 0x1A5AE8u;
    {
        const bool branch_taken_0x1a5ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a5ae8) {
            ctx->pc = 0x1A5B2Cu;
            goto label_1a5b2c;
        }
    }
    ctx->pc = 0x1A5AF0u;
label_1a5af0:
    // 0x1a5af0: 0x93828a78  lbu         $v0, -0x7588($gp)
    ctx->pc = 0x1a5af0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a5af4:
    // 0x1a5af4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a5af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a5af8:
    // 0x1a5af8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_1a5afc:
    if (ctx->pc == 0x1A5AFCu) {
        ctx->pc = 0x1A5B00u;
        goto label_1a5b00;
    }
    ctx->pc = 0x1A5AF8u;
    {
        const bool branch_taken_0x1a5af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5af8) {
            ctx->pc = 0x1A5B2Cu;
            goto label_1a5b2c;
        }
    }
    ctx->pc = 0x1A5B00u;
label_1a5b00:
    // 0x1a5b00: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1a5b00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5b04:
    // 0x1a5b04: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x1a5b04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
label_1a5b08:
    // 0x1a5b08: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x1a5b08u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a5b0c:
    // 0x1a5b0c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5b0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5b10:
    // 0x1a5b10: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1a5b10u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5b14:
    // 0x1a5b14: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a5b14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5b18:
    // 0x1a5b18: 0xc0569ac  jal         func_15A6B0
label_1a5b1c:
    if (ctx->pc == 0x1A5B1Cu) {
        ctx->pc = 0x1A5B20u;
        goto label_1a5b20;
    }
    ctx->pc = 0x1A5B18u;
    SET_GPR_U32(ctx, 31, 0x1A5B20u);
    ctx->pc = 0x15A6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A6B0u, 0x1A5B18u, 0x1A5B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5B20u;
label_1a5b20:
    // 0x1a5b20: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a5b20u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5b24:
    // 0x1a5b24: 0x10000057  b           . + 4 + (0x57 << 2)
label_1a5b28:
    if (ctx->pc == 0x1A5B28u) {
        ctx->pc = 0x1A5B2Cu;
        goto label_1a5b2c;
    }
    ctx->pc = 0x1A5B24u;
    {
        const bool branch_taken_0x1a5b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5b24) {
            ctx->pc = 0x1A5C84u;
            goto label_1a5c84;
        }
    }
    ctx->pc = 0x1A5B2Cu;
label_1a5b2c:
    // 0x1a5b2c: 0x93828a78  lbu         $v0, -0x7588($gp)
    ctx->pc = 0x1a5b2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a5b30:
    // 0x1a5b30: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a5b30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a5b34:
    // 0x1a5b34: 0x1460004b  bnez        $v1, . + 4 + (0x4B << 2)
label_1a5b38:
    if (ctx->pc == 0x1A5B38u) {
        ctx->pc = 0x1A5B3Cu;
        goto label_1a5b3c;
    }
    ctx->pc = 0x1A5B34u;
    {
        const bool branch_taken_0x1a5b34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5b34) {
            ctx->pc = 0x1A5C64u;
            goto label_1a5c64;
        }
    }
    ctx->pc = 0x1A5B3Cu;
label_1a5b3c:
    // 0x1a5b3c: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a5b3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5b40:
    // 0x1a5b40: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a5b40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5b44:
    // 0x1a5b44: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a5b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a5b48:
    // 0x1a5b48: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
label_1a5b4c:
    if (ctx->pc == 0x1A5B4Cu) {
        ctx->pc = 0x1A5B50u;
        goto label_1a5b50;
    }
    ctx->pc = 0x1A5B48u;
    {
        const bool branch_taken_0x1a5b48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a5b48) {
            ctx->pc = 0x1A5B78u;
            goto label_1a5b78;
        }
    }
    ctx->pc = 0x1A5B50u;
label_1a5b50:
    // 0x1a5b50: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a5b50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5b54:
    // 0x1a5b54: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a5b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a5b58:
    // 0x1a5b58: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1a5b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a5b5c:
    // 0x1a5b5c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_1a5b60:
    if (ctx->pc == 0x1A5B60u) {
        ctx->pc = 0x1A5B64u;
        goto label_1a5b64;
    }
    ctx->pc = 0x1A5B5Cu;
    {
        const bool branch_taken_0x1a5b5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a5b5c) {
            ctx->pc = 0x1A5B78u;
            goto label_1a5b78;
        }
    }
    ctx->pc = 0x1A5B64u;
label_1a5b64:
    // 0x1a5b64: 0x93858a74  lbu         $a1, -0x758C($gp)
    ctx->pc = 0x1a5b64u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5b68:
    // 0x1a5b68: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x1a5b68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_1a5b6c:
    // 0x1a5b6c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1a5b6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5b70:
    // 0x1a5b70: 0x14c7003c  bne         $a2, $a3, . + 4 + (0x3C << 2)
label_1a5b74:
    if (ctx->pc == 0x1A5B74u) {
        ctx->pc = 0x1A5B78u;
        goto label_1a5b78;
    }
    ctx->pc = 0x1A5B70u;
    {
        const bool branch_taken_0x1a5b70 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        if (branch_taken_0x1a5b70) {
            ctx->pc = 0x1A5C64u;
            goto label_1a5c64;
        }
    }
    ctx->pc = 0x1A5B78u;
label_1a5b78:
    // 0x1a5b78: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a5b78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5b7c:
    // 0x1a5b7c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1a5b7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a5b80:
    // 0x1a5b80: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1a5b80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a5b84:
    // 0x1a5b84: 0x14a60005  bne         $a1, $a2, . + 4 + (0x5 << 2)
label_1a5b88:
    if (ctx->pc == 0x1A5B88u) {
        ctx->pc = 0x1A5B8Cu;
        goto label_1a5b8c;
    }
    ctx->pc = 0x1A5B84u;
    {
        const bool branch_taken_0x1a5b84 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x1a5b84) {
            ctx->pc = 0x1A5B9Cu;
            goto label_1a5b9c;
        }
    }
    ctx->pc = 0x1A5B8Cu;
label_1a5b8c:
    // 0x1a5b8c: 0x324700ff  andi        $a3, $s2, 0xFF
    ctx->pc = 0x1a5b8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5b90:
    // 0x1a5b90: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x1a5b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1a5b94:
    // 0x1a5b94: 0x14e20017  bne         $a3, $v0, . + 4 + (0x17 << 2)
label_1a5b98:
    if (ctx->pc == 0x1A5B98u) {
        ctx->pc = 0x1A5B9Cu;
        goto label_1a5b9c;
    }
    ctx->pc = 0x1A5B94u;
    {
        const bool branch_taken_0x1a5b94 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a5b94) {
            ctx->pc = 0x1A5BF4u;
            goto label_1a5bf4;
        }
    }
    ctx->pc = 0x1A5B9Cu;
label_1a5b9c:
    // 0x1a5b9c: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a5b9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5ba0:
    // 0x1a5ba0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a5ba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a5ba4:
    // 0x1a5ba4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1a5ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a5ba8:
    // 0x1a5ba8: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
label_1a5bac:
    if (ctx->pc == 0x1A5BACu) {
        ctx->pc = 0x1A5BB0u;
        goto label_1a5bb0;
    }
    ctx->pc = 0x1A5BA8u;
    {
        const bool branch_taken_0x1a5ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a5ba8) {
            ctx->pc = 0x1A5BD0u;
            goto label_1a5bd0;
        }
    }
    ctx->pc = 0x1A5BB0u;
label_1a5bb0:
    // 0x1a5bb0: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1a5bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5bb4:
    // 0x1a5bb4: 0x24050058  addiu       $a1, $zero, 0x58
    ctx->pc = 0x1a5bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_1a5bb8:
    // 0x1a5bb8: 0x1045000e  beq         $v0, $a1, . + 4 + (0xE << 2)
label_1a5bbc:
    if (ctx->pc == 0x1A5BBCu) {
        ctx->pc = 0x1A5BC0u;
        goto label_1a5bc0;
    }
    ctx->pc = 0x1A5BB8u;
    {
        const bool branch_taken_0x1a5bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a5bb8) {
            ctx->pc = 0x1A5BF4u;
            goto label_1a5bf4;
        }
    }
    ctx->pc = 0x1A5BC0u;
label_1a5bc0:
    // 0x1a5bc0: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x1a5bc0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5bc4:
    // 0x1a5bc4: 0x24070059  addiu       $a3, $zero, 0x59
    ctx->pc = 0x1a5bc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_1a5bc8:
    // 0x1a5bc8: 0x10c7000a  beq         $a2, $a3, . + 4 + (0xA << 2)
label_1a5bcc:
    if (ctx->pc == 0x1A5BCCu) {
        ctx->pc = 0x1A5BD0u;
        goto label_1a5bd0;
    }
    ctx->pc = 0x1A5BC8u;
    {
        const bool branch_taken_0x1a5bc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x1a5bc8) {
            ctx->pc = 0x1A5BF4u;
            goto label_1a5bf4;
        }
    }
    ctx->pc = 0x1A5BD0u;
label_1a5bd0:
    // 0x1a5bd0: 0x93828a74  lbu         $v0, -0x758C($gp)
    ctx->pc = 0x1a5bd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5bd4:
    // 0x1a5bd4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1a5bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a5bd8:
    // 0x1a5bd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a5bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5bdc:
    // 0x1a5bdc: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
label_1a5be0:
    if (ctx->pc == 0x1A5BE0u) {
        ctx->pc = 0x1A5BE4u;
        goto label_1a5be4;
    }
    ctx->pc = 0x1A5BDCu;
    {
        const bool branch_taken_0x1a5bdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a5bdc) {
            ctx->pc = 0x1A5C38u;
            goto label_1a5c38;
        }
    }
    ctx->pc = 0x1A5BE4u;
label_1a5be4:
    // 0x1a5be4: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x1a5be4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5be8:
    // 0x1a5be8: 0x2406004f  addiu       $a2, $zero, 0x4F
    ctx->pc = 0x1a5be8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_1a5bec:
    // 0x1a5bec: 0x14a60012  bne         $a1, $a2, . + 4 + (0x12 << 2)
label_1a5bf0:
    if (ctx->pc == 0x1A5BF0u) {
        ctx->pc = 0x1A5BF4u;
        goto label_1a5bf4;
    }
    ctx->pc = 0x1A5BECu;
    {
        const bool branch_taken_0x1a5bec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x1a5bec) {
            ctx->pc = 0x1A5C38u;
            goto label_1a5c38;
        }
    }
    ctx->pc = 0x1A5BF4u;
label_1a5bf4:
    // 0x1a5bf4: 0x3c07c360  lui         $a3, 0xC360
    ctx->pc = 0x1a5bf4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)50016 << 16));
label_1a5bf8:
    // 0x1a5bf8: 0x44876000  mtc1        $a3, $f12
    ctx->pc = 0x1a5bf8u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a5bfc:
    // 0x1a5bfc: 0x3c05c260  lui         $a1, 0xC260
    ctx->pc = 0x1a5bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49760 << 16));
label_1a5c00:
    // 0x1a5c00: 0x44856800  mtc1        $a1, $f13
    ctx->pc = 0x1a5c00u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a5c04:
    // 0x1a5c04: 0x3c0747c3  lui         $a3, 0x47C3
    ctx->pc = 0x1a5c04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18371 << 16));
label_1a5c08:
    // 0x1a5c08: 0x34e64000  ori         $a2, $a3, 0x4000
    ctx->pc = 0x1a5c08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16384);
label_1a5c0c:
    // 0x1a5c0c: 0x44867000  mtc1        $a2, $f14
    ctx->pc = 0x1a5c0cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a5c10:
    // 0x1a5c10: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5c10u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5c14:
    // 0x1a5c14: 0xc056838  jal         func_15A0E0
label_1a5c18:
    if (ctx->pc == 0x1A5C18u) {
        ctx->pc = 0x1A5C1Cu;
        goto label_1a5c1c;
    }
    ctx->pc = 0x1A5C14u;
    SET_GPR_U32(ctx, 31, 0x1A5C1Cu);
    ctx->pc = 0x15A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A0E0u, 0x1A5C14u, 0x1A5C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5C1Cu;
label_1a5c1c:
    // 0x1a5c1c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a5c1cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5c20:
    // 0x1a5c20: 0x2404011d  addiu       $a0, $zero, 0x11D
    ctx->pc = 0x1a5c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
label_1a5c24:
    // 0x1a5c24: 0xc073394  jal         func_1CCE50
label_1a5c28:
    if (ctx->pc == 0x1A5C28u) {
        ctx->pc = 0x1A5C2Cu;
        goto label_1a5c2c;
    }
    ctx->pc = 0x1A5C24u;
    SET_GPR_U32(ctx, 31, 0x1A5C2Cu);
    ctx->pc = 0x1CCE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCE50u, 0x1A5C24u, 0x1A5C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5C2Cu;
label_1a5c2c:
    // 0x1a5c2c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a5c2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5c30:
    // 0x1a5c30: 0x1000000c  b           . + 4 + (0xC << 2)
label_1a5c34:
    if (ctx->pc == 0x1A5C34u) {
        ctx->pc = 0x1A5C38u;
        goto label_1a5c38;
    }
    ctx->pc = 0x1A5C30u;
    {
        const bool branch_taken_0x1a5c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5c30) {
            ctx->pc = 0x1A5C64u;
            goto label_1a5c64;
        }
    }
    ctx->pc = 0x1A5C38u;
label_1a5c38:
    // 0x1a5c38: 0x3c03c370  lui         $v1, 0xC370
    ctx->pc = 0x1a5c38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50032 << 16));
label_1a5c3c:
    // 0x1a5c3c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1a5c3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a5c40:
    // 0x1a5c40: 0x3c05c240  lui         $a1, 0xC240
    ctx->pc = 0x1a5c40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49728 << 16));
label_1a5c44:
    // 0x1a5c44: 0x44856800  mtc1        $a1, $f13
    ctx->pc = 0x1a5c44u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a5c48:
    // 0x1a5c48: 0x3c0447c3  lui         $a0, 0x47C3
    ctx->pc = 0x1a5c48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18371 << 16));
label_1a5c4c:
    // 0x1a5c4c: 0x34834000  ori         $v1, $a0, 0x4000
    ctx->pc = 0x1a5c4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16384);
label_1a5c50:
    // 0x1a5c50: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x1a5c50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a5c54:
    // 0x1a5c54: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5c54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5c58:
    // 0x1a5c58: 0xc056838  jal         func_15A0E0
label_1a5c5c:
    if (ctx->pc == 0x1A5C5Cu) {
        ctx->pc = 0x1A5C60u;
        goto label_1a5c60;
    }
    ctx->pc = 0x1A5C58u;
    SET_GPR_U32(ctx, 31, 0x1A5C60u);
    ctx->pc = 0x15A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A0E0u, 0x1A5C58u, 0x1A5C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5C60u;
label_1a5c60:
    // 0x1a5c60: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a5c60u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5c64:
    // 0x1a5c64: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x1a5c64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5c68:
    // 0x1a5c68: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1a5c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_1a5c6c:
    // 0x1a5c6c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1a5c6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a5c70:
    // 0x1a5c70: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5c70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5c74:
    // 0x1a5c74: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a5c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5c78:
    // 0x1a5c78: 0xc0568a4  jal         func_15A290
label_1a5c7c:
    if (ctx->pc == 0x1A5C7Cu) {
        ctx->pc = 0x1A5C80u;
        goto label_1a5c80;
    }
    ctx->pc = 0x1A5C78u;
    SET_GPR_U32(ctx, 31, 0x1A5C80u);
    ctx->pc = 0x15A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A290u, 0x1A5C78u, 0x1A5C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5C80u;
label_1a5c80:
    // 0x1a5c80: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1a5c80u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5c84:
    // 0x1a5c84: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a5c84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5c88:
    // 0x1a5c88: 0xc056aac  jal         func_15AAB0
label_1a5c8c:
    if (ctx->pc == 0x1A5C8Cu) {
        ctx->pc = 0x1A5C90u;
        goto label_1a5c90;
    }
    ctx->pc = 0x1A5C88u;
    SET_GPR_U32(ctx, 31, 0x1A5C90u);
    ctx->pc = 0x15AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AAB0u, 0x1A5C88u, 0x1A5C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5C90u;
label_1a5c90:
    // 0x1a5c90: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1a5c90u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5c94:
    // 0x1a5c94: 0x24040113  addiu       $a0, $zero, 0x113
    ctx->pc = 0x1a5c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
label_1a5c98:
    // 0x1a5c98: 0xc056fc8  jal         func_15BF20
label_1a5c9c:
    if (ctx->pc == 0x1A5C9Cu) {
        ctx->pc = 0x1A5CA0u;
        goto label_1a5ca0;
    }
    ctx->pc = 0x1A5C98u;
    SET_GPR_U32(ctx, 31, 0x1A5CA0u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1A5C98u, 0x1A5CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5CA0u;
label_1a5ca0:
    // 0x1a5ca0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a5ca0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5ca4:
    // 0x1a5ca4: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1a5ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5ca8:
    // 0x1a5ca8: 0x2065ffc6  addi        $a1, $v1, -0x3A
    ctx->pc = 0x1a5ca8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)4294967238, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_1a5cac:
    // 0x1a5cac: 0x2ca10023  sltiu       $at, $a1, 0x23
    ctx->pc = 0x1a5cacu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
label_1a5cb0:
    // 0x1a5cb0: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
label_1a5cb4:
    if (ctx->pc == 0x1A5CB4u) {
        ctx->pc = 0x1A5CB8u;
        goto label_1a5cb8;
    }
    ctx->pc = 0x1A5CB0u;
    {
        const bool branch_taken_0x1a5cb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5cb0) {
            ctx->pc = 0x1A5D08u;
            goto label_1a5d08;
        }
    }
    ctx->pc = 0x1A5CB8u;
label_1a5cb8:
    // 0x1a5cb8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1a5cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1a5cbc:
    // 0x1a5cbc: 0x24645f10  addiu       $a0, $v1, 0x5F10
    ctx->pc = 0x1a5cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24336));
label_1a5cc0:
    // 0x1a5cc0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1a5cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1a5cc4:
    // 0x1a5cc4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1a5cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1a5cc8:
    // 0x1a5cc8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a5cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a5ccc:
    // 0x1a5ccc: 0x600008  jr          $v1
label_1a5cd0:
    if (ctx->pc == 0x1A5CD0u) {
        ctx->pc = 0x1A5CD4u;
        goto label_1a5cd4;
    }
    ctx->pc = 0x1A5CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5CCCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A5CD4u;
label_1a5cd4:
    // 0x1a5cd4: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x1a5cd4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
label_1a5cd8:
    // 0x1a5cd8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a5cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5cdc:
    // 0x1a5cdc: 0xc05af08  jal         func_16BC20
label_1a5ce0:
    if (ctx->pc == 0x1A5CE0u) {
        ctx->pc = 0x1A5CE4u;
        goto label_1a5ce4;
    }
    ctx->pc = 0x1A5CDCu;
    SET_GPR_U32(ctx, 31, 0x1A5CE4u);
    ctx->pc = 0x16BC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC20u, 0x1A5CDCu, 0x1A5CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5CE4u;
label_1a5ce4:
    // 0x1a5ce4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a5ce4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a5ce8:
    // 0x1a5ce8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_1a5cec:
    if (ctx->pc == 0x1A5CECu) {
        ctx->pc = 0x1A5CF0u;
        goto label_1a5cf0;
    }
    ctx->pc = 0x1A5CE8u;
    {
        const bool branch_taken_0x1a5ce8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5ce8) {
            ctx->pc = 0x1A5CFCu;
            goto label_1a5cfc;
        }
    }
    ctx->pc = 0x1A5CF0u;
label_1a5cf0:
    // 0x1a5cf0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1a5cf0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5cf4:
    // 0x1a5cf4: 0x1000000a  b           . + 4 + (0xA << 2)
label_1a5cf8:
    if (ctx->pc == 0x1A5CF8u) {
        ctx->pc = 0x1A5CFCu;
        goto label_1a5cfc;
    }
    ctx->pc = 0x1A5CF4u;
    {
        const bool branch_taken_0x1a5cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5cf4) {
            ctx->pc = 0x1A5D20u;
            goto label_1a5d20;
        }
    }
    ctx->pc = 0x1A5CFCu;
label_1a5cfc:
    // 0x1a5cfc: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1a5cfcu;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a5d00:
    // 0x1a5d00: 0x10000007  b           . + 4 + (0x7 << 2)
label_1a5d04:
    if (ctx->pc == 0x1A5D04u) {
        ctx->pc = 0x1A5D08u;
        goto label_1a5d08;
    }
    ctx->pc = 0x1A5D00u;
    {
        const bool branch_taken_0x1a5d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a5d00) {
            ctx->pc = 0x1A5D20u;
            goto label_1a5d20;
        }
    }
    ctx->pc = 0x1A5D08u;
label_1a5d08:
    // 0x1a5d08: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x1a5d08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5d0c:
    // 0x1a5d0c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1a5d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1a5d10:
    // 0x1a5d10: 0x2463a2a0  addiu       $v1, $v1, -0x5D60
    ctx->pc = 0x1a5d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943392));
label_1a5d14:
    // 0x1a5d14: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1a5d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1a5d18:
    // 0x1a5d18: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1a5d18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_1a5d1c:
    // 0x1a5d1c: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x1a5d1cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5d20:
    // 0x1a5d20: 0x93838a78  lbu         $v1, -0x7588($gp)
    ctx->pc = 0x1a5d20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937208)));
label_1a5d24:
    // 0x1a5d24: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1a5d24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5d28:
    // 0x1a5d28: 0x14a00021  bnez        $a1, . + 4 + (0x21 << 2)
label_1a5d2c:
    if (ctx->pc == 0x1A5D2Cu) {
        ctx->pc = 0x1A5D30u;
        goto label_1a5d30;
    }
    ctx->pc = 0x1A5D28u;
    {
        const bool branch_taken_0x1a5d28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a5d28) {
            ctx->pc = 0x1A5DB0u;
            goto label_1a5db0;
        }
    }
    ctx->pc = 0x1A5D30u;
label_1a5d30:
    // 0x1a5d30: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a5d30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5d34:
    // 0x1a5d34: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a5d34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5d38:
    // 0x1a5d38: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a5d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1a5d3c:
    // 0x1a5d3c: 0x10830032  beq         $a0, $v1, . + 4 + (0x32 << 2)
label_1a5d40:
    if (ctx->pc == 0x1A5D40u) {
        ctx->pc = 0x1A5D44u;
        goto label_1a5d44;
    }
    ctx->pc = 0x1A5D3Cu;
    {
        const bool branch_taken_0x1a5d3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a5d3c) {
            ctx->pc = 0x1A5E08u;
            goto label_1a5e08;
        }
    }
    ctx->pc = 0x1A5D44u;
label_1a5d44:
    // 0x1a5d44: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a5d44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5d48:
    // 0x1a5d48: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a5d48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5d4c:
    // 0x1a5d4c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1a5d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1a5d50:
    // 0x1a5d50: 0x1083002d  beq         $a0, $v1, . + 4 + (0x2D << 2)
label_1a5d54:
    if (ctx->pc == 0x1A5D54u) {
        ctx->pc = 0x1A5D58u;
        goto label_1a5d58;
    }
    ctx->pc = 0x1A5D50u;
    {
        const bool branch_taken_0x1a5d50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a5d50) {
            ctx->pc = 0x1A5E08u;
            goto label_1a5e08;
        }
    }
    ctx->pc = 0x1A5D58u;
label_1a5d58:
    // 0x1a5d58: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a5d58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5d5c:
    // 0x1a5d5c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1a5d5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5d60:
    // 0x1a5d60: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a5d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a5d64:
    // 0x1a5d64: 0x14a30005  bne         $a1, $v1, . + 4 + (0x5 << 2)
label_1a5d68:
    if (ctx->pc == 0x1A5D68u) {
        ctx->pc = 0x1A5D6Cu;
        goto label_1a5d6c;
    }
    ctx->pc = 0x1A5D64u;
    {
        const bool branch_taken_0x1a5d64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a5d64) {
            ctx->pc = 0x1A5D7Cu;
            goto label_1a5d7c;
        }
    }
    ctx->pc = 0x1A5D6Cu;
label_1a5d6c:
    // 0x1a5d6c: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x1a5d6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5d70:
    // 0x1a5d70: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x1a5d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1a5d74:
    // 0x1a5d74: 0x14830024  bne         $a0, $v1, . + 4 + (0x24 << 2)
label_1a5d78:
    if (ctx->pc == 0x1A5D78u) {
        ctx->pc = 0x1A5D7Cu;
        goto label_1a5d7c;
    }
    ctx->pc = 0x1A5D74u;
    {
        const bool branch_taken_0x1a5d74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a5d74) {
            ctx->pc = 0x1A5E08u;
            goto label_1a5e08;
        }
    }
    ctx->pc = 0x1A5D7Cu;
label_1a5d7c:
    // 0x1a5d7c: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a5d7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5d80:
    // 0x1a5d80: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a5d80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5d84:
    // 0x1a5d84: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1a5d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1a5d88:
    // 0x1a5d88: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
label_1a5d8c:
    if (ctx->pc == 0x1A5D8Cu) {
        ctx->pc = 0x1A5D90u;
        goto label_1a5d90;
    }
    ctx->pc = 0x1A5D88u;
    {
        const bool branch_taken_0x1a5d88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a5d88) {
            ctx->pc = 0x1A5DB0u;
            goto label_1a5db0;
        }
    }
    ctx->pc = 0x1A5D90u;
label_1a5d90:
    // 0x1a5d90: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1a5d90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5d94:
    // 0x1a5d94: 0x24050058  addiu       $a1, $zero, 0x58
    ctx->pc = 0x1a5d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_1a5d98:
    // 0x1a5d98: 0x1065001b  beq         $v1, $a1, . + 4 + (0x1B << 2)
label_1a5d9c:
    if (ctx->pc == 0x1A5D9Cu) {
        ctx->pc = 0x1A5DA0u;
        goto label_1a5da0;
    }
    ctx->pc = 0x1A5D98u;
    {
        const bool branch_taken_0x1a5d98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1a5d98) {
            ctx->pc = 0x1A5E08u;
            goto label_1a5e08;
        }
    }
    ctx->pc = 0x1A5DA0u;
label_1a5da0:
    // 0x1a5da0: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x1a5da0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5da4:
    // 0x1a5da4: 0x24030059  addiu       $v1, $zero, 0x59
    ctx->pc = 0x1a5da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
label_1a5da8:
    // 0x1a5da8: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
label_1a5dac:
    if (ctx->pc == 0x1A5DACu) {
        ctx->pc = 0x1A5DB0u;
        goto label_1a5db0;
    }
    ctx->pc = 0x1A5DA8u;
    {
        const bool branch_taken_0x1a5da8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a5da8) {
            ctx->pc = 0x1A5E08u;
            goto label_1a5e08;
        }
    }
    ctx->pc = 0x1A5DB0u;
label_1a5db0:
    // 0x1a5db0: 0x93838a74  lbu         $v1, -0x758C($gp)
    ctx->pc = 0x1a5db0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937204)));
label_1a5db4:
    // 0x1a5db4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a5db4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1a5db8:
    // 0x1a5db8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a5db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a5dbc:
    // 0x1a5dbc: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
label_1a5dc0:
    if (ctx->pc == 0x1A5DC0u) {
        ctx->pc = 0x1A5DC4u;
        goto label_1a5dc4;
    }
    ctx->pc = 0x1A5DBCu;
    {
        const bool branch_taken_0x1a5dbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a5dbc) {
            ctx->pc = 0x1A5DD4u;
            goto label_1a5dd4;
        }
    }
    ctx->pc = 0x1A5DC4u;
label_1a5dc4:
    // 0x1a5dc4: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x1a5dc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1a5dc8:
    // 0x1a5dc8: 0x2403004f  addiu       $v1, $zero, 0x4F
    ctx->pc = 0x1a5dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_1a5dcc:
    // 0x1a5dcc: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
label_1a5dd0:
    if (ctx->pc == 0x1A5DD0u) {
        ctx->pc = 0x1A5DD4u;
        goto label_1a5dd4;
    }
    ctx->pc = 0x1A5DCCu;
    {
        const bool branch_taken_0x1a5dcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a5dcc) {
            ctx->pc = 0x1A5E08u;
            goto label_1a5e08;
        }
    }
    ctx->pc = 0x1A5DD4u;
label_1a5dd4:
    // 0x1a5dd4: 0x3c02c350  lui         $v0, 0xC350
    ctx->pc = 0x1a5dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50000 << 16));
label_1a5dd8:
    // 0x1a5dd8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a5dd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a5ddc:
    // 0x1a5ddc: 0x3c13c220  lui         $s3, 0xC220
    ctx->pc = 0x1a5ddcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)49696 << 16));
label_1a5de0:
    // 0x1a5de0: 0x44936800  mtc1        $s3, $f13
    ctx->pc = 0x1a5de0u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1a5de4:
    // 0x1a5de4: 0x3c1147c3  lui         $s1, 0x47C3
    ctx->pc = 0x1a5de4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18371 << 16));
label_1a5de8:
    // 0x1a5de8: 0x36224f80  ori         $v0, $s1, 0x4F80
    ctx->pc = 0x1a5de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)20352);
label_1a5dec:
    // 0x1a5dec: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a5decu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_1a5df0:
    // 0x1a5df0: 0x2404011d  addiu       $a0, $zero, 0x11D
    ctx->pc = 0x1a5df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
label_1a5df4:
    // 0x1a5df4: 0x24050d4f  addiu       $a1, $zero, 0xD4F
    ctx->pc = 0x1a5df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3407));
label_1a5df8:
    // 0x1a5df8: 0x2406033c  addiu       $a2, $zero, 0x33C
    ctx->pc = 0x1a5df8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 828));
label_1a5dfc:
    // 0x1a5dfc: 0x72803e28  paddub      $a3, $s4, $zero
    ctx->pc = 0x1a5dfcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_1a5e00:
    // 0x1a5e00: 0xc073300  jal         func_1CCC00
label_1a5e04:
    if (ctx->pc == 0x1A5E04u) {
        ctx->pc = 0x1A5E08u;
        goto label_1a5e08;
    }
    ctx->pc = 0x1A5E00u;
    SET_GPR_U32(ctx, 31, 0x1A5E08u);
    ctx->pc = 0x1CCC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCC00u, 0x1A5E00u, 0x1A5E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A5E08u;
label_1a5e08:
    // 0x1a5e08: 0x7bbf0060  lq          $ra, 0x60($sp)
    ctx->pc = 0x1a5e08u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1a5e0c:
    // 0x1a5e0c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1a5e0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1a5e10:
    // 0x1a5e10: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a5e10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1a5e14:
    // 0x1a5e14: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a5e14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1a5e18:
    // 0x1a5e18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a5e18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a5e1c:
    // 0x1a5e1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a5e1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a5e20:
    // 0x1a5e20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a5e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a5e24:
    // 0x1a5e24: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x1a5e24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_1a5e28:
    // 0x1a5e28: 0x3e00008  jr          $ra
label_1a5e2c:
    if (ctx->pc == 0x1A5E2Cu) {
        ctx->pc = 0x1A5E30u;
        goto label_fallthrough_0x1a5e28;
    }
    ctx->pc = 0x1A5E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a5e28:
    ctx->pc = 0x1A5E30u;
}
