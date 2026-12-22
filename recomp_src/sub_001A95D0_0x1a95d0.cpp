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

// Function: sub_001A95D0
// Address: 0x1a95d0 - 0x1a9910
void sub_001A95D0_0x1a95d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A95D0_0x1a95d0");
#endif

    switch (ctx->pc) {
        case 0x1a95d0u: goto label_1a95d0;
        case 0x1a95d4u: goto label_1a95d4;
        case 0x1a95d8u: goto label_1a95d8;
        case 0x1a95dcu: goto label_1a95dc;
        case 0x1a95e0u: goto label_1a95e0;
        case 0x1a95e4u: goto label_1a95e4;
        case 0x1a95e8u: goto label_1a95e8;
        case 0x1a95ecu: goto label_1a95ec;
        case 0x1a95f0u: goto label_1a95f0;
        case 0x1a95f4u: goto label_1a95f4;
        case 0x1a95f8u: goto label_1a95f8;
        case 0x1a95fcu: goto label_1a95fc;
        case 0x1a9600u: goto label_1a9600;
        case 0x1a9604u: goto label_1a9604;
        case 0x1a9608u: goto label_1a9608;
        case 0x1a960cu: goto label_1a960c;
        case 0x1a9610u: goto label_1a9610;
        case 0x1a9614u: goto label_1a9614;
        case 0x1a9618u: goto label_1a9618;
        case 0x1a961cu: goto label_1a961c;
        case 0x1a9620u: goto label_1a9620;
        case 0x1a9624u: goto label_1a9624;
        case 0x1a9628u: goto label_1a9628;
        case 0x1a962cu: goto label_1a962c;
        case 0x1a9630u: goto label_1a9630;
        case 0x1a9634u: goto label_1a9634;
        case 0x1a9638u: goto label_1a9638;
        case 0x1a963cu: goto label_1a963c;
        case 0x1a9640u: goto label_1a9640;
        case 0x1a9644u: goto label_1a9644;
        case 0x1a9648u: goto label_1a9648;
        case 0x1a964cu: goto label_1a964c;
        case 0x1a9650u: goto label_1a9650;
        case 0x1a9654u: goto label_1a9654;
        case 0x1a9658u: goto label_1a9658;
        case 0x1a965cu: goto label_1a965c;
        case 0x1a9660u: goto label_1a9660;
        case 0x1a9664u: goto label_1a9664;
        case 0x1a9668u: goto label_1a9668;
        case 0x1a966cu: goto label_1a966c;
        case 0x1a9670u: goto label_1a9670;
        case 0x1a9674u: goto label_1a9674;
        case 0x1a9678u: goto label_1a9678;
        case 0x1a967cu: goto label_1a967c;
        case 0x1a9680u: goto label_1a9680;
        case 0x1a9684u: goto label_1a9684;
        case 0x1a9688u: goto label_1a9688;
        case 0x1a968cu: goto label_1a968c;
        case 0x1a9690u: goto label_1a9690;
        case 0x1a9694u: goto label_1a9694;
        case 0x1a9698u: goto label_1a9698;
        case 0x1a969cu: goto label_1a969c;
        case 0x1a96a0u: goto label_1a96a0;
        case 0x1a96a4u: goto label_1a96a4;
        case 0x1a96a8u: goto label_1a96a8;
        case 0x1a96acu: goto label_1a96ac;
        case 0x1a96b0u: goto label_1a96b0;
        case 0x1a96b4u: goto label_1a96b4;
        case 0x1a96b8u: goto label_1a96b8;
        case 0x1a96bcu: goto label_1a96bc;
        case 0x1a96c0u: goto label_1a96c0;
        case 0x1a96c4u: goto label_1a96c4;
        case 0x1a96c8u: goto label_1a96c8;
        case 0x1a96ccu: goto label_1a96cc;
        case 0x1a96d0u: goto label_1a96d0;
        case 0x1a96d4u: goto label_1a96d4;
        case 0x1a96d8u: goto label_1a96d8;
        case 0x1a96dcu: goto label_1a96dc;
        case 0x1a96e0u: goto label_1a96e0;
        case 0x1a96e4u: goto label_1a96e4;
        case 0x1a96e8u: goto label_1a96e8;
        case 0x1a96ecu: goto label_1a96ec;
        case 0x1a96f0u: goto label_1a96f0;
        case 0x1a96f4u: goto label_1a96f4;
        case 0x1a96f8u: goto label_1a96f8;
        case 0x1a96fcu: goto label_1a96fc;
        case 0x1a9700u: goto label_1a9700;
        case 0x1a9704u: goto label_1a9704;
        case 0x1a9708u: goto label_1a9708;
        case 0x1a970cu: goto label_1a970c;
        case 0x1a9710u: goto label_1a9710;
        case 0x1a9714u: goto label_1a9714;
        case 0x1a9718u: goto label_1a9718;
        case 0x1a971cu: goto label_1a971c;
        case 0x1a9720u: goto label_1a9720;
        case 0x1a9724u: goto label_1a9724;
        case 0x1a9728u: goto label_1a9728;
        case 0x1a972cu: goto label_1a972c;
        case 0x1a9730u: goto label_1a9730;
        case 0x1a9734u: goto label_1a9734;
        case 0x1a9738u: goto label_1a9738;
        case 0x1a973cu: goto label_1a973c;
        case 0x1a9740u: goto label_1a9740;
        case 0x1a9744u: goto label_1a9744;
        case 0x1a9748u: goto label_1a9748;
        case 0x1a974cu: goto label_1a974c;
        case 0x1a9750u: goto label_1a9750;
        case 0x1a9754u: goto label_1a9754;
        case 0x1a9758u: goto label_1a9758;
        case 0x1a975cu: goto label_1a975c;
        case 0x1a9760u: goto label_1a9760;
        case 0x1a9764u: goto label_1a9764;
        case 0x1a9768u: goto label_1a9768;
        case 0x1a976cu: goto label_1a976c;
        case 0x1a9770u: goto label_1a9770;
        case 0x1a9774u: goto label_1a9774;
        case 0x1a9778u: goto label_1a9778;
        case 0x1a977cu: goto label_1a977c;
        case 0x1a9780u: goto label_1a9780;
        case 0x1a9784u: goto label_1a9784;
        case 0x1a9788u: goto label_1a9788;
        case 0x1a978cu: goto label_1a978c;
        case 0x1a9790u: goto label_1a9790;
        case 0x1a9794u: goto label_1a9794;
        case 0x1a9798u: goto label_1a9798;
        case 0x1a979cu: goto label_1a979c;
        case 0x1a97a0u: goto label_1a97a0;
        case 0x1a97a4u: goto label_1a97a4;
        case 0x1a97a8u: goto label_1a97a8;
        case 0x1a97acu: goto label_1a97ac;
        case 0x1a97b0u: goto label_1a97b0;
        case 0x1a97b4u: goto label_1a97b4;
        case 0x1a97b8u: goto label_1a97b8;
        case 0x1a97bcu: goto label_1a97bc;
        case 0x1a97c0u: goto label_1a97c0;
        case 0x1a97c4u: goto label_1a97c4;
        case 0x1a97c8u: goto label_1a97c8;
        case 0x1a97ccu: goto label_1a97cc;
        case 0x1a97d0u: goto label_1a97d0;
        case 0x1a97d4u: goto label_1a97d4;
        case 0x1a97d8u: goto label_1a97d8;
        case 0x1a97dcu: goto label_1a97dc;
        case 0x1a97e0u: goto label_1a97e0;
        case 0x1a97e4u: goto label_1a97e4;
        case 0x1a97e8u: goto label_1a97e8;
        case 0x1a97ecu: goto label_1a97ec;
        case 0x1a97f0u: goto label_1a97f0;
        case 0x1a97f4u: goto label_1a97f4;
        case 0x1a97f8u: goto label_1a97f8;
        case 0x1a97fcu: goto label_1a97fc;
        case 0x1a9800u: goto label_1a9800;
        case 0x1a9804u: goto label_1a9804;
        case 0x1a9808u: goto label_1a9808;
        case 0x1a980cu: goto label_1a980c;
        case 0x1a9810u: goto label_1a9810;
        case 0x1a9814u: goto label_1a9814;
        case 0x1a9818u: goto label_1a9818;
        case 0x1a981cu: goto label_1a981c;
        case 0x1a9820u: goto label_1a9820;
        case 0x1a9824u: goto label_1a9824;
        case 0x1a9828u: goto label_1a9828;
        case 0x1a982cu: goto label_1a982c;
        case 0x1a9830u: goto label_1a9830;
        case 0x1a9834u: goto label_1a9834;
        case 0x1a9838u: goto label_1a9838;
        case 0x1a983cu: goto label_1a983c;
        case 0x1a9840u: goto label_1a9840;
        case 0x1a9844u: goto label_1a9844;
        case 0x1a9848u: goto label_1a9848;
        case 0x1a984cu: goto label_1a984c;
        case 0x1a9850u: goto label_1a9850;
        case 0x1a9854u: goto label_1a9854;
        case 0x1a9858u: goto label_1a9858;
        case 0x1a985cu: goto label_1a985c;
        case 0x1a9860u: goto label_1a9860;
        case 0x1a9864u: goto label_1a9864;
        case 0x1a9868u: goto label_1a9868;
        case 0x1a986cu: goto label_1a986c;
        case 0x1a9870u: goto label_1a9870;
        case 0x1a9874u: goto label_1a9874;
        case 0x1a9878u: goto label_1a9878;
        case 0x1a987cu: goto label_1a987c;
        case 0x1a9880u: goto label_1a9880;
        case 0x1a9884u: goto label_1a9884;
        case 0x1a9888u: goto label_1a9888;
        case 0x1a988cu: goto label_1a988c;
        case 0x1a9890u: goto label_1a9890;
        case 0x1a9894u: goto label_1a9894;
        case 0x1a9898u: goto label_1a9898;
        case 0x1a989cu: goto label_1a989c;
        case 0x1a98a0u: goto label_1a98a0;
        case 0x1a98a4u: goto label_1a98a4;
        case 0x1a98a8u: goto label_1a98a8;
        case 0x1a98acu: goto label_1a98ac;
        case 0x1a98b0u: goto label_1a98b0;
        case 0x1a98b4u: goto label_1a98b4;
        case 0x1a98b8u: goto label_1a98b8;
        case 0x1a98bcu: goto label_1a98bc;
        case 0x1a98c0u: goto label_1a98c0;
        case 0x1a98c4u: goto label_1a98c4;
        case 0x1a98c8u: goto label_1a98c8;
        case 0x1a98ccu: goto label_1a98cc;
        case 0x1a98d0u: goto label_1a98d0;
        case 0x1a98d4u: goto label_1a98d4;
        case 0x1a98d8u: goto label_1a98d8;
        case 0x1a98dcu: goto label_1a98dc;
        case 0x1a98e0u: goto label_1a98e0;
        case 0x1a98e4u: goto label_1a98e4;
        case 0x1a98e8u: goto label_1a98e8;
        case 0x1a98ecu: goto label_1a98ec;
        case 0x1a98f0u: goto label_1a98f0;
        case 0x1a98f4u: goto label_1a98f4;
        case 0x1a98f8u: goto label_1a98f8;
        case 0x1a98fcu: goto label_1a98fc;
        case 0x1a9900u: goto label_1a9900;
        case 0x1a9904u: goto label_1a9904;
        case 0x1a9908u: goto label_1a9908;
        case 0x1a990cu: goto label_1a990c;
        default: break;
    }

    ctx->pc = 0x1a95d0u;

