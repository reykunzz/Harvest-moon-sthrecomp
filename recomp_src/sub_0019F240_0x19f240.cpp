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

// Function: sub_0019F240
// Address: 0x19f240 - 0x19f450
void sub_0019F240_0x19f240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F240_0x19f240");
#endif

    switch (ctx->pc) {
        case 0x19f254u: goto label_19f254;
        case 0x19f268u: goto label_19f268;
        case 0x19f278u: goto label_19f278;
        case 0x19f28cu: goto label_19f28c;
        case 0x19f2a0u: goto label_19f2a0;
        case 0x19f2b0u: goto label_19f2b0;
        case 0x19f2ecu: goto label_19f2ec;
        case 0x19f308u: goto label_19f308;
        case 0x19f328u: goto label_19f328;
        case 0x19f338u: goto label_19f338;
        case 0x19f358u: goto label_19f358;
        case 0x19f36cu: goto label_19f36c;
        case 0x19f37cu: goto label_19f37c;
        case 0x19f388u: goto label_19f388;
        case 0x19f394u: goto label_19f394;
        case 0x19f3a4u: goto label_19f3a4;
        case 0x19f3c0u: goto label_19f3c0;
        case 0x19f3d0u: goto label_19f3d0;
        case 0x19f3dcu: goto label_19f3dc;
        case 0x19f3ecu: goto label_19f3ec;
        case 0x19f3fcu: goto label_19f3fc;
        case 0x19f414u: goto label_19f414;
        case 0x19f438u: goto label_19f438;
        default: break;
    }

    ctx->pc = 0x19f240u;

    // 0x19f240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f244: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19f244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x19f248: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f248u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f24c: 0xc054dbc  jal         func_1536F0
    ctx->pc = 0x19F24Cu;
    SET_GPR_U32(ctx, 31, 0x19F254u);
    ctx->pc = 0x1536F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1536F0u, 0x19F24Cu, 0x19F254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F254u;
label_19f254:
    // 0x19f254: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x19F254u;
    {
        const bool branch_taken_0x19f254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f254) {
            ctx->pc = 0x19F2A8u;
            goto label_19f2a8;
        }
    }
    ctx->pc = 0x19F25Cu;
    // 0x19f25c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f25cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f260: 0xc057b88  jal         func_15EE20
    ctx->pc = 0x19F260u;
    SET_GPR_U32(ctx, 31, 0x19F268u);
    ctx->pc = 0x15EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE20u, 0x19F260u, 0x19F268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F268u;
label_19f268:
    // 0x19f268: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x19F268u;
    {
        const bool branch_taken_0x19f268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f268) {
            ctx->pc = 0x19F2A8u;
            goto label_19f2a8;
        }
    }
    ctx->pc = 0x19F270u;
    // 0x19f270: 0xc059d88  jal         func_167620
    ctx->pc = 0x19F270u;
    SET_GPR_U32(ctx, 31, 0x19F278u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x19F270u, 0x19F278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F278u;
label_19f278:
    // 0x19f278: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x19F278u;
    {
        const bool branch_taken_0x19f278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f278) {
            ctx->pc = 0x19F2A8u;
            goto label_19f2a8;
        }
    }
    ctx->pc = 0x19F280u;
    // 0x19f280: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f280u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f284: 0xc04df7c  jal         func_137DF0
    ctx->pc = 0x19F284u;
    SET_GPR_U32(ctx, 31, 0x19F28Cu);
    ctx->pc = 0x137DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DF0u, 0x19F284u, 0x19F28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F28Cu;
label_19f28c:
    // 0x19f28c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19F28Cu;
    {
        const bool branch_taken_0x19f28c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f28c) {
            ctx->pc = 0x19F2A8u;
            goto label_19f2a8;
        }
    }
    ctx->pc = 0x19F294u;
    // 0x19f294: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x19f294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19f298: 0xc04df7c  jal         func_137DF0
    ctx->pc = 0x19F298u;
    SET_GPR_U32(ctx, 31, 0x19F2A0u);
    ctx->pc = 0x137DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DF0u, 0x19F298u, 0x19F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F2A0u;
label_19f2a0:
    // 0x19f2a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F2A0u;
    {
        const bool branch_taken_0x19f2a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f2a0) {
            ctx->pc = 0x19F2B0u;
            goto label_19f2b0;
        }
    }
    ctx->pc = 0x19F2A8u;
label_19f2a8:
    // 0x19f2a8: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x19F2A8u;
    {
        const bool branch_taken_0x19f2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f2a8) {
            ctx->pc = 0x19F438u;
            goto label_19f438;
        }
    }
    ctx->pc = 0x19F2B0u;
