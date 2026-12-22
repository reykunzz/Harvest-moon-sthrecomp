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

// Function: sub_0021E320
// Address: 0x21e320 - 0x21e470
void sub_0021E320_0x21e320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E320_0x21e320");
#endif

    switch (ctx->pc) {
        case 0x21e320u: goto label_21e320;
        case 0x21e324u: goto label_21e324;
        case 0x21e328u: goto label_21e328;
        case 0x21e32cu: goto label_21e32c;
        case 0x21e330u: goto label_21e330;
        case 0x21e334u: goto label_21e334;
        case 0x21e338u: goto label_21e338;
        case 0x21e33cu: goto label_21e33c;
        case 0x21e340u: goto label_21e340;
        case 0x21e344u: goto label_21e344;
        case 0x21e348u: goto label_21e348;
        case 0x21e34cu: goto label_21e34c;
        case 0x21e350u: goto label_21e350;
        case 0x21e354u: goto label_21e354;
        case 0x21e358u: goto label_21e358;
        case 0x21e35cu: goto label_21e35c;
        case 0x21e360u: goto label_21e360;
        case 0x21e364u: goto label_21e364;
        case 0x21e368u: goto label_21e368;
        case 0x21e36cu: goto label_21e36c;
        case 0x21e370u: goto label_21e370;
        case 0x21e374u: goto label_21e374;
        case 0x21e378u: goto label_21e378;
        case 0x21e37cu: goto label_21e37c;
        case 0x21e380u: goto label_21e380;
        case 0x21e384u: goto label_21e384;
        case 0x21e388u: goto label_21e388;
        case 0x21e38cu: goto label_21e38c;
        case 0x21e390u: goto label_21e390;
        case 0x21e394u: goto label_21e394;
        case 0x21e398u: goto label_21e398;
        case 0x21e39cu: goto label_21e39c;
        case 0x21e3a0u: goto label_21e3a0;
        case 0x21e3a4u: goto label_21e3a4;
        case 0x21e3a8u: goto label_21e3a8;
        case 0x21e3acu: goto label_21e3ac;
        case 0x21e3b0u: goto label_21e3b0;
        case 0x21e3b4u: goto label_21e3b4;
        case 0x21e3b8u: goto label_21e3b8;
        case 0x21e3bcu: goto label_21e3bc;
        case 0x21e3c0u: goto label_21e3c0;
        case 0x21e3c4u: goto label_21e3c4;
        case 0x21e3c8u: goto label_21e3c8;
        case 0x21e3ccu: goto label_21e3cc;
        case 0x21e3d0u: goto label_21e3d0;
        case 0x21e3d4u: goto label_21e3d4;
        case 0x21e3d8u: goto label_21e3d8;
        case 0x21e3dcu: goto label_21e3dc;
        case 0x21e3e0u: goto label_21e3e0;
        case 0x21e3e4u: goto label_21e3e4;
        case 0x21e3e8u: goto label_21e3e8;
        case 0x21e3ecu: goto label_21e3ec;
        case 0x21e3f0u: goto label_21e3f0;
        case 0x21e3f4u: goto label_21e3f4;
        case 0x21e3f8u: goto label_21e3f8;
        case 0x21e3fcu: goto label_21e3fc;
        case 0x21e400u: goto label_21e400;
        case 0x21e404u: goto label_21e404;
        case 0x21e408u: goto label_21e408;
        case 0x21e40cu: goto label_21e40c;
        case 0x21e410u: goto label_21e410;
        case 0x21e414u: goto label_21e414;
        case 0x21e418u: goto label_21e418;
        case 0x21e41cu: goto label_21e41c;
        case 0x21e420u: goto label_21e420;
        case 0x21e424u: goto label_21e424;
        case 0x21e428u: goto label_21e428;
        case 0x21e42cu: goto label_21e42c;
        case 0x21e430u: goto label_21e430;
        case 0x21e434u: goto label_21e434;
        case 0x21e438u: goto label_21e438;
        case 0x21e43cu: goto label_21e43c;
        case 0x21e440u: goto label_21e440;
        case 0x21e444u: goto label_21e444;
        case 0x21e448u: goto label_21e448;
        case 0x21e44cu: goto label_21e44c;
        case 0x21e450u: goto label_21e450;
        case 0x21e454u: goto label_21e454;
        case 0x21e458u: goto label_21e458;
        case 0x21e45cu: goto label_21e45c;
        case 0x21e460u: goto label_21e460;
        case 0x21e464u: goto label_21e464;
        case 0x21e468u: goto label_21e468;
        case 0x21e46cu: goto label_21e46c;
        default: break;
    }

    ctx->pc = 0x21e320u;