label_1a95d0:
    // 0x1a95d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a95d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1a95d4:
    // 0x1a95d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1a95d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1a95d8:
    // 0x1a95d8: 0x97828860  lhu         $v0, -0x77A0($gp)
    ctx->pc = 0x1a95d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936672)));
label_1a95dc:
    // 0x1a95dc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1a95dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a95e0:
    // 0x1a95e0: 0x2c81002a  sltiu       $at, $a0, 0x2A
    ctx->pc = 0x1a95e0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
label_1a95e4:
    // 0x1a95e4: 0x102000b1  beqz        $at, . + 4 + (0xB1 << 2)
label_1a95e8:
    if (ctx->pc == 0x1A95E8u) {
        ctx->pc = 0x1A95ECu;
        goto label_1a95ec;
    }
    ctx->pc = 0x1A95E4u;
    {
        const bool branch_taken_0x1a95e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a95e4) {
            ctx->pc = 0x1A98ACu;
            goto label_1a98ac;
        }
    }
    ctx->pc = 0x1A95ECu;
label_1a95ec:
    // 0x1a95ec: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a95ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_1a95f0:
    // 0x1a95f0: 0x24435fd0  addiu       $v1, $v0, 0x5FD0
    ctx->pc = 0x1a95f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 24528));
label_1a95f4:
    // 0x1a95f4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1a95f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1a95f8:
    // 0x1a95f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a95f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a95fc:
    // 0x1a95fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a95fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a9600:
    // 0x1a9600: 0x400008  jr          $v0
label_1a9604:
    if (ctx->pc == 0x1A9604u) {
        ctx->pc = 0x1A9608u;
        goto label_1a9608;
    }
    ctx->pc = 0x1A9600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9600u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A9608u;
label_1a9608:
    // 0x1a9608: 0xc063614  jal         func_18D850
label_1a960c:
    if (ctx->pc == 0x1A960Cu) {
        ctx->pc = 0x1A9610u;
        goto label_1a9610;
    }
    ctx->pc = 0x1A9608u;
    SET_GPR_U32(ctx, 31, 0x1A9610u);
    ctx->pc = 0x18D850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D850u, 0x1A9608u, 0x1A9610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9610u;