label_19f2b0:
    // 0x19f2b0: 0x93838a4c  lbu         $v1, -0x75B4($gp)
    ctx->pc = 0x19f2b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937164)));
    // 0x19f2b4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x19f2b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19f2b8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x19f2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19f2bc: 0x1083004f  beq         $a0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x19F2BCu;
    {
        const bool branch_taken_0x19f2bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19f2bc) {
            ctx->pc = 0x19F3FCu;
            goto label_19f3fc;
        }
    }
    ctx->pc = 0x19F2C4u;
    // 0x19f2c4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19f2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19f2c8: 0x10830036  beq         $a0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x19F2C8u;
    {
        const bool branch_taken_0x19f2c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19f2c8) {
            ctx->pc = 0x19F3A4u;
            goto label_19f3a4;
        }
    }
    ctx->pc = 0x19F2D0u;
    // 0x19f2d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19f2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f2d4: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x19F2D4u;
    {
        const bool branch_taken_0x19f2d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19f2d4) {
            ctx->pc = 0x19F37Cu;
            goto label_19f37c;
        }
    }
    ctx->pc = 0x19F2DCu;
    // 0x19f2dc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19F2DCu;
    {
        const bool branch_taken_0x19f2dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f2dc) {
            ctx->pc = 0x19F2ECu;
            goto label_19f2ec;
        }
    }
    ctx->pc = 0x19F2E4u;
    // 0x19f2e4: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x19F2E4u;
    {
        const bool branch_taken_0x19f2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f2e4) {
            ctx->pc = 0x19F438u;
            goto label_19f438;
        }
    }
    ctx->pc = 0x19F2ECu;
label_19f2ec:
    // 0x19f2ec: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x19f2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
    // 0x19f2f0: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x19f2f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x19f2f4: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x19f2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
    // 0x19f2f8: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x19f2f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x19f2fc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f2fcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f300: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x19F300u;
    SET_GPR_U32(ctx, 31, 0x19F308u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x19F300u, 0x19F308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F308u;
label_19f308:
    // 0x19f308: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19f308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19f30c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x19f30cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x19f310: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19f310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19f314: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x19f314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x19f318: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19F318u;
    {
        const bool branch_taken_0x19f318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19f318) {
            ctx->pc = 0x19F338u;
            goto label_19f338;
        }
    }
    ctx->pc = 0x19F320u;
    // 0x19f320: 0xc070ea8  jal         func_1C3AA0
    ctx->pc = 0x19F320u;
    SET_GPR_U32(ctx, 31, 0x19F328u);
    ctx->pc = 0x1C3AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3AA0u, 0x19F320u, 0x19F328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F328u;
label_19f328:
    // 0x19f328: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19f328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f32c: 0xa3838a4c  sb          $v1, -0x75B4($gp)
    ctx->pc = 0x19f32cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937164), (uint8_t)GPR_U32(ctx, 3));
    // 0x19f330: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x19F330u;
    {
        const bool branch_taken_0x19f330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f330) {
            ctx->pc = 0x19F438u;
            goto label_19f438;
        }
    }
    ctx->pc = 0x19F338u;
label_19f338:
    // 0x19f338: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x19f338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
    // 0x19f33c: 0x3446c000  ori         $a2, $v0, 0xC000
    ctx->pc = 0x19f33cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x19f340: 0x3c020181  lui         $v0, 0x181
    ctx->pc = 0x19f340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)385 << 16));
    // 0x19f344: 0x3447b000  ori         $a3, $v0, 0xB000
    ctx->pc = 0x19f344u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x19f348: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f348u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f34c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x19f34cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f350: 0xc057a6c  jal         func_15E9B0
    ctx->pc = 0x19F350u;
    SET_GPR_U32(ctx, 31, 0x19F358u);
    ctx->pc = 0x15E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E9B0u, 0x19F350u, 0x19F358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F358u;
label_19f358:
    // 0x19f358: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f358u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f35c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x19f35cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19f360: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x19f360u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19f364: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x19F364u;
    SET_GPR_U32(ctx, 31, 0x19F36Cu);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x19F364u, 0x19F36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F36Cu;
label_19f36c:
    // 0x19f36c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x19f36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19f370: 0xa3838a4c  sb          $v1, -0x75B4($gp)
    ctx->pc = 0x19f370u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937164), (uint8_t)GPR_U32(ctx, 3));
    // 0x19f374: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x19F374u;
    {
        const bool branch_taken_0x19f374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f374) {
            ctx->pc = 0x19F438u;
            goto label_19f438;
        }
    }
    ctx->pc = 0x19F37Cu;
