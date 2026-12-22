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

// Function: sub_001C4200
// Address: 0x1c4200 - 0x1c4590
void sub_001C4200_0x1c4200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4200_0x1c4200");
#endif

    switch (ctx->pc) {
        case 0x1c4200u: goto label_1c4200;
        case 0x1c4204u: goto label_1c4204;
        case 0x1c4208u: goto label_1c4208;
        case 0x1c420cu: goto label_1c420c;
        case 0x1c4210u: goto label_1c4210;
        case 0x1c4214u: goto label_1c4214;
        case 0x1c4218u: goto label_1c4218;
        case 0x1c421cu: goto label_1c421c;
        case 0x1c4220u: goto label_1c4220;
        case 0x1c4224u: goto label_1c4224;
        case 0x1c4228u: goto label_1c4228;
        case 0x1c422cu: goto label_1c422c;
        case 0x1c4230u: goto label_1c4230;
        case 0x1c4234u: goto label_1c4234;
        case 0x1c4238u: goto label_1c4238;
        case 0x1c423cu: goto label_1c423c;
        case 0x1c4240u: goto label_1c4240;
        case 0x1c4244u: goto label_1c4244;
        case 0x1c4248u: goto label_1c4248;
        case 0x1c424cu: goto label_1c424c;
        case 0x1c4250u: goto label_1c4250;
        case 0x1c4254u: goto label_1c4254;
        case 0x1c4258u: goto label_1c4258;
        case 0x1c425cu: goto label_1c425c;
        case 0x1c4260u: goto label_1c4260;
        case 0x1c4264u: goto label_1c4264;
        case 0x1c4268u: goto label_1c4268;
        case 0x1c426cu: goto label_1c426c;
        case 0x1c4270u: goto label_1c4270;
        case 0x1c4274u: goto label_1c4274;
        case 0x1c4278u: goto label_1c4278;
        case 0x1c427cu: goto label_1c427c;
        case 0x1c4280u: goto label_1c4280;
        case 0x1c4284u: goto label_1c4284;
        case 0x1c4288u: goto label_1c4288;
        case 0x1c428cu: goto label_1c428c;
        case 0x1c4290u: goto label_1c4290;
        case 0x1c4294u: goto label_1c4294;
        case 0x1c4298u: goto label_1c4298;
        case 0x1c429cu: goto label_1c429c;
        case 0x1c42a0u: goto label_1c42a0;
        case 0x1c42a4u: goto label_1c42a4;
        case 0x1c42a8u: goto label_1c42a8;
        case 0x1c42acu: goto label_1c42ac;
        case 0x1c42b0u: goto label_1c42b0;
        case 0x1c42b4u: goto label_1c42b4;
        case 0x1c42b8u: goto label_1c42b8;
        case 0x1c42bcu: goto label_1c42bc;
        case 0x1c42c0u: goto label_1c42c0;
        case 0x1c42c4u: goto label_1c42c4;
        case 0x1c42c8u: goto label_1c42c8;
        case 0x1c42ccu: goto label_1c42cc;
        case 0x1c42d0u: goto label_1c42d0;
        case 0x1c42d4u: goto label_1c42d4;
        case 0x1c42d8u: goto label_1c42d8;
        case 0x1c42dcu: goto label_1c42dc;
        case 0x1c42e0u: goto label_1c42e0;
        case 0x1c42e4u: goto label_1c42e4;
        case 0x1c42e8u: goto label_1c42e8;
        case 0x1c42ecu: goto label_1c42ec;
        case 0x1c42f0u: goto label_1c42f0;
        case 0x1c42f4u: goto label_1c42f4;
        case 0x1c42f8u: goto label_1c42f8;
        case 0x1c42fcu: goto label_1c42fc;
        case 0x1c4300u: goto label_1c4300;
        case 0x1c4304u: goto label_1c4304;
        case 0x1c4308u: goto label_1c4308;
        case 0x1c430cu: goto label_1c430c;
        case 0x1c4310u: goto label_1c4310;
        case 0x1c4314u: goto label_1c4314;
        case 0x1c4318u: goto label_1c4318;
        case 0x1c431cu: goto label_1c431c;
        case 0x1c4320u: goto label_1c4320;
        case 0x1c4324u: goto label_1c4324;
        case 0x1c4328u: goto label_1c4328;
        case 0x1c432cu: goto label_1c432c;
        case 0x1c4330u: goto label_1c4330;
        case 0x1c4334u: goto label_1c4334;
        case 0x1c4338u: goto label_1c4338;
        case 0x1c433cu: goto label_1c433c;
        case 0x1c4340u: goto label_1c4340;
        case 0x1c4344u: goto label_1c4344;
        case 0x1c4348u: goto label_1c4348;
        case 0x1c434cu: goto label_1c434c;
        case 0x1c4350u: goto label_1c4350;
        case 0x1c4354u: goto label_1c4354;
        case 0x1c4358u: goto label_1c4358;
        case 0x1c435cu: goto label_1c435c;
        case 0x1c4360u: goto label_1c4360;
        case 0x1c4364u: goto label_1c4364;
        case 0x1c4368u: goto label_1c4368;
        case 0x1c436cu: goto label_1c436c;
        case 0x1c4370u: goto label_1c4370;
        case 0x1c4374u: goto label_1c4374;
        case 0x1c4378u: goto label_1c4378;
        case 0x1c437cu: goto label_1c437c;
        case 0x1c4380u: goto label_1c4380;
        case 0x1c4384u: goto label_1c4384;
        case 0x1c4388u: goto label_1c4388;
        case 0x1c438cu: goto label_1c438c;
        case 0x1c4390u: goto label_1c4390;
        case 0x1c4394u: goto label_1c4394;
        case 0x1c4398u: goto label_1c4398;
        case 0x1c439cu: goto label_1c439c;
        case 0x1c43a0u: goto label_1c43a0;
        case 0x1c43a4u: goto label_1c43a4;
        case 0x1c43a8u: goto label_1c43a8;
        case 0x1c43acu: goto label_1c43ac;
        case 0x1c43b0u: goto label_1c43b0;
        case 0x1c43b4u: goto label_1c43b4;
        case 0x1c43b8u: goto label_1c43b8;
        case 0x1c43bcu: goto label_1c43bc;
        case 0x1c43c0u: goto label_1c43c0;
        case 0x1c43c4u: goto label_1c43c4;
        case 0x1c43c8u: goto label_1c43c8;
        case 0x1c43ccu: goto label_1c43cc;
        case 0x1c43d0u: goto label_1c43d0;
        case 0x1c43d4u: goto label_1c43d4;
        case 0x1c43d8u: goto label_1c43d8;
        case 0x1c43dcu: goto label_1c43dc;
        case 0x1c43e0u: goto label_1c43e0;
        case 0x1c43e4u: goto label_1c43e4;
        case 0x1c43e8u: goto label_1c43e8;
        case 0x1c43ecu: goto label_1c43ec;
        case 0x1c43f0u: goto label_1c43f0;
        case 0x1c43f4u: goto label_1c43f4;
        case 0x1c43f8u: goto label_1c43f8;
        case 0x1c43fcu: goto label_1c43fc;
        case 0x1c4400u: goto label_1c4400;
        case 0x1c4404u: goto label_1c4404;
        case 0x1c4408u: goto label_1c4408;
        case 0x1c440cu: goto label_1c440c;
        case 0x1c4410u: goto label_1c4410;
        case 0x1c4414u: goto label_1c4414;
        case 0x1c4418u: goto label_1c4418;
        case 0x1c441cu: goto label_1c441c;
        case 0x1c4420u: goto label_1c4420;
        case 0x1c4424u: goto label_1c4424;
        case 0x1c4428u: goto label_1c4428;
        case 0x1c442cu: goto label_1c442c;
        case 0x1c4430u: goto label_1c4430;
        case 0x1c4434u: goto label_1c4434;
        case 0x1c4438u: goto label_1c4438;
        case 0x1c443cu: goto label_1c443c;
        case 0x1c4440u: goto label_1c4440;
        case 0x1c4444u: goto label_1c4444;
        case 0x1c4448u: goto label_1c4448;
        case 0x1c444cu: goto label_1c444c;
        case 0x1c4450u: goto label_1c4450;
        case 0x1c4454u: goto label_1c4454;
        case 0x1c4458u: goto label_1c4458;
        case 0x1c445cu: goto label_1c445c;
        case 0x1c4460u: goto label_1c4460;
        case 0x1c4464u: goto label_1c4464;
        case 0x1c4468u: goto label_1c4468;
        case 0x1c446cu: goto label_1c446c;
        case 0x1c4470u: goto label_1c4470;
        case 0x1c4474u: goto label_1c4474;
        case 0x1c4478u: goto label_1c4478;
        case 0x1c447cu: goto label_1c447c;
        case 0x1c4480u: goto label_1c4480;
        case 0x1c4484u: goto label_1c4484;
        case 0x1c4488u: goto label_1c4488;
        case 0x1c448cu: goto label_1c448c;
        case 0x1c4490u: goto label_1c4490;
        case 0x1c4494u: goto label_1c4494;
        case 0x1c4498u: goto label_1c4498;
        case 0x1c449cu: goto label_1c449c;
        case 0x1c44a0u: goto label_1c44a0;
        case 0x1c44a4u: goto label_1c44a4;
        case 0x1c44a8u: goto label_1c44a8;
        case 0x1c44acu: goto label_1c44ac;
        case 0x1c44b0u: goto label_1c44b0;
        case 0x1c44b4u: goto label_1c44b4;
        case 0x1c44b8u: goto label_1c44b8;
        case 0x1c44bcu: goto label_1c44bc;
        case 0x1c44c0u: goto label_1c44c0;
        case 0x1c44c4u: goto label_1c44c4;
        case 0x1c44c8u: goto label_1c44c8;
        case 0x1c44ccu: goto label_1c44cc;
        case 0x1c44d0u: goto label_1c44d0;
        case 0x1c44d4u: goto label_1c44d4;
        case 0x1c44d8u: goto label_1c44d8;
        case 0x1c44dcu: goto label_1c44dc;
        case 0x1c44e0u: goto label_1c44e0;
        case 0x1c44e4u: goto label_1c44e4;
        case 0x1c44e8u: goto label_1c44e8;
        case 0x1c44ecu: goto label_1c44ec;
        case 0x1c44f0u: goto label_1c44f0;
        case 0x1c44f4u: goto label_1c44f4;
        case 0x1c44f8u: goto label_1c44f8;
        case 0x1c44fcu: goto label_1c44fc;
        case 0x1c4500u: goto label_1c4500;
        case 0x1c4504u: goto label_1c4504;
        case 0x1c4508u: goto label_1c4508;
        case 0x1c450cu: goto label_1c450c;
        case 0x1c4510u: goto label_1c4510;
        case 0x1c4514u: goto label_1c4514;
        case 0x1c4518u: goto label_1c4518;
        case 0x1c451cu: goto label_1c451c;
        case 0x1c4520u: goto label_1c4520;
        case 0x1c4524u: goto label_1c4524;
        case 0x1c4528u: goto label_1c4528;
        case 0x1c452cu: goto label_1c452c;
        case 0x1c4530u: goto label_1c4530;
        case 0x1c4534u: goto label_1c4534;
        case 0x1c4538u: goto label_1c4538;
        case 0x1c453cu: goto label_1c453c;
        case 0x1c4540u: goto label_1c4540;
        case 0x1c4544u: goto label_1c4544;
        case 0x1c4548u: goto label_1c4548;
        case 0x1c454cu: goto label_1c454c;
        case 0x1c4550u: goto label_1c4550;
        case 0x1c4554u: goto label_1c4554;
        case 0x1c4558u: goto label_1c4558;
        case 0x1c455cu: goto label_1c455c;
        case 0x1c4560u: goto label_1c4560;
        case 0x1c4564u: goto label_1c4564;
        case 0x1c4568u: goto label_1c4568;
        case 0x1c456cu: goto label_1c456c;
        case 0x1c4570u: goto label_1c4570;
        case 0x1c4574u: goto label_1c4574;
        case 0x1c4578u: goto label_1c4578;
        case 0x1c457cu: goto label_1c457c;
        case 0x1c4580u: goto label_1c4580;
        case 0x1c4584u: goto label_1c4584;
        case 0x1c4588u: goto label_1c4588;
        case 0x1c458cu: goto label_1c458c;
        default: break;
    }

    ctx->pc = 0x1c4200u;