label_1a9610:
    // 0x1a9610: 0x100000a7  b           . + 4 + (0xA7 << 2)
label_1a9614:
    if (ctx->pc == 0x1A9614u) {
        ctx->pc = 0x1A9618u;
        goto label_1a9618;
    }
    ctx->pc = 0x1A9610u;
    {
        const bool branch_taken_0x1a9610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9610) {
            ctx->pc = 0x1A98B0u;
            goto label_1a98b0;
        }
    }
    ctx->pc = 0x1A9618u;
label_1a9618:
    // 0x1a9618: 0xc064220  jal         func_190880
label_1a961c:
    if (ctx->pc == 0x1A961Cu) {
        ctx->pc = 0x1A9620u;
        goto label_1a9620;
    }
    ctx->pc = 0x1A9618u;
    SET_GPR_U32(ctx, 31, 0x1A9620u);
    ctx->pc = 0x190880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190880u, 0x1A9618u, 0x1A9620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9620u;
label_1a9620:
    // 0x1a9620: 0x100000a3  b           . + 4 + (0xA3 << 2)
label_1a9624:
    if (ctx->pc == 0x1A9624u) {
        ctx->pc = 0x1A9628u;
        goto label_1a9628;
    }
    ctx->pc = 0x1A9620u;
    {
        const bool branch_taken_0x1a9620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9620) {
            ctx->pc = 0x1A98B0u;
            goto label_1a98b0;
        }
    }
    ctx->pc = 0x1A9628u;
label_1a9628:
    // 0x1a9628: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a9628u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_1a962c:
    // 0x1a962c: 0x100000a0  b           . + 4 + (0xA0 << 2)
label_1a9630:
    if (ctx->pc == 0x1A9630u) {
        ctx->pc = 0x1A9634u;
        goto label_1a9634;
    }
    ctx->pc = 0x1A962Cu;
    {
        const bool branch_taken_0x1a962c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a962c) {
            ctx->pc = 0x1A98B0u;
            goto label_1a98b0;
        }
    }
    ctx->pc = 0x1A9634u;
label_1a9634:
    // 0x1a9634: 0xc049a64  jal         func_126990
label_1a9638:
    if (ctx->pc == 0x1A9638u) {
        ctx->pc = 0x1A963Cu;
        goto label_1a963c;
    }
    ctx->pc = 0x1A9634u;
    SET_GPR_U32(ctx, 31, 0x1A963Cu);
    ctx->pc = 0x126990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126990u, 0x1A9634u, 0x1A963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A963Cu;
label_1a963c:
    // 0x1a963c: 0x1440009c  bnez        $v0, . + 4 + (0x9C << 2)
label_1a9640:
    if (ctx->pc == 0x1A9640u) {
        ctx->pc = 0x1A9644u;
        goto label_1a9644;
    }
    ctx->pc = 0x1A963Cu;
    {
        const bool branch_taken_0x1a963c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a963c) {
            ctx->pc = 0x1A98B0u;
            goto label_1a98b0;
        }
    }
    ctx->pc = 0x1A9644u;
label_1a9644:
    // 0x1a9644: 0xc049a70  jal         func_1269C0
label_1a9648:
    if (ctx->pc == 0x1A9648u) {
        ctx->pc = 0x1A964Cu;
        goto label_1a964c;
    }
    ctx->pc = 0x1A9644u;
    SET_GPR_U32(ctx, 31, 0x1A964Cu);
    ctx->pc = 0x1269C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1269C0u, 0x1A9644u, 0x1A964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A964Cu;
label_1a964c:
    // 0x1a964c: 0x14400098  bnez        $v0, . + 4 + (0x98 << 2)
label_1a9650:
    if (ctx->pc == 0x1A9650u) {
        ctx->pc = 0x1A9654u;
        goto label_1a9654;
    }
    ctx->pc = 0x1A964Cu;
    {
        const bool branch_taken_0x1a964c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a964c) {
            ctx->pc = 0x1A98B0u;
            goto label_1a98b0;
        }
    }
    ctx->pc = 0x1A9654u;
label_1a9654:
    // 0x1a9654: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a9654u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_1a9658:
    // 0x1a9658: 0x10000095  b           . + 4 + (0x95 << 2)
label_1a965c:
    if (ctx->pc == 0x1A965Cu) {
        ctx->pc = 0x1A9660u;
        goto label_1a9660;
    }
    ctx->pc = 0x1A9658u;
    {
        const bool branch_taken_0x1a9658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9658) {
            ctx->pc = 0x1A98B0u;
            goto label_1a98b0;
        }
    }
    ctx->pc = 0x1A9660u;
label_1a9660:
    // 0x1a9660: 0xc049a3c  jal         func_1268F0
label_1a9664:
    if (ctx->pc == 0x1A9664u) {
        ctx->pc = 0x1A9668u;
        goto label_1a9668;
    }
    ctx->pc = 0x1A9660u;
    SET_GPR_U32(ctx, 31, 0x1A9668u);
    ctx->pc = 0x1268F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1268F0u, 0x1A9660u, 0x1A9668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9668u;
label_1a9668:
    // 0x1a9668: 0x14400091  bnez        $v0, . + 4 + (0x91 << 2)
label_1a966c:
    if (ctx->pc == 0x1A966Cu) {
        ctx->pc = 0x1A9670u;
        goto label_1a9670;
    }
    ctx->pc = 0x1A9668u;
    {
        const bool branch_taken_0x1a9668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a9668) {
            ctx->pc = 0x1A98B0u;
            goto label_1a98b0;
        }
    }
    ctx->pc = 0x1A9670u;
label_1a9670:
    // 0x1a9670: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a9670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1a9674:
    // 0x1a9674: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a9674u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1a9678:
    // 0x1a9678: 0xc0499d4  jal         func_126750
label_1a967c:
    if (ctx->pc == 0x1A967Cu) {
        ctx->pc = 0x1A9680u;
        goto label_1a9680;
    }
    ctx->pc = 0x1A9678u;
    SET_GPR_U32(ctx, 31, 0x1A9680u);
    ctx->pc = 0x126750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126750u, 0x1A9678u, 0x1A9680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9680u;
label_1a9680:
    // 0x1a9680: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a9680u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_1a9684:
    // 0x1a9684: 0x1000008a  b           . + 4 + (0x8A << 2)
label_1a9688:
    if (ctx->pc == 0x1A9688u) {
        ctx->pc = 0x1A968Cu;
        goto label_1a968c;
    }
    ctx->pc = 0x1A9684u;
    {
        const bool branch_taken_0x1a9684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9684) {
            ctx->pc = 0x1A98B0u;
            goto label_1a98b0;
        }
    }
    ctx->pc = 0x1A968Cu;