label_19f37c:
    // 0x19f37c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f37cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f380: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x19F380u;
    SET_GPR_U32(ctx, 31, 0x19F388u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x19F380u, 0x19F388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F388u;
label_19f388:
    // 0x19f388: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x19f388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19f38c: 0xc059ccc  jal         func_167330
    ctx->pc = 0x19F38Cu;
    SET_GPR_U32(ctx, 31, 0x19F394u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x19F38Cu, 0x19F394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F394u;
label_19f394:
    // 0x19f394: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x19f394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19f398: 0xa3838a4c  sb          $v1, -0x75B4($gp)
    ctx->pc = 0x19f398u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937164), (uint8_t)GPR_U32(ctx, 3));
    // 0x19f39c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x19F39Cu;
    {
        const bool branch_taken_0x19f39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f39c) {
            ctx->pc = 0x19F438u;
            goto label_19f438;
        }
    }
    ctx->pc = 0x19F3A4u;
label_19f3a4:
    // 0x19f3a4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19f3a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19f3a8: 0x90223de8  lbu         $v0, 0x3DE8($at)
    ctx->pc = 0x19f3a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x833DE8u));
    // 0x19f3ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19f3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19f3b0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19F3B0u;
    {
        const bool branch_taken_0x19f3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f3b0) {
            ctx->pc = 0x19F3D0u;
            goto label_19f3d0;
        }
    }
    ctx->pc = 0x19F3B8u;
    // 0x19f3b8: 0xc070ea8  jal         func_1C3AA0
    ctx->pc = 0x19F3B8u;
    SET_GPR_U32(ctx, 31, 0x19F3C0u);
    ctx->pc = 0x1C3AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3AA0u, 0x19F3B8u, 0x19F3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F3C0u;
label_19f3c0:
    // 0x19f3c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19f3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f3c4: 0xa3838a4c  sb          $v1, -0x75B4($gp)
    ctx->pc = 0x19f3c4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937164), (uint8_t)GPR_U32(ctx, 3));
    // 0x19f3c8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x19F3C8u;
    {
        const bool branch_taken_0x19f3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f3c8) {
            ctx->pc = 0x19F438u;
            goto label_19f438;
        }
    }
    ctx->pc = 0x19F3D0u;
label_19f3d0:
    // 0x19f3d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19f3d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f3d4: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x19F3D4u;
    SET_GPR_U32(ctx, 31, 0x19F3DCu);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x19F3D4u, 0x19F3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F3DCu;
label_19f3dc:
    // 0x19f3dc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x19f3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19f3e0: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x19f3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x19f3e4: 0xc054118  jal         func_150460
    ctx->pc = 0x19F3E4u;
    SET_GPR_U32(ctx, 31, 0x19F3ECu);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19F3E4u, 0x19F3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F3ECu;
label_19f3ec:
    // 0x19f3ec: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x19f3ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
    // 0x19f3f0: 0xa3808a4c  sb          $zero, -0x75B4($gp)
    ctx->pc = 0x19f3f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937164), (uint8_t)GPR_U32(ctx, 0));
    // 0x19f3f4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x19F3F4u;
    {
        const bool branch_taken_0x19f3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f3f4) {
            ctx->pc = 0x19F438u;
            goto label_19f438;
        }
    }
    ctx->pc = 0x19F3FCu;
label_19f3fc:
    // 0x19f3fc: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x19f3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19f400: 0xa3828844  sb          $v0, -0x77BC($gp)
    ctx->pc = 0x19f400u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936644), (uint8_t)GPR_U32(ctx, 2));
    // 0x19f404: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x19f404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19f408: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x19f408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x19f40c: 0xc054118  jal         func_150460
    ctx->pc = 0x19F40Cu;
    SET_GPR_U32(ctx, 31, 0x19F414u);
    ctx->pc = 0x150460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150460u, 0x19F40Cu, 0x19F414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F414u;
label_19f414:
    // 0x19f414: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x19f414u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
    // 0x19f418: 0xa3808a4c  sb          $zero, -0x75B4($gp)
    ctx->pc = 0x19f418u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937164), (uint8_t)GPR_U32(ctx, 0));
    // 0x19f41c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x19f41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x19f420: 0x2444a230  addiu       $a0, $v0, -0x5DD0
    ctx->pc = 0x19f420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x19f424: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x19f424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x19f428: 0x2445a300  addiu       $a1, $v0, -0x5D00
    ctx->pc = 0x19f428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943488));
    // 0x19f42c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x19f42cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19f430: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x19F430u;
    SET_GPR_U32(ctx, 31, 0x19F438u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x19F430u, 0x19F438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F438u;
label_19f438:
    // 0x19f438: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x19f438u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f43c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x19f43cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19f440: 0x3e00008  jr          $ra
    ctx->pc = 0x19F440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F448u;
    // 0x19f448: 0x0  nop
    ctx->pc = 0x19f448u;
    // NOP
    // 0x19f44c: 0x0  nop
    ctx->pc = 0x19f44cu;
    // NOP
    ctx->pc = 0x19f450u;
}
