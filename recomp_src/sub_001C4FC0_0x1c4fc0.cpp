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

// Function: sub_001C4FC0
// Address: 0x1c4fc0 - 0x1c5560
void sub_001C4FC0_0x1c4fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4FC0_0x1c4fc0");
#endif

    switch (ctx->pc) {
        case 0x1c4fc0u: goto label_1c4fc0;
        case 0x1c4fc4u: goto label_1c4fc4;
        case 0x1c4fc8u: goto label_1c4fc8;
        case 0x1c4fccu: goto label_1c4fcc;
        case 0x1c4fd0u: goto label_1c4fd0;
        case 0x1c4fd4u: goto label_1c4fd4;
        case 0x1c4fd8u: goto label_1c4fd8;
        case 0x1c4fdcu: goto label_1c4fdc;
        case 0x1c4fe0u: goto label_1c4fe0;
        case 0x1c4fe4u: goto label_1c4fe4;
        case 0x1c4fe8u: goto label_1c4fe8;
        case 0x1c4fecu: goto label_1c4fec;
        case 0x1c4ff0u: goto label_1c4ff0;
        case 0x1c4ff4u: goto label_1c4ff4;
        case 0x1c4ff8u: goto label_1c4ff8;
        case 0x1c4ffcu: goto label_1c4ffc;
        case 0x1c5000u: goto label_1c5000;
        case 0x1c5004u: goto label_1c5004;
        case 0x1c5008u: goto label_1c5008;
        case 0x1c500cu: goto label_1c500c;
        case 0x1c5010u: goto label_1c5010;
        case 0x1c5014u: goto label_1c5014;
        case 0x1c5018u: goto label_1c5018;
        case 0x1c501cu: goto label_1c501c;
        case 0x1c5020u: goto label_1c5020;
        case 0x1c5024u: goto label_1c5024;
        case 0x1c5028u: goto label_1c5028;
        case 0x1c502cu: goto label_1c502c;
        case 0x1c5030u: goto label_1c5030;
        case 0x1c5034u: goto label_1c5034;
        case 0x1c5038u: goto label_1c5038;
        case 0x1c503cu: goto label_1c503c;
        case 0x1c5040u: goto label_1c5040;
        case 0x1c5044u: goto label_1c5044;
        case 0x1c5048u: goto label_1c5048;
        case 0x1c504cu: goto label_1c504c;
        case 0x1c5050u: goto label_1c5050;
        case 0x1c5054u: goto label_1c5054;
        case 0x1c5058u: goto label_1c5058;
        case 0x1c505cu: goto label_1c505c;
        case 0x1c5060u: goto label_1c5060;
        case 0x1c5064u: goto label_1c5064;
        case 0x1c5068u: goto label_1c5068;
        case 0x1c506cu: goto label_1c506c;
        case 0x1c5070u: goto label_1c5070;
        case 0x1c5074u: goto label_1c5074;
        case 0x1c5078u: goto label_1c5078;
        case 0x1c507cu: goto label_1c507c;
        case 0x1c5080u: goto label_1c5080;
        case 0x1c5084u: goto label_1c5084;
        case 0x1c5088u: goto label_1c5088;
        case 0x1c508cu: goto label_1c508c;
        case 0x1c5090u: goto label_1c5090;
        case 0x1c5094u: goto label_1c5094;
        case 0x1c5098u: goto label_1c5098;
        case 0x1c509cu: goto label_1c509c;
        case 0x1c50a0u: goto label_1c50a0;
        case 0x1c50a4u: goto label_1c50a4;
        case 0x1c50a8u: goto label_1c50a8;
        case 0x1c50acu: goto label_1c50ac;
        case 0x1c50b0u: goto label_1c50b0;
        case 0x1c50b4u: goto label_1c50b4;
        case 0x1c50b8u: goto label_1c50b8;
        case 0x1c50bcu: goto label_1c50bc;
        case 0x1c50c0u: goto label_1c50c0;
        case 0x1c50c4u: goto label_1c50c4;
        case 0x1c50c8u: goto label_1c50c8;
        case 0x1c50ccu: goto label_1c50cc;
        case 0x1c50d0u: goto label_1c50d0;
        case 0x1c50d4u: goto label_1c50d4;
        case 0x1c50d8u: goto label_1c50d8;
        case 0x1c50dcu: goto label_1c50dc;
        case 0x1c50e0u: goto label_1c50e0;
        case 0x1c50e4u: goto label_1c50e4;
        case 0x1c50e8u: goto label_1c50e8;
        case 0x1c50ecu: goto label_1c50ec;
        case 0x1c50f0u: goto label_1c50f0;
        case 0x1c50f4u: goto label_1c50f4;
        case 0x1c50f8u: goto label_1c50f8;
        case 0x1c50fcu: goto label_1c50fc;
        case 0x1c5100u: goto label_1c5100;
        case 0x1c5104u: goto label_1c5104;
        case 0x1c5108u: goto label_1c5108;
        case 0x1c510cu: goto label_1c510c;
        case 0x1c5110u: goto label_1c5110;
        case 0x1c5114u: goto label_1c5114;
        case 0x1c5118u: goto label_1c5118;
        case 0x1c511cu: goto label_1c511c;
        case 0x1c5120u: goto label_1c5120;
        case 0x1c5124u: goto label_1c5124;
        case 0x1c5128u: goto label_1c5128;
        case 0x1c512cu: goto label_1c512c;
        case 0x1c5130u: goto label_1c5130;
        case 0x1c5134u: goto label_1c5134;
        case 0x1c5138u: goto label_1c5138;
        case 0x1c513cu: goto label_1c513c;
        case 0x1c5140u: goto label_1c5140;
        case 0x1c5144u: goto label_1c5144;
        case 0x1c5148u: goto label_1c5148;
        case 0x1c514cu: goto label_1c514c;
        case 0x1c5150u: goto label_1c5150;
        case 0x1c5154u: goto label_1c5154;
        case 0x1c5158u: goto label_1c5158;
        case 0x1c515cu: goto label_1c515c;
        case 0x1c5160u: goto label_1c5160;
        case 0x1c5164u: goto label_1c5164;
        case 0x1c5168u: goto label_1c5168;
        case 0x1c516cu: goto label_1c516c;
        case 0x1c5170u: goto label_1c5170;
        case 0x1c5174u: goto label_1c5174;
        case 0x1c5178u: goto label_1c5178;
        case 0x1c517cu: goto label_1c517c;
        case 0x1c5180u: goto label_1c5180;
        case 0x1c5184u: goto label_1c5184;
        case 0x1c5188u: goto label_1c5188;
        case 0x1c518cu: goto label_1c518c;
        case 0x1c5190u: goto label_1c5190;
        case 0x1c5194u: goto label_1c5194;
        case 0x1c5198u: goto label_1c5198;
        case 0x1c519cu: goto label_1c519c;
        case 0x1c51a0u: goto label_1c51a0;
        case 0x1c51a4u: goto label_1c51a4;
        case 0x1c51a8u: goto label_1c51a8;
        case 0x1c51acu: goto label_1c51ac;
        case 0x1c51b0u: goto label_1c51b0;
        case 0x1c51b4u: goto label_1c51b4;
        case 0x1c51b8u: goto label_1c51b8;
        case 0x1c51bcu: goto label_1c51bc;
        case 0x1c51c0u: goto label_1c51c0;
        case 0x1c51c4u: goto label_1c51c4;
        case 0x1c51c8u: goto label_1c51c8;
        case 0x1c51ccu: goto label_1c51cc;
        case 0x1c51d0u: goto label_1c51d0;
        case 0x1c51d4u: goto label_1c51d4;
        case 0x1c51d8u: goto label_1c51d8;
        case 0x1c51dcu: goto label_1c51dc;
        case 0x1c51e0u: goto label_1c51e0;
        case 0x1c51e4u: goto label_1c51e4;
        case 0x1c51e8u: goto label_1c51e8;
        case 0x1c51ecu: goto label_1c51ec;
        case 0x1c51f0u: goto label_1c51f0;
        case 0x1c51f4u: goto label_1c51f4;
        case 0x1c51f8u: goto label_1c51f8;
        case 0x1c51fcu: goto label_1c51fc;
        case 0x1c5200u: goto label_1c5200;
        case 0x1c5204u: goto label_1c5204;
        case 0x1c5208u: goto label_1c5208;
        case 0x1c520cu: goto label_1c520c;
        case 0x1c5210u: goto label_1c5210;
        case 0x1c5214u: goto label_1c5214;
        case 0x1c5218u: goto label_1c5218;
        case 0x1c521cu: goto label_1c521c;
        case 0x1c5220u: goto label_1c5220;
        case 0x1c5224u: goto label_1c5224;
        case 0x1c5228u: goto label_1c5228;
        case 0x1c522cu: goto label_1c522c;
        case 0x1c5230u: goto label_1c5230;
        case 0x1c5234u: goto label_1c5234;
        case 0x1c5238u: goto label_1c5238;
        case 0x1c523cu: goto label_1c523c;
        case 0x1c5240u: goto label_1c5240;
        case 0x1c5244u: goto label_1c5244;
        case 0x1c5248u: goto label_1c5248;
        case 0x1c524cu: goto label_1c524c;
        case 0x1c5250u: goto label_1c5250;
        case 0x1c5254u: goto label_1c5254;
        case 0x1c5258u: goto label_1c5258;
        case 0x1c525cu: goto label_1c525c;
        case 0x1c5260u: goto label_1c5260;
        case 0x1c5264u: goto label_1c5264;
        case 0x1c5268u: goto label_1c5268;
        case 0x1c526cu: goto label_1c526c;
        case 0x1c5270u: goto label_1c5270;
        case 0x1c5274u: goto label_1c5274;
        case 0x1c5278u: goto label_1c5278;
        case 0x1c527cu: goto label_1c527c;
        case 0x1c5280u: goto label_1c5280;
        case 0x1c5284u: goto label_1c5284;
        case 0x1c5288u: goto label_1c5288;
        case 0x1c528cu: goto label_1c528c;
        case 0x1c5290u: goto label_1c5290;
        case 0x1c5294u: goto label_1c5294;
        case 0x1c5298u: goto label_1c5298;
        case 0x1c529cu: goto label_1c529c;
        case 0x1c52a0u: goto label_1c52a0;
        case 0x1c52a4u: goto label_1c52a4;
        case 0x1c52a8u: goto label_1c52a8;
        case 0x1c52acu: goto label_1c52ac;
        case 0x1c52b0u: goto label_1c52b0;
        case 0x1c52b4u: goto label_1c52b4;
        case 0x1c52b8u: goto label_1c52b8;
        case 0x1c52bcu: goto label_1c52bc;
        case 0x1c52c0u: goto label_1c52c0;
        case 0x1c52c4u: goto label_1c52c4;
        case 0x1c52c8u: goto label_1c52c8;
        case 0x1c52ccu: goto label_1c52cc;
        case 0x1c52d0u: goto label_1c52d0;
        case 0x1c52d4u: goto label_1c52d4;
        case 0x1c52d8u: goto label_1c52d8;
        case 0x1c52dcu: goto label_1c52dc;
        case 0x1c52e0u: goto label_1c52e0;
        case 0x1c52e4u: goto label_1c52e4;
        case 0x1c52e8u: goto label_1c52e8;
        case 0x1c52ecu: goto label_1c52ec;
        case 0x1c52f0u: goto label_1c52f0;
        case 0x1c52f4u: goto label_1c52f4;
        case 0x1c52f8u: goto label_1c52f8;
        case 0x1c52fcu: goto label_1c52fc;
        case 0x1c5300u: goto label_1c5300;
        case 0x1c5304u: goto label_1c5304;
        case 0x1c5308u: goto label_1c5308;
        case 0x1c530cu: goto label_1c530c;
        case 0x1c5310u: goto label_1c5310;
        case 0x1c5314u: goto label_1c5314;
        case 0x1c5318u: goto label_1c5318;
        case 0x1c531cu: goto label_1c531c;
        case 0x1c5320u: goto label_1c5320;
        case 0x1c5324u: goto label_1c5324;
        case 0x1c5328u: goto label_1c5328;
        case 0x1c532cu: goto label_1c532c;
        case 0x1c5330u: goto label_1c5330;
        case 0x1c5334u: goto label_1c5334;
        case 0x1c5338u: goto label_1c5338;
        case 0x1c533cu: goto label_1c533c;
        case 0x1c5340u: goto label_1c5340;
        case 0x1c5344u: goto label_1c5344;
        case 0x1c5348u: goto label_1c5348;
        case 0x1c534cu: goto label_1c534c;
        case 0x1c5350u: goto label_1c5350;
        case 0x1c5354u: goto label_1c5354;
        case 0x1c5358u: goto label_1c5358;
        case 0x1c535cu: goto label_1c535c;
        case 0x1c5360u: goto label_1c5360;
        case 0x1c5364u: goto label_1c5364;
        case 0x1c5368u: goto label_1c5368;
        case 0x1c536cu: goto label_1c536c;
        case 0x1c5370u: goto label_1c5370;
        case 0x1c5374u: goto label_1c5374;
        case 0x1c5378u: goto label_1c5378;
        case 0x1c537cu: goto label_1c537c;
        case 0x1c5380u: goto label_1c5380;
        case 0x1c5384u: goto label_1c5384;
        case 0x1c5388u: goto label_1c5388;
        case 0x1c538cu: goto label_1c538c;
        case 0x1c5390u: goto label_1c5390;
        case 0x1c5394u: goto label_1c5394;
        case 0x1c5398u: goto label_1c5398;
        case 0x1c539cu: goto label_1c539c;
        case 0x1c53a0u: goto label_1c53a0;
        case 0x1c53a4u: goto label_1c53a4;
        case 0x1c53a8u: goto label_1c53a8;
        case 0x1c53acu: goto label_1c53ac;
        case 0x1c53b0u: goto label_1c53b0;
        case 0x1c53b4u: goto label_1c53b4;
        case 0x1c53b8u: goto label_1c53b8;
        case 0x1c53bcu: goto label_1c53bc;
        case 0x1c53c0u: goto label_1c53c0;
        case 0x1c53c4u: goto label_1c53c4;
        case 0x1c53c8u: goto label_1c53c8;
        case 0x1c53ccu: goto label_1c53cc;
        case 0x1c53d0u: goto label_1c53d0;
        case 0x1c53d4u: goto label_1c53d4;
        case 0x1c53d8u: goto label_1c53d8;
        case 0x1c53dcu: goto label_1c53dc;
        case 0x1c53e0u: goto label_1c53e0;
        case 0x1c53e4u: goto label_1c53e4;
        case 0x1c53e8u: goto label_1c53e8;
        case 0x1c53ecu: goto label_1c53ec;
        case 0x1c53f0u: goto label_1c53f0;
        case 0x1c53f4u: goto label_1c53f4;
        case 0x1c53f8u: goto label_1c53f8;
        case 0x1c53fcu: goto label_1c53fc;
        case 0x1c5400u: goto label_1c5400;
        case 0x1c5404u: goto label_1c5404;
        case 0x1c5408u: goto label_1c5408;
        case 0x1c540cu: goto label_1c540c;
        case 0x1c5410u: goto label_1c5410;
        case 0x1c5414u: goto label_1c5414;
        case 0x1c5418u: goto label_1c5418;
        case 0x1c541cu: goto label_1c541c;
        case 0x1c5420u: goto label_1c5420;
        case 0x1c5424u: goto label_1c5424;
        case 0x1c5428u: goto label_1c5428;
        case 0x1c542cu: goto label_1c542c;
        case 0x1c5430u: goto label_1c5430;
        case 0x1c5434u: goto label_1c5434;
        case 0x1c5438u: goto label_1c5438;
        case 0x1c543cu: goto label_1c543c;
        case 0x1c5440u: goto label_1c5440;
        case 0x1c5444u: goto label_1c5444;
        case 0x1c5448u: goto label_1c5448;
        case 0x1c544cu: goto label_1c544c;
        case 0x1c5450u: goto label_1c5450;
        case 0x1c5454u: goto label_1c5454;
        case 0x1c5458u: goto label_1c5458;
        case 0x1c545cu: goto label_1c545c;
        case 0x1c5460u: goto label_1c5460;
        case 0x1c5464u: goto label_1c5464;
        case 0x1c5468u: goto label_1c5468;
        case 0x1c546cu: goto label_1c546c;
        case 0x1c5470u: goto label_1c5470;
        case 0x1c5474u: goto label_1c5474;
        case 0x1c5478u: goto label_1c5478;
        case 0x1c547cu: goto label_1c547c;
        case 0x1c5480u: goto label_1c5480;
        case 0x1c5484u: goto label_1c5484;
        case 0x1c5488u: goto label_1c5488;
        case 0x1c548cu: goto label_1c548c;
        case 0x1c5490u: goto label_1c5490;
        case 0x1c5494u: goto label_1c5494;
        case 0x1c5498u: goto label_1c5498;
        case 0x1c549cu: goto label_1c549c;
        case 0x1c54a0u: goto label_1c54a0;
        case 0x1c54a4u: goto label_1c54a4;
        case 0x1c54a8u: goto label_1c54a8;
        case 0x1c54acu: goto label_1c54ac;
        case 0x1c54b0u: goto label_1c54b0;
        case 0x1c54b4u: goto label_1c54b4;
        case 0x1c54b8u: goto label_1c54b8;
        case 0x1c54bcu: goto label_1c54bc;
        case 0x1c54c0u: goto label_1c54c0;
        case 0x1c54c4u: goto label_1c54c4;
        case 0x1c54c8u: goto label_1c54c8;
        case 0x1c54ccu: goto label_1c54cc;
        case 0x1c54d0u: goto label_1c54d0;
        case 0x1c54d4u: goto label_1c54d4;
        case 0x1c54d8u: goto label_1c54d8;
        case 0x1c54dcu: goto label_1c54dc;
        case 0x1c54e0u: goto label_1c54e0;
        case 0x1c54e4u: goto label_1c54e4;
        case 0x1c54e8u: goto label_1c54e8;
        case 0x1c54ecu: goto label_1c54ec;
        case 0x1c54f0u: goto label_1c54f0;
        case 0x1c54f4u: goto label_1c54f4;
        case 0x1c54f8u: goto label_1c54f8;
        case 0x1c54fcu: goto label_1c54fc;
        case 0x1c5500u: goto label_1c5500;
        case 0x1c5504u: goto label_1c5504;
        case 0x1c5508u: goto label_1c5508;
        case 0x1c550cu: goto label_1c550c;
        case 0x1c5510u: goto label_1c5510;
        case 0x1c5514u: goto label_1c5514;
        case 0x1c5518u: goto label_1c5518;
        case 0x1c551cu: goto label_1c551c;
        case 0x1c5520u: goto label_1c5520;
        case 0x1c5524u: goto label_1c5524;
        case 0x1c5528u: goto label_1c5528;
        case 0x1c552cu: goto label_1c552c;
        case 0x1c5530u: goto label_1c5530;
        case 0x1c5534u: goto label_1c5534;
        case 0x1c5538u: goto label_1c5538;
        case 0x1c553cu: goto label_1c553c;
        case 0x1c5540u: goto label_1c5540;
        case 0x1c5544u: goto label_1c5544;
        case 0x1c5548u: goto label_1c5548;
        case 0x1c554cu: goto label_1c554c;
        case 0x1c5550u: goto label_1c5550;
        case 0x1c5554u: goto label_1c5554;
        case 0x1c5558u: goto label_1c5558;
        case 0x1c555cu: goto label_1c555c;
        default: break;
    }

    ctx->pc = 0x1c4fc0u;