label_1a968c:
    // 0x1a968c: 0xc066f68  jal         func_19BDA0
label_1a9690:
    if (ctx->pc == 0x1A9690u) {
        ctx->pc = 0x1A9694u;
        goto label_1a9694;
    }
    ctx->pc = 0x1A968Cu;
    SET_GPR_U32(ctx, 31, 0x1A9694u);
    ctx->pc = 0x19BDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BDA0u, 0x1A968Cu, 0x1A9694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9694u;
label_1a9694:
    // 0x1a9694: 0x10000098  b           . + 4 + (0x98 << 2)
label_1a9698:
    if (ctx->pc == 0x1A9698u) {
        ctx->pc = 0x1A969Cu;
        goto label_1a969c;
    }
    ctx->pc = 0x1A9694u;
    {
        const bool branch_taken_0x1a9694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9694) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A969Cu;
label_1a969c:
    // 0x1a969c: 0xc0774cc  jal         func_1DD330
label_1a96a0:
    if (ctx->pc == 0x1A96A0u) {
        ctx->pc = 0x1A96A4u;
        goto label_1a96a4;
    }
    ctx->pc = 0x1A969Cu;
    SET_GPR_U32(ctx, 31, 0x1A96A4u);
    ctx->pc = 0x1DD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD330u, 0x1A969Cu, 0x1A96A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A96A4u;
label_1a96a4:
    // 0x1a96a4: 0x10000094  b           . + 4 + (0x94 << 2)
label_1a96a8:
    if (ctx->pc == 0x1A96A8u) {
        ctx->pc = 0x1A96ACu;
        goto label_1a96ac;
    }
    ctx->pc = 0x1A96A4u;
    {
        const bool branch_taken_0x1a96a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a96a4) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A96ACu;
label_1a96ac:
    // 0x1a96ac: 0xc06725c  jal         func_19C970
label_1a96b0:
    if (ctx->pc == 0x1A96B0u) {
        ctx->pc = 0x1A96B4u;
        goto label_1a96b4;
    }
    ctx->pc = 0x1A96ACu;
    SET_GPR_U32(ctx, 31, 0x1A96B4u);
    ctx->pc = 0x19C970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C970u, 0x1A96ACu, 0x1A96B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A96B4u;
label_1a96b4:
    // 0x1a96b4: 0x10000090  b           . + 4 + (0x90 << 2)
label_1a96b8:
    if (ctx->pc == 0x1A96B8u) {
        ctx->pc = 0x1A96BCu;
        goto label_1a96bc;
    }
    ctx->pc = 0x1A96B4u;
    {
        const bool branch_taken_0x1a96b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a96b4) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A96BCu;
label_1a96bc:
    // 0x1a96bc: 0xc0672a8  jal         func_19CAA0
label_1a96c0:
    if (ctx->pc == 0x1A96C0u) {
        ctx->pc = 0x1A96C4u;
        goto label_1a96c4;
    }
    ctx->pc = 0x1A96BCu;
    SET_GPR_U32(ctx, 31, 0x1A96C4u);
    ctx->pc = 0x19CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CAA0u, 0x1A96BCu, 0x1A96C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A96C4u;
label_1a96c4:
    // 0x1a96c4: 0x1000008c  b           . + 4 + (0x8C << 2)
label_1a96c8:
    if (ctx->pc == 0x1A96C8u) {
        ctx->pc = 0x1A96CCu;
        goto label_1a96cc;
    }
    ctx->pc = 0x1A96C4u;
    {
        const bool branch_taken_0x1a96c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a96c4) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A96CCu;
label_1a96cc:
    // 0x1a96cc: 0xc0672fc  jal         func_19CBF0
label_1a96d0:
    if (ctx->pc == 0x1A96D0u) {
        ctx->pc = 0x1A96D4u;
        goto label_1a96d4;
    }
    ctx->pc = 0x1A96CCu;
    SET_GPR_U32(ctx, 31, 0x1A96D4u);
    ctx->pc = 0x19CBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CBF0u, 0x1A96CCu, 0x1A96D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A96D4u;
label_1a96d4:
    // 0x1a96d4: 0x10000088  b           . + 4 + (0x88 << 2)
label_1a96d8:
    if (ctx->pc == 0x1A96D8u) {
        ctx->pc = 0x1A96DCu;
        goto label_1a96dc;
    }
    ctx->pc = 0x1A96D4u;
    {
        const bool branch_taken_0x1a96d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a96d4) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A96DCu;
label_1a96dc:
    // 0x1a96dc: 0xc0673f4  jal         func_19CFD0
label_1a96e0:
    if (ctx->pc == 0x1A96E0u) {
        ctx->pc = 0x1A96E4u;
        goto label_1a96e4;
    }
    ctx->pc = 0x1A96DCu;
    SET_GPR_U32(ctx, 31, 0x1A96E4u);
    ctx->pc = 0x19CFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CFD0u, 0x1A96DCu, 0x1A96E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A96E4u;
label_1a96e4:
    // 0x1a96e4: 0x10000084  b           . + 4 + (0x84 << 2)
label_1a96e8:
    if (ctx->pc == 0x1A96E8u) {
        ctx->pc = 0x1A96ECu;
        goto label_1a96ec;
    }
    ctx->pc = 0x1A96E4u;
    {
        const bool branch_taken_0x1a96e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a96e4) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A96ECu;
label_1a96ec:
    // 0x1a96ec: 0xc067448  jal         func_19D120
label_1a96f0:
    if (ctx->pc == 0x1A96F0u) {
        ctx->pc = 0x1A96F4u;
        goto label_1a96f4;
    }
    ctx->pc = 0x1A96ECu;
    SET_GPR_U32(ctx, 31, 0x1A96F4u);
    ctx->pc = 0x19D120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D120u, 0x1A96ECu, 0x1A96F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A96F4u;
label_1a96f4:
    // 0x1a96f4: 0x10000080  b           . + 4 + (0x80 << 2)
label_1a96f8:
    if (ctx->pc == 0x1A96F8u) {
        ctx->pc = 0x1A96FCu;
        goto label_1a96fc;
    }
    ctx->pc = 0x1A96F4u;
    {
        const bool branch_taken_0x1a96f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a96f4) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A96FCu;
label_1a96fc:
    // 0x1a96fc: 0xc0685e4  jal         func_1A1790
label_1a9700:
    if (ctx->pc == 0x1A9700u) {
        ctx->pc = 0x1A9704u;
        goto label_1a9704;
    }
    ctx->pc = 0x1A96FCu;
    SET_GPR_U32(ctx, 31, 0x1A9704u);
    ctx->pc = 0x1A1790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1790u, 0x1A96FCu, 0x1A9704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9704u;
label_1a9704:
    // 0x1a9704: 0x1000007c  b           . + 4 + (0x7C << 2)