label_1c4200:
    // 0x1c4200: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c4200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c4204:
    // 0x1c4204: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1c4204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
label_1c4208:
    // 0x1c4208: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c4208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1c420c:
    // 0x1c420c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1c420cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
label_1c4210:
    // 0x1c4210: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4210u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4214:
    // 0x1c4214: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4218:
    // 0x1c4218: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c4218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c421c:
    // 0x1c421c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c421cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1c4220:
    // 0x1c4220: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c4220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_1c4224:
    // 0x1c4224: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c4224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
label_1c4228:
    // 0x1c4228: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c4228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c422c:
    // 0x1c422c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1c422cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_1c4230:
    // 0x1c4230: 0xc048f58  jal         func_123D60
label_1c4234:
    if (ctx->pc == 0x1C4234u) {
        ctx->pc = 0x1C4238u;
        goto label_1c4238;
    }
    ctx->pc = 0x1C4230u;
    SET_GPR_U32(ctx, 31, 0x1C4238u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1C4230u, 0x1C4238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4238u;
label_1c4238:
    // 0x1c4238: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c4238u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c423c:
    // 0x1c423c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c423cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4240:
    // 0x1c4240: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c4240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4244:
    // 0x1c4244: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1c4244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
label_1c4248:
    // 0x1c4248: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c4248u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1c424c:
    // 0x1c424c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c424cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_1c4250:
    // 0x1c4250: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c4250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_1c4254:
    // 0x1c4254: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c4254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c4258:
    // 0x1c4258: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1c4258u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
label_1c425c:
    // 0x1c425c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c425cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4260:
    // 0x1c4260: 0x2065fffd  addi        $a1, $v1, -0x3
    ctx->pc = 0x1c4260u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)4294967293, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_1c4264:
    // 0x1c4264: 0x2ca10016  sltiu       $at, $a1, 0x16
    ctx->pc = 0x1c4264u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
