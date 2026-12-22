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

// Function: sub_001B90A0
// Address: 0x1b90a0 - 0x1b9230
void sub_001B90A0_0x1b90a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B90A0_0x1b90a0");
#endif

    switch (ctx->pc) {
        case 0x1b917cu: goto label_1b917c;
        case 0x1b9190u: goto label_1b9190;
        case 0x1b91d0u: goto label_1b91d0;
        case 0x1b920cu: goto label_1b920c;
        case 0x1b9214u: goto label_1b9214;
        case 0x1b921cu: goto label_1b921c;
        default: break;
    }

    ctx->pc = 0x1b90a0u;

    // 0x1b90a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b90a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b90a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1b90a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1b90a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b90a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b90ac: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b90acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b90b0: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1b90b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b90b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b90b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b90b8: 0x14830058  bne         $a0, $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x1B90B8u;
    {
        const bool branch_taken_0x1b90b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b90b8) {
            ctx->pc = 0x1B921Cu;
            goto label_1b921c;
        }
    }
    ctx->pc = 0x1B90C0u;
    // 0x1b90c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b90c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b90c4: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1b90c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1b90c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b90c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b90cc: 0x2863001f  slti        $v1, $v1, 0x1F
    ctx->pc = 0x1b90ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1b90d0: 0x14600052  bnez        $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x1B90D0u;
    {
        const bool branch_taken_0x1b90d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b90d0) {
            ctx->pc = 0x1B921Cu;
            goto label_1b921c;
        }
    }
    ctx->pc = 0x1B90D8u;
    // 0x1b90d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b90d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b90dc: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b90dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b90e0: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1b90e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1b90e4: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1b90e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1b90e8: 0x1083004c  beq         $a0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x1B90E8u;
    {
        const bool branch_taken_0x1b90e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b90e8) {
            ctx->pc = 0x1B921Cu;
            goto label_1b921c;
        }
    }
    ctx->pc = 0x1B90F0u;
    // 0x1b90f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b90f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b90f4: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b90f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b90f8: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b90f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b90fc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b90fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b9100: 0x10830046  beq         $a0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x1B9100u;
    {
        const bool branch_taken_0x1b9100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9100) {
            ctx->pc = 0x1B921Cu;
            goto label_1b921c;
        }
    }
    ctx->pc = 0x1B9108u;
    // 0x1b9108: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b9108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b910c: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1b910cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1b9110: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1b9110u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1b9114: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1b9114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b9118: 0x10830040  beq         $a0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1B9118u;
    {
        const bool branch_taken_0x1b9118 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9118) {
            ctx->pc = 0x1B921Cu;
            goto label_1b921c;
        }
    }
    ctx->pc = 0x1B9120u;
    // 0x1b9120: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9124: 0x9023a004  lbu         $v1, -0x5FFC($at)
    ctx->pc = 0x1b9124u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A004u));
    // 0x1b9128: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b9128u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b912c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1b912cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1b9130: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b9130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b9134: 0x14830039  bne         $a0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1B9134u;
    {
        const bool branch_taken_0x1b9134 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9134) {
            ctx->pc = 0x1B921Cu;
            goto label_1b921c;
        }
    }
    ctx->pc = 0x1B913Cu;
    // 0x1b913c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b913cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9140: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x1b9140u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1b9144: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b9144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b9148: 0x2842001f  slti        $v0, $v0, 0x1F
    ctx->pc = 0x1b9148u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1b914c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B914Cu;
    {
        const bool branch_taken_0x1b914c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b914c) {
            ctx->pc = 0x1B9190u;
            goto label_1b9190;
        }
    }
    ctx->pc = 0x1B9154u;
    // 0x1b9154: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9158: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x1b9158u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1b915c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b915cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b9160: 0x28410051  slti        $at, $v0, 0x51
    ctx->pc = 0x1b9160u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x1b9164: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1B9164u;
    {
        const bool branch_taken_0x1b9164 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9164) {
            ctx->pc = 0x1B9190u;
            goto label_1b9190;
        }
    }
    ctx->pc = 0x1B916Cu;
    // 0x1b916c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b916cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b9170: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1b9170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1b9174: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B9174u;
    SET_GPR_U32(ctx, 31, 0x1B917Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B9174u, 0x1B917Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B917Cu;
label_1b917c:
    // 0x1b917c: 0x2c430032  sltiu       $v1, $v0, 0x32
    ctx->pc = 0x1b917cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x1b9180: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1B9180u;
    {
        const bool branch_taken_0x1b9180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9180) {
            ctx->pc = 0x1B921Cu;
            goto label_1b921c;
        }
    }
    ctx->pc = 0x1B9188u;
    // 0x1b9188: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1B9188u;
    {
        const bool branch_taken_0x1b9188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9188) {
            ctx->pc = 0x1B91DCu;
            goto label_1b91dc;
        }
    }
    ctx->pc = 0x1B9190u;
