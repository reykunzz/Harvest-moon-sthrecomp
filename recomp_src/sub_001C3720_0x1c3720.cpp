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

// Function: sub_001C3720
// Address: 0x1c3720 - 0x1c39d0
void sub_001C3720_0x1c3720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3720_0x1c3720");
#endif

    switch (ctx->pc) {
        case 0x1c378cu: goto label_1c378c;
        case 0x1c379cu: goto label_1c379c;
        case 0x1c37a8u: goto label_1c37a8;
        case 0x1c37ccu: goto label_1c37cc;
        case 0x1c37d4u: goto label_1c37d4;
        case 0x1c37e4u: goto label_1c37e4;
        case 0x1c37f4u: goto label_1c37f4;
        case 0x1c3818u: goto label_1c3818;
        case 0x1c3820u: goto label_1c3820;
        case 0x1c3830u: goto label_1c3830;
        case 0x1c3840u: goto label_1c3840;
        case 0x1c3864u: goto label_1c3864;
        case 0x1c386cu: goto label_1c386c;
        case 0x1c387cu: goto label_1c387c;
        case 0x1c388cu: goto label_1c388c;
        case 0x1c38b0u: goto label_1c38b0;
        case 0x1c38b8u: goto label_1c38b8;
        case 0x1c38c8u: goto label_1c38c8;
        case 0x1c38d8u: goto label_1c38d8;
        case 0x1c38fcu: goto label_1c38fc;
        case 0x1c3904u: goto label_1c3904;
        case 0x1c3914u: goto label_1c3914;
        case 0x1c3968u: goto label_1c3968;
        case 0x1c39a4u: goto label_1c39a4;
        default: break;
    }

    ctx->pc = 0x1c3720u;

    // 0x1c3720: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c3720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c3724: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1c3724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1c3728: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c3728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c372c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1c372cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c3730: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c3730u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3734: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1c3734u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c3738: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c3738u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c373c: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x1c373cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1c3740: 0x10830065  beq         $a0, $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x1C3740u;
    {
        const bool branch_taken_0x1c3740 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c3740) {
            ctx->pc = 0x1C38D8u;
            goto label_1c38d8;
        }
    }
    ctx->pc = 0x1C3748u;
    // 0x1c3748: 0x24030072  addiu       $v1, $zero, 0x72
    ctx->pc = 0x1c3748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x1c374c: 0x1083004f  beq         $a0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x1C374Cu;
    {
        const bool branch_taken_0x1c374c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c374c) {
            ctx->pc = 0x1C388Cu;
            goto label_1c388c;
        }
    }
    ctx->pc = 0x1C3754u;
    // 0x1c3754: 0x24030071  addiu       $v1, $zero, 0x71
    ctx->pc = 0x1c3754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x1c3758: 0x10830039  beq         $a0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1C3758u;
    {
        const bool branch_taken_0x1c3758 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c3758) {
            ctx->pc = 0x1C3840u;
            goto label_1c3840;
        }
    }
    ctx->pc = 0x1C3760u;
    // 0x1c3760: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x1c3760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1c3764: 0x10830023  beq         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1C3764u;
    {
        const bool branch_taken_0x1c3764 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c3764) {
            ctx->pc = 0x1C37F4u;
            goto label_1c37f4;
        }
    }
    ctx->pc = 0x1C376Cu;
    // 0x1c376c: 0x2403006f  addiu       $v1, $zero, 0x6F
    ctx->pc = 0x1c376cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x1c3770: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1C3770u;
    {
        const bool branch_taken_0x1c3770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c3770) {
            ctx->pc = 0x1C37A8u;
            goto label_1c37a8;
        }
    }
    ctx->pc = 0x1C3778u;
    // 0x1c3778: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1c3778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c377c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C377Cu;
    {
        const bool branch_taken_0x1c377c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c377c) {
            ctx->pc = 0x1C378Cu;
            goto label_1c378c;
        }
    }
    ctx->pc = 0x1C3784u;
    // 0x1c3784: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x1C3784u;
    {
        const bool branch_taken_0x1c3784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3784) {
            ctx->pc = 0x1C391Cu;
            goto label_1c391c;
        }
    }
    ctx->pc = 0x1C378Cu;