label_21e320:
    // 0x21e320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21e320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_21e324:
    // 0x21e324: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21e324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_21e328:
    // 0x21e328: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21e328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
label_21e32c:
    // 0x21e32c: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x21e32cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_21e330:
    // 0x21e330: 0x32e3c  dsll32      $a1, $v1, 24
    ctx->pc = 0x21e330u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 24));
label_21e334:
    // 0x21e334: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x21e334u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
label_21e338:
    // 0x21e338: 0x2ca10010  sltiu       $at, $a1, 0x10
    ctx->pc = 0x21e338u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_21e33c:
    // 0x21e33c: 0x10200046  beqz        $at, . + 4 + (0x46 << 2)
label_21e340:
    if (ctx->pc == 0x21E340u) {
        ctx->pc = 0x21E344u;
        goto label_21e344;
    }
    ctx->pc = 0x21E33Cu;
    {
        const bool branch_taken_0x21e33c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e33c) {
            ctx->pc = 0x21E458u;
            goto label_21e458;
        }
    }
    ctx->pc = 0x21E344u;
label_21e344:
    // 0x21e344: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x21e344u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_21e348:
    // 0x21e348: 0x24646d80  addiu       $a0, $v1, 0x6D80
    ctx->pc = 0x21e348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 28032));
label_21e34c:
    // 0x21e34c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x21e34cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_21e350:
    // 0x21e350: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21e350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_21e354:
    // 0x21e354: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21e354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_21e358:
    // 0x21e358: 0x600008  jr          $v1
label_21e35c:
    if (ctx->pc == 0x21E35Cu) {
        ctx->pc = 0x21E360u;
        goto label_21e360;
    }
    ctx->pc = 0x21E358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E358u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21E360u;
label_21e360:
    // 0x21e360: 0xc08791c  jal         func_21E470
label_21e364:
    if (ctx->pc == 0x21E364u) {
        ctx->pc = 0x21E368u;
        goto label_21e368;
    }
    ctx->pc = 0x21E360u;
    SET_GPR_U32(ctx, 31, 0x21E368u);
    ctx->pc = 0x21E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E470u, 0x21E360u, 0x21E368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E368u;
label_21e368:
    // 0x21e368: 0x1000003b  b           . + 4 + (0x3B << 2)
label_21e36c:
    if (ctx->pc == 0x21E36Cu) {
        ctx->pc = 0x21E370u;
        goto label_21e370;
    }
    ctx->pc = 0x21E368u;
    {
        const bool branch_taken_0x21e368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e368) {
            ctx->pc = 0x21E458u;
            goto label_21e458;
        }
    }
    ctx->pc = 0x21E370u;
label_21e370:
    // 0x21e370: 0xc087924  jal         func_21E490
label_21e374:
    if (ctx->pc == 0x21E374u) {
        ctx->pc = 0x21E378u;
        goto label_21e378;
    }
    ctx->pc = 0x21E370u;
    SET_GPR_U32(ctx, 31, 0x21E378u);
    ctx->pc = 0x21E490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E490u, 0x21E370u, 0x21E378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E378u;
label_21e378:
    // 0x21e378: 0x10000037  b           . + 4 + (0x37 << 2)
label_21e37c:
    if (ctx->pc == 0x21E37Cu) {
        ctx->pc = 0x21E380u;
        goto label_21e380;
    }
    ctx->pc = 0x21E378u;
    {
        const bool branch_taken_0x21e378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e378) {
            ctx->pc = 0x21E458u;
            goto label_21e458;
        }
    }
    ctx->pc = 0x21E380u;
label_21e380:
    // 0x21e380: 0xc08792c  jal         func_21E4B0
label_21e384:
    if (ctx->pc == 0x21E384u) {
        ctx->pc = 0x21E388u;
        goto label_21e388;
    }
    ctx->pc = 0x21E380u;
    SET_GPR_U32(ctx, 31, 0x21E388u);
    ctx->pc = 0x21E4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4B0u, 0x21E380u, 0x21E388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E388u;
label_21e388:
    // 0x21e388: 0x10000033  b           . + 4 + (0x33 << 2)
