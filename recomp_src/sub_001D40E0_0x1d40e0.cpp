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

// Function: sub_001D40E0
// Address: 0x1d40e0 - 0x1d4520
void sub_001D40E0_0x1d40e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D40E0_0x1d40e0");
#endif

    switch (ctx->pc) {
        case 0x1d40e0u: goto label_1d40e0;
        case 0x1d40e4u: goto label_1d40e4;
        case 0x1d40e8u: goto label_1d40e8;
        case 0x1d40ecu: goto label_1d40ec;
        case 0x1d40f0u: goto label_1d40f0;
        case 0x1d40f4u: goto label_1d40f4;
        case 0x1d40f8u: goto label_1d40f8;
        case 0x1d40fcu: goto label_1d40fc;
        case 0x1d4100u: goto label_1d4100;
        case 0x1d4104u: goto label_1d4104;
        case 0x1d4108u: goto label_1d4108;
        case 0x1d410cu: goto label_1d410c;
        case 0x1d4110u: goto label_1d4110;
        case 0x1d4114u: goto label_1d4114;
        case 0x1d4118u: goto label_1d4118;
        case 0x1d411cu: goto label_1d411c;
        case 0x1d4120u: goto label_1d4120;
        case 0x1d4124u: goto label_1d4124;
        case 0x1d4128u: goto label_1d4128;
        case 0x1d412cu: goto label_1d412c;
        case 0x1d4130u: goto label_1d4130;
        case 0x1d4134u: goto label_1d4134;
        case 0x1d4138u: goto label_1d4138;
        case 0x1d413cu: goto label_1d413c;
        case 0x1d4140u: goto label_1d4140;
        case 0x1d4144u: goto label_1d4144;
        case 0x1d4148u: goto label_1d4148;
        case 0x1d414cu: goto label_1d414c;
        case 0x1d4150u: goto label_1d4150;
        case 0x1d4154u: goto label_1d4154;
        case 0x1d4158u: goto label_1d4158;
        case 0x1d415cu: goto label_1d415c;
        case 0x1d4160u: goto label_1d4160;
        case 0x1d4164u: goto label_1d4164;
        case 0x1d4168u: goto label_1d4168;
        case 0x1d416cu: goto label_1d416c;
        case 0x1d4170u: goto label_1d4170;
        case 0x1d4174u: goto label_1d4174;
        case 0x1d4178u: goto label_1d4178;
        case 0x1d417cu: goto label_1d417c;
        case 0x1d4180u: goto label_1d4180;
        case 0x1d4184u: goto label_1d4184;
        case 0x1d4188u: goto label_1d4188;
        case 0x1d418cu: goto label_1d418c;
        case 0x1d4190u: goto label_1d4190;
        case 0x1d4194u: goto label_1d4194;
        case 0x1d4198u: goto label_1d4198;
        case 0x1d419cu: goto label_1d419c;
        case 0x1d41a0u: goto label_1d41a0;
        case 0x1d41a4u: goto label_1d41a4;
        case 0x1d41a8u: goto label_1d41a8;
        case 0x1d41acu: goto label_1d41ac;
        case 0x1d41b0u: goto label_1d41b0;
        case 0x1d41b4u: goto label_1d41b4;
        case 0x1d41b8u: goto label_1d41b8;
        case 0x1d41bcu: goto label_1d41bc;
        case 0x1d41c0u: goto label_1d41c0;
        case 0x1d41c4u: goto label_1d41c4;
        case 0x1d41c8u: goto label_1d41c8;
        case 0x1d41ccu: goto label_1d41cc;
        case 0x1d41d0u: goto label_1d41d0;
        case 0x1d41d4u: goto label_1d41d4;
        case 0x1d41d8u: goto label_1d41d8;
        case 0x1d41dcu: goto label_1d41dc;
        case 0x1d41e0u: goto label_1d41e0;
        case 0x1d41e4u: goto label_1d41e4;
        case 0x1d41e8u: goto label_1d41e8;
        case 0x1d41ecu: goto label_1d41ec;
        case 0x1d41f0u: goto label_1d41f0;
        case 0x1d41f4u: goto label_1d41f4;
        case 0x1d41f8u: goto label_1d41f8;
        case 0x1d41fcu: goto label_1d41fc;
        case 0x1d4200u: goto label_1d4200;
        case 0x1d4204u: goto label_1d4204;
        case 0x1d4208u: goto label_1d4208;
        case 0x1d420cu: goto label_1d420c;
        case 0x1d4210u: goto label_1d4210;
        case 0x1d4214u: goto label_1d4214;
        case 0x1d4218u: goto label_1d4218;
        case 0x1d421cu: goto label_1d421c;
        case 0x1d4220u: goto label_1d4220;
        case 0x1d4224u: goto label_1d4224;
        case 0x1d4228u: goto label_1d4228;
        case 0x1d422cu: goto label_1d422c;
        case 0x1d4230u: goto label_1d4230;
        case 0x1d4234u: goto label_1d4234;
        case 0x1d4238u: goto label_1d4238;
        case 0x1d423cu: goto label_1d423c;
        case 0x1d4240u: goto label_1d4240;
        case 0x1d4244u: goto label_1d4244;
        case 0x1d4248u: goto label_1d4248;
        case 0x1d424cu: goto label_1d424c;
        case 0x1d4250u: goto label_1d4250;
        case 0x1d4254u: goto label_1d4254;
        case 0x1d4258u: goto label_1d4258;
        case 0x1d425cu: goto label_1d425c;
        case 0x1d4260u: goto label_1d4260;
        case 0x1d4264u: goto label_1d4264;
        case 0x1d4268u: goto label_1d4268;
        case 0x1d426cu: goto label_1d426c;
        case 0x1d4270u: goto label_1d4270;
        case 0x1d4274u: goto label_1d4274;
        case 0x1d4278u: goto label_1d4278;
        case 0x1d427cu: goto label_1d427c;
        case 0x1d4280u: goto label_1d4280;
        case 0x1d4284u: goto label_1d4284;
        case 0x1d4288u: goto label_1d4288;
        case 0x1d428cu: goto label_1d428c;
        case 0x1d4290u: goto label_1d4290;
        case 0x1d4294u: goto label_1d4294;
        case 0x1d4298u: goto label_1d4298;
        case 0x1d429cu: goto label_1d429c;
        case 0x1d42a0u: goto label_1d42a0;
        case 0x1d42a4u: goto label_1d42a4;
        case 0x1d42a8u: goto label_1d42a8;
        case 0x1d42acu: goto label_1d42ac;
        case 0x1d42b0u: goto label_1d42b0;
        case 0x1d42b4u: goto label_1d42b4;
        case 0x1d42b8u: goto label_1d42b8;
        case 0x1d42bcu: goto label_1d42bc;
        case 0x1d42c0u: goto label_1d42c0;
        case 0x1d42c4u: goto label_1d42c4;
        case 0x1d42c8u: goto label_1d42c8;
        case 0x1d42ccu: goto label_1d42cc;
        case 0x1d42d0u: goto label_1d42d0;
        case 0x1d42d4u: goto label_1d42d4;
        case 0x1d42d8u: goto label_1d42d8;
        case 0x1d42dcu: goto label_1d42dc;
        case 0x1d42e0u: goto label_1d42e0;
        case 0x1d42e4u: goto label_1d42e4;
        case 0x1d42e8u: goto label_1d42e8;
        case 0x1d42ecu: goto label_1d42ec;
        case 0x1d42f0u: goto label_1d42f0;
        case 0x1d42f4u: goto label_1d42f4;
        case 0x1d42f8u: goto label_1d42f8;
        case 0x1d42fcu: goto label_1d42fc;
        case 0x1d4300u: goto label_1d4300;
        case 0x1d4304u: goto label_1d4304;
        case 0x1d4308u: goto label_1d4308;
        case 0x1d430cu: goto label_1d430c;
        case 0x1d4310u: goto label_1d4310;
        case 0x1d4314u: goto label_1d4314;
        case 0x1d4318u: goto label_1d4318;
        case 0x1d431cu: goto label_1d431c;
        case 0x1d4320u: goto label_1d4320;
        case 0x1d4324u: goto label_1d4324;
        case 0x1d4328u: goto label_1d4328;
        case 0x1d432cu: goto label_1d432c;
        case 0x1d4330u: goto label_1d4330;
        case 0x1d4334u: goto label_1d4334;
        case 0x1d4338u: goto label_1d4338;
        case 0x1d433cu: goto label_1d433c;
        case 0x1d4340u: goto label_1d4340;
        case 0x1d4344u: goto label_1d4344;
        case 0x1d4348u: goto label_1d4348;
        case 0x1d434cu: goto label_1d434c;
        case 0x1d4350u: goto label_1d4350;
        case 0x1d4354u: goto label_1d4354;
        case 0x1d4358u: goto label_1d4358;
        case 0x1d435cu: goto label_1d435c;
        case 0x1d4360u: goto label_1d4360;
        case 0x1d4364u: goto label_1d4364;
        case 0x1d4368u: goto label_1d4368;
        case 0x1d436cu: goto label_1d436c;
        case 0x1d4370u: goto label_1d4370;
        case 0x1d4374u: goto label_1d4374;
        case 0x1d4378u: goto label_1d4378;
        case 0x1d437cu: goto label_1d437c;
        case 0x1d4380u: goto label_1d4380;
        case 0x1d4384u: goto label_1d4384;
        case 0x1d4388u: goto label_1d4388;
        case 0x1d438cu: goto label_1d438c;
        case 0x1d4390u: goto label_1d4390;
        case 0x1d4394u: goto label_1d4394;
        case 0x1d4398u: goto label_1d4398;
        case 0x1d439cu: goto label_1d439c;
        case 0x1d43a0u: goto label_1d43a0;
        case 0x1d43a4u: goto label_1d43a4;
        case 0x1d43a8u: goto label_1d43a8;
        case 0x1d43acu: goto label_1d43ac;
        case 0x1d43b0u: goto label_1d43b0;
        case 0x1d43b4u: goto label_1d43b4;
        case 0x1d43b8u: goto label_1d43b8;
        case 0x1d43bcu: goto label_1d43bc;
        case 0x1d43c0u: goto label_1d43c0;
        case 0x1d43c4u: goto label_1d43c4;
        case 0x1d43c8u: goto label_1d43c8;
        case 0x1d43ccu: goto label_1d43cc;
        case 0x1d43d0u: goto label_1d43d0;
        case 0x1d43d4u: goto label_1d43d4;
        case 0x1d43d8u: goto label_1d43d8;
        case 0x1d43dcu: goto label_1d43dc;
        case 0x1d43e0u: goto label_1d43e0;
        case 0x1d43e4u: goto label_1d43e4;
        case 0x1d43e8u: goto label_1d43e8;
        case 0x1d43ecu: goto label_1d43ec;
        case 0x1d43f0u: goto label_1d43f0;
        case 0x1d43f4u: goto label_1d43f4;
        case 0x1d43f8u: goto label_1d43f8;
        case 0x1d43fcu: goto label_1d43fc;
        case 0x1d4400u: goto label_1d4400;
        case 0x1d4404u: goto label_1d4404;
        case 0x1d4408u: goto label_1d4408;
        case 0x1d440cu: goto label_1d440c;
        case 0x1d4410u: goto label_1d4410;
        case 0x1d4414u: goto label_1d4414;
        case 0x1d4418u: goto label_1d4418;
        case 0x1d441cu: goto label_1d441c;
        case 0x1d4420u: goto label_1d4420;
        case 0x1d4424u: goto label_1d4424;
        case 0x1d4428u: goto label_1d4428;
        case 0x1d442cu: goto label_1d442c;
        case 0x1d4430u: goto label_1d4430;
        case 0x1d4434u: goto label_1d4434;
        case 0x1d4438u: goto label_1d4438;
        case 0x1d443cu: goto label_1d443c;
        case 0x1d4440u: goto label_1d4440;
        case 0x1d4444u: goto label_1d4444;
        case 0x1d4448u: goto label_1d4448;
        case 0x1d444cu: goto label_1d444c;
        case 0x1d4450u: goto label_1d4450;
        case 0x1d4454u: goto label_1d4454;
        case 0x1d4458u: goto label_1d4458;
        case 0x1d445cu: goto label_1d445c;
        case 0x1d4460u: goto label_1d4460;
        case 0x1d4464u: goto label_1d4464;
        case 0x1d4468u: goto label_1d4468;
        case 0x1d446cu: goto label_1d446c;
        case 0x1d4470u: goto label_1d4470;
        case 0x1d4474u: goto label_1d4474;
        case 0x1d4478u: goto label_1d4478;
        case 0x1d447cu: goto label_1d447c;
        case 0x1d4480u: goto label_1d4480;
        case 0x1d4484u: goto label_1d4484;
        case 0x1d4488u: goto label_1d4488;
        case 0x1d448cu: goto label_1d448c;
        case 0x1d4490u: goto label_1d4490;
        case 0x1d4494u: goto label_1d4494;
        case 0x1d4498u: goto label_1d4498;
        case 0x1d449cu: goto label_1d449c;
        case 0x1d44a0u: goto label_1d44a0;
        case 0x1d44a4u: goto label_1d44a4;
        case 0x1d44a8u: goto label_1d44a8;
        case 0x1d44acu: goto label_1d44ac;
        case 0x1d44b0u: goto label_1d44b0;
        case 0x1d44b4u: goto label_1d44b4;
        case 0x1d44b8u: goto label_1d44b8;
        case 0x1d44bcu: goto label_1d44bc;
        case 0x1d44c0u: goto label_1d44c0;
        case 0x1d44c4u: goto label_1d44c4;
        case 0x1d44c8u: goto label_1d44c8;
        case 0x1d44ccu: goto label_1d44cc;
        case 0x1d44d0u: goto label_1d44d0;
        case 0x1d44d4u: goto label_1d44d4;
        case 0x1d44d8u: goto label_1d44d8;
        case 0x1d44dcu: goto label_1d44dc;
        case 0x1d44e0u: goto label_1d44e0;
        case 0x1d44e4u: goto label_1d44e4;
        case 0x1d44e8u: goto label_1d44e8;
        case 0x1d44ecu: goto label_1d44ec;
        case 0x1d44f0u: goto label_1d44f0;
        case 0x1d44f4u: goto label_1d44f4;
        case 0x1d44f8u: goto label_1d44f8;
        case 0x1d44fcu: goto label_1d44fc;
        case 0x1d4500u: goto label_1d4500;
        case 0x1d4504u: goto label_1d4504;
        case 0x1d4508u: goto label_1d4508;
        case 0x1d450cu: goto label_1d450c;
        case 0x1d4510u: goto label_1d4510;
        case 0x1d4514u: goto label_1d4514;
        case 0x1d4518u: goto label_1d4518;
        case 0x1d451cu: goto label_1d451c;
        default: break;
    }

    ctx->pc = 0x1d40e0u;