label_1c4268:
    // 0x1c4268: 0x102000c1  beqz        $at, . + 4 + (0xC1 << 2)
label_1c426c:
    if (ctx->pc == 0x1C426Cu) {
        ctx->pc = 0x1C4270u;
        goto label_1c4270;
    }
    ctx->pc = 0x1C4268u;
    {
        const bool branch_taken_0x1c4268 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4268) {
            ctx->pc = 0x1C4570u;
            goto label_1c4570;
        }
    }
    ctx->pc = 0x1C4270u;
label_1c4270:
    // 0x1c4270: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1c4270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1c4274:
    // 0x1c4274: 0x24646250  addiu       $a0, $v1, 0x6250
    ctx->pc = 0x1c4274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25168));
label_1c4278:
    // 0x1c4278: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1c4278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1c427c:
    // 0x1c427c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c427cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c4280:
    // 0x1c4280: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c4280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c4284:
    // 0x1c4284: 0x600008  jr          $v1
label_1c4288:
    if (ctx->pc == 0x1C4288u) {
        ctx->pc = 0x1C428Cu;
        goto label_1c428c;
    }
    ctx->pc = 0x1C4284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4284u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C428Cu;
label_1c428c:
    // 0x1c428c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c428cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4290:
    // 0x1c4290: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c4290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4294:
    // 0x1c4294: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1c4294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