label_1c378c:
    // 0x1c378c: 0x24040089  addiu       $a0, $zero, 0x89
    ctx->pc = 0x1c378cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    // 0x1c3790: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1c3790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c3794: 0xc05b324  jal         func_16CC90
    ctx->pc = 0x1C3794u;
    SET_GPR_U32(ctx, 31, 0x1C379Cu);
    ctx->pc = 0x16CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CC90u, 0x1C3794u, 0x1C379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C379Cu;
label_1c379c:
    // 0x1c379c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c379cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c37a0: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x1C37A0u;
    {
        const bool branch_taken_0x1c37a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c37a0) {
            ctx->pc = 0x1C391Cu;
            goto label_1c391c;
        }
    }
    ctx->pc = 0x1C37A8u;
label_1c37a8:
    // 0x1c37a8: 0x93828930  lbu         $v0, -0x76D0($gp)
    ctx->pc = 0x1c37a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936880)));
    // 0x1c37ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c37acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c37b0: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x1c37b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1c37b4: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C37B4u;
    {
        const bool branch_taken_0x1c37b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c37b4) {
            ctx->pc = 0x1C37D4u;
            goto label_1c37d4;
        }
    }
    ctx->pc = 0x1C37BCu;
    // 0x1c37bc: 0x24040083  addiu       $a0, $zero, 0x83
    ctx->pc = 0x1c37bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x1c37c0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1c37c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c37c4: 0xc05b324  jal         func_16CC90
    ctx->pc = 0x1C37C4u;
    SET_GPR_U32(ctx, 31, 0x1C37CCu);
    ctx->pc = 0x16CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CC90u, 0x1C37C4u, 0x1C37CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C37CCu;
label_1c37cc:
    // 0x1c37cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C37CCu;
    {
        const bool branch_taken_0x1c37cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c37cc) {
            ctx->pc = 0x1C37E4u;
            goto label_1c37e4;
        }
    }
    ctx->pc = 0x1C37D4u;
label_1c37d4:
    // 0x1c37d4: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x1c37d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x1c37d8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1c37d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c37dc: 0xc05b324  jal         func_16CC90
    ctx->pc = 0x1C37DCu;
    SET_GPR_U32(ctx, 31, 0x1C37E4u);
    ctx->pc = 0x16CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CC90u, 0x1C37DCu, 0x1C37E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C37E4u;
label_1c37e4:
    // 0x1c37e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c37e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c37e8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1c37e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c37ec: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1C37ECu;
    {
        const bool branch_taken_0x1c37ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c37ec) {
            ctx->pc = 0x1C391Cu;
            goto label_1c391c;
        }
    }
    ctx->pc = 0x1C37F4u;
label_1c37f4:
    // 0x1c37f4: 0x93828931  lbu         $v0, -0x76CF($gp)
    ctx->pc = 0x1c37f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936881)));
    // 0x1c37f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c37f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c37fc: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x1c37fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1c3800: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C3800u;
    {
        const bool branch_taken_0x1c3800 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3800) {
            ctx->pc = 0x1C3820u;
            goto label_1c3820;
        }
    }
    ctx->pc = 0x1C3808u;
    // 0x1c3808: 0x24040083  addiu       $a0, $zero, 0x83
    ctx->pc = 0x1c3808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x1c380c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1c380cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c3810: 0xc05b324  jal         func_16CC90
    ctx->pc = 0x1C3810u;
    SET_GPR_U32(ctx, 31, 0x1C3818u);
    ctx->pc = 0x16CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CC90u, 0x1C3810u, 0x1C3818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3818u;
label_1c3818:
    // 0x1c3818: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3818u;
    {
        const bool branch_taken_0x1c3818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3818) {
            ctx->pc = 0x1C3830u;
            goto label_1c3830;
        }
    }
    ctx->pc = 0x1C3820u;
label_1c3820:
    // 0x1c3820: 0x24040085  addiu       $a0, $zero, 0x85
    ctx->pc = 0x1c3820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x1c3824: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1c3824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c3828: 0xc05b324  jal         func_16CC90
    ctx->pc = 0x1C3828u;
    SET_GPR_U32(ctx, 31, 0x1C3830u);
    ctx->pc = 0x16CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CC90u, 0x1C3828u, 0x1C3830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3830u;