label_1d40e0:
    // 0x1d40e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d40e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1d40e4:
    // 0x1d40e4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d40e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_1d40e8:
    // 0x1d40e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d40e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1d40ec:
    // 0x1d40ec: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d40ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d40f0:
    // 0x1d40f0: 0x9063017f  lbu         $v1, 0x17F($v1)
    ctx->pc = 0x1d40f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 383)));
label_1d40f4:
    // 0x1d40f4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d40f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1d40f8:
    // 0x1d40f8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1d40f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1d40fc:
    // 0x1d40fc: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1d40fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
label_1d4100:
    // 0x1d4100: 0x246347d0  addiu       $v1, $v1, 0x47D0
    ctx->pc = 0x1d4100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18384));
label_1d4104:
    // 0x1d4104: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x1d4104u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1d4108:
    // 0x1d4108: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d410c:
    // 0x1d410c: 0x9063017f  lbu         $v1, 0x17F($v1)
    ctx->pc = 0x1d410cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 383)));
label_1d4110:
    // 0x1d4110: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1d4110u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1d4114:
    // 0x1d4114: 0x2ca10008  sltiu       $at, $a1, 0x8
    ctx->pc = 0x1d4114u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_1d4118:
    // 0x1d4118: 0x102000f9  beqz        $at, . + 4 + (0xF9 << 2)