label_1c4298:
    // 0x1c4298: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c4298u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1c429c:
    // 0x1c429c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c429cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_1c42a0:
    // 0x1c42a0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c42a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_1c42a4:
    // 0x1c42a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c42a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c42a8:
    // 0x1c42a8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c42a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c42ac:
    // 0x1c42ac: 0x30644000  andi        $a0, $v1, 0x4000
    ctx->pc = 0x1c42acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
label_1c42b0:
    // 0x1c42b0: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1c42b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_1c42b4:
    // 0x1c42b4: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
label_1c42b8:
    if (ctx->pc == 0x1C42B8u) {
        ctx->pc = 0x1C42BCu;
        goto label_1c42bc;
    }
    ctx->pc = 0x1C42B4u;
    {
        const bool branch_taken_0x1c42b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c42b4) {
            ctx->pc = 0x1C42D4u;
            goto label_1c42d4;
        }
    }
    ctx->pc = 0x1C42BCu;
label_1c42bc:
    // 0x1c42bc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c42bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c42c0:
    // 0x1c42c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c42c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c42c4:
    // 0x1c42c4: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c42c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c42c8:
    // 0x1c42c8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c42c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c42cc:
    // 0x1c42cc: 0xc04f8a8  jal         func_13E2A0
label_1c42d0:
    if (ctx->pc == 0x1C42D0u) {
        ctx->pc = 0x1C42D4u;
        goto label_1c42d4;
    }
    ctx->pc = 0x1C42CCu;
    SET_GPR_U32(ctx, 31, 0x1C42D4u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C42CCu, 0x1C42D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C42D4u;
label_1c42d4:
    // 0x1c42d4: 0x160000a9  bnez        $s0, . + 4 + (0xA9 << 2)
label_1c42d8:
    if (ctx->pc == 0x1C42D8u) {
        ctx->pc = 0x1C42DCu;
        goto label_1c42dc;
    }
    ctx->pc = 0x1C42D4u;
    {
        const bool branch_taken_0x1c42d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c42d4) {
            ctx->pc = 0x1C457Cu;
            goto label_1c457c;
        }
    }
    ctx->pc = 0x1C42DCu;
label_1c42dc:
    // 0x1c42dc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c42dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c42e0:
    // 0x1c42e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c42e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c42e4:
    // 0x1c42e4: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c42e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c42e8:
    // 0x1c42e8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c42e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c42ec:
    // 0x1c42ec: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1c42ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1c42f0:
    // 0x1c42f0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c42f0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c42f4:
    // 0x1c42f4: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1c42f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1c42f8:
    // 0x1c42f8: 0xc04f7fc  jal         func_13DFF0