label_1c4fc0:
    // 0x1c4fc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c4fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c4fc4:
    // 0x1c4fc4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1c4fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_1c4fc8:
    // 0x1c4fc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c4fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1c4fcc:
    // 0x1c4fcc: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1c4fccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
label_1c4fd0:
    // 0x1c4fd0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4fd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4fd4:
    // 0x1c4fd4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c4fd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4fd8:
    // 0x1c4fd8: 0x2465001b  addiu       $a1, $v1, 0x1B
    ctx->pc = 0x1c4fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
label_1c4fdc:
    // 0x1c4fdc: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1c4fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
label_1c4fe0:
    // 0x1c4fe0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c4fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_1c4fe4:
    // 0x1c4fe4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c4fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_1c4fe8:
    // 0x1c4fe8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c4fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c4fec:
    // 0x1c4fec: 0x906300a0  lbu         $v1, 0xA0($v1)
    ctx->pc = 0x1c4fecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 160)));
label_1c4ff0:
    // 0x1c4ff0: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1c4ff0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4ff4:
    // 0x1c4ff4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c4ff4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4ff8:
    // 0x1c4ff8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1c4ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4ffc:
    // 0x1c4ffc: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c4ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
label_1c5000:
    // 0x1c5000: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c5000u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5004:
    // 0x1c5004: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1c5004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1c5008:
    // 0x1c5008: 0xc04f86c  jal         func_13E1B0