label_1d411c:
    if (ctx->pc == 0x1D411Cu) {
        ctx->pc = 0x1D4120u;
        goto label_1d4120;
    }
    ctx->pc = 0x1D4118u;
    {
        const bool branch_taken_0x1d4118 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4118) {
            ctx->pc = 0x1D4500u;
            goto label_1d4500;
        }
    }
    ctx->pc = 0x1D4120u;
label_1d4120:
    // 0x1d4120: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1d4120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1d4124:
    // 0x1d4124: 0x24646460  addiu       $a0, $v1, 0x6460
    ctx->pc = 0x1d4124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25696));
label_1d4128:
    // 0x1d4128: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1d4128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1d412c:
    // 0x1d412c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d412cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1d4130:
    // 0x1d4130: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1d4130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1d4134:
    // 0x1d4134: 0x600008  jr          $v1
label_1d4138:
    if (ctx->pc == 0x1D4138u) {
        ctx->pc = 0x1D413Cu;
        goto label_1d413c;
    }
    ctx->pc = 0x1D4134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4134u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1D413Cu;
label_1d413c:
    // 0x1d413c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d413cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4140:
    // 0x1d4140: 0x24440160  addiu       $a0, $v0, 0x160
    ctx->pc = 0x1d4140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
label_1d4144:
    // 0x1d4144: 0xc0754fc  jal         func_1D53F0
label_1d4148:
    if (ctx->pc == 0x1D4148u) {
        ctx->pc = 0x1D414Cu;
        goto label_1d414c;
    }
    ctx->pc = 0x1D4144u;
    SET_GPR_U32(ctx, 31, 0x1D414Cu);
    ctx->pc = 0x1D53F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D53F0u, 0x1D4144u, 0x1D414Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D414Cu;
label_1d414c:
    // 0x1d414c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1d414cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1d4150:
    // 0x1d4150: 0xc075228  jal         func_1D48A0
label_1d4154:
    if (ctx->pc == 0x1D4154u) {
        ctx->pc = 0x1D4158u;
        goto label_1d4158;
    }
    ctx->pc = 0x1D4150u;
    SET_GPR_U32(ctx, 31, 0x1D4158u);
    ctx->pc = 0x1D48A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D48A0u, 0x1D4150u, 0x1D4158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4158u;
label_1d4158:
    // 0x1d4158: 0x100000e9  b           . + 4 + (0xE9 << 2)
label_1d415c:
    if (ctx->pc == 0x1D415Cu) {
        ctx->pc = 0x1D4160u;
        goto label_1d4160;
    }
    ctx->pc = 0x1D4158u;
    {
        const bool branch_taken_0x1d4158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4158) {
            ctx->pc = 0x1D4500u;
            goto label_1d4500;
        }
    }
    ctx->pc = 0x1D4160u;