label_1c3830:
    // 0x1c3830: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c3830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c3834: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1c3834u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c3838: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1C3838u;
    {
        const bool branch_taken_0x1c3838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3838) {
            ctx->pc = 0x1C391Cu;
            goto label_1c391c;
        }
    }
    ctx->pc = 0x1C3840u;
label_1c3840:
    // 0x1c3840: 0x93828932  lbu         $v0, -0x76CE($gp)
    ctx->pc = 0x1c3840u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936882)));
    // 0x1c3844: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3848: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x1c3848u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1c384c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C384Cu;
    {
        const bool branch_taken_0x1c384c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c384c) {
            ctx->pc = 0x1C386Cu;
            goto label_1c386c;
        }
    }
    ctx->pc = 0x1C3854u;
    // 0x1c3854: 0x24040083  addiu       $a0, $zero, 0x83
    ctx->pc = 0x1c3854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x1c3858: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1c3858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c385c: 0xc05b324  jal         func_16CC90
    ctx->pc = 0x1C385Cu;
    SET_GPR_U32(ctx, 31, 0x1C3864u);
    ctx->pc = 0x16CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CC90u, 0x1C385Cu, 0x1C3864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3864u;
label_1c3864:
    // 0x1c3864: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3864u;
    {
        const bool branch_taken_0x1c3864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3864) {
            ctx->pc = 0x1C387Cu;
            goto label_1c387c;
        }
    }
    ctx->pc = 0x1C386Cu;
label_1c386c:
    // 0x1c386c: 0x24040086  addiu       $a0, $zero, 0x86
    ctx->pc = 0x1c386cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    // 0x1c3870: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1c3870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c3874: 0xc05b324  jal         func_16CC90
    ctx->pc = 0x1C3874u;
    SET_GPR_U32(ctx, 31, 0x1C387Cu);
    ctx->pc = 0x16CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CC90u, 0x1C3874u, 0x1C387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C387Cu;
label_1c387c:
    // 0x1c387c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1c387cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c3880: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1c3880u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c3884: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1C3884u;
    {
        const bool branch_taken_0x1c3884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3884) {
            ctx->pc = 0x1C391Cu;
            goto label_1c391c;
        }
    }
    ctx->pc = 0x1C388Cu;
label_1c388c:
    // 0x1c388c: 0x93828933  lbu         $v0, -0x76CD($gp)
    ctx->pc = 0x1c388cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936883)));
    // 0x1c3890: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3894: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x1c3894u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1c3898: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C3898u;
    {
        const bool branch_taken_0x1c3898 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3898) {
            ctx->pc = 0x1C38B8u;
            goto label_1c38b8;
        }
    }
    ctx->pc = 0x1C38A0u;
    // 0x1c38a0: 0x24040083  addiu       $a0, $zero, 0x83
    ctx->pc = 0x1c38a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x1c38a4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1c38a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c38a8: 0xc05b324  jal         func_16CC90
    ctx->pc = 0x1C38A8u;
    SET_GPR_U32(ctx, 31, 0x1C38B0u);
    ctx->pc = 0x16CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CC90u, 0x1C38A8u, 0x1C38B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C38B0u;
label_1c38b0:
    // 0x1c38b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C38B0u;
    {
        const bool branch_taken_0x1c38b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c38b0) {
            ctx->pc = 0x1C38C8u;
            goto label_1c38c8;
        }
    }
    ctx->pc = 0x1C38B8u;
label_1c38b8:
    // 0x1c38b8: 0x24040087  addiu       $a0, $zero, 0x87
    ctx->pc = 0x1c38b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x1c38bc: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1c38bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c38c0: 0xc05b324  jal         func_16CC90
    ctx->pc = 0x1C38C0u;
    SET_GPR_U32(ctx, 31, 0x1C38C8u);
    ctx->pc = 0x16CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CC90u, 0x1C38C0u, 0x1C38C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C38C8u;
