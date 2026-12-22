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

// Function: sub_00219A60
// Address: 0x219a60 - 0x219d30
void sub_00219A60_0x219a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219A60_0x219a60");
#endif

    switch (ctx->pc) {
        case 0x219a7cu: goto label_219a7c;
        case 0x219a9cu: goto label_219a9c;
        case 0x219ac8u: goto label_219ac8;
        case 0x219ae8u: goto label_219ae8;
        case 0x219b34u: goto label_219b34;
        case 0x219b40u: goto label_219b40;
        case 0x219b54u: goto label_219b54;
        case 0x219b68u: goto label_219b68;
        case 0x219b70u: goto label_219b70;
        case 0x219b7cu: goto label_219b7c;
        case 0x219b88u: goto label_219b88;
        case 0x219b9cu: goto label_219b9c;
        case 0x219ba4u: goto label_219ba4;
        case 0x219bf0u: goto label_219bf0;
        case 0x219c04u: goto label_219c04;
        case 0x219c0cu: goto label_219c0c;
        case 0x219c30u: goto label_219c30;
        case 0x219c3cu: goto label_219c3c;
        case 0x219c50u: goto label_219c50;
        case 0x219c58u: goto label_219c58;
        case 0x219c60u: goto label_219c60;
        case 0x219ca4u: goto label_219ca4;
        case 0x219cb0u: goto label_219cb0;
        case 0x219cc4u: goto label_219cc4;
        default: break;
    }

    ctx->pc = 0x219a60u;

    // 0x219a60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x219a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x219a64: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x219a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x219a68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x219a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x219a6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219a70: 0xa7a40048  sh          $a0, 0x48($sp)
    ctx->pc = 0x219a70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x219a74: 0xc086ca0  jal         func_21B280
    ctx->pc = 0x219A74u;
    SET_GPR_U32(ctx, 31, 0x219A7Cu);
    ctx->pc = 0x21B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B280u, 0x219A74u, 0x219A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A7Cu;
label_219a7c:
    // 0x219a7c: 0x93838b90  lbu         $v1, -0x7470($gp)
    ctx->pc = 0x219a7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937488)));
    // 0x219a80: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x219a80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x219a84: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x219a84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x219a88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x219a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219a8c: 0x148300a0  bne         $a0, $v1, . + 4 + (0xA0 << 2)
    ctx->pc = 0x219A8Cu;
    {
        const bool branch_taken_0x219a8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x219a8c) {
            ctx->pc = 0x219D10u;
            goto label_219d10;
        }
    }
    ctx->pc = 0x219A94u;
    // 0x219a94: 0xc086a58  jal         func_21A960
    ctx->pc = 0x219A94u;
    SET_GPR_U32(ctx, 31, 0x219A9Cu);
    ctx->pc = 0x21A960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A960u, 0x219A94u, 0x219A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219A9Cu;
label_219a9c:
    // 0x219a9c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x219a9cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219aa0: 0x97a20048  lhu         $v0, 0x48($sp)
    ctx->pc = 0x219aa0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x219aa4: 0x304a00ff  andi        $t2, $v0, 0xFF
    ctx->pc = 0x219aa4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219aa8: 0x27a40034  addiu       $a0, $sp, 0x34
    ctx->pc = 0x219aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x219aac: 0x27a50036  addiu       $a1, $sp, 0x36
    ctx->pc = 0x219aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 54));
    // 0x219ab0: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x219ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x219ab4: 0x27a7003a  addiu       $a3, $sp, 0x3A
    ctx->pc = 0x219ab4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 58));
    // 0x219ab8: 0x27a8003c  addiu       $t0, $sp, 0x3C
    ctx->pc = 0x219ab8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x219abc: 0x27a9003e  addiu       $t1, $sp, 0x3E
    ctx->pc = 0x219abcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 62));
    // 0x219ac0: 0xc086a88  jal         func_21AA20
    ctx->pc = 0x219AC0u;
    SET_GPR_U32(ctx, 31, 0x219AC8u);
    ctx->pc = 0x21AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21AA20u, 0x219AC0u, 0x219AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219AC8u;