label_1c500c:
    if (ctx->pc == 0x1C500Cu) {
        ctx->pc = 0x1C5010u;
        goto label_1c5010;
    }
    ctx->pc = 0x1C5008u;
    SET_GPR_U32(ctx, 31, 0x1C5010u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C5008u, 0x1C5010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5010u;
label_1c5010:
    // 0x1c5010: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c5010u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c5014:
    // 0x1c5014: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5018:
    // 0x1c5018: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c5018u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1c501c:
    // 0x1c501c: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1c501cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
label_1c5020:
    // 0x1c5020: 0x24a39e60  addiu       $v1, $a1, -0x61A0
    ctx->pc = 0x1c5020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942304));
label_1c5024:
    // 0x1c5024: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c5024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c5028:
    // 0x1c5028: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c5028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c502c:
    // 0x1c502c: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x1c502cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
label_1c5030:
    // 0x1c5030: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x1c5030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_1c5034:
    // 0x1c5034: 0x1464006c  bne         $v1, $a0, . + 4 + (0x6C << 2)
label_1c5038:
    if (ctx->pc == 0x1C5038u) {
        ctx->pc = 0x1C503Cu;
        goto label_1c503c;
    }
    ctx->pc = 0x1C5034u;
    {
        const bool branch_taken_0x1c5034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1c5034) {
            ctx->pc = 0x1C51E8u;
            goto label_1c51e8;
        }
    }
    ctx->pc = 0x1C503Cu;