label_1c42fc:
    if (ctx->pc == 0x1C42FCu) {
        ctx->pc = 0x1C4300u;
        goto label_1c4300;
    }
    ctx->pc = 0x1C42F8u;
    SET_GPR_U32(ctx, 31, 0x1C4300u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1C42F8u, 0x1C4300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4300u;
label_1c4300:
    // 0x1c4300: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c4300u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4304:
    // 0x1c4304: 0xc071164  jal         func_1C4590
label_1c4308:
    if (ctx->pc == 0x1C4308u) {
        ctx->pc = 0x1C430Cu;
        goto label_1c430c;
    }
    ctx->pc = 0x1C4304u;
    SET_GPR_U32(ctx, 31, 0x1C430Cu);
    ctx->pc = 0x1C4590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4590u, 0x1C4304u, 0x1C430Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C430Cu;
label_1c430c:
    // 0x1c430c: 0x1000009b  b           . + 4 + (0x9B << 2)
label_1c4310:
    if (ctx->pc == 0x1C4310u) {
        ctx->pc = 0x1C4314u;
        goto label_1c4314;
    }
    ctx->pc = 0x1C430Cu;
    {
        const bool branch_taken_0x1c430c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c430c) {
            ctx->pc = 0x1C457Cu;
            goto label_1c457c;
        }
    }
    ctx->pc = 0x1C4314u;
label_1c4314:
    // 0x1c4314: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4314u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4318:
    // 0x1c4318: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c431c:
    // 0x1c431c: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c431cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c4320:
    // 0x1c4320: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4324:
    // 0x1c4324: 0xc04f8a8  jal         func_13E2A0
label_1c4328:
    if (ctx->pc == 0x1C4328u) {
        ctx->pc = 0x1C432Cu;
        goto label_1c432c;
    }
    ctx->pc = 0x1C4324u;
    SET_GPR_U32(ctx, 31, 0x1C432Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C4324u, 0x1C432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C432Cu;
label_1c432c:
    // 0x1c432c: 0x16000093  bnez        $s0, . + 4 + (0x93 << 2)
label_1c4330:
    if (ctx->pc == 0x1C4330u) {
        ctx->pc = 0x1C4334u;
        goto label_1c4334;
    }
    ctx->pc = 0x1C432Cu;
    {
        const bool branch_taken_0x1c432c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c432c) {
            ctx->pc = 0x1C457Cu;
            goto label_1c457c;
        }
    }
    ctx->pc = 0x1C4334u;
label_1c4334:
    // 0x1c4334: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4334u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4338:
    // 0x1c4338: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c433c:
    // 0x1c433c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c433cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_1c4340:
    // 0x1c4340: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c4340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1c4344:
    // 0x1c4344: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c4344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
label_1c4348:
    // 0x1c4348: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c4348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c434c:
    // 0x1c434c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c434cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1c4350:
    // 0x1c4350: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x1c4350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
label_1c4354:
    // 0x1c4354: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1c4354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_1c4358:
    // 0x1c4358: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c4358u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_1c435c:
    // 0x1c435c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c435cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4360:
    // 0x1c4360: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4364:
    // 0x1c4364: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c4364u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_1c4368:
    // 0x1c4368: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c4368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1c436c:
    // 0x1c436c: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c436cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
label_1c4370:
    // 0x1c4370: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c4370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c4374:
    // 0x1c4374: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c4374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c4378:
    // 0x1c4378: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x1c4378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
label_1c437c:
    // 0x1c437c: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1c437cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_1c4380:
    // 0x1c4380: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_1c4384:
    if (ctx->pc == 0x1C4384u) {
        ctx->pc = 0x1C4388u;
        goto label_1c4388;
    }
    ctx->pc = 0x1C4380u;
    {
        const bool branch_taken_0x1c4380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c4380) {
            ctx->pc = 0x1C43ACu;
            goto label_1c43ac;
        }
    }
    ctx->pc = 0x1C4388u;
label_1c4388:
    // 0x1c4388: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c438c:
    // 0x1c438c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c438cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4390:
    // 0x1c4390: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c4390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c4394:
    // 0x1c4394: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4394u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4398:
    // 0x1c4398: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1c4398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_1c439c:
    // 0x1c439c: 0xc04e648  jal         func_139920
label_1c43a0:
    if (ctx->pc == 0x1C43A0u) {
        ctx->pc = 0x1C43A4u;
        goto label_1c43a4;
    }
    ctx->pc = 0x1C439Cu;
    SET_GPR_U32(ctx, 31, 0x1C43A4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C439Cu, 0x1C43A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C43A4u;
label_1c43a4:
    // 0x1c43a4: 0x10000008  b           . + 4 + (0x8 << 2)
label_1c43a8:
    if (ctx->pc == 0x1C43A8u) {
        ctx->pc = 0x1C43ACu;
        goto label_1c43ac;
    }
    ctx->pc = 0x1C43A4u;
    {
        const bool branch_taken_0x1c43a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c43a4) {
            ctx->pc = 0x1C43C8u;
            goto label_1c43c8;
        }
    }
    ctx->pc = 0x1C43ACu;