label_21e38c:
    if (ctx->pc == 0x21E38Cu) {
        ctx->pc = 0x21E390u;
        goto label_21e390;
    }
    ctx->pc = 0x21E388u;
    {
        const bool branch_taken_0x21e388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e388) {
            ctx->pc = 0x21E458u;
            goto label_21e458;
        }
    }
    ctx->pc = 0x21E390u;
label_21e390:
    // 0x21e390: 0xc087934  jal         func_21E4D0
label_21e394:
    if (ctx->pc == 0x21E394u) {
        ctx->pc = 0x21E398u;
        goto label_21e398;
    }
    ctx->pc = 0x21E390u;
    SET_GPR_U32(ctx, 31, 0x21E398u);
    ctx->pc = 0x21E4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4D0u, 0x21E390u, 0x21E398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E398u;
label_21e398:
    // 0x21e398: 0x1000002f  b           . + 4 + (0x2F << 2)
label_21e39c:
    if (ctx->pc == 0x21E39Cu) {
        ctx->pc = 0x21E3A0u;
        goto label_21e3a0;
    }
    ctx->pc = 0x21E398u;
    {
        const bool branch_taken_0x21e398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e398) {
            ctx->pc = 0x21E458u;
            goto label_21e458;
        }
    }
    ctx->pc = 0x21E3A0u;
label_21e3a0:
    // 0x21e3a0: 0xc087958  jal         func_21E560
label_21e3a4:
    if (ctx->pc == 0x21E3A4u) {
        ctx->pc = 0x21E3A8u;
        goto label_21e3a8;
    }
    ctx->pc = 0x21E3A0u;
    SET_GPR_U32(ctx, 31, 0x21E3A8u);
    ctx->pc = 0x21E560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E560u, 0x21E3A0u, 0x21E3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E3A8u;
label_21e3a8:
    // 0x21e3a8: 0x1000002b  b           . + 4 + (0x2B << 2)
label_21e3ac:
    if (ctx->pc == 0x21E3ACu) {
        ctx->pc = 0x21E3B0u;
        goto label_21e3b0;
    }
    ctx->pc = 0x21E3A8u;
    {
        const bool branch_taken_0x21e3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e3a8) {
            ctx->pc = 0x21E458u;
            goto label_21e458;
        }
    }
    ctx->pc = 0x21E3B0u;
label_21e3b0:
    // 0x21e3b0: 0xc087968  jal         func_21E5A0
label_21e3b4:
    if (ctx->pc == 0x21E3B4u) {
        ctx->pc = 0x21E3B8u;
        goto label_21e3b8;
    }
    ctx->pc = 0x21E3B0u;
    SET_GPR_U32(ctx, 31, 0x21E3B8u);
    ctx->pc = 0x21E5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E5A0u, 0x21E3B0u, 0x21E3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E3B8u;
label_21e3b8:
    // 0x21e3b8: 0x10000027  b           . + 4 + (0x27 << 2)
label_21e3bc:
    if (ctx->pc == 0x21E3BCu) {
        ctx->pc = 0x21E3C0u;
        goto label_21e3c0;
    }
    ctx->pc = 0x21E3B8u;
    {
        const bool branch_taken_0x21e3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e3b8) {
            ctx->pc = 0x21E458u;
            goto label_21e458;
        }
    }
    ctx->pc = 0x21E3C0u;
label_21e3c0:
    // 0x21e3c0: 0xc087980  jal         func_21E600
label_21e3c4:
    if (ctx->pc == 0x21E3C4u) {
        ctx->pc = 0x21E3C8u;
        goto label_21e3c8;
    }
    ctx->pc = 0x21E3C0u;
    SET_GPR_U32(ctx, 31, 0x21E3C8u);
    ctx->pc = 0x21E600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E600u, 0x21E3C0u, 0x21E3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E3C8u;
label_21e3c8:
    // 0x21e3c8: 0x10000023  b           . + 4 + (0x23 << 2)
label_21e3cc:
    if (ctx->pc == 0x21E3CCu) {
        ctx->pc = 0x21E3D0u;
        goto label_21e3d0;
    }
    ctx->pc = 0x21E3C8u;
    {
        const bool branch_taken_0x21e3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e3c8) {
            ctx->pc = 0x21E458u;
            goto label_21e458;
        }
    }
    ctx->pc = 0x21E3D0u;