label_1c503c:
    // 0x1c503c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c503cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c5040:
    // 0x1c5040: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c5040u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c5044:
    // 0x1c5044: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5048:
    // 0x1c5048: 0x27848108  addiu       $a0, $gp, -0x7EF8
    ctx->pc = 0x1c5048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
label_1c504c:
    // 0x1c504c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1c504cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1c5050:
    // 0x1c5050: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1c5050u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c5054:
    // 0x1c5054: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c5054u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c5058:
    // 0x1c5058: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1c5058u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c505c:
    // 0x1c505c: 0x24a3001b  addiu       $v1, $a1, 0x1B
    ctx->pc = 0x1c505cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 27));
label_1c5060:
    // 0x1c5060: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c5060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5064:
    // 0x1c5064: 0xc04f8a8  jal         func_13E2A0
label_1c5068:
    if (ctx->pc == 0x1C5068u) {
        ctx->pc = 0x1C506Cu;
        goto label_1c506c;
    }
    ctx->pc = 0x1C5064u;
    SET_GPR_U32(ctx, 31, 0x1C506Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C5064u, 0x1C506Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C506Cu;
label_1c506c:
    // 0x1c506c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c506cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c5070:
    // 0x1c5070: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c5070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5074:
    // 0x1c5074: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c5074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
label_1c5078:
    // 0x1c5078: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c5078u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c507c:
    // 0x1c507c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c507cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1c5080:
    // 0x1c5080: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c5080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_1c5084:
    // 0x1c5084: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c5084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c5088:
    // 0x1c5088: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1c5088u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
label_1c508c:
    // 0x1c508c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c508cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5090:
    // 0x1c5090: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1c5090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1c5094:
    // 0x1c5094: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
label_1c5098:
    if (ctx->pc == 0x1C5098u) {
        ctx->pc = 0x1C509Cu;
        goto label_1c509c;
    }
    ctx->pc = 0x1C5094u;
    {
        const bool branch_taken_0x1c5094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c5094) {
            ctx->pc = 0x1C50E4u;
            goto label_1c50e4;
        }
    }
    ctx->pc = 0x1C509Cu;
label_1c509c:
    // 0x1c509c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c509cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c50a0:
    // 0x1c50a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c50a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c50a4:
    // 0x1c50a4: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c50a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
label_1c50a8:
    // 0x1c50a8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c50a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c50ac:
    // 0x1c50ac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1c50acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1c50b0:
    // 0x1c50b0: 0xc04e648  jal         func_139920
label_1c50b4:
    if (ctx->pc == 0x1C50B4u) {
        ctx->pc = 0x1C50B8u;
        goto label_1c50b8;
    }
    ctx->pc = 0x1C50B0u;
    SET_GPR_U32(ctx, 31, 0x1C50B8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C50B0u, 0x1C50B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C50B8u;
label_1c50b8:
    // 0x1c50b8: 0x240500c8  addiu       $a1, $zero, 0xC8
    ctx->pc = 0x1c50b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
label_1c50bc:
    // 0x1c50bc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c50bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c50c0:
    // 0x1c50c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c50c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c50c4:
    // 0x1c50c4: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1c50c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
label_1c50c8:
    // 0x1c50c8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c50c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1c50cc:
    // 0x1c50cc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c50ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_1c50d0:
    // 0x1c50d0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c50d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_1c50d4:
    // 0x1c50d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c50d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c50d8:
    // 0x1c50d8: 0xa4650048  sh          $a1, 0x48($v1)
    ctx->pc = 0x1c50d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 5));
label_1c50dc:
    // 0x1c50dc: 0x1000000d  b           . + 4 + (0xD << 2)
label_1c50e0:
    if (ctx->pc == 0x1C50E0u) {
        ctx->pc = 0x1C50E4u;
        goto label_1c50e4;
    }
    ctx->pc = 0x1C50DCu;
    {
        const bool branch_taken_0x1c50dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c50dc) {
            ctx->pc = 0x1C5114u;
            goto label_1c5114;
        }
    }
    ctx->pc = 0x1C50E4u;
label_1c50e4:
    // 0x1c50e4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c50e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c50e8:
    // 0x1c50e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c50e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c50ec:
    // 0x1c50ec: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c50ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
label_1c50f0:
    // 0x1c50f0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c50f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c50f4:
    // 0x1c50f4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1c50f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1c50f8:
    // 0x1c50f8: 0xc04e648  jal         func_139920
label_1c50fc:
    if (ctx->pc == 0x1C50FCu) {
        ctx->pc = 0x1C5100u;
        goto label_1c5100;
    }
    ctx->pc = 0x1C50F8u;
    SET_GPR_U32(ctx, 31, 0x1C5100u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C50F8u, 0x1C5100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5100u;
label_1c5100:
    // 0x1c5100: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c5100u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c5104:
    // 0x1c5104: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c5104u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5108:
    // 0x1c5108: 0x27838108  addiu       $v1, $gp, -0x7EF8
    ctx->pc = 0x1c5108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
label_1c510c:
    // 0x1c510c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c510cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c5110:
    // 0x1c5110: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1c5110u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_1c5114:
    // 0x1c5114: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c5114u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c5118:
    // 0x1c5118: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c511c:
    // 0x1c511c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c511cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1c5120:
    // 0x1c5120: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c5120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c5124:
    // 0x1c5124: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1c5124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
label_1c5128:
    // 0x1c5128: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c5128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c512c:
    // 0x1c512c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c512cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c5130:
    // 0x1c5130: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1c5130u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1c5134:
    // 0x1c5134: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c5134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c5138:
    // 0x1c5138: 0x10830104  beq         $a0, $v1, . + 4 + (0x104 << 2)
label_1c513c:
    if (ctx->pc == 0x1C513Cu) {
        ctx->pc = 0x1C5140u;
        goto label_1c5140;
    }
    ctx->pc = 0x1C5138u;
    {
        const bool branch_taken_0x1c5138 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c5138) {
            ctx->pc = 0x1C554Cu;
            goto label_1c554c;
        }
    }
    ctx->pc = 0x1C5140u;
