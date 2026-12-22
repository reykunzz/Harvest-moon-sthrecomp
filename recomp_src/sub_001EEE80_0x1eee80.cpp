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

// Function: sub_001EEE80
// Address: 0x1eee80 - 0x1ef040
void sub_001EEE80_0x1eee80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEE80_0x1eee80");
#endif

    switch (ctx->pc) {
        case 0x1eee80u: goto label_1eee80;
        case 0x1eee84u: goto label_1eee84;
        case 0x1eee88u: goto label_1eee88;
        case 0x1eee8cu: goto label_1eee8c;
        case 0x1eee90u: goto label_1eee90;
        case 0x1eee94u: goto label_1eee94;
        case 0x1eee98u: goto label_1eee98;
        case 0x1eee9cu: goto label_1eee9c;
        case 0x1eeea0u: goto label_1eeea0;
        case 0x1eeea4u: goto label_1eeea4;
        case 0x1eeea8u: goto label_1eeea8;
        case 0x1eeeacu: goto label_1eeeac;
        case 0x1eeeb0u: goto label_1eeeb0;
        case 0x1eeeb4u: goto label_1eeeb4;
        case 0x1eeeb8u: goto label_1eeeb8;
        case 0x1eeebcu: goto label_1eeebc;
        case 0x1eeec0u: goto label_1eeec0;
        case 0x1eeec4u: goto label_1eeec4;
        case 0x1eeec8u: goto label_1eeec8;
        case 0x1eeeccu: goto label_1eeecc;
        case 0x1eeed0u: goto label_1eeed0;
        case 0x1eeed4u: goto label_1eeed4;
        case 0x1eeed8u: goto label_1eeed8;
        case 0x1eeedcu: goto label_1eeedc;
        case 0x1eeee0u: goto label_1eeee0;
        case 0x1eeee4u: goto label_1eeee4;
        case 0x1eeee8u: goto label_1eeee8;
        case 0x1eeeecu: goto label_1eeeec;
        case 0x1eeef0u: goto label_1eeef0;
        case 0x1eeef4u: goto label_1eeef4;
        case 0x1eeef8u: goto label_1eeef8;
        case 0x1eeefcu: goto label_1eeefc;
        case 0x1eef00u: goto label_1eef00;
        case 0x1eef04u: goto label_1eef04;
        case 0x1eef08u: goto label_1eef08;
        case 0x1eef0cu: goto label_1eef0c;
        case 0x1eef10u: goto label_1eef10;
        case 0x1eef14u: goto label_1eef14;
        case 0x1eef18u: goto label_1eef18;
        case 0x1eef1cu: goto label_1eef1c;
        case 0x1eef20u: goto label_1eef20;
        case 0x1eef24u: goto label_1eef24;
        case 0x1eef28u: goto label_1eef28;
        case 0x1eef2cu: goto label_1eef2c;
        case 0x1eef30u: goto label_1eef30;
        case 0x1eef34u: goto label_1eef34;
        case 0x1eef38u: goto label_1eef38;
        case 0x1eef3cu: goto label_1eef3c;
        case 0x1eef40u: goto label_1eef40;
        case 0x1eef44u: goto label_1eef44;
        case 0x1eef48u: goto label_1eef48;
        case 0x1eef4cu: goto label_1eef4c;
        case 0x1eef50u: goto label_1eef50;
        case 0x1eef54u: goto label_1eef54;
        case 0x1eef58u: goto label_1eef58;
        case 0x1eef5cu: goto label_1eef5c;
        case 0x1eef60u: goto label_1eef60;
        case 0x1eef64u: goto label_1eef64;
        case 0x1eef68u: goto label_1eef68;
        case 0x1eef6cu: goto label_1eef6c;
        case 0x1eef70u: goto label_1eef70;
        case 0x1eef74u: goto label_1eef74;
        case 0x1eef78u: goto label_1eef78;
        case 0x1eef7cu: goto label_1eef7c;
        case 0x1eef80u: goto label_1eef80;
        case 0x1eef84u: goto label_1eef84;
        case 0x1eef88u: goto label_1eef88;
        case 0x1eef8cu: goto label_1eef8c;
        case 0x1eef90u: goto label_1eef90;
        case 0x1eef94u: goto label_1eef94;
        case 0x1eef98u: goto label_1eef98;
        case 0x1eef9cu: goto label_1eef9c;
        case 0x1eefa0u: goto label_1eefa0;
        case 0x1eefa4u: goto label_1eefa4;
        case 0x1eefa8u: goto label_1eefa8;
        case 0x1eefacu: goto label_1eefac;
        case 0x1eefb0u: goto label_1eefb0;
        case 0x1eefb4u: goto label_1eefb4;
        case 0x1eefb8u: goto label_1eefb8;
        case 0x1eefbcu: goto label_1eefbc;
        case 0x1eefc0u: goto label_1eefc0;
        case 0x1eefc4u: goto label_1eefc4;
        case 0x1eefc8u: goto label_1eefc8;
        case 0x1eefccu: goto label_1eefcc;
        case 0x1eefd0u: goto label_1eefd0;
        case 0x1eefd4u: goto label_1eefd4;
        case 0x1eefd8u: goto label_1eefd8;
        case 0x1eefdcu: goto label_1eefdc;
        case 0x1eefe0u: goto label_1eefe0;
        case 0x1eefe4u: goto label_1eefe4;
        case 0x1eefe8u: goto label_1eefe8;
        case 0x1eefecu: goto label_1eefec;
        case 0x1eeff0u: goto label_1eeff0;
        case 0x1eeff4u: goto label_1eeff4;
        case 0x1eeff8u: goto label_1eeff8;
        case 0x1eeffcu: goto label_1eeffc;
        case 0x1ef000u: goto label_1ef000;
        case 0x1ef004u: goto label_1ef004;
        case 0x1ef008u: goto label_1ef008;
        case 0x1ef00cu: goto label_1ef00c;
        case 0x1ef010u: goto label_1ef010;
        case 0x1ef014u: goto label_1ef014;
        case 0x1ef018u: goto label_1ef018;
        case 0x1ef01cu: goto label_1ef01c;
        case 0x1ef020u: goto label_1ef020;
        case 0x1ef024u: goto label_1ef024;
        case 0x1ef028u: goto label_1ef028;
        case 0x1ef02cu: goto label_1ef02c;
        case 0x1ef030u: goto label_1ef030;
        case 0x1ef034u: goto label_1ef034;
        case 0x1ef038u: goto label_1ef038;
        case 0x1ef03cu: goto label_1ef03c;
        default: break;
    }

    ctx->pc = 0x1eee80u;