label_1c43ac:
    // 0x1c43ac: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c43acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c43b0:
    // 0x1c43b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c43b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c43b4:
    // 0x1c43b4: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c43b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c43b8:
    // 0x1c43b8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c43b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c43bc:
    // 0x1c43bc: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1c43bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_1c43c0:
    // 0x1c43c0: 0xc04e648  jal         func_139920
label_1c43c4:
    if (ctx->pc == 0x1C43C4u) {
        ctx->pc = 0x1C43C8u;
        goto label_1c43c8;
    }
    ctx->pc = 0x1C43C0u;
    SET_GPR_U32(ctx, 31, 0x1C43C8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C43C0u, 0x1C43C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C43C8u;
label_1c43c8:
    // 0x1c43c8: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x1c43c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_1c43cc:
    // 0x1c43cc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c43ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c43d0:
    // 0x1c43d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c43d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c43d4:
    // 0x1c43d4: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1c43d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
label_1c43d8:
    // 0x1c43d8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c43d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1c43dc:
    // 0x1c43dc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c43dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_1c43e0:
    // 0x1c43e0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c43e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_1c43e4:
    // 0x1c43e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c43e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c43e8:
    // 0x1c43e8: 0xa4650048  sh          $a1, 0x48($v1)
    ctx->pc = 0x1c43e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 5));
label_1c43ec:
    // 0x1c43ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c43ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c43f0:
    // 0x1c43f0: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c43f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c43f4:
    // 0x1c43f4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c43f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c43f8:
    // 0x1c43f8: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1c43f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
label_1c43fc:
    // 0x1c43fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c43fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c4400:
    // 0x1c4400: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1c4400u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_1c4404:
    // 0x1c4404: 0x1000005d  b           . + 4 + (0x5D << 2)
label_1c4408:
    if (ctx->pc == 0x1C4408u) {
        ctx->pc = 0x1C440Cu;
        goto label_1c440c;
    }
    ctx->pc = 0x1C4404u;
    {
        const bool branch_taken_0x1c4404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4404) {
            ctx->pc = 0x1C457Cu;
            goto label_1c457c;
        }
    }
    ctx->pc = 0x1C440Cu;
label_1c440c:
    // 0x1c440c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c440cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4410:
    // 0x1c4410: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4414:
    // 0x1c4414: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c4414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c4418:
    // 0x1c4418: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4418u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c441c:
    // 0x1c441c: 0xc04f8a8  jal         func_13E2A0
label_1c4420:
    if (ctx->pc == 0x1C4420u) {
        ctx->pc = 0x1C4424u;
        goto label_1c4424;
    }
    ctx->pc = 0x1C441Cu;
    SET_GPR_U32(ctx, 31, 0x1C4424u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C441Cu, 0x1C4424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4424u;
label_1c4424:
    // 0x1c4424: 0x16000055  bnez        $s0, . + 4 + (0x55 << 2)
label_1c4428:
    if (ctx->pc == 0x1C4428u) {
        ctx->pc = 0x1C442Cu;
        goto label_1c442c;
    }
    ctx->pc = 0x1C4424u;
    {
        const bool branch_taken_0x1c4424 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4424) {
            ctx->pc = 0x1C457Cu;
            goto label_1c457c;
        }
    }
    ctx->pc = 0x1C442Cu;
label_1c442c:
    // 0x1c442c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c442cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4430:
    // 0x1c4430: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4434:
    // 0x1c4434: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c4434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c4438:
    // 0x1c4438: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4438u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c443c:
    // 0x1c443c: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1c443cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1c4440:
    // 0x1c4440: 0xc04e648  jal         func_139920
label_1c4444:
    if (ctx->pc == 0x1C4444u) {
        ctx->pc = 0x1C4448u;
        goto label_1c4448;
    }
    ctx->pc = 0x1C4440u;
    SET_GPR_U32(ctx, 31, 0x1C4448u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C4440u, 0x1C4448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4448u;
label_1c4448:
    // 0x1c4448: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c4448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1c444c:
    // 0x1c444c: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c444cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4450:
    // 0x1c4450: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c4450u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c4454:
    // 0x1c4454: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1c4454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
label_1c4458:
    // 0x1c4458: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c4458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c445c:
    // 0x1c445c: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1c445cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_1c4460:
    // 0x1c4460: 0x10000046  b           . + 4 + (0x46 << 2)
label_1c4464:
    if (ctx->pc == 0x1C4464u) {
        ctx->pc = 0x1C4468u;
        goto label_1c4468;
    }
    ctx->pc = 0x1C4460u;
    {
        const bool branch_taken_0x1c4460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4460) {
            ctx->pc = 0x1C457Cu;
            goto label_1c457c;
        }
    }
    ctx->pc = 0x1C4468u;