label_219ac8:
    // 0x219ac8: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x219ac8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x219acc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x219accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219ad0: 0x1083004e  beq         $a0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x219AD0u;
    {
        const bool branch_taken_0x219ad0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x219ad0) {
            ctx->pc = 0x219C0Cu;
            goto label_219c0c;
        }
    }
    ctx->pc = 0x219AD8u;
    // 0x219ad8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x219AD8u;
    {
        const bool branch_taken_0x219ad8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x219ad8) {
            ctx->pc = 0x219AE8u;
            goto label_219ae8;
        }
    }
    ctx->pc = 0x219AE0u;
    // 0x219ae0: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x219AE0u;
    {
        const bool branch_taken_0x219ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219ae0) {
            ctx->pc = 0x219C58u;
            goto label_219c58;
        }
    }
    ctx->pc = 0x219AE8u;
label_219ae8:
    // 0x219ae8: 0x97a30034  lhu         $v1, 0x34($sp)
    ctx->pc = 0x219ae8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x219aec: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x219aecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x219af0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219af0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219af4: 0x8c23f3a0  lw          $v1, -0xC60($at)
    ctx->pc = 0x219af4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85F3A0u));
    // 0x219af8: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x219AF8u;
    {
        const bool branch_taken_0x219af8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x219af8) {
            ctx->pc = 0x219BA4u;
            goto label_219ba4;
        }
    }
    ctx->pc = 0x219B00u;
    // 0x219b00: 0x97a20048  lhu         $v0, 0x48($sp)
    ctx->pc = 0x219b00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x219b04: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x219b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219b08: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x219b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x219b0c: 0x24423010  addiu       $v0, $v0, 0x3010
    ctx->pc = 0x219b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12304));
    // 0x219b10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x219b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219b14: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x219b14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x219b18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x219b18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219b1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x219b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219b20: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x219B20u;
    {
        const bool branch_taken_0x219b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x219b20) {
            ctx->pc = 0x219B70u;
            goto label_219b70;
        }
    }
    ctx->pc = 0x219B28u;
    // 0x219b28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x219b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219b2c: 0xc08660c  jal         func_219830
    ctx->pc = 0x219B2Cu;
    SET_GPR_U32(ctx, 31, 0x219B34u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x219B2Cu, 0x219B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B34u;
label_219b34:
    // 0x219b34: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x219b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219b38: 0xc08660c  jal         func_219830
    ctx->pc = 0x219B38u;
    SET_GPR_U32(ctx, 31, 0x219B40u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x219B38u, 0x219B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B40u;
label_219b40:
    // 0x219b40: 0x97a40034  lhu         $a0, 0x34($sp)
    ctx->pc = 0x219b40u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x219b44: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x219b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219b48: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x219b48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x219b4c: 0xc0864e4  jal         func_219390
    ctx->pc = 0x219B4Cu;
    SET_GPR_U32(ctx, 31, 0x219B54u);
    ctx->pc = 0x219390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219390u, 0x219B4Cu, 0x219B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B54u;
label_219b54:
    // 0x219b54: 0x97a4003a  lhu         $a0, 0x3A($sp)
    ctx->pc = 0x219b54u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 58)));
    // 0x219b58: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x219b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219b5c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x219b5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219b60: 0xc0864e4  jal         func_219390
    ctx->pc = 0x219B60u;
    SET_GPR_U32(ctx, 31, 0x219B68u);
    ctx->pc = 0x219390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219390u, 0x219B60u, 0x219B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B68u;
label_219b68:
    // 0x219b68: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x219B68u;
    {
        const bool branch_taken_0x219b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219b68) {
            ctx->pc = 0x219CC4u;
            goto label_219cc4;
        }
    }
    ctx->pc = 0x219B70u;
label_219b70:
    // 0x219b70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x219b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219b74: 0xc08660c  jal         func_219830
    ctx->pc = 0x219B74u;
    SET_GPR_U32(ctx, 31, 0x219B7Cu);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x219B74u, 0x219B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B7Cu;
label_219b7c:
    // 0x219b7c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x219b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219b80: 0xc08660c  jal         func_219830
    ctx->pc = 0x219B80u;
    SET_GPR_U32(ctx, 31, 0x219B88u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x219B80u, 0x219B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B88u;
label_219b88:
    // 0x219b88: 0x97a40034  lhu         $a0, 0x34($sp)
    ctx->pc = 0x219b88u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x219b8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x219b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219b90: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x219b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x219b94: 0xc0864e4  jal         func_219390
    ctx->pc = 0x219B94u;
    SET_GPR_U32(ctx, 31, 0x219B9Cu);
    ctx->pc = 0x219390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219390u, 0x219B94u, 0x219B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219B9Cu;
label_219b9c:
    // 0x219b9c: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x219B9Cu;
    {
        const bool branch_taken_0x219b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219b9c) {
            ctx->pc = 0x219CC4u;
            goto label_219cc4;
        }
    }
    ctx->pc = 0x219BA4u;