label_1eee80:
    // 0x1eee80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1eee80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1eee84:
    // 0x1eee84: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1eee84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
label_1eee88:
    // 0x1eee88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1eee88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1eee8c:
    // 0x1eee8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eee8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1eee90:
    // 0x1eee90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eee90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_1eee94:
    // 0x1eee94: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x1eee94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
label_1eee98:
    // 0x1eee98: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1eee98u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1eee9c:
    // 0x1eee9c: 0x83a20048  lb          $v0, 0x48($sp)
    ctx->pc = 0x1eee9cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
label_1eeea0:
    // 0x1eeea0: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1eeea0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
label_1eeea4:
    // 0x1eeea4: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1eeea4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
label_1eeea8:
    // 0x1eeea8: 0x2c810007  sltiu       $at, $a0, 0x7
    ctx->pc = 0x1eeea8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_1eeeac:
    // 0x1eeeac: 0x10200047  beqz        $at, . + 4 + (0x47 << 2)
label_1eeeb0:
    if (ctx->pc == 0x1EEEB0u) {
        ctx->pc = 0x1EEEB4u;
        goto label_1eeeb4;
    }
    ctx->pc = 0x1EEEACu;
    {
        const bool branch_taken_0x1eeeac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eeeac) {
            ctx->pc = 0x1EEFCCu;
            goto label_1eefcc;
        }
    }
    ctx->pc = 0x1EEEB4u;
label_1eeeb4:
    // 0x1eeeb4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1eeeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_1eeeb8:
    // 0x1eeeb8: 0x244366b0  addiu       $v1, $v0, 0x66B0
    ctx->pc = 0x1eeeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 26288));