label_1a9708:
    if (ctx->pc == 0x1A9708u) {
        ctx->pc = 0x1A970Cu;
        goto label_1a970c;
    }
    ctx->pc = 0x1A9704u;
    {
        const bool branch_taken_0x1a9704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9704) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A970Cu;
label_1a970c:
    // 0x1a970c: 0xc0675a8  jal         func_19D6A0
label_1a9710:
    if (ctx->pc == 0x1A9710u) {
        ctx->pc = 0x1A9714u;
        goto label_1a9714;
    }
    ctx->pc = 0x1A970Cu;
    SET_GPR_U32(ctx, 31, 0x1A9714u);
    ctx->pc = 0x19D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D6A0u, 0x1A970Cu, 0x1A9714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9714u;
label_1a9714:
    // 0x1a9714: 0x10000078  b           . + 4 + (0x78 << 2)
label_1a9718:
    if (ctx->pc == 0x1A9718u) {
        ctx->pc = 0x1A971Cu;
        goto label_1a971c;
    }
    ctx->pc = 0x1A9714u;
    {
        const bool branch_taken_0x1a9714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9714) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A971Cu;
label_1a971c:
    // 0x1a971c: 0xc06992c  jal         func_1A64B0
label_1a9720:
    if (ctx->pc == 0x1A9720u) {
        ctx->pc = 0x1A9724u;
        goto label_1a9724;
    }
    ctx->pc = 0x1A971Cu;
    SET_GPR_U32(ctx, 31, 0x1A9724u);
    ctx->pc = 0x1A64B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A64B0u, 0x1A971Cu, 0x1A9724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9724u;
label_1a9724:
    // 0x1a9724: 0x10000074  b           . + 4 + (0x74 << 2)
label_1a9728:
    if (ctx->pc == 0x1A9728u) {
        ctx->pc = 0x1A972Cu;
        goto label_1a972c;
    }
    ctx->pc = 0x1A9724u;
    {
        const bool branch_taken_0x1a9724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9724) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A972Cu;
label_1a972c:
    // 0x1a972c: 0xc067674  jal         func_19D9D0
label_1a9730:
    if (ctx->pc == 0x1A9730u) {
        ctx->pc = 0x1A9734u;
        goto label_1a9734;
    }
    ctx->pc = 0x1A972Cu;
    SET_GPR_U32(ctx, 31, 0x1A9734u);
    ctx->pc = 0x19D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D9D0u, 0x1A972Cu, 0x1A9734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9734u;
label_1a9734:
    // 0x1a9734: 0x10000070  b           . + 4 + (0x70 << 2)
label_1a9738:
    if (ctx->pc == 0x1A9738u) {
        ctx->pc = 0x1A973Cu;
        goto label_1a973c;
    }
    ctx->pc = 0x1A9734u;
    {
        const bool branch_taken_0x1a9734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9734) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A973Cu;
label_1a973c:
    // 0x1a973c: 0xc067690  jal         func_19DA40
label_1a9740:
    if (ctx->pc == 0x1A9740u) {
        ctx->pc = 0x1A9744u;
        goto label_1a9744;
    }
    ctx->pc = 0x1A973Cu;
    SET_GPR_U32(ctx, 31, 0x1A9744u);
    ctx->pc = 0x19DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DA40u, 0x1A973Cu, 0x1A9744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9744u;
label_1a9744:
    // 0x1a9744: 0x1000006c  b           . + 4 + (0x6C << 2)
label_1a9748:
    if (ctx->pc == 0x1A9748u) {
        ctx->pc = 0x1A974Cu;
        goto label_1a974c;
    }
    ctx->pc = 0x1A9744u;
    {
        const bool branch_taken_0x1a9744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9744) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A974Cu;
label_1a974c:
    // 0x1a974c: 0xc0676ac  jal         func_19DAB0
label_1a9750:
    if (ctx->pc == 0x1A9750u) {
        ctx->pc = 0x1A9754u;
        goto label_1a9754;
    }
    ctx->pc = 0x1A974Cu;
    SET_GPR_U32(ctx, 31, 0x1A9754u);
    ctx->pc = 0x19DAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DAB0u, 0x1A974Cu, 0x1A9754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9754u;
label_1a9754:
    // 0x1a9754: 0x10000068  b           . + 4 + (0x68 << 2)
label_1a9758:
    if (ctx->pc == 0x1A9758u) {
        ctx->pc = 0x1A975Cu;
        goto label_1a975c;
    }
    ctx->pc = 0x1A9754u;
    {
        const bool branch_taken_0x1a9754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9754) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A975Cu;
label_1a975c:
    // 0x1a975c: 0xc0676c4  jal         func_19DB10
label_1a9760:
    if (ctx->pc == 0x1A9760u) {
        ctx->pc = 0x1A9764u;
        goto label_1a9764;
    }
    ctx->pc = 0x1A975Cu;
    SET_GPR_U32(ctx, 31, 0x1A9764u);
    ctx->pc = 0x19DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DB10u, 0x1A975Cu, 0x1A9764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9764u;
label_1a9764:
    // 0x1a9764: 0x10000064  b           . + 4 + (0x64 << 2)
label_1a9768:
    if (ctx->pc == 0x1A9768u) {
        ctx->pc = 0x1A976Cu;
        goto label_1a976c;
    }
    ctx->pc = 0x1A9764u;
    {
        const bool branch_taken_0x1a9764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9764) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A976Cu;
label_1a976c:
    // 0x1a976c: 0xc0676dc  jal         func_19DB70
label_1a9770:
    if (ctx->pc == 0x1A9770u) {
        ctx->pc = 0x1A9774u;
        goto label_1a9774;
    }
    ctx->pc = 0x1A976Cu;
    SET_GPR_U32(ctx, 31, 0x1A9774u);
    ctx->pc = 0x19DB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DB70u, 0x1A976Cu, 0x1A9774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9774u;
label_1a9774:
    // 0x1a9774: 0x1000004e  b           . + 4 + (0x4E << 2)
label_1a9778:
    if (ctx->pc == 0x1A9778u) {
        ctx->pc = 0x1A977Cu;
        goto label_1a977c;
    }
    ctx->pc = 0x1A9774u;
    {
        const bool branch_taken_0x1a9774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9774) {
            ctx->pc = 0x1A98B0u;
            goto label_1a98b0;
        }
    }
    ctx->pc = 0x1A977Cu;
label_1a977c:
    // 0x1a977c: 0xc0679c0  jal         func_19E700
label_1a9780:
    if (ctx->pc == 0x1A9780u) {
        ctx->pc = 0x1A9784u;
        goto label_1a9784;
    }
    ctx->pc = 0x1A977Cu;
    SET_GPR_U32(ctx, 31, 0x1A9784u);
    ctx->pc = 0x19E700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E700u, 0x1A977Cu, 0x1A9784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9784u;
label_1a9784:
    // 0x1a9784: 0x1000005c  b           . + 4 + (0x5C << 2)