label_21e3d0:
    // 0x21e3d0: 0xc087990  jal         func_21E640
label_21e3d4:
    if (ctx->pc == 0x21E3D4u) {
        ctx->pc = 0x21E3D8u;
        goto label_21e3d8;
    }
    ctx->pc = 0x21E3D0u;
    SET_GPR_U32(ctx, 31, 0x21E3D8u);
    ctx->pc = 0x21E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E640u, 0x21E3D0u, 0x21E3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E3D8u;
label_21e3d8:
    // 0x21e3d8: 0x1000001f  b           . + 4 + (0x1F << 2)
label_21e3dc:
    if (ctx->pc == 0x21E3DCu) {
        ctx->pc = 0x21E3E0u;
        goto label_21e3e0;
    }
    ctx->pc = 0x21E3D8u;
    {
        const bool branch_taken_0x21e3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e3d8) {
            ctx->pc = 0x21E458u;
            goto label_21e458;
        }
    }
    ctx->pc = 0x21E3E0u;
label_21e3e0:
    // 0x21e3e0: 0xc0879f4  jal         func_21E7D0
label_21e3e4:
    if (ctx->pc == 0x21E3E4u) {
        ctx->pc = 0x21E3E8u;
        goto label_21e3e8;
    }
    ctx->pc = 0x21E3E0u;
    SET_GPR_U32(ctx, 31, 0x21E3E8u);
    ctx->pc = 0x21E7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E7D0u, 0x21E3E0u, 0x21E3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E3E8u;
label_21e3e8:
    // 0x21e3e8: 0x1000001b  b           . + 4 + (0x1B << 2)
label_21e3ec:
    if (ctx->pc == 0x21E3ECu) {
        ctx->pc = 0x21E3F0u;
        goto label_21e3f0;
    }
    ctx->pc = 0x21E3E8u;
    {
        const bool branch_taken_0x21e3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e3e8) {
            ctx->pc = 0x21E458u;
            goto label_21e458;
        }
    }
    ctx->pc = 0x21E3F0u;
label_21e3f0:
    // 0x21e3f0: 0xc087a0c  jal         func_21E830
label_21e3f4:
    if (ctx->pc == 0x21E3F4u) {
        ctx->pc = 0x21E3F8u;
        goto label_21e3f8;
    }
    ctx->pc = 0x21E3F0u;
    SET_GPR_U32(ctx, 31, 0x21E3F8u);
    ctx->pc = 0x21E830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E830u, 0x21E3F0u, 0x21E3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E3F8u;
label_21e3f8:
    // 0x21e3f8: 0x10000017  b           . + 4 + (0x17 << 2)
label_21e3fc:
    if (ctx->pc == 0x21E3FCu) {
        ctx->pc = 0x21E400u;
        goto label_21e400;
    }
    ctx->pc = 0x21E3F8u;
    {
        const bool branch_taken_0x21e3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e3f8) {
            ctx->pc = 0x21E458u;
            goto label_21e458;
        }
    }
    ctx->pc = 0x21E400u;
label_21e400:
    // 0x21e400: 0xc087a80  jal         func_21EA00
label_21e404:
    if (ctx->pc == 0x21E404u) {
        ctx->pc = 0x21E408u;
        goto label_21e408;
    }
    ctx->pc = 0x21E400u;
    SET_GPR_U32(ctx, 31, 0x21E408u);
    ctx->pc = 0x21EA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EA00u, 0x21E400u, 0x21E408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E408u;
label_21e408:
    // 0x21e408: 0x10000013  b           . + 4 + (0x13 << 2)
label_21e40c:
    if (ctx->pc == 0x21E40Cu) {
        ctx->pc = 0x21E410u;
        goto label_21e410;
    }
    ctx->pc = 0x21E408u;
    {
        const bool branch_taken_0x21e408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e408) {
            ctx->pc = 0x21E458u;
            goto label_21e458;
        }
    }
    ctx->pc = 0x21E410u;
label_21e410:
    // 0x21e410: 0xc087a38  jal         func_21E8E0
label_21e414:
    if (ctx->pc == 0x21E414u) {
        ctx->pc = 0x21E418u;
        goto label_21e418;
    }
    ctx->pc = 0x21E410u;
    SET_GPR_U32(ctx, 31, 0x21E418u);
    ctx->pc = 0x21E8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E8E0u, 0x21E410u, 0x21E418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E418u;