label_1d4160:
    // 0x1d4160: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d4160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4164:
    // 0x1d4164: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4168:
    // 0x1d4168: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d416c:
    // 0x1d416c: 0x24840160  addiu       $a0, $a0, 0x160
    ctx->pc = 0x1d416cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 352));
label_1d4170:
    // 0x1d4170: 0x24650090  addiu       $a1, $v1, 0x90
    ctx->pc = 0x1d4170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
label_1d4174:
    // 0x1d4174: 0x24460150  addiu       $a2, $v0, 0x150
    ctx->pc = 0x1d4174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
label_1d4178:
    // 0x1d4178: 0xc075534  jal         func_1D54D0
label_1d417c:
    if (ctx->pc == 0x1D417Cu) {
        ctx->pc = 0x1D4180u;
        goto label_1d4180;
    }
    ctx->pc = 0x1D4178u;
    SET_GPR_U32(ctx, 31, 0x1D4180u);
    ctx->pc = 0x1D54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D54D0u, 0x1D4178u, 0x1D4180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4180u;
label_1d4180:
    // 0x1d4180: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1d4180u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1d4184:
    // 0x1d4184: 0xc0751cc  jal         func_1D4730
label_1d4188:
    if (ctx->pc == 0x1D4188u) {
        ctx->pc = 0x1D418Cu;
        goto label_1d418c;
    }
    ctx->pc = 0x1D4184u;
    SET_GPR_U32(ctx, 31, 0x1D418Cu);
    ctx->pc = 0x1D4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4730u, 0x1D4184u, 0x1D418Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D418Cu;
label_1d418c:
    // 0x1d418c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d418cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4190:
    // 0x1d4190: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d4190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
label_1d4194:
    // 0x1d4194: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1d4194u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_1d4198:
    // 0x1d4198: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d4198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1d419c:
    // 0x1d419c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d419cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1d41a0:
    // 0x1d41a0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d41a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d41a4:
    // 0x1d41a4: 0x84450180  lh          $a1, 0x180($v0)
    ctx->pc = 0x1d41a4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 384)));
label_1d41a8:
    // 0x1d41a8: 0xc076604  jal         func_1D9810
label_1d41ac:
    if (ctx->pc == 0x1D41ACu) {
        ctx->pc = 0x1D41B0u;
        goto label_1d41b0;
    }
    ctx->pc = 0x1D41A8u;
    SET_GPR_U32(ctx, 31, 0x1D41B0u);
    ctx->pc = 0x1D9810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9810u, 0x1D41A8u, 0x1D41B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D41B0u;
label_1d41b0:
    // 0x1d41b0: 0x100000d3  b           . + 4 + (0xD3 << 2)
label_1d41b4:
    if (ctx->pc == 0x1D41B4u) {
        ctx->pc = 0x1D41B8u;
        goto label_1d41b8;
    }
    ctx->pc = 0x1D41B0u;
    {
        const bool branch_taken_0x1d41b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d41b0) {
            ctx->pc = 0x1D4500u;
            goto label_1d4500;
        }
    }
    ctx->pc = 0x1D41B8u;
label_1d41b8:
    // 0x1d41b8: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d41b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d41bc:
    // 0x1d41bc: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d41bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d41c0:
    // 0x1d41c0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d41c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d41c4:
    // 0x1d41c4: 0x24840160  addiu       $a0, $a0, 0x160
    ctx->pc = 0x1d41c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 352));
label_1d41c8:
    // 0x1d41c8: 0x24650090  addiu       $a1, $v1, 0x90
    ctx->pc = 0x1d41c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
label_1d41cc:
    // 0x1d41cc: 0x24460150  addiu       $a2, $v0, 0x150
    ctx->pc = 0x1d41ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
label_1d41d0:
    // 0x1d41d0: 0xc075534  jal         func_1D54D0
label_1d41d4:
    if (ctx->pc == 0x1D41D4u) {
        ctx->pc = 0x1D41D8u;
        goto label_1d41d8;
    }
    ctx->pc = 0x1D41D0u;
    SET_GPR_U32(ctx, 31, 0x1D41D8u);
    ctx->pc = 0x1D54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D54D0u, 0x1D41D0u, 0x1D41D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D41D8u;
label_1d41d8:
    // 0x1d41d8: 0x100000c9  b           . + 4 + (0xC9 << 2)
label_1d41dc:
    if (ctx->pc == 0x1D41DCu) {
        ctx->pc = 0x1D41E0u;
        goto label_1d41e0;
    }
    ctx->pc = 0x1D41D8u;
    {
        const bool branch_taken_0x1d41d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d41d8) {
            ctx->pc = 0x1D4500u;
            goto label_1d4500;
        }
    }
    ctx->pc = 0x1D41E0u;
label_1d41e0:
    // 0x1d41e0: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d41e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
label_1d41e4:
    // 0x1d41e4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d41e4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d41e8:
    // 0x1d41e8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1d41e8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d41ec:
    // 0x1d41ec: 0xc075d68  jal         func_1D75A0
label_1d41f0:
    if (ctx->pc == 0x1D41F0u) {
        ctx->pc = 0x1D41F4u;
        goto label_1d41f4;
    }
    ctx->pc = 0x1D41ECu;
    SET_GPR_U32(ctx, 31, 0x1D41F4u);
    ctx->pc = 0x1D75A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D75A0u, 0x1D41ECu, 0x1D41F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D41F4u;
label_1d41f4:
    // 0x1d41f4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d41f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d41f8:
    // 0x1d41f8: 0x904201b3  lbu         $v0, 0x1B3($v0)
    ctx->pc = 0x1d41f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 435)));
label_1d41fc:
    // 0x1d41fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d41fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1d4200:
    // 0x1d4200: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_1d4204:
    if (ctx->pc == 0x1D4204u) {
        ctx->pc = 0x1D4208u;
        goto label_1d4208;
    }
    ctx->pc = 0x1D4200u;
    {
        const bool branch_taken_0x1d4200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4200) {
            ctx->pc = 0x1D4270u;
            goto label_1d4270;
        }
    }
    ctx->pc = 0x1D4208u;
label_1d4208:
    // 0x1d4208: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d4208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d420c:
    // 0x1d420c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d420cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4210:
    // 0x1d4210: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4214:
    // 0x1d4214: 0x24840160  addiu       $a0, $a0, 0x160
    ctx->pc = 0x1d4214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 352));