label_1c5140:
    // 0x1c5140: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c5144:
    // 0x1c5144: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c5144u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1c5148:
    // 0x1c5148: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c514c:
    // 0x1c514c: 0x28610014  slti        $at, $v1, 0x14
    ctx->pc = 0x1c514cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
label_1c5150:
    // 0x1c5150: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
label_1c5154:
    if (ctx->pc == 0x1C5154u) {
        ctx->pc = 0x1C5158u;
        goto label_1c5158;
    }
    ctx->pc = 0x1C5150u;
    {
        const bool branch_taken_0x1c5150 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5150) {
            ctx->pc = 0x1C5170u;
            goto label_1c5170;
        }
    }
    ctx->pc = 0x1C5158u;
label_1c5158:
    // 0x1c5158: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c515c:
    // 0x1c515c: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c515cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1c5160:
    // 0x1c5160: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5160u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5164:
    // 0x1c5164: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x1c5164u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_1c5168:
    // 0x1c5168: 0x102000f8  beqz        $at, . + 4 + (0xF8 << 2)
label_1c516c:
    if (ctx->pc == 0x1C516Cu) {
        ctx->pc = 0x1C5170u;
        goto label_1c5170;
    }
    ctx->pc = 0x1C5168u;
    {
        const bool branch_taken_0x1c5168 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5168) {
            ctx->pc = 0x1C554Cu;
            goto label_1c554c;
        }
    }
    ctx->pc = 0x1C5170u;
label_1c5170:
    // 0x1c5170: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c5170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c5174:
    // 0x1c5174: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c5174u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c5178:
    // 0x1c5178: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c5178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c517c:
    // 0x1c517c: 0x27828108  addiu       $v0, $gp, -0x7EF8
    ctx->pc = 0x1c517cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
label_1c5180:
    // 0x1c5180: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c5180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c5184:
    // 0x1c5184: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x1c5184u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_1c5188:
    // 0x1c5188: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c5188u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c518c:
    // 0x1c518c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c518cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5190:
    // 0x1c5190: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c5190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
label_1c5194:
    // 0x1c5194: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c5194u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5198:
    // 0x1c5198: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1c5198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1c519c:
    // 0x1c519c: 0xc04e648  jal         func_139920
label_1c51a0:
    if (ctx->pc == 0x1C51A0u) {
        ctx->pc = 0x1C51A4u;
        goto label_1c51a4;
    }
    ctx->pc = 0x1C519Cu;
    SET_GPR_U32(ctx, 31, 0x1C51A4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C519Cu, 0x1C51A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C51A4u;
label_1c51a4:
    // 0x1c51a4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c51a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c51a8:
    // 0x1c51a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c51a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c51ac:
    // 0x1c51ac: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c51acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
label_1c51b0:
    // 0x1c51b0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c51b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c51b4:
    // 0x1c51b4: 0xc04f8a8  jal         func_13E2A0
label_1c51b8:
    if (ctx->pc == 0x1C51B8u) {
        ctx->pc = 0x1C51BCu;
        goto label_1c51bc;
    }
    ctx->pc = 0x1C51B4u;
    SET_GPR_U32(ctx, 31, 0x1C51BCu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C51B4u, 0x1C51BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C51BCu;
label_1c51bc:
    // 0x1c51bc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c51bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c51c0:
    // 0x1c51c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c51c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c51c4:
    // 0x1c51c4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c51c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1c51c8:
    // 0x1c51c8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c51c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c51cc:
    // 0x1c51cc: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1c51ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
label_1c51d0:
    // 0x1c51d0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1c51d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c51d4:
    // 0x1c51d4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c51d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1c51d8:
    // 0x1c51d8: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x1c51d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
label_1c51dc:
    // 0x1c51dc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1c51dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1c51e0:
    // 0x1c51e0: 0x100000da  b           . + 4 + (0xDA << 2)
label_1c51e4:
    if (ctx->pc == 0x1C51E4u) {
        ctx->pc = 0x1C51E8u;
        goto label_1c51e8;
    }
    ctx->pc = 0x1C51E0u;
    {
        const bool branch_taken_0x1c51e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c51e0) {
            ctx->pc = 0x1C554Cu;
            goto label_1c554c;
        }
    }
    ctx->pc = 0x1C51E8u;
label_1c51e8:
    // 0x1c51e8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c51e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c51ec:
    // 0x1c51ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c51ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c51f0:
    // 0x1c51f0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c51f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1c51f4:
    // 0x1c51f4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c51f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c51f8:
    // 0x1c51f8: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1c51f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
label_1c51fc:
    // 0x1c51fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c51fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c5200:
    // 0x1c5200: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c5200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c5204:
    // 0x1c5204: 0x30641000  andi        $a0, $v1, 0x1000
    ctx->pc = 0x1c5204u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
label_1c5208:
    // 0x1c5208: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1c5208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_1c520c:
    // 0x1c520c: 0x1083004f  beq         $a0, $v1, . + 4 + (0x4F << 2)
label_1c5210:
    if (ctx->pc == 0x1C5210u) {
        ctx->pc = 0x1C5214u;
        goto label_1c5214;
    }
    ctx->pc = 0x1C520Cu;
    {
        const bool branch_taken_0x1c520c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c520c) {
            ctx->pc = 0x1C534Cu;
            goto label_1c534c;
        }
    }
    ctx->pc = 0x1C5214u;
label_1c5214:
    // 0x1c5214: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c5214u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c5218:
    // 0x1c5218: 0x240526d6  addiu       $a1, $zero, 0x26D6
    ctx->pc = 0x1c5218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9942));
label_1c521c:
    // 0x1c521c: 0xc05237c  jal         func_148DF0
label_1c5220:
    if (ctx->pc == 0x1C5220u) {
        ctx->pc = 0x1C5224u;
        goto label_1c5224;
    }
    ctx->pc = 0x1C521Cu;
    SET_GPR_U32(ctx, 31, 0x1C5224u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C521Cu, 0x1C5224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5224u;
label_1c5224:
    // 0x1c5224: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1c5224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1c5228:
    // 0x1c5228: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1c5228u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1c522c:
    // 0x1c522c: 0x0  nop
    ctx->pc = 0x1c522cu;
    // NOP
label_1c5230:
    // 0x1c5230: 0x0  nop
    ctx->pc = 0x1c5230u;
    // NOP
label_1c5234:
    // 0x1c5234: 0x2810  mfhi        $a1
    ctx->pc = 0x1c5234u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_1c5238:
    // 0x1c5238: 0x2ca10006  sltiu       $at, $a1, 0x6
    ctx->pc = 0x1c5238u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_1c523c:
    // 0x1c523c: 0x10200043  beqz        $at, . + 4 + (0x43 << 2)
label_1c5240:
    if (ctx->pc == 0x1C5240u) {
        ctx->pc = 0x1C5244u;
        goto label_1c5244;
    }
    ctx->pc = 0x1C523Cu;
    {
        const bool branch_taken_0x1c523c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c523c) {
            ctx->pc = 0x1C534Cu;
            goto label_1c534c;
        }
    }
    ctx->pc = 0x1C5244u;