label_21e418:
    // 0x21e418: 0x1000000f  b           . + 4 + (0xF << 2)
label_21e41c:
    if (ctx->pc == 0x21E41Cu) {
        ctx->pc = 0x21E420u;
        goto label_21e420;
    }
    ctx->pc = 0x21E418u;
    {
        const bool branch_taken_0x21e418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e418) {
            ctx->pc = 0x21E458u;
            goto label_21e458;
        }
    }
    ctx->pc = 0x21E420u;
label_21e420:
    // 0x21e420: 0xc087a60  jal         func_21E980
label_21e424:
    if (ctx->pc == 0x21E424u) {
        ctx->pc = 0x21E428u;
        goto label_21e428;
    }
    ctx->pc = 0x21E420u;
    SET_GPR_U32(ctx, 31, 0x21E428u);
    ctx->pc = 0x21E980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E980u, 0x21E420u, 0x21E428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E428u;
label_21e428:
    // 0x21e428: 0x1000000b  b           . + 4 + (0xB << 2)
label_21e42c:
    if (ctx->pc == 0x21E42Cu) {
        ctx->pc = 0x21E430u;
        goto label_21e430;
    }
    ctx->pc = 0x21E428u;
    {
        const bool branch_taken_0x21e428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e428) {
            ctx->pc = 0x21E458u;
            goto label_21e458;
        }
    }
    ctx->pc = 0x21E430u;
label_21e430:
    // 0x21e430: 0xc087a8c  jal         func_21EA30
label_21e434:
    if (ctx->pc == 0x21E434u) {
        ctx->pc = 0x21E438u;
        goto label_21e438;
    }
    ctx->pc = 0x21E430u;
    SET_GPR_U32(ctx, 31, 0x21E438u);
    ctx->pc = 0x21EA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EA30u, 0x21E430u, 0x21E438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E438u;
label_21e438:
    // 0x21e438: 0x10000007  b           . + 4 + (0x7 << 2)
label_21e43c:
    if (ctx->pc == 0x21E43Cu) {
        ctx->pc = 0x21E440u;
        goto label_21e440;
    }
    ctx->pc = 0x21E438u;
    {
        const bool branch_taken_0x21e438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e438) {
            ctx->pc = 0x21E458u;
            goto label_21e458;
        }
    }
    ctx->pc = 0x21E440u;
label_21e440:
    // 0x21e440: 0xc087a98  jal         func_21EA60
label_21e444:
    if (ctx->pc == 0x21E444u) {
        ctx->pc = 0x21E448u;
        goto label_21e448;
    }
    ctx->pc = 0x21E440u;
    SET_GPR_U32(ctx, 31, 0x21E448u);
    ctx->pc = 0x21EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EA60u, 0x21E440u, 0x21E448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E448u;
label_21e448:
    // 0x21e448: 0x10000003  b           . + 4 + (0x3 << 2)
label_21e44c:
    if (ctx->pc == 0x21E44Cu) {
        ctx->pc = 0x21E450u;
        goto label_21e450;
    }
    ctx->pc = 0x21E448u;
    {
        const bool branch_taken_0x21e448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e448) {
            ctx->pc = 0x21E458u;
            goto label_21e458;
        }
    }
    ctx->pc = 0x21E450u;
label_21e450:
    // 0x21e450: 0xc087acc  jal         func_21EB30
label_21e454:
    if (ctx->pc == 0x21E454u) {
        ctx->pc = 0x21E458u;
        goto label_21e458;
    }
    ctx->pc = 0x21E450u;
    SET_GPR_U32(ctx, 31, 0x21E458u);
    ctx->pc = 0x21EB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21EB30u, 0x21E450u, 0x21E458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E458u;
label_21e458:
    // 0x21e458: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21e458u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_21e45c:
    // 0x21e45c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21e45cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_21e460:
    // 0x21e460: 0x3e00008  jr          $ra
label_21e464:
    if (ctx->pc == 0x21E464u) {
        ctx->pc = 0x21E468u;
        goto label_21e468;
    }
    ctx->pc = 0x21E460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E468u;
label_21e468:
    // 0x21e468: 0x0  nop
    ctx->pc = 0x21e468u;
    // NOP
label_21e46c:
    // 0x21e46c: 0x0  nop
    ctx->pc = 0x21e46cu;
    // NOP
    ctx->pc = 0x21e470u;
}