label_1d4218:
    // 0x1d4218: 0x24650090  addiu       $a1, $v1, 0x90
    ctx->pc = 0x1d4218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
label_1d421c:
    // 0x1d421c: 0x24460150  addiu       $a2, $v0, 0x150
    ctx->pc = 0x1d421cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
label_1d4220:
    // 0x1d4220: 0xc075534  jal         func_1D54D0
label_1d4224:
    if (ctx->pc == 0x1D4224u) {
        ctx->pc = 0x1D4228u;
        goto label_1d4228;
    }
    ctx->pc = 0x1D4220u;
    SET_GPR_U32(ctx, 31, 0x1D4228u);
    ctx->pc = 0x1D54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D54D0u, 0x1D4220u, 0x1D4228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4228u;
label_1d4228:
    // 0x1d4228: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1d4228u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1d422c:
    // 0x1d422c: 0xc075228  jal         func_1D48A0
label_1d4230:
    if (ctx->pc == 0x1D4230u) {
        ctx->pc = 0x1D4234u;
        goto label_1d4234;
    }
    ctx->pc = 0x1D422Cu;
    SET_GPR_U32(ctx, 31, 0x1D4234u);
    ctx->pc = 0x1D48A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D48A0u, 0x1D422Cu, 0x1D4234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4234u;
label_1d4234:
    // 0x1d4234: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4238:
    // 0x1d4238: 0x8063017c  lb          $v1, 0x17C($v1)
    ctx->pc = 0x1d4238u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 380)));
label_1d423c:
    // 0x1d423c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x1d423cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
label_1d4240:
    // 0x1d4240: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d4240u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
label_1d4244:
    // 0x1d4244: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x1d4244u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_1d4248:
    // 0x1d4248: 0x102000ad  beqz        $at, . + 4 + (0xAD << 2)
label_1d424c:
    if (ctx->pc == 0x1D424Cu) {
        ctx->pc = 0x1D4250u;
        goto label_1d4250;
    }
    ctx->pc = 0x1D4248u;
    {
        const bool branch_taken_0x1d4248 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4248) {
            ctx->pc = 0x1D4500u;
            goto label_1d4500;
        }
    }
    ctx->pc = 0x1D4250u;
label_1d4250:
    // 0x1d4250: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x1d4250u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1d4254:
    // 0x1d4254: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d4254u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1d4258:
    // 0x1d4258: 0x0  nop
    ctx->pc = 0x1d4258u;
    // NOP
label_1d425c:
    // 0x1d425c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d425cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1d4260:
    // 0x1d4260: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4264:
    // 0x1d4264: 0xe4600170  swc1        $f0, 0x170($v1)
    ctx->pc = 0x1d4264u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 368), bits); }
label_1d4268:
    // 0x1d4268: 0x100000a5  b           . + 4 + (0xA5 << 2)
label_1d426c:
    if (ctx->pc == 0x1D426Cu) {
        ctx->pc = 0x1D4270u;
        goto label_1d4270;
    }
    ctx->pc = 0x1D4268u;
    {
        const bool branch_taken_0x1d4268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4268) {
            ctx->pc = 0x1D4500u;
            goto label_1d4500;
        }
    }
    ctx->pc = 0x1D4270u;
label_1d4270:
    // 0x1d4270: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1d4270u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1d4274:
    // 0x1d4274: 0xc075228  jal         func_1D48A0
label_1d4278:
    if (ctx->pc == 0x1D4278u) {
        ctx->pc = 0x1D427Cu;
        goto label_1d427c;
    }
    ctx->pc = 0x1D4274u;
    SET_GPR_U32(ctx, 31, 0x1D427Cu);
    ctx->pc = 0x1D48A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D48A0u, 0x1D4274u, 0x1D427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D427Cu;
label_1d427c:
    // 0x1d427c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d427cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4280:
    // 0x1d4280: 0xc4600090  lwc1        $f0, 0x90($v1)
    ctx->pc = 0x1d4280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d4284:
    // 0x1d4284: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4288:
    // 0x1d4288: 0xe4600150  swc1        $f0, 0x150($v1)
    ctx->pc = 0x1d4288u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 336), bits); }
label_1d428c:
    // 0x1d428c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d428cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4290:
    // 0x1d4290: 0xc4600098  lwc1        $f0, 0x98($v1)
    ctx->pc = 0x1d4290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d4294:
    // 0x1d4294: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4298:
    // 0x1d4298: 0xe4600158  swc1        $f0, 0x158($v1)
    ctx->pc = 0x1d4298u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 344), bits); }
label_1d429c:
    // 0x1d429c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d429cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1d42a0:
    // 0x1d42a0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d42a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d42a4:
    // 0x1d42a4: 0xe4600170  swc1        $f0, 0x170($v1)
    ctx->pc = 0x1d42a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 368), bits); }
label_1d42a8:
    // 0x1d42a8: 0x10000095  b           . + 4 + (0x95 << 2)
label_1d42ac:
    if (ctx->pc == 0x1D42ACu) {
        ctx->pc = 0x1D42B0u;
        goto label_1d42b0;
    }
    ctx->pc = 0x1D42A8u;
    {
        const bool branch_taken_0x1d42a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d42a8) {
            ctx->pc = 0x1D4500u;
            goto label_1d4500;
        }
    }
    ctx->pc = 0x1D42B0u;
label_1d42b0:
    // 0x1d42b0: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d42b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d42b4:
    // 0x1d42b4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d42b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d42b8:
    // 0x1d42b8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d42b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d42bc:
    // 0x1d42bc: 0x24840160  addiu       $a0, $a0, 0x160
    ctx->pc = 0x1d42bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 352));
label_1d42c0:
    // 0x1d42c0: 0x24650090  addiu       $a1, $v1, 0x90
    ctx->pc = 0x1d42c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
label_1d42c4:
    // 0x1d42c4: 0x24460150  addiu       $a2, $v0, 0x150
    ctx->pc = 0x1d42c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
label_1d42c8:
    // 0x1d42c8: 0xc075534  jal         func_1D54D0
label_1d42cc:
    if (ctx->pc == 0x1D42CCu) {
        ctx->pc = 0x1D42D0u;
        goto label_1d42d0;
    }
    ctx->pc = 0x1D42C8u;
    SET_GPR_U32(ctx, 31, 0x1D42D0u);
    ctx->pc = 0x1D54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D54D0u, 0x1D42C8u, 0x1D42D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D42D0u;