label_1c5244:
    // 0x1c5244: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1c5244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1c5248:
    // 0x1c5248: 0x246462e0  addiu       $a0, $v1, 0x62E0
    ctx->pc = 0x1c5248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25312));
label_1c524c:
    // 0x1c524c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1c524cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1c5250:
    // 0x1c5250: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c5250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c5254:
    // 0x1c5254: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c5254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c5258:
    // 0x1c5258: 0x600008  jr          $v1
label_1c525c:
    if (ctx->pc == 0x1C525Cu) {
        ctx->pc = 0x1C5260u;
        goto label_1c5260;
    }
    ctx->pc = 0x1C5258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5258u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C5260u;
label_1c5260:
    // 0x1c5260: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c5260u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c5264:
    // 0x1c5264: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c5264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5268:
    // 0x1c5268: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c5268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
label_1c526c:
    // 0x1c526c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c526cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5270:
    // 0x1c5270: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1c5270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1c5274:
    // 0x1c5274: 0xc04f86c  jal         func_13E1B0
label_1c5278:
    if (ctx->pc == 0x1C5278u) {
        ctx->pc = 0x1C527Cu;
        goto label_1c527c;
    }
    ctx->pc = 0x1C5274u;
    SET_GPR_U32(ctx, 31, 0x1C527Cu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C5274u, 0x1C527Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C527Cu;
label_1c527c:
    // 0x1c527c: 0x10000033  b           . + 4 + (0x33 << 2)
label_1c5280:
    if (ctx->pc == 0x1C5280u) {
        ctx->pc = 0x1C5284u;
        goto label_1c5284;
    }
    ctx->pc = 0x1C527Cu;
    {
        const bool branch_taken_0x1c527c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c527c) {
            ctx->pc = 0x1C534Cu;
            goto label_1c534c;
        }
    }
    ctx->pc = 0x1C5284u;
label_1c5284:
    // 0x1c5284: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c5284u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c5288:
    // 0x1c5288: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c5288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1c528c:
    // 0x1c528c: 0x1083002f  beq         $a0, $v1, . + 4 + (0x2F << 2)
label_1c5290:
    if (ctx->pc == 0x1C5290u) {
        ctx->pc = 0x1C5294u;
        goto label_1c5294;
    }
    ctx->pc = 0x1C528Cu;
    {
        const bool branch_taken_0x1c528c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c528c) {
            ctx->pc = 0x1C534Cu;
            goto label_1c534c;
        }
    }
    ctx->pc = 0x1C5294u;
label_1c5294:
    // 0x1c5294: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c5294u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c5298:
    // 0x1c5298: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c5298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c529c:
    // 0x1c529c: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c529cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
label_1c52a0:
    // 0x1c52a0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c52a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c52a4:
    // 0x1c52a4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c52a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1c52a8:
    // 0x1c52a8: 0xc04f86c  jal         func_13E1B0
label_1c52ac:
    if (ctx->pc == 0x1C52ACu) {
        ctx->pc = 0x1C52B0u;
        goto label_1c52b0;
    }
    ctx->pc = 0x1C52A8u;
    SET_GPR_U32(ctx, 31, 0x1C52B0u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C52A8u, 0x1C52B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C52B0u;
label_1c52b0:
    // 0x1c52b0: 0x10000026  b           . + 4 + (0x26 << 2)
label_1c52b4:
    if (ctx->pc == 0x1C52B4u) {
        ctx->pc = 0x1C52B8u;
        goto label_1c52b8;
    }
    ctx->pc = 0x1C52B0u;
    {
        const bool branch_taken_0x1c52b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c52b0) {
            ctx->pc = 0x1C534Cu;
            goto label_1c534c;
        }
    }
    ctx->pc = 0x1C52B8u;
label_1c52b8:
    // 0x1c52b8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c52b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c52bc:
    // 0x1c52bc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1c52bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1c52c0:
    // 0x1c52c0: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
label_1c52c4:
    if (ctx->pc == 0x1C52C4u) {
        ctx->pc = 0x1C52C8u;
        goto label_1c52c8;
    }
    ctx->pc = 0x1C52C0u;
    {
        const bool branch_taken_0x1c52c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c52c0) {
            ctx->pc = 0x1C534Cu;
            goto label_1c534c;
        }
    }
    ctx->pc = 0x1C52C8u;
label_1c52c8:
    // 0x1c52c8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c52c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c52cc:
    // 0x1c52cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c52ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c52d0:
    // 0x1c52d0: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c52d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
label_1c52d4:
    // 0x1c52d4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c52d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c52d8:
    // 0x1c52d8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1c52d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1c52dc:
    // 0x1c52dc: 0xc04f86c  jal         func_13E1B0
label_1c52e0:
    if (ctx->pc == 0x1C52E0u) {
        ctx->pc = 0x1C52E4u;
        goto label_1c52e4;
    }
    ctx->pc = 0x1C52DCu;
    SET_GPR_U32(ctx, 31, 0x1C52E4u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C52DCu, 0x1C52E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C52E4u;
label_1c52e4:
    // 0x1c52e4: 0x10000019  b           . + 4 + (0x19 << 2)
label_1c52e8:
    if (ctx->pc == 0x1C52E8u) {
        ctx->pc = 0x1C52ECu;
        goto label_1c52ec;
    }
    ctx->pc = 0x1C52E4u;
    {
        const bool branch_taken_0x1c52e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c52e4) {
            ctx->pc = 0x1C534Cu;
            goto label_1c534c;
        }
    }
    ctx->pc = 0x1C52ECu;
label_1c52ec:
    // 0x1c52ec: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c52ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c52f0:
    // 0x1c52f0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1c52f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1c52f4:
    // 0x1c52f4: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
label_1c52f8:
    if (ctx->pc == 0x1C52F8u) {
        ctx->pc = 0x1C52FCu;
        goto label_1c52fc;
    }
    ctx->pc = 0x1C52F4u;
    {
        const bool branch_taken_0x1c52f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c52f4) {
            ctx->pc = 0x1C534Cu;
            goto label_1c534c;
        }
    }
    ctx->pc = 0x1C52FCu;
label_1c52fc:
    // 0x1c52fc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c52fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c5300:
    // 0x1c5300: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c5300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5304:
    // 0x1c5304: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c5304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
label_1c5308:
    // 0x1c5308: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c5308u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c530c:
    // 0x1c530c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c530cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1c5310:
    // 0x1c5310: 0xc04f86c  jal         func_13E1B0