label_1a9788:
    if (ctx->pc == 0x1A9788u) {
        ctx->pc = 0x1A978Cu;
        goto label_1a978c;
    }
    ctx->pc = 0x1A9784u;
    {
        const bool branch_taken_0x1a9784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9784) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A978Cu;
label_1a978c:
    // 0x1a978c: 0xc067a2c  jal         func_19E8B0
label_1a9790:
    if (ctx->pc == 0x1A9790u) {
        ctx->pc = 0x1A9794u;
        goto label_1a9794;
    }
    ctx->pc = 0x1A978Cu;
    SET_GPR_U32(ctx, 31, 0x1A9794u);
    ctx->pc = 0x19E8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E8B0u, 0x1A978Cu, 0x1A9794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9794u;
label_1a9794:
    // 0x1a9794: 0x10000058  b           . + 4 + (0x58 << 2)
label_1a9798:
    if (ctx->pc == 0x1A9798u) {
        ctx->pc = 0x1A979Cu;
        goto label_1a979c;
    }
    ctx->pc = 0x1A9794u;
    {
        const bool branch_taken_0x1a9794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9794) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A979Cu;
label_1a979c:
    // 0x1a979c: 0xc067a88  jal         func_19EA20
label_1a97a0:
    if (ctx->pc == 0x1A97A0u) {
        ctx->pc = 0x1A97A4u;
        goto label_1a97a4;
    }
    ctx->pc = 0x1A979Cu;
    SET_GPR_U32(ctx, 31, 0x1A97A4u);
    ctx->pc = 0x19EA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EA20u, 0x1A979Cu, 0x1A97A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A97A4u;
label_1a97a4:
    // 0x1a97a4: 0x10000054  b           . + 4 + (0x54 << 2)
label_1a97a8:
    if (ctx->pc == 0x1A97A8u) {
        ctx->pc = 0x1A97ACu;
        goto label_1a97ac;
    }
    ctx->pc = 0x1A97A4u;
    {
        const bool branch_taken_0x1a97a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a97a4) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A97ACu;
label_1a97ac:
    // 0x1a97ac: 0xc067c38  jal         func_19F0E0
label_1a97b0:
    if (ctx->pc == 0x1A97B0u) {
        ctx->pc = 0x1A97B4u;
        goto label_1a97b4;
    }
    ctx->pc = 0x1A97ACu;
    SET_GPR_U32(ctx, 31, 0x1A97B4u);
    ctx->pc = 0x19F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F0E0u, 0x1A97ACu, 0x1A97B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A97B4u;
label_1a97b4:
    // 0x1a97b4: 0x10000050  b           . + 4 + (0x50 << 2)
label_1a97b8:
    if (ctx->pc == 0x1A97B8u) {
        ctx->pc = 0x1A97BCu;
        goto label_1a97bc;
    }
    ctx->pc = 0x1A97B4u;
    {
        const bool branch_taken_0x1a97b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a97b4) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A97BCu;
label_1a97bc:
    // 0x1a97bc: 0xc067c90  jal         func_19F240
label_1a97c0:
    if (ctx->pc == 0x1A97C0u) {
        ctx->pc = 0x1A97C4u;
        goto label_1a97c4;
    }
    ctx->pc = 0x1A97BCu;
    SET_GPR_U32(ctx, 31, 0x1A97C4u);
    ctx->pc = 0x19F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F240u, 0x1A97BCu, 0x1A97C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A97C4u;
label_1a97c4:
    // 0x1a97c4: 0x1000004c  b           . + 4 + (0x4C << 2)
label_1a97c8:
    if (ctx->pc == 0x1A97C8u) {
        ctx->pc = 0x1A97CCu;
        goto label_1a97cc;
    }
    ctx->pc = 0x1A97C4u;
    {
        const bool branch_taken_0x1a97c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a97c4) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A97CCu;
label_1a97cc:
    // 0x1a97cc: 0xc067d14  jal         func_19F450
label_1a97d0:
    if (ctx->pc == 0x1A97D0u) {
        ctx->pc = 0x1A97D4u;
        goto label_1a97d4;
    }
    ctx->pc = 0x1A97CCu;
    SET_GPR_U32(ctx, 31, 0x1A97D4u);
    ctx->pc = 0x19F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F450u, 0x1A97CCu, 0x1A97D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A97D4u;
label_1a97d4:
    // 0x1a97d4: 0x10000048  b           . + 4 + (0x48 << 2)
label_1a97d8:
    if (ctx->pc == 0x1A97D8u) {
        ctx->pc = 0x1A97DCu;
        goto label_1a97dc;
    }
    ctx->pc = 0x1A97D4u;
    {
        const bool branch_taken_0x1a97d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a97d4) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A97DCu;
label_1a97dc:
    // 0x1a97dc: 0xc067d6c  jal         func_19F5B0
label_1a97e0:
    if (ctx->pc == 0x1A97E0u) {
        ctx->pc = 0x1A97E4u;
        goto label_1a97e4;
    }
    ctx->pc = 0x1A97DCu;
    SET_GPR_U32(ctx, 31, 0x1A97E4u);
    ctx->pc = 0x19F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F5B0u, 0x1A97DCu, 0x1A97E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A97E4u;
label_1a97e4:
    // 0x1a97e4: 0x10000044  b           . + 4 + (0x44 << 2)
label_1a97e8:
    if (ctx->pc == 0x1A97E8u) {
        ctx->pc = 0x1A97ECu;
        goto label_1a97ec;
    }
    ctx->pc = 0x1A97E4u;
    {
        const bool branch_taken_0x1a97e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a97e4) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A97ECu;
label_1a97ec:
    // 0x1a97ec: 0xc067d88  jal         func_19F620
label_1a97f0:
    if (ctx->pc == 0x1A97F0u) {
        ctx->pc = 0x1A97F4u;
        goto label_1a97f4;
    }
    ctx->pc = 0x1A97ECu;
    SET_GPR_U32(ctx, 31, 0x1A97F4u);
    ctx->pc = 0x19F620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F620u, 0x1A97ECu, 0x1A97F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A97F4u;
label_1a97f4:
    // 0x1a97f4: 0x10000040  b           . + 4 + (0x40 << 2)
label_1a97f8:
    if (ctx->pc == 0x1A97F8u) {
        ctx->pc = 0x1A97FCu;
        goto label_1a97fc;
    }
    ctx->pc = 0x1A97F4u;
    {
        const bool branch_taken_0x1a97f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a97f4) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A97FCu;
label_1a97fc:
    // 0x1a97fc: 0xc067dd4  jal         func_19F750
label_1a9800:
    if (ctx->pc == 0x1A9800u) {
        ctx->pc = 0x1A9804u;
        goto label_1a9804;
    }
    ctx->pc = 0x1A97FCu;
    SET_GPR_U32(ctx, 31, 0x1A9804u);
    ctx->pc = 0x19F750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F750u, 0x1A97FCu, 0x1A9804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9804u;