label_1eeebc:
    // 0x1eeebc: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1eeebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1eeec0:
    // 0x1eeec0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eeec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1eeec4:
    // 0x1eeec4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1eeec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1eeec8:
    // 0x1eeec8: 0x400008  jr          $v0
label_1eeecc:
    if (ctx->pc == 0x1EEECCu) {
        ctx->pc = 0x1EEED0u;
        goto label_1eeed0;
    }
    ctx->pc = 0x1EEEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEEC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1EEED0u;
label_1eeed0:
    // 0x1eeed0: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eeed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1eeed4:
    // 0x1eeed4: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1eeed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1eeed8:
    // 0x1eeed8: 0x904200cf  lbu         $v0, 0xCF($v0)
    ctx->pc = 0x1eeed8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 207)));
label_1eeedc:
    // 0x1eeedc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eeedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1eeee0:
    // 0x1eeee0: 0x1000004f  b           . + 4 + (0x4F << 2)
label_1eeee4:
    if (ctx->pc == 0x1EEEE4u) {
        ctx->pc = 0x1EEEE8u;
        goto label_1eeee8;
    }
    ctx->pc = 0x1EEEE0u;
    {
        const bool branch_taken_0x1eeee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eeee0) {
            ctx->pc = 0x1EF020u;
            goto label_1ef020;
        }
    }
    ctx->pc = 0x1EEEE8u;
label_1eeee8:
    // 0x1eeee8: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eeee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1eeeec:
    // 0x1eeeec: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1eeeecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1eeef0:
    // 0x1eeef0: 0x904200d0  lbu         $v0, 0xD0($v0)
    ctx->pc = 0x1eeef0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 208)));
label_1eeef4:
    // 0x1eeef4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eeef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1eeef8:
    // 0x1eeef8: 0x10000049  b           . + 4 + (0x49 << 2)
label_1eeefc:
    if (ctx->pc == 0x1EEEFCu) {
        ctx->pc = 0x1EEF00u;
        goto label_1eef00;
    }
    ctx->pc = 0x1EEEF8u;
    {
        const bool branch_taken_0x1eeef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eeef8) {
            ctx->pc = 0x1EF020u;
            goto label_1ef020;
        }
    }
    ctx->pc = 0x1EEF00u;
label_1eef00:
    // 0x1eef00: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eef00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1eef04:
    // 0x1eef04: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1eef04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1eef08:
    // 0x1eef08: 0x904200ce  lbu         $v0, 0xCE($v0)
    ctx->pc = 0x1eef08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 206)));
label_1eef0c:
    // 0x1eef0c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eef0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1eef10:
    // 0x1eef10: 0x10000043  b           . + 4 + (0x43 << 2)
label_1eef14:
    if (ctx->pc == 0x1EEF14u) {
        ctx->pc = 0x1EEF18u;
        goto label_1eef18;
    }
    ctx->pc = 0x1EEF10u;
    {
        const bool branch_taken_0x1eef10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eef10) {
            ctx->pc = 0x1EF020u;
            goto label_1ef020;
        }
    }
    ctx->pc = 0x1EEF18u;
label_1eef18:
    // 0x1eef18: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eef18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1eef1c:
    // 0x1eef1c: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1eef1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1eef20:
    // 0x1eef20: 0x904200ca  lbu         $v0, 0xCA($v0)
    ctx->pc = 0x1eef20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 202)));
label_1eef24:
    // 0x1eef24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eef24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1eef28:
    // 0x1eef28: 0x1000003d  b           . + 4 + (0x3D << 2)
label_1eef2c:
    if (ctx->pc == 0x1EEF2Cu) {
        ctx->pc = 0x1EEF30u;
        goto label_1eef30;
    }
    ctx->pc = 0x1EEF28u;
    {
        const bool branch_taken_0x1eef28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eef28) {
            ctx->pc = 0x1EF020u;
            goto label_1ef020;
        }
    }
    ctx->pc = 0x1EEF30u;
label_1eef30:
    // 0x1eef30: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eef30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1eef34:
    // 0x1eef34: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1eef34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1eef38:
    // 0x1eef38: 0x944200d8  lhu         $v0, 0xD8($v0)
    ctx->pc = 0x1eef38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 216)));