label_1c5314:
    if (ctx->pc == 0x1C5314u) {
        ctx->pc = 0x1C5318u;
        goto label_1c5318;
    }
    ctx->pc = 0x1C5310u;
    SET_GPR_U32(ctx, 31, 0x1C5318u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C5310u, 0x1C5318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5318u;
label_1c5318:
    // 0x1c5318: 0x1000000c  b           . + 4 + (0xC << 2)
label_1c531c:
    if (ctx->pc == 0x1C531Cu) {
        ctx->pc = 0x1C5320u;
        goto label_1c5320;
    }
    ctx->pc = 0x1C5318u;
    {
        const bool branch_taken_0x1c5318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5318) {
            ctx->pc = 0x1C534Cu;
            goto label_1c534c;
        }
    }
    ctx->pc = 0x1C5320u;
label_1c5320:
    // 0x1c5320: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c5320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_1c5324:
    // 0x1c5324: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1c5324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1c5328:
    // 0x1c5328: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
label_1c532c:
    if (ctx->pc == 0x1C532Cu) {
        ctx->pc = 0x1C5330u;
        goto label_1c5330;
    }
    ctx->pc = 0x1C5328u;
    {
        const bool branch_taken_0x1c5328 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c5328) {
            ctx->pc = 0x1C534Cu;
            goto label_1c534c;
        }
    }
    ctx->pc = 0x1C5330u;
label_1c5330:
    // 0x1c5330: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c5330u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c5334:
    // 0x1c5334: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c5334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5338:
    // 0x1c5338: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c5338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
label_1c533c:
    // 0x1c533c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c533cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5340:
    // 0x1c5340: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1c5340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1c5344:
    // 0x1c5344: 0xc04f86c  jal         func_13E1B0
label_1c5348:
    if (ctx->pc == 0x1C5348u) {
        ctx->pc = 0x1C534Cu;
        goto label_1c534c;
    }
    ctx->pc = 0x1C5344u;
    SET_GPR_U32(ctx, 31, 0x1C534Cu);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C5344u, 0x1C534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C534Cu;
label_1c534c:
    // 0x1c534c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c534cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c5350:
    // 0x1c5350: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5354:
    // 0x1c5354: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c5354u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1c5358:
    // 0x1c5358: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c5358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c535c:
    // 0x1c535c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1c535cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
label_1c5360:
    // 0x1c5360: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c5360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c5364:
    // 0x1c5364: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c5364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c5368:
    // 0x1c5368: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1c5368u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1c536c:
    // 0x1c536c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c536cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c5370:
    // 0x1c5370: 0x10830076  beq         $a0, $v1, . + 4 + (0x76 << 2)
label_1c5374:
    if (ctx->pc == 0x1C5374u) {
        ctx->pc = 0x1C5378u;
        goto label_1c5378;
    }
    ctx->pc = 0x1C5370u;
    {
        const bool branch_taken_0x1c5370 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c5370) {
            ctx->pc = 0x1C554Cu;
            goto label_1c554c;
        }
    }
    ctx->pc = 0x1C5378u;
label_1c5378:
    // 0x1c5378: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c537c:
    // 0x1c537c: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c537cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1c5380:
    // 0x1c5380: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5384:
    // 0x1c5384: 0x28610014  slti        $at, $v1, 0x14
    ctx->pc = 0x1c5384u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
label_1c5388:
    // 0x1c5388: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
label_1c538c:
    if (ctx->pc == 0x1C538Cu) {
        ctx->pc = 0x1C5390u;
        goto label_1c5390;
    }
    ctx->pc = 0x1C5388u;
    {
        const bool branch_taken_0x1c5388 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5388) {
            ctx->pc = 0x1C53A8u;
            goto label_1c53a8;
        }
    }
    ctx->pc = 0x1C5390u;
label_1c5390:
    // 0x1c5390: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
label_1c5394:
    // 0x1c5394: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c5394u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294943477)));
label_1c5398:
    // 0x1c5398: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c539c:
    // 0x1c539c: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x1c539cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_1c53a0:
    // 0x1c53a0: 0x1020006a  beqz        $at, . + 4 + (0x6A << 2)
label_1c53a4:
    if (ctx->pc == 0x1C53A4u) {
        ctx->pc = 0x1C53A8u;
        goto label_1c53a8;
    }
    ctx->pc = 0x1C53A0u;
    {
        const bool branch_taken_0x1c53a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c53a0) {
            ctx->pc = 0x1C554Cu;
            goto label_1c554c;
        }
    }
    ctx->pc = 0x1C53A8u;
label_1c53a8:
    // 0x1c53a8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c53a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c53ac:
    // 0x1c53ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c53acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c53b0:
    // 0x1c53b0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c53b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1c53b4:
    // 0x1c53b4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c53b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c53b8:
    // 0x1c53b8: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1c53b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
label_1c53bc:
    // 0x1c53bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c53bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c53c0:
    // 0x1c53c0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c53c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c53c4:
    // 0x1c53c4: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x1c53c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
label_1c53c8:
    // 0x1c53c8: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x1c53c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_1c53cc:
    // 0x1c53cc: 0x14830037  bne         $a0, $v1, . + 4 + (0x37 << 2)
label_1c53d0:
    if (ctx->pc == 0x1C53D0u) {
        ctx->pc = 0x1C53D4u;
        goto label_1c53d4;
    }
    ctx->pc = 0x1C53CCu;
    {
        const bool branch_taken_0x1c53cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c53cc) {
            ctx->pc = 0x1C54ACu;
            goto label_1c54ac;
        }
    }
    ctx->pc = 0x1C53D4u;
label_1c53d4:
    // 0x1c53d4: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c53d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c53d8:
    // 0x1c53d8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c53d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c53dc:
    // 0x1c53dc: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1c53dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
label_1c53e0:
    // 0x1c53e0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c53e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1c53e4:
    // 0x1c53e4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c53e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_1c53e8:
    // 0x1c53e8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c53e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_1c53ec:
    // 0x1c53ec: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1c53ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c53f0:
    // 0x1c53f0: 0x94830052  lhu         $v1, 0x52($a0)
    ctx->pc = 0x1c53f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 82)));
label_1c53f4:
    // 0x1c53f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c53f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1c53f8:
    // 0x1c53f8: 0xa4830052  sh          $v1, 0x52($a0)
    ctx->pc = 0x1c53f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 82), (uint16_t)GPR_U32(ctx, 3));
label_1c53fc:
    // 0x1c53fc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1c53fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1c5400:
    // 0x1c5400: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1c5400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1c5404:
    // 0x1c5404: 0x2861012d  slti        $at, $v1, 0x12D
    ctx->pc = 0x1c5404u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)301) ? 1 : 0);
label_1c5408:
    // 0x1c5408: 0x14200050  bnez        $at, . + 4 + (0x50 << 2)
label_1c540c:
    if (ctx->pc == 0x1C540Cu) {
        ctx->pc = 0x1C5410u;
        goto label_1c5410;
    }
    ctx->pc = 0x1C5408u;
    {
        const bool branch_taken_0x1c5408 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5408) {
            ctx->pc = 0x1C554Cu;
            goto label_1c554c;
        }
    }
    ctx->pc = 0x1C5410u;
label_1c5410:
    // 0x1c5410: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c5410u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c5414:
    // 0x1c5414: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c5414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5418:
    // 0x1c5418: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c5418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
label_1c541c:
    // 0x1c541c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c541cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5420:
    // 0x1c5420: 0xc04f8a8  jal         func_13E2A0