label_1a9804:
    // 0x1a9804: 0x1000003c  b           . + 4 + (0x3C << 2)
label_1a9808:
    if (ctx->pc == 0x1A9808u) {
        ctx->pc = 0x1A980Cu;
        goto label_1a980c;
    }
    ctx->pc = 0x1A9804u;
    {
        const bool branch_taken_0x1a9804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9804) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A980Cu;
label_1a980c:
    // 0x1a980c: 0xc067e48  jal         func_19F920
label_1a9810:
    if (ctx->pc == 0x1A9810u) {
        ctx->pc = 0x1A9814u;
        goto label_1a9814;
    }
    ctx->pc = 0x1A980Cu;
    SET_GPR_U32(ctx, 31, 0x1A9814u);
    ctx->pc = 0x19F920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F920u, 0x1A980Cu, 0x1A9814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9814u;
label_1a9814:
    // 0x1a9814: 0x10000038  b           . + 4 + (0x38 << 2)
label_1a9818:
    if (ctx->pc == 0x1A9818u) {
        ctx->pc = 0x1A981Cu;
        goto label_1a981c;
    }
    ctx->pc = 0x1A9814u;
    {
        const bool branch_taken_0x1a9814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9814) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A981Cu;
label_1a981c:
    // 0x1a981c: 0xc067ef4  jal         func_19FBD0
label_1a9820:
    if (ctx->pc == 0x1A9820u) {
        ctx->pc = 0x1A9824u;
        goto label_1a9824;
    }
    ctx->pc = 0x1A981Cu;
    SET_GPR_U32(ctx, 31, 0x1A9824u);
    ctx->pc = 0x19FBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FBD0u, 0x1A981Cu, 0x1A9824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9824u;
label_1a9824:
    // 0x1a9824: 0x10000034  b           . + 4 + (0x34 << 2)
label_1a9828:
    if (ctx->pc == 0x1A9828u) {
        ctx->pc = 0x1A982Cu;
        goto label_1a982c;
    }
    ctx->pc = 0x1A9824u;
    {
        const bool branch_taken_0x1a9824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9824) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A982Cu;
label_1a982c:
    // 0x1a982c: 0xc067fa0  jal         func_19FE80
label_1a9830:
    if (ctx->pc == 0x1A9830u) {
        ctx->pc = 0x1A9834u;
        goto label_1a9834;
    }
    ctx->pc = 0x1A982Cu;
    SET_GPR_U32(ctx, 31, 0x1A9834u);
    ctx->pc = 0x19FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FE80u, 0x1A982Cu, 0x1A9834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9834u;
label_1a9834:
    // 0x1a9834: 0x10000030  b           . + 4 + (0x30 << 2)
label_1a9838:
    if (ctx->pc == 0x1A9838u) {
        ctx->pc = 0x1A983Cu;
        goto label_1a983c;
    }
    ctx->pc = 0x1A9834u;
    {
        const bool branch_taken_0x1a9834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9834) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A983Cu;
label_1a983c:
    // 0x1a983c: 0xc0681bc  jal         func_1A06F0
label_1a9840:
    if (ctx->pc == 0x1A9840u) {
        ctx->pc = 0x1A9844u;
        goto label_1a9844;
    }
    ctx->pc = 0x1A983Cu;
    SET_GPR_U32(ctx, 31, 0x1A9844u);
    ctx->pc = 0x1A06F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A06F0u, 0x1A983Cu, 0x1A9844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9844u;
label_1a9844:
    // 0x1a9844: 0x1000002c  b           . + 4 + (0x2C << 2)
label_1a9848:
    if (ctx->pc == 0x1A9848u) {
        ctx->pc = 0x1A984Cu;
        goto label_1a984c;
    }
    ctx->pc = 0x1A9844u;
    {
        const bool branch_taken_0x1a9844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9844) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A984Cu;
label_1a984c:
    // 0x1a984c: 0xc068258  jal         func_1A0960
label_1a9850:
    if (ctx->pc == 0x1A9850u) {
        ctx->pc = 0x1A9854u;
        goto label_1a9854;
    }
    ctx->pc = 0x1A984Cu;
    SET_GPR_U32(ctx, 31, 0x1A9854u);
    ctx->pc = 0x1A0960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0960u, 0x1A984Cu, 0x1A9854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9854u;
label_1a9854:
    // 0x1a9854: 0x10000028  b           . + 4 + (0x28 << 2)
label_1a9858:
    if (ctx->pc == 0x1A9858u) {
        ctx->pc = 0x1A985Cu;
        goto label_1a985c;
    }
    ctx->pc = 0x1A9854u;
    {
        const bool branch_taken_0x1a9854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9854) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A985Cu;
label_1a985c:
    // 0x1a985c: 0xc068274  jal         func_1A09D0
label_1a9860:
    if (ctx->pc == 0x1A9860u) {
        ctx->pc = 0x1A9864u;
        goto label_1a9864;
    }
    ctx->pc = 0x1A985Cu;
    SET_GPR_U32(ctx, 31, 0x1A9864u);
    ctx->pc = 0x1A09D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09D0u, 0x1A985Cu, 0x1A9864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9864u;
label_1a9864:
    // 0x1a9864: 0x10000024  b           . + 4 + (0x24 << 2)
label_1a9868:
    if (ctx->pc == 0x1A9868u) {
        ctx->pc = 0x1A986Cu;
        goto label_1a986c;
    }
    ctx->pc = 0x1A9864u;
    {
        const bool branch_taken_0x1a9864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9864) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A986Cu;
label_1a986c:
    // 0x1a986c: 0xc068330  jal         func_1A0CC0
label_1a9870:
    if (ctx->pc == 0x1A9870u) {
        ctx->pc = 0x1A9874u;
        goto label_1a9874;
    }
    ctx->pc = 0x1A986Cu;
    SET_GPR_U32(ctx, 31, 0x1A9874u);
    ctx->pc = 0x1A0CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CC0u, 0x1A986Cu, 0x1A9874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9874u;
label_1a9874:
    // 0x1a9874: 0x10000020  b           . + 4 + (0x20 << 2)
label_1a9878:
    if (ctx->pc == 0x1A9878u) {
        ctx->pc = 0x1A987Cu;
        goto label_1a987c;
    }
    ctx->pc = 0x1A9874u;
    {
        const bool branch_taken_0x1a9874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9874) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A987Cu;
label_1a987c:
    // 0x1a987c: 0xc068384  jal         func_1A0E10
label_1a9880:
    if (ctx->pc == 0x1A9880u) {
        ctx->pc = 0x1A9884u;
        goto label_1a9884;
    }
    ctx->pc = 0x1A987Cu;
    SET_GPR_U32(ctx, 31, 0x1A9884u);
    ctx->pc = 0x1A0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0E10u, 0x1A987Cu, 0x1A9884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9884u;