label_1eef3c:
    // 0x1eef3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1eef40:
    if (ctx->pc == 0x1EEF40u) {
        ctx->pc = 0x1EEF44u;
        goto label_1eef44;
    }
    ctx->pc = 0x1EEF3Cu;
    {
        const bool branch_taken_0x1eef3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eef3c) {
            ctx->pc = 0x1EEF50u;
            goto label_1eef50;
        }
    }
    ctx->pc = 0x1EEF44u;
label_1eef44:
    // 0x1eef44: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1eef44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
label_1eef48:
    // 0x1eef48: 0x10000035  b           . + 4 + (0x35 << 2)
label_1eef4c:
    if (ctx->pc == 0x1EEF4Cu) {
        ctx->pc = 0x1EEF50u;
        goto label_1eef50;
    }
    ctx->pc = 0x1EEF48u;
    {
        const bool branch_taken_0x1eef48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eef48) {
            ctx->pc = 0x1EF020u;
            goto label_1ef020;
        }
    }
    ctx->pc = 0x1EEF50u;
label_1eef50:
    // 0x1eef50: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1eef50u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1eef54:
    // 0x1eef54: 0x10000032  b           . + 4 + (0x32 << 2)
label_1eef58:
    if (ctx->pc == 0x1EEF58u) {
        ctx->pc = 0x1EEF5Cu;
        goto label_1eef5c;
    }
    ctx->pc = 0x1EEF54u;
    {
        const bool branch_taken_0x1eef54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eef54) {
            ctx->pc = 0x1EF020u;
            goto label_1ef020;
        }
    }
    ctx->pc = 0x1EEF5Cu;
label_1eef5c:
    // 0x1eef5c: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eef5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1eef60:
    // 0x1eef60: 0x8c450084  lw          $a1, 0x84($v0)
    ctx->pc = 0x1eef60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1eef64:
    // 0x1eef64: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eef64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1eef68:
    // 0x1eef68: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x1eef68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1eef6c:
    // 0x1eef6c: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1eef6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_1eef70:
    // 0x1eef70: 0x24444b58  addiu       $a0, $v0, 0x4B58
    ctx->pc = 0x1eef70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 19288));
label_1eef74:
    // 0x1eef74: 0x90a5008c  lbu         $a1, 0x8C($a1)
    ctx->pc = 0x1eef74u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 140)));
label_1eef78:
    // 0x1eef78: 0x9066008b  lbu         $a2, 0x8B($v1)
    ctx->pc = 0x1eef78u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 139)));
label_1eef7c:
    // 0x1eef7c: 0xc07bd38  jal         func_1EF4E0
label_1eef80:
    if (ctx->pc == 0x1EEF80u) {
        ctx->pc = 0x1EEF84u;
        goto label_1eef84;
    }
    ctx->pc = 0x1EEF7Cu;
    SET_GPR_U32(ctx, 31, 0x1EEF84u);
    ctx->pc = 0x1EF4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF4E0u, 0x1EEF7Cu, 0x1EEF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEF84u;
label_1eef84:
    // 0x1eef84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eef84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1eef88:
    // 0x1eef88: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1eef88u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
label_1eef8c:
    // 0x1eef8c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1eef8cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_1eef90:
    // 0x1eef90: 0x1000000e  b           . + 4 + (0xE << 2)
label_1eef94:
    if (ctx->pc == 0x1EEF94u) {
        ctx->pc = 0x1EEF98u;
        goto label_1eef98;
    }
    ctx->pc = 0x1EEF90u;
    {
        const bool branch_taken_0x1eef90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eef90) {
            ctx->pc = 0x1EEFCCu;
            goto label_1eefcc;
        }
    }
    ctx->pc = 0x1EEF98u;
label_1eef98:
    // 0x1eef98: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eef98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1eef9c:
    // 0x1eef9c: 0x8c450084  lw          $a1, 0x84($v0)
    ctx->pc = 0x1eef9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1eefa0:
    // 0x1eefa0: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1eefa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