label_1c4468:
    // 0x1c4468: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4468u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c446c:
    // 0x1c446c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c446cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4470:
    // 0x1c4470: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c4470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c4474:
    // 0x1c4474: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4474u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4478:
    // 0x1c4478: 0xc04f8a8  jal         func_13E2A0
label_1c447c:
    if (ctx->pc == 0x1C447Cu) {
        ctx->pc = 0x1C4480u;
        goto label_1c4480;
    }
    ctx->pc = 0x1C4478u;
    SET_GPR_U32(ctx, 31, 0x1C4480u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C4478u, 0x1C4480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4480u;
label_1c4480:
    // 0x1c4480: 0x1600003e  bnez        $s0, . + 4 + (0x3E << 2)
label_1c4484:
    if (ctx->pc == 0x1C4484u) {
        ctx->pc = 0x1C4488u;
        goto label_1c4488;
    }
    ctx->pc = 0x1C4480u;
    {
        const bool branch_taken_0x1c4480 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4480) {
            ctx->pc = 0x1C457Cu;
            goto label_1c457c;
        }
    }
    ctx->pc = 0x1C4488u;
label_1c4488:
    // 0x1c4488: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c4488u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c448c:
    // 0x1c448c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c448cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4490:
    // 0x1c4490: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c4490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c4494:
    // 0x1c4494: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4494u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4498:
    // 0x1c4498: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1c4498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1c449c:
    // 0x1c449c: 0xc04e648  jal         func_139920
label_1c44a0:
    if (ctx->pc == 0x1C44A0u) {
        ctx->pc = 0x1C44A4u;
        goto label_1c44a4;
    }
    ctx->pc = 0x1C449Cu;
    SET_GPR_U32(ctx, 31, 0x1C44A4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C449Cu, 0x1C44A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C44A4u;
label_1c44a4:
    // 0x1c44a4: 0x240500f0  addiu       $a1, $zero, 0xF0
    ctx->pc = 0x1c44a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
label_1c44a8:
    // 0x1c44a8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c44a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c44ac:
    // 0x1c44ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c44acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c44b0:
    // 0x1c44b0: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1c44b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
label_1c44b4:
    // 0x1c44b4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c44b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_1c44b8:
    // 0x1c44b8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c44b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
label_1c44bc:
    // 0x1c44bc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c44bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
label_1c44c0:
    // 0x1c44c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c44c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c44c4:
    // 0x1c44c4: 0xa4650048  sh          $a1, 0x48($v1)
    ctx->pc = 0x1c44c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 5));
label_1c44c8:
    // 0x1c44c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c44c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c44cc:
    // 0x1c44cc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c44ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c44d0:
    // 0x1c44d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c44d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c44d4:
    // 0x1c44d4: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1c44d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
label_1c44d8:
    // 0x1c44d8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c44d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1c44dc:
    // 0x1c44dc: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1c44dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_1c44e0:
    // 0x1c44e0: 0x10000026  b           . + 4 + (0x26 << 2)
label_1c44e4:
    if (ctx->pc == 0x1C44E4u) {
        ctx->pc = 0x1C44E8u;
        goto label_1c44e8;
    }
    ctx->pc = 0x1C44E0u;
    {
        const bool branch_taken_0x1c44e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c44e0) {
            ctx->pc = 0x1C457Cu;
            goto label_1c457c;
        }
    }
    ctx->pc = 0x1C44E8u;
label_1c44e8:
    // 0x1c44e8: 0x16000024  bnez        $s0, . + 4 + (0x24 << 2)
label_1c44ec:
    if (ctx->pc == 0x1C44ECu) {
        ctx->pc = 0x1C44F0u;
        goto label_1c44f0;
    }
    ctx->pc = 0x1C44E8u;
    {
        const bool branch_taken_0x1c44e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c44e8) {
            ctx->pc = 0x1C457Cu;
            goto label_1c457c;
        }
    }
    ctx->pc = 0x1C44F0u;
label_1c44f0:
    // 0x1c44f0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c44f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c44f4:
    // 0x1c44f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c44f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c44f8:
    // 0x1c44f8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c44f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_1c44fc:
    // 0x1c44fc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c44fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_1c4500:
    // 0x1c4500: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1c4500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