label_1a9884:
    // 0x1a9884: 0x1000001c  b           . + 4 + (0x1C << 2)
label_1a9888:
    if (ctx->pc == 0x1A9888u) {
        ctx->pc = 0x1A988Cu;
        goto label_1a988c;
    }
    ctx->pc = 0x1A9884u;
    {
        const bool branch_taken_0x1a9884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9884) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A988Cu;
label_1a988c:
    // 0x1a988c: 0xc0683c8  jal         func_1A0F20
label_1a9890:
    if (ctx->pc == 0x1A9890u) {
        ctx->pc = 0x1A9894u;
        goto label_1a9894;
    }
    ctx->pc = 0x1A988Cu;
    SET_GPR_U32(ctx, 31, 0x1A9894u);
    ctx->pc = 0x1A0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F20u, 0x1A988Cu, 0x1A9894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9894u;
label_1a9894:
    // 0x1a9894: 0x10000018  b           . + 4 + (0x18 << 2)
label_1a9898:
    if (ctx->pc == 0x1A9898u) {
        ctx->pc = 0x1A989Cu;
        goto label_1a989c;
    }
    ctx->pc = 0x1A9894u;
    {
        const bool branch_taken_0x1a9894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a9894) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A989Cu;
label_1a989c:
    // 0x1a989c: 0xc0684c0  jal         func_1A1300
label_1a98a0:
    if (ctx->pc == 0x1A98A0u) {
        ctx->pc = 0x1A98A4u;
        goto label_1a98a4;
    }
    ctx->pc = 0x1A989Cu;
    SET_GPR_U32(ctx, 31, 0x1A98A4u);
    ctx->pc = 0x1A1300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1300u, 0x1A989Cu, 0x1A98A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A98A4u;
label_1a98a4:
    // 0x1a98a4: 0x10000014  b           . + 4 + (0x14 << 2)
label_1a98a8:
    if (ctx->pc == 0x1A98A8u) {
        ctx->pc = 0x1A98ACu;
        goto label_1a98ac;
    }
    ctx->pc = 0x1A98A4u;
    {
        const bool branch_taken_0x1a98a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a98a4) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A98ACu;
label_1a98ac:
    // 0x1a98ac: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a98acu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_1a98b0:
    // 0x1a98b0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a98b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a98b4:
    // 0x1a98b4: 0xc054dbc  jal         func_1536F0
label_1a98b8:
    if (ctx->pc == 0x1A98B8u) {
        ctx->pc = 0x1A98BCu;
        goto label_1a98bc;
    }
    ctx->pc = 0x1A98B4u;
    SET_GPR_U32(ctx, 31, 0x1A98BCu);
    ctx->pc = 0x1536F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1536F0u, 0x1A98B4u, 0x1A98BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A98BCu;
label_1a98bc:
    // 0x1a98bc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_1a98c0:
    if (ctx->pc == 0x1A98C0u) {
        ctx->pc = 0x1A98C4u;
        goto label_1a98c4;
    }
    ctx->pc = 0x1A98BCu;
    {
        const bool branch_taken_0x1a98bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a98bc) {
            ctx->pc = 0x1A98E8u;
            goto label_1a98e8;
        }
    }
    ctx->pc = 0x1A98C4u;
label_1a98c4:
    // 0x1a98c4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a98c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1a98c8:
    // 0x1a98c8: 0xc057b88  jal         func_15EE20
label_1a98cc:
    if (ctx->pc == 0x1A98CCu) {
        ctx->pc = 0x1A98D0u;
        goto label_1a98d0;
    }
    ctx->pc = 0x1A98C8u;
    SET_GPR_U32(ctx, 31, 0x1A98D0u);
    ctx->pc = 0x15EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE20u, 0x1A98C8u, 0x1A98D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A98D0u;
label_1a98d0:
    // 0x1a98d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1a98d4:
    if (ctx->pc == 0x1A98D4u) {
        ctx->pc = 0x1A98D8u;
        goto label_1a98d8;
    }
    ctx->pc = 0x1A98D0u;
    {
        const bool branch_taken_0x1a98d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a98d0) {
            ctx->pc = 0x1A98E8u;
            goto label_1a98e8;
        }
    }
    ctx->pc = 0x1A98D8u;
label_1a98d8:
    // 0x1a98d8: 0xc059d88  jal         func_167620
label_1a98dc:
    if (ctx->pc == 0x1A98DCu) {
        ctx->pc = 0x1A98E0u;
        goto label_1a98e0;
    }
    ctx->pc = 0x1A98D8u;
    SET_GPR_U32(ctx, 31, 0x1A98E0u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x1A98D8u, 0x1A98E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A98E0u;
label_1a98e0:
    // 0x1a98e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1a98e4:
    if (ctx->pc == 0x1A98E4u) {
        ctx->pc = 0x1A98E8u;
        goto label_1a98e8;
    }
    ctx->pc = 0x1A98E0u;
    {
        const bool branch_taken_0x1a98e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a98e0) {
            ctx->pc = 0x1A98F0u;
            goto label_1a98f0;
        }
    }
    ctx->pc = 0x1A98E8u;
label_1a98e8:
    // 0x1a98e8: 0x10000003  b           . + 4 + (0x3 << 2)
label_1a98ec:
    if (ctx->pc == 0x1A98ECu) {
        ctx->pc = 0x1A98F0u;
        goto label_1a98f0;
    }
    ctx->pc = 0x1A98E8u;
    {
        const bool branch_taken_0x1a98e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a98e8) {
            ctx->pc = 0x1A98F8u;
            goto label_1a98f8;
        }
    }
    ctx->pc = 0x1A98F0u;
label_1a98f0:
    // 0x1a98f0: 0xc0586a0  jal         func_161A80
label_1a98f4:
    if (ctx->pc == 0x1A98F4u) {
        ctx->pc = 0x1A98F8u;
        goto label_1a98f8;
    }
    ctx->pc = 0x1A98F0u;
    SET_GPR_U32(ctx, 31, 0x1A98F8u);
    ctx->pc = 0x161A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A80u, 0x1A98F0u, 0x1A98F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A98F8u;
label_1a98f8:
    // 0x1a98f8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1a98f8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1a98fc:
    // 0x1a98fc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1a98fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1a9900:
    // 0x1a9900: 0x3e00008  jr          $ra
label_1a9904:
    if (ctx->pc == 0x1A9904u) {
        ctx->pc = 0x1A9908u;
        goto label_1a9908;
    }
    ctx->pc = 0x1A9900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9908u;
label_1a9908:
    // 0x1a9908: 0x0  nop
    ctx->pc = 0x1a9908u;
    // NOP
label_1a990c:
    // 0x1a990c: 0x0  nop
    ctx->pc = 0x1a990cu;
    // NOP
    ctx->pc = 0x1a9910u;
}