label_1d42d0:
    // 0x1d42d0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1d42d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1d42d4:
    // 0x1d42d4: 0xc0751b8  jal         func_1D46E0
label_1d42d8:
    if (ctx->pc == 0x1D42D8u) {
        ctx->pc = 0x1D42DCu;
        goto label_1d42dc;
    }
    ctx->pc = 0x1D42D4u;
    SET_GPR_U32(ctx, 31, 0x1D42DCu);
    ctx->pc = 0x1D46E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D46E0u, 0x1D42D4u, 0x1D42DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D42DCu;
label_1d42dc:
    // 0x1d42dc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1d42dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1d42e0:
    // 0x1d42e0: 0xc075228  jal         func_1D48A0
label_1d42e4:
    if (ctx->pc == 0x1D42E4u) {
        ctx->pc = 0x1D42E8u;
        goto label_1d42e8;
    }
    ctx->pc = 0x1D42E0u;
    SET_GPR_U32(ctx, 31, 0x1D42E8u);
    ctx->pc = 0x1D48A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D48A0u, 0x1D42E0u, 0x1D42E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D42E8u;
label_1d42e8:
    // 0x1d42e8: 0x10000085  b           . + 4 + (0x85 << 2)
label_1d42ec:
    if (ctx->pc == 0x1D42ECu) {
        ctx->pc = 0x1D42F0u;
        goto label_1d42f0;
    }
    ctx->pc = 0x1D42E8u;
    {
        const bool branch_taken_0x1d42e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d42e8) {
            ctx->pc = 0x1D4500u;
            goto label_1d4500;
        }
    }
    ctx->pc = 0x1D42F0u;
label_1d42f0:
    // 0x1d42f0: 0xc075f6c  jal         func_1D7DB0
label_1d42f4:
    if (ctx->pc == 0x1D42F4u) {
        ctx->pc = 0x1D42F8u;
        goto label_1d42f8;
    }
    ctx->pc = 0x1D42F0u;
    SET_GPR_U32(ctx, 31, 0x1D42F8u);
    ctx->pc = 0x1D7DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7DB0u, 0x1D42F0u, 0x1D42F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D42F8u;
label_1d42f8:
    // 0x1d42f8: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d42f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d42fc:
    // 0x1d42fc: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d42fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4300:
    // 0x1d4300: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4304:
    // 0x1d4304: 0x24840160  addiu       $a0, $a0, 0x160
    ctx->pc = 0x1d4304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 352));
label_1d4308:
    // 0x1d4308: 0x246500a0  addiu       $a1, $v1, 0xA0
    ctx->pc = 0x1d4308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
label_1d430c:
    // 0x1d430c: 0x24460150  addiu       $a2, $v0, 0x150
    ctx->pc = 0x1d430cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
label_1d4310:
    // 0x1d4310: 0xc075534  jal         func_1D54D0
label_1d4314:
    if (ctx->pc == 0x1D4314u) {
        ctx->pc = 0x1D4318u;
        goto label_1d4318;
    }
    ctx->pc = 0x1D4310u;
    SET_GPR_U32(ctx, 31, 0x1D4318u);
    ctx->pc = 0x1D54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D54D0u, 0x1D4310u, 0x1D4318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4318u;
label_1d4318:
    // 0x1d4318: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d4318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
label_1d431c:
    // 0x1d431c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d431cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d4320:
    // 0x1d4320: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1d4320u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d4324:
    // 0x1d4324: 0xc075d68  jal         func_1D75A0
label_1d4328:
    if (ctx->pc == 0x1D4328u) {
        ctx->pc = 0x1D432Cu;
        goto label_1d432c;
    }
    ctx->pc = 0x1D4324u;
    SET_GPR_U32(ctx, 31, 0x1D432Cu);
    ctx->pc = 0x1D75A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D75A0u, 0x1D4324u, 0x1D432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D432Cu;
label_1d432c:
    // 0x1d432c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1d432cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1d4330:
    // 0x1d4330: 0xc0751b8  jal         func_1D46E0
label_1d4334:
    if (ctx->pc == 0x1D4334u) {
        ctx->pc = 0x1D4338u;
        goto label_1d4338;
    }
    ctx->pc = 0x1D4330u;
    SET_GPR_U32(ctx, 31, 0x1D4338u);
    ctx->pc = 0x1D46E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D46E0u, 0x1D4330u, 0x1D4338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4338u;
label_1d4338:
    // 0x1d4338: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1d4338u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1d433c:
    // 0x1d433c: 0xc075228  jal         func_1D48A0
label_1d4340:
    if (ctx->pc == 0x1D4340u) {
        ctx->pc = 0x1D4344u;
        goto label_1d4344;
    }
    ctx->pc = 0x1D433Cu;
    SET_GPR_U32(ctx, 31, 0x1D4344u);
    ctx->pc = 0x1D48A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D48A0u, 0x1D433Cu, 0x1D4344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4344u;
label_1d4344:
    // 0x1d4344: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4348:
    // 0x1d4348: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d4348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
label_1d434c:
    // 0x1d434c: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1d434cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_1d4350:
    // 0x1d4350: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d4350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1d4354:
    // 0x1d4354: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1d4354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_1d4358:
    // 0x1d4358: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d4358u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1d435c:
    // 0x1d435c: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x1d435cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_1d4360:
    // 0x1d4360: 0xc076604  jal         func_1D9810
label_1d4364:
    if (ctx->pc == 0x1D4364u) {
        ctx->pc = 0x1D4368u;
        goto label_1d4368;
    }
    ctx->pc = 0x1D4360u;
    SET_GPR_U32(ctx, 31, 0x1D4368u);
    ctx->pc = 0x1D9810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9810u, 0x1D4360u, 0x1D4368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4368u;
label_1d4368:
    // 0x1d4368: 0x10000065  b           . + 4 + (0x65 << 2)
label_1d436c:
    if (ctx->pc == 0x1D436Cu) {
        ctx->pc = 0x1D4370u;
        goto label_1d4370;
    }
    ctx->pc = 0x1D4368u;
    {
        const bool branch_taken_0x1d4368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4368) {
            ctx->pc = 0x1D4500u;
            goto label_1d4500;
        }
    }
    ctx->pc = 0x1D4370u;