label_1c4504:
    // 0x1c4504: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c4504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1c4508:
    // 0x1c4508: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c4508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1c450c:
    // 0x1c450c: 0x3c02ff7f  lui         $v0, 0xFF7F
    ctx->pc = 0x1c450cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65407 << 16));
label_1c4510:
    // 0x1c4510: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c4510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1c4514:
    // 0x1c4514: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c4514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1c4518:
    // 0x1c4518: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c4518u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_1c451c:
    // 0x1c451c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c451cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4520:
    // 0x1c4520: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c4520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c4524:
    // 0x1c4524: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c4524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
label_1c4528:
    // 0x1c4528: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c4528u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c452c:
    // 0x1c452c: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1c452cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1c4530:
    // 0x1c4530: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c4530u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c4534:
    // 0x1c4534: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1c4534u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
label_1c4538:
    // 0x1c4538: 0xc04f7fc  jal         func_13DFF0
label_1c453c:
    if (ctx->pc == 0x1C453Cu) {
        ctx->pc = 0x1C4540u;
        goto label_1c4540;
    }
    ctx->pc = 0x1C4538u;
    SET_GPR_U32(ctx, 31, 0x1C4540u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1C4538u, 0x1C4540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4540u;
label_1c4540:
    // 0x1c4540: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c4540u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4544:
    // 0x1c4544: 0xc071164  jal         func_1C4590
label_1c4548:
    if (ctx->pc == 0x1C4548u) {
        ctx->pc = 0x1C454Cu;
        goto label_1c454c;
    }
    ctx->pc = 0x1C4544u;
    SET_GPR_U32(ctx, 31, 0x1C454Cu);
    ctx->pc = 0x1C4590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4590u, 0x1C4544u, 0x1C454Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C454Cu;
label_1c454c:
    // 0x1c454c: 0x1000000b  b           . + 4 + (0xB << 2)
label_1c4550:
    if (ctx->pc == 0x1C4550u) {
        ctx->pc = 0x1C4554u;
        goto label_1c4554;
    }
    ctx->pc = 0x1C454Cu;
    {
        const bool branch_taken_0x1c454c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c454c) {
            ctx->pc = 0x1C457Cu;
            goto label_1c457c;
        }
    }
    ctx->pc = 0x1C4554u;
label_1c4554:
    // 0x1c4554: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
label_1c4558:
    if (ctx->pc == 0x1C4558u) {
        ctx->pc = 0x1C455Cu;
        goto label_1c455c;
    }
    ctx->pc = 0x1C4554u;
    {
        const bool branch_taken_0x1c4554 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4554) {
            ctx->pc = 0x1C457Cu;
            goto label_1c457c;
        }
    }
    ctx->pc = 0x1C455Cu;
label_1c455c:
    // 0x1c455c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c455cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4560:
    // 0x1c4560: 0xc071164  jal         func_1C4590
label_1c4564:
    if (ctx->pc == 0x1C4564u) {
        ctx->pc = 0x1C4568u;
        goto label_1c4568;
    }
    ctx->pc = 0x1C4560u;
    SET_GPR_U32(ctx, 31, 0x1C4568u);
    ctx->pc = 0x1C4590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4590u, 0x1C4560u, 0x1C4568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4568u;
label_1c4568:
    // 0x1c4568: 0x10000004  b           . + 4 + (0x4 << 2)
label_1c456c:
    if (ctx->pc == 0x1C456Cu) {
        ctx->pc = 0x1C4570u;
        goto label_1c4570;
    }
    ctx->pc = 0x1C4568u;
    {
        const bool branch_taken_0x1c4568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4568) {
            ctx->pc = 0x1C457Cu;
            goto label_1c457c;
        }
    }
    ctx->pc = 0x1C4570u;
label_1c4570:
    // 0x1c4570: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c4570u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
label_1c4574:
    // 0x1c4574: 0xc071164  jal         func_1C4590
label_1c4578:
    if (ctx->pc == 0x1C4578u) {
        ctx->pc = 0x1C457Cu;
        goto label_1c457c;
    }
    ctx->pc = 0x1C4574u;
    SET_GPR_U32(ctx, 31, 0x1C457Cu);
    ctx->pc = 0x1C4590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4590u, 0x1C4574u, 0x1C457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C457Cu;
label_1c457c:
    // 0x1c457c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1c457cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1c4580:
    // 0x1c4580: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c4580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1c4584:
    // 0x1c4584: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c4584u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1c4588:
    // 0x1c4588: 0x3e00008  jr          $ra
label_1c458c:
    if (ctx->pc == 0x1C458Cu) {
        ctx->pc = 0x1C4590u;
        goto label_fallthrough_0x1c4588;
    }
    ctx->pc = 0x1C4588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c4588:
    ctx->pc = 0x1C4590u;
}
