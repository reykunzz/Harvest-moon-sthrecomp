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

// Function: sub_001E93B0
// Address: 0x1e93b0 - 0x1e9530
void sub_001E93B0_0x1e93b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E93B0_0x1e93b0");
#endif

    switch (ctx->pc) {
        case 0x1e942cu: goto label_1e942c;
        case 0x1e943cu: goto label_1e943c;
        case 0x1e944cu: goto label_1e944c;
        case 0x1e9470u: goto label_1e9470;
        case 0x1e9480u: goto label_1e9480;
        case 0x1e9490u: goto label_1e9490;
        case 0x1e94b4u: goto label_1e94b4;
        case 0x1e94c4u: goto label_1e94c4;
        case 0x1e94d4u: goto label_1e94d4;
        case 0x1e94f8u: goto label_1e94f8;
        case 0x1e9508u: goto label_1e9508;
        default: break;
    }

    ctx->pc = 0x1e93b0u;

    // 0x1e93b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e93b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e93b4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e93b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e93b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e93b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e93bc: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e93bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e93c0: 0x80630002  lb          $v1, 0x2($v1)
    ctx->pc = 0x1e93c0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1e93c4: 0x32e3c  dsll32      $a1, $v1, 24
    ctx->pc = 0x1e93c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e93c8: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e93c8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e93cc: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e93ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e93d0: 0x80630003  lb          $v1, 0x3($v1)
    ctx->pc = 0x1e93d0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x1e93d4: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1e93d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e93d8: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e93d8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e93dc: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1e93dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1e93e0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1e93e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e93e4: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1e93e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1e93e8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1e93e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e93ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e93ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e93f0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1e93f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e93f4: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e93f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e93f8: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x1e93f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1e93fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e93fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e9400: 0x9063000b  lbu         $v1, 0xB($v1)
    ctx->pc = 0x1e9400u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x1e9404: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1e9404u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e9408: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e9408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e940c: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1e940cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1e9410: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e9410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e9414: 0x30630011  andi        $v1, $v1, 0x11
    ctx->pc = 0x1e9414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)17);
    // 0x1e9418: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1E9418u;
    {
        const bool branch_taken_0x1e9418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9418) {
            ctx->pc = 0x1E944Cu;
            goto label_1e944c;
        }
    }
    ctx->pc = 0x1E9420u;
    // 0x1e9420: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e9420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e9424: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E9424u;
    SET_GPR_U32(ctx, 31, 0x1E942Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E9424u, 0x1E942Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E942Cu;
label_1e942c:
    // 0x1e942c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1e942cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e9430: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1e9430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e9434: 0xc07a7ec  jal         func_1E9FB0
    ctx->pc = 0x1E9434u;
    SET_GPR_U32(ctx, 31, 0x1E943Cu);
    ctx->pc = 0x1E9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9FB0u, 0x1E9434u, 0x1E943Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E943Cu;
label_1e943c:
    // 0x1e943c: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e943cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9440: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x1e9440u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e9444: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1E9444u;
    {
        const bool branch_taken_0x1e9444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9444) {
            ctx->pc = 0x1E9510u;
            goto label_1e9510;
        }
    }
    ctx->pc = 0x1E944Cu;
label_1e944c:
    // 0x1e944c: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e944cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9450: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1e9450u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1e9454: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e9454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e9458: 0x30630022  andi        $v1, $v1, 0x22
    ctx->pc = 0x1e9458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)34);
    // 0x1e945c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1E945Cu;
    {
        const bool branch_taken_0x1e945c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e945c) {
            ctx->pc = 0x1E9490u;
            goto label_1e9490;
        }
    }
    ctx->pc = 0x1E9464u;
    // 0x1e9464: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e9464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e9468: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E9468u;
    SET_GPR_U32(ctx, 31, 0x1E9470u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E9468u, 0x1E9470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9470u;
label_1e9470:
    // 0x1e9470: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1e9470u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e9474: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e9474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9478: 0xc07a7ec  jal         func_1E9FB0
    ctx->pc = 0x1E9478u;
    SET_GPR_U32(ctx, 31, 0x1E9480u);
    ctx->pc = 0x1E9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9FB0u, 0x1E9478u, 0x1E9480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9480u;
label_1e9480:
    // 0x1e9480: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e9480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9484: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x1e9484u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e9488: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1E9488u;
    {
        const bool branch_taken_0x1e9488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9488) {
            ctx->pc = 0x1E9510u;
            goto label_1e9510;
        }
    }
    ctx->pc = 0x1E9490u;
label_1e9490:
    // 0x1e9490: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e9490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9494: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1e9494u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1e9498: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e9498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e949c: 0x30630044  andi        $v1, $v1, 0x44
    ctx->pc = 0x1e949cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)68);
    // 0x1e94a0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1E94A0u;
    {
        const bool branch_taken_0x1e94a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e94a0) {
            ctx->pc = 0x1E94D4u;
            goto label_1e94d4;
        }
    }
    ctx->pc = 0x1E94A8u;
    // 0x1e94a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e94a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e94ac: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E94ACu;
    SET_GPR_U32(ctx, 31, 0x1E94B4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E94ACu, 0x1E94B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94B4u;
label_1e94b4:
    // 0x1e94b4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1e94b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e94b8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1e94b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e94bc: 0xc07a844  jal         func_1EA110
    ctx->pc = 0x1E94BCu;
    SET_GPR_U32(ctx, 31, 0x1E94C4u);
    ctx->pc = 0x1EA110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA110u, 0x1E94BCu, 0x1E94C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94C4u;
label_1e94c4:
    // 0x1e94c4: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e94c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e94c8: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x1e94c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e94cc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1E94CCu;
    {
        const bool branch_taken_0x1e94cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e94cc) {
            ctx->pc = 0x1E9510u;
            goto label_1e9510;
        }
    }
    ctx->pc = 0x1E94D4u;
label_1e94d4:
    // 0x1e94d4: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e94d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e94d8: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1e94d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1e94dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e94dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e94e0: 0x30630088  andi        $v1, $v1, 0x88
    ctx->pc = 0x1e94e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)136);
    // 0x1e94e4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E94E4u;
    {
        const bool branch_taken_0x1e94e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e94e4) {
            ctx->pc = 0x1E9510u;
            goto label_1e9510;
        }
    }
    ctx->pc = 0x1E94ECu;
    // 0x1e94ec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e94ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e94f0: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E94F0u;
    SET_GPR_U32(ctx, 31, 0x1E94F8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E94F0u, 0x1E94F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E94F8u;
label_1e94f8:
    // 0x1e94f8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1e94f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e94fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e94fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9500: 0xc07a844  jal         func_1EA110
    ctx->pc = 0x1E9500u;
    SET_GPR_U32(ctx, 31, 0x1E9508u);
    ctx->pc = 0x1EA110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA110u, 0x1E9500u, 0x1E9508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9508u;
label_1e9508:
    // 0x1e9508: 0x8f838b14  lw          $v1, -0x74EC($gp)
    ctx->pc = 0x1e9508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e950c: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x1e950cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
label_1e9510:
    // 0x1e9510: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e9510u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e9514: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e9514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9518: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e9518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e951c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E951Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E951Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9524u;
    // 0x1e9524: 0x0  nop
    ctx->pc = 0x1e9524u;
    // NOP
    // 0x1e9528: 0x0  nop
    ctx->pc = 0x1e9528u;
    // NOP
    // 0x1e952c: 0x0  nop
    ctx->pc = 0x1e952cu;
    // NOP
    ctx->pc = 0x1e9530u;
}