label_1d4370:
    // 0x1d4370: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d4370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1d4374:
    // 0x1d4374: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4378:
    // 0x1d4378: 0xa0430184  sb          $v1, 0x184($v0)
    ctx->pc = 0x1d4378u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 388), (uint8_t)GPR_U32(ctx, 3));
label_1d437c:
    // 0x1d437c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d437cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d4380:
    // 0x1d4380: 0x27a5002f  addiu       $a1, $sp, 0x2F
    ctx->pc = 0x1d4380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 47));
label_1d4384:
    // 0x1d4384: 0xc075270  jal         func_1D49C0
label_1d4388:
    if (ctx->pc == 0x1D4388u) {
        ctx->pc = 0x1D438Cu;
        goto label_1d438c;
    }
    ctx->pc = 0x1D4384u;
    SET_GPR_U32(ctx, 31, 0x1D438Cu);
    ctx->pc = 0x1D49C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D49C0u, 0x1D4384u, 0x1D438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D438Cu;
label_1d438c:
    // 0x1d438c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d438cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4390:
    // 0x1d4390: 0xa0620184  sb          $v0, 0x184($v1)
    ctx->pc = 0x1d4390u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 388), (uint8_t)GPR_U32(ctx, 2));
label_1d4394:
    // 0x1d4394: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1d4394u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1d4398:
    // 0x1d4398: 0xc075228  jal         func_1D48A0
label_1d439c:
    if (ctx->pc == 0x1D439Cu) {
        ctx->pc = 0x1D43A0u;
        goto label_1d43a0;
    }
    ctx->pc = 0x1D4398u;
    SET_GPR_U32(ctx, 31, 0x1D43A0u);
    ctx->pc = 0x1D48A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D48A0u, 0x1D4398u, 0x1D43A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D43A0u;
label_1d43a0:
    // 0x1d43a0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d43a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d43a4:
    // 0x1d43a4: 0x84420180  lh          $v0, 0x180($v0)
    ctx->pc = 0x1d43a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 384)));
label_1d43a8:
    // 0x1d43a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d43a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_1d43ac:
    // 0x1d43ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d43acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_1d43b0:
    // 0x1d43b0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d43b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1d43b4:
    // 0x1d43b4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1d43b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
label_1d43b8:
    // 0x1d43b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d43b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_1d43bc:
    // 0x1d43bc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d43bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d43c0:
    // 0x1d43c0: 0xa4430182  sh          $v1, 0x182($v0)
    ctx->pc = 0x1d43c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 386), (uint16_t)GPR_U32(ctx, 3));
label_1d43c4:
    // 0x1d43c4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1d43c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_1d43c8:
    // 0x1d43c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d43c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_1d43cc:
    // 0x1d43cc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d43ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d43d0:
    // 0x1d43d0: 0xa4430180  sh          $v1, 0x180($v0)
    ctx->pc = 0x1d43d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 384), (uint16_t)GPR_U32(ctx, 3));
label_1d43d4:
    // 0x1d43d4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1d43d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1d43d8:
    // 0x1d43d8: 0x93a5002f  lbu         $a1, 0x2F($sp)
    ctx->pc = 0x1d43d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
label_1d43dc:
    // 0x1d43dc: 0xc075148  jal         func_1D4520
label_1d43e0:
    if (ctx->pc == 0x1D43E0u) {
        ctx->pc = 0x1D43E4u;
        goto label_1d43e4;
    }
    ctx->pc = 0x1D43DCu;
    SET_GPR_U32(ctx, 31, 0x1D43E4u);
    ctx->pc = 0x1D4520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4520u, 0x1D43DCu, 0x1D43E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D43E4u;
label_1d43e4:
    // 0x1d43e4: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x1d43e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1d43e8:
    // 0x1d43e8: 0xc0863a8  jal         func_218EA0
label_1d43ec:
    if (ctx->pc == 0x1D43ECu) {
        ctx->pc = 0x1D43F0u;
        goto label_1d43f0;
    }
    ctx->pc = 0x1D43E8u;
    SET_GPR_U32(ctx, 31, 0x1D43F0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1D43E8u, 0x1D43F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D43F0u;
label_1d43f0:
    // 0x1d43f0: 0x8f878af8  lw          $a3, -0x7508($gp)
    ctx->pc = 0x1d43f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d43f4:
    // 0x1d43f4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d43f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d43f8:
    // 0x1d43f8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d43f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d43fc:
    // 0x1d43fc: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1d43fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1d4400:
    // 0x1d4400: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d4400u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d4404:
    // 0x1d4404: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1d4404u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d4408:
    // 0x1d4408: 0xc4ec0150  lwc1        $f12, 0x150($a3)
    ctx->pc = 0x1d4408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1d440c:
    // 0x1d440c: 0xc46d0154  lwc1        $f13, 0x154($v1)
    ctx->pc = 0x1d440cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_1d4410:
    // 0x1d4410: 0xc44e0158  lwc1        $f14, 0x158($v0)
    ctx->pc = 0x1d4410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_1d4414:
    // 0x1d4414: 0xc07fd3c  jal         func_1FF4F0
label_1d4418:
    if (ctx->pc == 0x1D4418u) {
        ctx->pc = 0x1D441Cu;
        goto label_1d441c;
    }
    ctx->pc = 0x1D4414u;
    SET_GPR_U32(ctx, 31, 0x1D441Cu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1D4414u, 0x1D441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D441Cu;
label_1d441c:
    // 0x1d441c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d441cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4420:
    // 0x1d4420: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d4420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
label_1d4424:
    // 0x1d4424: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1d4424u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_1d4428:
    // 0x1d4428: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d4428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1d442c:
    // 0x1d442c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1d442cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_1d4430:
    // 0x1d4430: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d4430u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1d4434:
    // 0x1d4434: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x1d4434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_1d4438:
    // 0x1d4438: 0xc076604  jal         func_1D9810
label_1d443c:
    if (ctx->pc == 0x1D443Cu) {
        ctx->pc = 0x1D4440u;
        goto label_1d4440;
    }
    ctx->pc = 0x1D4438u;
    SET_GPR_U32(ctx, 31, 0x1D4440u);
    ctx->pc = 0x1D9810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9810u, 0x1D4438u, 0x1D4440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4440u;
label_1d4440:
    // 0x1d4440: 0x1000002f  b           . + 4 + (0x2F << 2)
label_1d4444:
    if (ctx->pc == 0x1D4444u) {
        ctx->pc = 0x1D4448u;
        goto label_1d4448;
    }
    ctx->pc = 0x1D4440u;
    {
        const bool branch_taken_0x1d4440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4440) {
            ctx->pc = 0x1D4500u;
            goto label_1d4500;
        }
    }
    ctx->pc = 0x1D4448u;
label_1d4448:
    // 0x1d4448: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d4448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
label_1d444c:
    // 0x1d444c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d444cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d4450:
    // 0x1d4450: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1d4450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d4454:
    // 0x1d4454: 0xc075d68  jal         func_1D75A0
label_1d4458:
    if (ctx->pc == 0x1D4458u) {
        ctx->pc = 0x1D445Cu;
        goto label_1d445c;
    }
    ctx->pc = 0x1D4454u;
    SET_GPR_U32(ctx, 31, 0x1D445Cu);
    ctx->pc = 0x1D75A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D75A0u, 0x1D4454u, 0x1D445Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D445Cu;
label_1d445c:
    // 0x1d445c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d445cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4460:
    // 0x1d4460: 0x8042017d  lb          $v0, 0x17D($v0)
    ctx->pc = 0x1d4460u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 381)));