label_1c38c8:
    // 0x1c38c8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c38c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c38cc: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1c38ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c38d0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1C38D0u;
    {
        const bool branch_taken_0x1c38d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c38d0) {
            ctx->pc = 0x1C391Cu;
            goto label_1c391c;
        }
    }
    ctx->pc = 0x1C38D8u;
label_1c38d8:
    // 0x1c38d8: 0x93828934  lbu         $v0, -0x76CC($gp)
    ctx->pc = 0x1c38d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936884)));
    // 0x1c38dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c38dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c38e0: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x1c38e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1c38e4: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C38E4u;
    {
        const bool branch_taken_0x1c38e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c38e4) {
            ctx->pc = 0x1C3904u;
            goto label_1c3904;
        }
    }
    ctx->pc = 0x1C38ECu;
    // 0x1c38ec: 0x24040083  addiu       $a0, $zero, 0x83
    ctx->pc = 0x1c38ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x1c38f0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1c38f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c38f4: 0xc05b324  jal         func_16CC90
    ctx->pc = 0x1C38F4u;
    SET_GPR_U32(ctx, 31, 0x1C38FCu);
    ctx->pc = 0x16CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CC90u, 0x1C38F4u, 0x1C38FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C38FCu;
label_1c38fc:
    // 0x1c38fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C38FCu;
    {
        const bool branch_taken_0x1c38fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c38fc) {
            ctx->pc = 0x1C3914u;
            goto label_1c3914;
        }
    }
    ctx->pc = 0x1C3904u;
label_1c3904:
    // 0x1c3904: 0x24040088  addiu       $a0, $zero, 0x88
    ctx->pc = 0x1c3904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x1c3908: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1c3908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c390c: 0xc05b324  jal         func_16CC90
    ctx->pc = 0x1C390Cu;
    SET_GPR_U32(ctx, 31, 0x1C3914u);
    ctx->pc = 0x16CC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CC90u, 0x1C390Cu, 0x1C3914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3914u;
label_1c3914:
    // 0x1c3914: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1c3914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c3918: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1c3918u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c391c:
    // 0x1c391c: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x1c391cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x1c3920: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c3920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c3924: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x1c3924u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x1c3928: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1c3928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c392c: 0x14830023  bne         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1C392Cu;
    {
        const bool branch_taken_0x1c392c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c392c) {
            ctx->pc = 0x1C39BCu;
            goto label_1c39bc;
        }
    }
    ctx->pc = 0x1C3934u;
    // 0x1c3934: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c3934u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3938: 0x278389a8  addiu       $v1, $gp, -0x7658
    ctx->pc = 0x1c3938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937000));
    // 0x1c393c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c393cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c3940: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1c3940u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c3944: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c3944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c3948: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x1c3948u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x1c394c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1c394cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c3950: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1C3950u;
    {
        const bool branch_taken_0x1c3950 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c3950) {
            ctx->pc = 0x1C39BCu;
            goto label_1c39bc;
        }
    }
    ctx->pc = 0x1C3958u;
    // 0x1c3958: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1c3958u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c395c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c395cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3960: 0xc070ce4  jal         func_1C3390
    ctx->pc = 0x1C3960u;
    SET_GPR_U32(ctx, 31, 0x1C3968u);
    ctx->pc = 0x1C3390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3390u, 0x1C3960u, 0x1C3968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3968u;
label_1c3968:
    // 0x1c3968: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1c3968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1c396c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1c396cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c3970: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1c3970u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c3974: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3978: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c3978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c397c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c397cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c3980: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c3980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c3984: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3988: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1c3988u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c398c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1c398cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1c3990: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c3990u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c3994: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c3994u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3998: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x1c3998u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1c399c: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1C399Cu;
    SET_GPR_U32(ctx, 31, 0x1C39A4u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1C399Cu, 0x1C39A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C39A4u;
label_1c39a4:
    // 0x1c39a4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c39a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c39a8: 0x278389a8  addiu       $v1, $gp, -0x7658
    ctx->pc = 0x1c39a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937000));
    // 0x1c39ac: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1c39acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c39b0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1c39b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c39b4: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x1c39b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x1c39b8: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x1c39b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_1c39bc:
    // 0x1c39bc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1c39bcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c39c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c39c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c39c4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c39c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c39c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C39C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C39C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C39D0u;
}