label_219ba4:
    // 0x219ba4: 0x97a3003a  lhu         $v1, 0x3A($sp)
    ctx->pc = 0x219ba4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 58)));
    // 0x219ba8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x219ba8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x219bac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219bb0: 0x8c23f3c0  lw          $v1, -0xC40($at)
    ctx->pc = 0x219bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85F3C0u));
    // 0x219bb4: 0x10830043  beq         $a0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x219BB4u;
    {
        const bool branch_taken_0x219bb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x219bb4) {
            ctx->pc = 0x219CC4u;
            goto label_219cc4;
        }
    }
    ctx->pc = 0x219BBCu;
    // 0x219bbc: 0x97a30048  lhu         $v1, 0x48($sp)
    ctx->pc = 0x219bbcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x219bc0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x219bc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x219bc4: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x219bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x219bc8: 0x24633010  addiu       $v1, $v1, 0x3010
    ctx->pc = 0x219bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12304));
    // 0x219bcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x219bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x219bd0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x219bd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x219bd4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x219bd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x219bd8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x219bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219bdc: 0x14830039  bne         $a0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x219BDCu;
    {
        const bool branch_taken_0x219bdc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x219bdc) {
            ctx->pc = 0x219CC4u;
            goto label_219cc4;
        }
    }
    ctx->pc = 0x219BE4u;
    // 0x219be4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x219be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219be8: 0xc08660c  jal         func_219830
    ctx->pc = 0x219BE8u;
    SET_GPR_U32(ctx, 31, 0x219BF0u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x219BE8u, 0x219BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219BF0u;
label_219bf0:
    // 0x219bf0: 0x97a4003a  lhu         $a0, 0x3A($sp)
    ctx->pc = 0x219bf0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 58)));
    // 0x219bf4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x219bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219bf8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x219bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219bfc: 0xc0864e4  jal         func_219390
    ctx->pc = 0x219BFCu;
    SET_GPR_U32(ctx, 31, 0x219C04u);
    ctx->pc = 0x219390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219390u, 0x219BFCu, 0x219C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C04u;
label_219c04:
    // 0x219c04: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x219C04u;
    {
        const bool branch_taken_0x219c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219c04) {
            ctx->pc = 0x219CC4u;
            goto label_219cc4;
        }
    }
    ctx->pc = 0x219C0Cu;
label_219c0c:
    // 0x219c0c: 0x97a3003a  lhu         $v1, 0x3A($sp)
    ctx->pc = 0x219c0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 58)));
    // 0x219c10: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x219c10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x219c14: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219c14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219c18: 0x8c23f3c0  lw          $v1, -0xC40($at)
    ctx->pc = 0x219c18u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85F3C0u));
    // 0x219c1c: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x219C1Cu;
    {
        const bool branch_taken_0x219c1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x219c1c) {
            ctx->pc = 0x219CC4u;
            goto label_219cc4;
        }
    }
    ctx->pc = 0x219C24u;
    // 0x219c24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x219c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219c28: 0xc08660c  jal         func_219830
    ctx->pc = 0x219C28u;
    SET_GPR_U32(ctx, 31, 0x219C30u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x219C28u, 0x219C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C30u;
label_219c30:
    // 0x219c30: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x219c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219c34: 0xc08660c  jal         func_219830
    ctx->pc = 0x219C34u;
    SET_GPR_U32(ctx, 31, 0x219C3Cu);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x219C34u, 0x219C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C3Cu;
label_219c3c:
    // 0x219c3c: 0x97a4003a  lhu         $a0, 0x3A($sp)
    ctx->pc = 0x219c3cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 58)));
    // 0x219c40: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x219c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219c44: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x219c44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x219c48: 0xc0864e4  jal         func_219390
    ctx->pc = 0x219C48u;
    SET_GPR_U32(ctx, 31, 0x219C50u);
    ctx->pc = 0x219390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219390u, 0x219C48u, 0x219C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C50u;
label_219c50:
    // 0x219c50: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x219C50u;
    {
        const bool branch_taken_0x219c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219c50) {
            ctx->pc = 0x219CC4u;
            goto label_219cc4;
        }
    }
    ctx->pc = 0x219C58u;
label_219c58:
    // 0x219c58: 0xc086a2c  jal         func_21A8B0
    ctx->pc = 0x219C58u;
    SET_GPR_U32(ctx, 31, 0x219C60u);
    ctx->pc = 0x21A8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A8B0u, 0x219C58u, 0x219C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219C60u;