label_1d4464:
    // 0x1d4464: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d4464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
label_1d4468:
    // 0x1d4468: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d4468u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
label_1d446c:
    // 0x1d446c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d446cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1d4470:
    // 0x1d4470: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1d4470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1d4474:
    // 0x1d4474: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x1d4474u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_1d4478:
    // 0x1d4478: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d4478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_1d447c:
    // 0x1d447c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d447cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_1d4480:
    // 0x1d4480: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x1d4480u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1d4484:
    // 0x1d4484: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d4484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d4488:
    // 0x1d4488: 0x8042017d  lb          $v0, 0x17D($v0)
    ctx->pc = 0x1d4488u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 381)));
label_1d448c:
    // 0x1d448c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d448cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
label_1d4490:
    // 0x1d4490: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d4490u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
label_1d4494:
    // 0x1d4494: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d4494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1d4498:
    // 0x1d4498: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1d4498u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_1d449c:
    // 0x1d449c: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x1d449cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_1d44a0:
    // 0x1d44a0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1d44a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
label_1d44a4:
    // 0x1d44a4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d44a4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_1d44a8:
    // 0x1d44a8: 0x432823  subu        $a1, $v0, $v1
    ctx->pc = 0x1d44a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1d44ac:
    // 0x1d44ac: 0xc05237c  jal         func_148DF0
label_1d44b0:
    if (ctx->pc == 0x1D44B0u) {
        ctx->pc = 0x1D44B4u;
        goto label_1d44b4;
    }
    ctx->pc = 0x1D44ACu;
    SET_GPR_U32(ctx, 31, 0x1D44B4u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D44ACu, 0x1D44B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D44B4u;
label_1d44b4:
    // 0x1d44b4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1d44b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
label_1d44b8:
    // 0x1d44b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d44b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_1d44bc:
    // 0x1d44bc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d44bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d44c0:
    // 0x1d44c0: 0xa4430180  sh          $v1, 0x180($v0)
    ctx->pc = 0x1d44c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 384), (uint16_t)GPR_U32(ctx, 3));
label_1d44c4:
    // 0x1d44c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d44c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d44c8:
    // 0x1d44c8: 0x27a5002f  addiu       $a1, $sp, 0x2F
    ctx->pc = 0x1d44c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 47));
label_1d44cc:
    // 0x1d44cc: 0xc075270  jal         func_1D49C0
label_1d44d0:
    if (ctx->pc == 0x1D44D0u) {
        ctx->pc = 0x1D44D4u;
        goto label_1d44d4;
    }
    ctx->pc = 0x1D44CCu;
    SET_GPR_U32(ctx, 31, 0x1D44D4u);
    ctx->pc = 0x1D49C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D49C0u, 0x1D44CCu, 0x1D44D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D44D4u;
label_1d44d4:
    // 0x1d44d4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d44d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d44d8:
    // 0x1d44d8: 0xa0620184  sb          $v0, 0x184($v1)
    ctx->pc = 0x1d44d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 388), (uint8_t)GPR_U32(ctx, 2));
label_1d44dc:
    // 0x1d44dc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1d44dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1d44e0:
    // 0x1d44e0: 0x93a5002f  lbu         $a1, 0x2F($sp)
    ctx->pc = 0x1d44e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
label_1d44e4:
    // 0x1d44e4: 0xc075148  jal         func_1D4520
label_1d44e8:
    if (ctx->pc == 0x1D44E8u) {
        ctx->pc = 0x1D44ECu;
        goto label_1d44ec;
    }
    ctx->pc = 0x1D44E4u;
    SET_GPR_U32(ctx, 31, 0x1D44ECu);
    ctx->pc = 0x1D4520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4520u, 0x1D44E4u, 0x1D44ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D44ECu;
label_1d44ec:
    // 0x1d44ec: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d44ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d44f0:
    // 0x1d44f0: 0xa06001b8  sb          $zero, 0x1B8($v1)
    ctx->pc = 0x1d44f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 440), (uint8_t)GPR_U32(ctx, 0));
label_1d44f4:
    // 0x1d44f4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1d44f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d44f8:
    // 0x1d44f8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d44f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
label_1d44fc:
    // 0x1d44fc: 0xa06401b9  sb          $a0, 0x1B9($v1)
    ctx->pc = 0x1d44fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 441), (uint8_t)GPR_U32(ctx, 4));
label_1d4500:
    // 0x1d4500: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d4500u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1d4504:
    // 0x1d4504: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1d4508:
    // 0x1d4508: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d4508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1d450c:
    // 0x1d450c: 0x3e00008  jr          $ra
label_1d4510:
    if (ctx->pc == 0x1D4510u) {
        ctx->pc = 0x1D4514u;
        goto label_1d4514;
    }
    ctx->pc = 0x1D450Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D450Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4514u;
label_1d4514:
    // 0x1d4514: 0x0  nop
    ctx->pc = 0x1d4514u;
    // NOP
label_1d4518:
    // 0x1d4518: 0x0  nop
    ctx->pc = 0x1d4518u;
    // NOP
label_1d451c:
    // 0x1d451c: 0x0  nop
    ctx->pc = 0x1d451cu;
    // NOP
    ctx->pc = 0x1d4520u;
}