label_1c5424:
    if (ctx->pc == 0x1C5424u) {
        ctx->pc = 0x1C5428u;
        goto label_1c5428;
    }
    ctx->pc = 0x1C5420u;
    SET_GPR_U32(ctx, 31, 0x1C5428u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C5420u, 0x1C5428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5428u;
label_1c5428:
    // 0x1c5428: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c5428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c542c:
    // 0x1c542c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c542cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5430:
    // 0x1c5430: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c5430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_1c5434:
    // 0x1c5434: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c5434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1c5438:
    // 0x1c5438: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1c5438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
label_1c543c:
    // 0x1c543c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c543cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c5440:
    // 0x1c5440: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c5440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1c5444:
    // 0x1c5444: 0x2402fdff  addiu       $v0, $zero, -0x201
    ctx->pc = 0x1c5444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_1c5448:
    // 0x1c5448: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c5448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1c544c:
    // 0x1c544c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c544cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_1c5450:
    // 0x1c5450: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c5450u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c5454:
    // 0x1c5454: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c5454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5458:
    // 0x1c5458: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c5458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
label_1c545c:
    // 0x1c545c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c545cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c5460:
    // 0x1c5460: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c5460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1c5464:
    // 0x1c5464: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c5464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_1c5468:
    // 0x1c5468: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c5468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c546c:
    // 0x1c546c: 0xa4400052  sh          $zero, 0x52($v0)
    ctx->pc = 0x1c546cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 82), (uint16_t)GPR_U32(ctx, 0));
label_1c5470:
    // 0x1c5470: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c5470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c5474:
    // 0x1c5474: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c5474u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c5478:
    // 0x1c5478: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c5478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c547c:
    // 0x1c547c: 0x27828108  addiu       $v0, $gp, -0x7EF8
    ctx->pc = 0x1c547cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
label_1c5480:
    // 0x1c5480: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c5480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c5484:
    // 0x1c5484: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x1c5484u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_1c5488:
    // 0x1c5488: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c5488u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c548c:
    // 0x1c548c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c548cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5490:
    // 0x1c5490: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c5490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
label_1c5494:
    // 0x1c5494: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c5494u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c5498:
    // 0x1c5498: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1c5498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1c549c:
    // 0x1c549c: 0xc04e648  jal         func_139920
label_1c54a0:
    if (ctx->pc == 0x1C54A0u) {
        ctx->pc = 0x1C54A4u;
        goto label_1c54a4;
    }
    ctx->pc = 0x1C549Cu;
    SET_GPR_U32(ctx, 31, 0x1C54A4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C549Cu, 0x1C54A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C54A4u;
label_1c54a4:
    // 0x1c54a4: 0x10000029  b           . + 4 + (0x29 << 2)
label_1c54a8:
    if (ctx->pc == 0x1C54A8u) {
        ctx->pc = 0x1C54ACu;
        goto label_1c54ac;
    }
    ctx->pc = 0x1C54A4u;
    {
        const bool branch_taken_0x1c54a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c54a4) {
            ctx->pc = 0x1C554Cu;
            goto label_1c554c;
        }
    }
    ctx->pc = 0x1C54ACu;
label_1c54ac:
    // 0x1c54ac: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c54acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c54b0:
    // 0x1c54b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c54b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c54b4:
    // 0x1c54b4: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1c54b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1c54b8:
    // 0x1c54b8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1c54b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_1c54bc:
    // 0x1c54bc: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x1c54bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
label_1c54c0:
    // 0x1c54c0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1c54c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_1c54c4:
    // 0x1c54c4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c54c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c54c8:
    // 0x1c54c8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1c54c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_1c54cc:
    // 0x1c54cc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1c54ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c54d0:
    // 0x1c54d0: 0x1470001e  bne         $v1, $s0, . + 4 + (0x1E << 2)
label_1c54d4:
    if (ctx->pc == 0x1C54D4u) {
        ctx->pc = 0x1C54D8u;
        goto label_1c54d8;
    }
    ctx->pc = 0x1C54D0u;
    {
        const bool branch_taken_0x1c54d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x1c54d0) {
            ctx->pc = 0x1C554Cu;
            goto label_1c554c;
        }
    }
    ctx->pc = 0x1C54D8u;
label_1c54d8:
    // 0x1c54d8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c54d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c54dc:
    // 0x1c54dc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c54dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c54e0:
    // 0x1c54e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c54e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c54e4:
    // 0x1c54e4: 0x27848108  addiu       $a0, $gp, -0x7EF8
    ctx->pc = 0x1c54e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
label_1c54e8:
    // 0x1c54e8: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x1c54e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1c54ec:
    // 0x1c54ec: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x1c54ecu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
label_1c54f0:
    // 0x1c54f0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c54f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c54f4:
    // 0x1c54f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c54f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c54f8:
    // 0x1c54f8: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1c54f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
label_1c54fc:
    // 0x1c54fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c54fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5500:
    // 0x1c5500: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1c5500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1c5504:
    // 0x1c5504: 0xc04e648  jal         func_139920
label_1c5508:
    if (ctx->pc == 0x1C5508u) {
        ctx->pc = 0x1C550Cu;
        goto label_1c550c;
    }
    ctx->pc = 0x1C5504u;
    SET_GPR_U32(ctx, 31, 0x1C550Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C5504u, 0x1C550Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C550Cu;
label_1c550c:
    // 0x1c550c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1c550cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1c5510:
    // 0x1c5510: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c5510u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c5514:
    // 0x1c5514: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5518:
    // 0x1c5518: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1c5518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
label_1c551c:
    // 0x1c551c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c551cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5520:
    // 0x1c5520: 0xc04f8a8  jal         func_13E2A0
label_1c5524:
    if (ctx->pc == 0x1C5524u) {
        ctx->pc = 0x1C5528u;
        goto label_1c5528;
    }
    ctx->pc = 0x1C5520u;
    SET_GPR_U32(ctx, 31, 0x1C5528u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C5520u, 0x1C5528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5528u;
label_1c5528:
    // 0x1c5528: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c5528u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c552c:
    // 0x1c552c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c552cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c5530:
    // 0x1c5530: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c5530u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_1c5534:
    // 0x1c5534: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c5534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
label_1c5538:
    // 0x1c5538: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1c5538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
label_1c553c:
    // 0x1c553c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1c553cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c5540:
    // 0x1c5540: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1c5540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1c5544:
    // 0x1c5544: 0x34640100  ori         $a0, $v1, 0x100
    ctx->pc = 0x1c5544u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
label_1c5548:
    // 0x1c5548: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1c5548u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_1c554c:
    // 0x1c554c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1c554cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1c5550:
    // 0x1c5550: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c5550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1c5554:
    // 0x1c5554: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c5554u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c5558:
    // 0x1c5558: 0x3e00008  jr          $ra
label_1c555c:
    if (ctx->pc == 0x1C555Cu) {
        ctx->pc = 0x1C5560u;
        goto label_fallthrough_0x1c5558;
    }
    ctx->pc = 0x1C5558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c5558:
    ctx->pc = 0x1C5560u;
}