label_1b9190:
    // 0x1b9190: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b9190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b9194: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x1b9194u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1b9198: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b9198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b919c: 0x28420051  slti        $v0, $v0, 0x51
    ctx->pc = 0x1b919cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x1b91a0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1B91A0u;
    {
        const bool branch_taken_0x1b91a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b91a0) {
            ctx->pc = 0x1B91DCu;
            goto label_1b91dc;
        }
    }
    ctx->pc = 0x1B91A8u;
    // 0x1b91a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b91a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b91ac: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x1b91acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1b91b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b91b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b91b4: 0x2841008d  slti        $at, $v0, 0x8D
    ctx->pc = 0x1b91b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)141) ? 1 : 0);
    // 0x1b91b8: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B91B8u;
    {
        const bool branch_taken_0x1b91b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b91b8) {
            ctx->pc = 0x1B91DCu;
            goto label_1b91dc;
        }
    }
    ctx->pc = 0x1B91C0u;
    // 0x1b91c0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b91c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b91c4: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1b91c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1b91c8: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B91C8u;
    SET_GPR_U32(ctx, 31, 0x1B91D0u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B91C8u, 0x1B91D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B91D0u;
label_1b91d0:
    // 0x1b91d0: 0x2c430019  sltiu       $v1, $v0, 0x19
    ctx->pc = 0x1b91d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x1b91d4: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B91D4u;
    {
        const bool branch_taken_0x1b91d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b91d4) {
            ctx->pc = 0x1B921Cu;
            goto label_1b921c;
        }
    }
    ctx->pc = 0x1B91DCu;
label_1b91dc:
    // 0x1b91dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1b91dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1b91e0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1b91e0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1b91e4: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1b91e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1b91e8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1b91e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b91ec: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1b91ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1b91f0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B91F0u;
    {
        const bool branch_taken_0x1b91f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b91f0) {
            ctx->pc = 0x1B9214u;
            goto label_1b9214;
        }
    }
    ctx->pc = 0x1B91F8u;
    // 0x1b91f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b91f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b91fc: 0xa3828898  sb          $v0, -0x7768($gp)
    ctx->pc = 0x1b91fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936728), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b9200: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1b9200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9204: 0xc072408  jal         func_1C9020
    ctx->pc = 0x1B9204u;
    SET_GPR_U32(ctx, 31, 0x1B920Cu);
    ctx->pc = 0x1C9020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9020u, 0x1B9204u, 0x1B920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B920Cu;
label_1b920c:
    // 0x1b920c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B920Cu;
    {
        const bool branch_taken_0x1b920c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b920c) {
            ctx->pc = 0x1B921Cu;
            goto label_1b921c;
        }
    }
    ctx->pc = 0x1B9214u;
label_1b9214:
    // 0x1b9214: 0xc072780  jal         func_1C9E00
    ctx->pc = 0x1B9214u;
    SET_GPR_U32(ctx, 31, 0x1B921Cu);
    ctx->pc = 0x1C9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9E00u, 0x1B9214u, 0x1B921Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B921Cu;
label_1b921c:
    // 0x1b921c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1b921cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9220: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1b9220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b9224: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B922Cu;
    // 0x1b922c: 0x0  nop
    ctx->pc = 0x1b922cu;
    // NOP
    ctx->pc = 0x1b9230u;
}