label_219c60:
    // 0x219c60: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x219c60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219c64: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x219c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x219c68: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x219C68u;
    {
        const bool branch_taken_0x219c68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x219c68) {
            ctx->pc = 0x219CC4u;
            goto label_219cc4;
        }
    }
    ctx->pc = 0x219C70u;
    // 0x219c70: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x219c70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x219c74: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x219c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x219c78: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x219C78u;
    {
        const bool branch_taken_0x219c78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x219c78) {
            ctx->pc = 0x219CC4u;
            goto label_219cc4;
        }
    }
    ctx->pc = 0x219C80u;
    // 0x219c80: 0x97a3003a  lhu         $v1, 0x3A($sp)
    ctx->pc = 0x219c80u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 58)));
    // 0x219c84: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x219c84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x219c88: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219c88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219c8c: 0x8c23f3c0  lw          $v1, -0xC40($at)
    ctx->pc = 0x219c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85F3C0u));
    // 0x219c90: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x219C90u;
    {
        const bool branch_taken_0x219c90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x219c90) {
            ctx->pc = 0x219CC4u;
            goto label_219cc4;
        }
    }
    ctx->pc = 0x219C98u;
    // 0x219c98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x219c98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219c9c: 0xc08660c  jal         func_219830
    ctx->pc = 0x219C9Cu;
    SET_GPR_U32(ctx, 31, 0x219CA4u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x219C9Cu, 0x219CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CA4u;
label_219ca4:
    // 0x219ca4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x219ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219ca8: 0xc08660c  jal         func_219830
    ctx->pc = 0x219CA8u;
    SET_GPR_U32(ctx, 31, 0x219CB0u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x219CA8u, 0x219CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CB0u;
label_219cb0:
    // 0x219cb0: 0x97a4003a  lhu         $a0, 0x3A($sp)
    ctx->pc = 0x219cb0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 58)));
    // 0x219cb4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x219cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219cb8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x219cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x219cbc: 0xc0864e4  jal         func_219390
    ctx->pc = 0x219CBCu;
    SET_GPR_U32(ctx, 31, 0x219CC4u);
    ctx->pc = 0x219390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219390u, 0x219CBCu, 0x219CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219CC4u;
label_219cc4:
    // 0x219cc4: 0x97a30036  lhu         $v1, 0x36($sp)
    ctx->pc = 0x219cc4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 54)));
    // 0x219cc8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x219cc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x219ccc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219cccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219cd0: 0xac23f3a4  sw          $v1, -0xC5C($at)
    ctx->pc = 0x219cd0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x85F3A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F3A4u, _value); } while (0);
    // 0x219cd4: 0x97a30038  lhu         $v1, 0x38($sp)
    ctx->pc = 0x219cd4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x219cd8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x219cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x219cdc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219cdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219ce0: 0xac23f3a8  sw          $v1, -0xC58($at)
    ctx->pc = 0x219ce0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x85F3A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F3A8u, _value); } while (0);
    // 0x219ce4: 0x97a3003c  lhu         $v1, 0x3C($sp)
    ctx->pc = 0x219ce4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x219ce8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x219ce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x219cec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219cecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219cf0: 0xac23f3c4  sw          $v1, -0xC3C($at)
    ctx->pc = 0x219cf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x85F3C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F3C4u, _value); } while (0);
    // 0x219cf4: 0x97a3003e  lhu         $v1, 0x3E($sp)
    ctx->pc = 0x219cf4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x219cf8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x219cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x219cfc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x219cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x219d00: 0xac23f3c8  sw          $v1, -0xC38($at)
    ctx->pc = 0x219d00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x85F3C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F3C8u, _value); } while (0);
    // 0x219d04: 0x97a30048  lhu         $v1, 0x48($sp)
    ctx->pc = 0x219d04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x219d08: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x219d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x219d0c: 0xa3838b94  sb          $v1, -0x746C($gp)
    ctx->pc = 0x219d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937492), (uint8_t)GPR_U32(ctx, 3));
label_219d10:
    // 0x219d10: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x219d10u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219d14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x219d14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219d18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219d1c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x219d1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x219d20: 0x3e00008  jr          $ra
    ctx->pc = 0x219D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219D28u;
    // 0x219d28: 0x0  nop
    ctx->pc = 0x219d28u;
    // NOP
    // 0x219d2c: 0x0  nop
    ctx->pc = 0x219d2cu;
    // NOP
    ctx->pc = 0x219d30u;
}