label_1eefa4:
    // 0x1eefa4: 0x8c430084  lw          $v1, 0x84($v0)
    ctx->pc = 0x1eefa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1eefa8:
    // 0x1eefa8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1eefa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
label_1eefac:
    // 0x1eefac: 0x24444b5d  addiu       $a0, $v0, 0x4B5D
    ctx->pc = 0x1eefacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 19293));
label_1eefb0:
    // 0x1eefb0: 0x90a5008e  lbu         $a1, 0x8E($a1)
    ctx->pc = 0x1eefb0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 142)));
label_1eefb4:
    // 0x1eefb4: 0x9066008d  lbu         $a2, 0x8D($v1)
    ctx->pc = 0x1eefb4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 141)));
label_1eefb8:
    // 0x1eefb8: 0xc07bd38  jal         func_1EF4E0
label_1eefbc:
    if (ctx->pc == 0x1EEFBCu) {
        ctx->pc = 0x1EEFC0u;
        goto label_1eefc0;
    }
    ctx->pc = 0x1EEFB8u;
    SET_GPR_U32(ctx, 31, 0x1EEFC0u);
    ctx->pc = 0x1EF4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF4E0u, 0x1EEFB8u, 0x1EEFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EEFC0u;
label_1eefc0:
    // 0x1eefc0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eefc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1eefc4:
    // 0x1eefc4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1eefc4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
label_1eefc8:
    // 0x1eefc8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1eefc8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_1eefcc:
    // 0x1eefcc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1eefccu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1eefd0:
    // 0x1eefd0: 0x1000000b  b           . + 4 + (0xB << 2)
label_1eefd4:
    if (ctx->pc == 0x1EEFD4u) {
        ctx->pc = 0x1EEFD8u;
        goto label_1eefd8;
    }
    ctx->pc = 0x1EEFD0u;
    {
        const bool branch_taken_0x1eefd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eefd0) {
            ctx->pc = 0x1EF000u;
            goto label_1ef000;
        }
    }
    ctx->pc = 0x1EEFD8u;
label_1eefd8:
    // 0x1eefd8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1eefd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
label_1eefdc:
    // 0x1eefdc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1eefdcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_1eefe0:
    // 0x1eefe0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1eefe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1eefe4:
    // 0x1eefe4: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x1eefe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
label_1eefe8:
    // 0x1eefe8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1eefe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1eefec:
    // 0x1eefec: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x1eefecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_1eeff0:
    // 0x1eeff0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1eeff0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1eeff4:
    // 0x1eeff4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1eeff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1eeff8:
    // 0x1eeff8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1eeff8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
label_1eeffc:
    // 0x1eeffc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1eeffcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1ef000:
    // 0x1ef000: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1ef000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
label_1ef004:
    // 0x1ef004: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ef004u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_1ef008:
    // 0x1ef008: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x1ef008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
label_1ef00c:
    // 0x1ef00c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ef00cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
label_1ef010:
    // 0x1ef010: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1ef010u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1ef014:
    // 0x1ef014: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_1ef018:
    if (ctx->pc == 0x1EF018u) {
        ctx->pc = 0x1EF01Cu;
        goto label_1ef01c;
    }
    ctx->pc = 0x1EF014u;
    {
        const bool branch_taken_0x1ef014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef014) {
            ctx->pc = 0x1EEFD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eefd8;
        }
    }
    ctx->pc = 0x1EF01Cu;
label_1ef01c:
    // 0x1ef01c: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x1ef01cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
label_1ef020:
    // 0x1ef020: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1ef020u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ef024:
    // 0x1ef024: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ef024u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ef028:
    // 0x1ef028: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ef028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ef02c:
    // 0x1ef02c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ef02cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1ef030:
    // 0x1ef030: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1ef030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_1ef034:
    // 0x1ef034: 0x3e00008  jr          $ra
label_1ef038:
    if (ctx->pc == 0x1EF038u) {
        ctx->pc = 0x1EF03Cu;
        goto label_1ef03c;
    }
    ctx->pc = 0x1EF034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF03Cu;
label_1ef03c:
    // 0x1ef03c: 0x0  nop
    ctx->pc = 0x1ef03cu;
    // NOP
    ctx->pc = 0x1ef040u;
}
