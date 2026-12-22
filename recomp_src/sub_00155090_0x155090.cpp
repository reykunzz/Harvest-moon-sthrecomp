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

// Function: sub_00155090
// Address: 0x155090 - 0x1556f0
void sub_00155090_0x155090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155090_0x155090");
#endif

    switch (ctx->pc) {
        case 0x1550b0u: goto label_1550b0;
        case 0x1550e4u: goto label_1550e4;
        case 0x1550f0u: goto label_1550f0;
        case 0x155140u: goto label_155140;
        case 0x15514cu: goto label_15514c;
        case 0x155154u: goto label_155154;
        case 0x1551fcu: goto label_1551fc;
        case 0x155204u: goto label_155204;
        case 0x1552dcu: goto label_1552dc;
        case 0x155334u: goto label_155334;
        case 0x155360u: goto label_155360;
        case 0x15538cu: goto label_15538c;
        case 0x1553c4u: goto label_1553c4;
        case 0x1553d0u: goto label_1553d0;
        case 0x1553dcu: goto label_1553dc;
        case 0x1553e4u: goto label_1553e4;
        case 0x1553f0u: goto label_1553f0;
        case 0x15541cu: goto label_15541c;
        case 0x155428u: goto label_155428;
        case 0x155454u: goto label_155454;
        case 0x155460u: goto label_155460;
        case 0x15548cu: goto label_15548c;
        case 0x155534u: goto label_155534;
        case 0x15553cu: goto label_15553c;
        case 0x155548u: goto label_155548;
        case 0x155574u: goto label_155574;
        case 0x155580u: goto label_155580;
        case 0x1555acu: goto label_1555ac;
        case 0x1555b8u: goto label_1555b8;
        case 0x1555e4u: goto label_1555e4;
        case 0x1555f0u: goto label_1555f0;
        case 0x15561cu: goto label_15561c;
        case 0x155628u: goto label_155628;
        case 0x155654u: goto label_155654;
        case 0x155660u: goto label_155660;
        case 0x15568cu: goto label_15568c;
        case 0x155698u: goto label_155698;
        case 0x1556c4u: goto label_1556c4;
        case 0x1556d4u: goto label_1556d4;
        default: break;
    }

    ctx->pc = 0x155090u;

    // 0x155090: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x155090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x155094: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x155094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x155098: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x155098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15509c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x15509cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1550a0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1550a0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1550a4: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1550a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1550a8: 0xc0555bc  jal         func_1556F0
    ctx->pc = 0x1550A8u;
    SET_GPR_U32(ctx, 31, 0x1550B0u);
    ctx->pc = 0x1556F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1556F0u, 0x1550A8u, 0x1550B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1550B0u;
label_1550b0:
    // 0x1550b0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1550b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1550b4: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1550b4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1550b8: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x1550b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1550bc: 0x2c410010  sltiu       $at, $v0, 0x10
    ctx->pc = 0x1550bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1550c0: 0x10200180  beqz        $at, . + 4 + (0x180 << 2)
    ctx->pc = 0x1550C0u;
    {
        const bool branch_taken_0x1550c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1550c0) {
            ctx->pc = 0x1556C4u;
            goto label_1556c4;
        }
    }
    ctx->pc = 0x1550C8u;
    // 0x1550c8: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1550c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1550cc: 0x246350d0  addiu       $v1, $v1, 0x50D0
    ctx->pc = 0x1550ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20688));
    // 0x1550d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1550d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1550d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1550d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1550d8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1550d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1550dc: 0x600008  jr          $v1
    ctx->pc = 0x1550DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1550E4u: goto label_1550e4;
            case 0x155140u: goto label_155140;
            case 0x155154u: goto label_155154;
            case 0x155204u: goto label_155204;
            case 0x15538Cu: goto label_15538c;
            case 0x1553E4u: goto label_1553e4;
            case 0x15541Cu: goto label_15541c;
            case 0x155454u: goto label_155454;
            case 0x15548Cu: goto label_15548c;
            case 0x15553Cu: goto label_15553c;
            case 0x155574u: goto label_155574;
            case 0x1555ACu: goto label_1555ac;
            case 0x1555E4u: goto label_1555e4;
            case 0x15561Cu: goto label_15561c;
            case 0x155654u: goto label_155654;
            case 0x15568Cu: goto label_15568c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1550DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1550E4u;
label_1550e4:
    // 0x1550e4: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1550e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1550e8: 0xc0559b8  jal         func_1566E0
    ctx->pc = 0x1550E8u;
    SET_GPR_U32(ctx, 31, 0x1550F0u);
    ctx->pc = 0x1566E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1566E0u, 0x1550E8u, 0x1550F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1550F0u;
label_1550f0:
    // 0x1550f0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1550f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1550f4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1550f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1550f8: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1550f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1550fc: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1550fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x155100: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155104: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155108: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15510c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15510cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155110: 0x90650009  lbu         $a1, 0x9($v1)
    ctx->pc = 0x155110u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x155114: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x155114u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155118: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x155118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15511c: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x15511cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155120: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x155120u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x155124: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x155124u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155128: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x155128u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15512c: 0x24623fa0  addiu       $v0, $v1, 0x3FA0
    ctx->pc = 0x15512cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x155130: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x155130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x155134: 0xa045000a  sb          $a1, 0xA($v0)
    ctx->pc = 0x155134u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x155138: 0x10000166  b           . + 4 + (0x166 << 2)
    ctx->pc = 0x155138u;
    {
        const bool branch_taken_0x155138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155138) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x155140u;
label_155140:
    // 0x155140: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x155140u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155144: 0xc055a28  jal         func_1568A0
    ctx->pc = 0x155144u;
    SET_GPR_U32(ctx, 31, 0x15514Cu);
    ctx->pc = 0x1568A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1568A0u, 0x155144u, 0x15514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15514Cu;
label_15514c:
    // 0x15514c: 0x10000161  b           . + 4 + (0x161 << 2)
    ctx->pc = 0x15514Cu;
    {
        const bool branch_taken_0x15514c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15514c) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x155154u;
label_155154:
    // 0x155154: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x155154u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155158: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x155158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15515c: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x15515cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155160: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x155160u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x155164: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x155164u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155168: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x155168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15516c: 0x24623fa0  addiu       $v0, $v1, 0x3FA0
    ctx->pc = 0x15516cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x155170: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x155170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x155174: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x155174u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x155178: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x155178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x15517c: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x15517cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x155180: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x155180u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155184: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x155184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155188: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x155188u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15518c: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x15518cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x155190: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x155190u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155194: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x155194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x155198: 0x24623fa0  addiu       $v0, $v1, 0x3FA0
    ctx->pc = 0x155198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15519c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15519cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1551a0: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1551a0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1551a4: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1551a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1551a8: 0x30430400  andi        $v1, $v0, 0x400
    ctx->pc = 0x1551a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x1551ac: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1551acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1551b0: 0x10620148  beq         $v1, $v0, . + 4 + (0x148 << 2)
    ctx->pc = 0x1551B0u;
    {
        const bool branch_taken_0x1551b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1551b0) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x1551B8u;
    // 0x1551b8: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1551b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1551bc: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1551bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1551c0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1551c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1551c4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1551c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1551c8: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1551c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1551cc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1551ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1551d0: 0x24433fa0  addiu       $v1, $v0, 0x3FA0
    ctx->pc = 0x1551d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1551d4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1551d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1551d8: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1551d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1551dc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1551dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1551e0: 0x30444000  andi        $a0, $v0, 0x4000
    ctx->pc = 0x1551e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1551e4: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x1551e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1551e8: 0x1082013a  beq         $a0, $v0, . + 4 + (0x13A << 2)
    ctx->pc = 0x1551E8u;
    {
        const bool branch_taken_0x1551e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1551e8) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x1551F0u;
    // 0x1551f0: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x1551f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x1551f4: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1551F4u;
    SET_GPR_U32(ctx, 31, 0x1551FCu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1551F4u, 0x1551FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1551FCu;
label_1551fc:
    // 0x1551fc: 0x10000135  b           . + 4 + (0x135 << 2)
    ctx->pc = 0x1551FCu;
    {
        const bool branch_taken_0x1551fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1551fc) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x155204u;
label_155204:
    // 0x155204: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x155204u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155208: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x155208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15520c: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x15520cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155210: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x155210u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x155214: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155214u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155218: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15521c: 0x24443fa0  addiu       $a0, $v0, 0x3FA0
    ctx->pc = 0x15521cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155220: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x155220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x155224: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x155224u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x155228: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x155228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15522c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x15522cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x155230: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x155230u;
    {
        const bool branch_taken_0x155230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x155230) {
            ctx->pc = 0x155334u;
            goto label_155334;
        }
    }
    ctx->pc = 0x155238u;
    // 0x155238: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x155238u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15523c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15523cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155240: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155244: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155244u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155248: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15524c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15524cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155250: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155254: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155258: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x155258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x15525c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x15525cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x155260: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x155260u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155264: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155268: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15526c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15526cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155270: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155270u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155274: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155278: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15527c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15527cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155280: 0xa0440008  sb          $a0, 0x8($v0)
    ctx->pc = 0x155280u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x155284: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x155284u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155288: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15528c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15528cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155290: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155290u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155294: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155294u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155298: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15529c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15529cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1552a0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1552a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1552a4: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x1552a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1552a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1552a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1552ac: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x1552acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x1552b0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1552b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1552b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1552b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1552b8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1552b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1552bc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1552bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1552c0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1552c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1552c4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1552c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1552c8: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1552c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1552cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1552ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1552d0: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x1552d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x1552d4: 0xc052330  jal         func_148CC0
    ctx->pc = 0x1552D4u;
    SET_GPR_U32(ctx, 31, 0x1552DCu);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x1552D4u, 0x1552DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1552DCu;
label_1552dc:
    // 0x1552dc: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1552dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1552e0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1552e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1552e4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1552e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1552e8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1552e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1552ec: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1552ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1552f0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1552f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1552f4: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x1552f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1552f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1552f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1552fc: 0xa062000a  sb          $v0, 0xA($v1)
    ctx->pc = 0x1552fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x155300: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x155300u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155304: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155304u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155308: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155308u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15530c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15530cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155310: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155314: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155318: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15531c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x15531cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155320: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x155320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x155324: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x155324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x155328: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x155328u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x15532c: 0x100000e9  b           . + 4 + (0xE9 << 2)
    ctx->pc = 0x15532Cu;
    {
        const bool branch_taken_0x15532c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15532c) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x155334u;
label_155334:
    // 0x155334: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x155334u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155338: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15533c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15533cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155340: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155340u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155344: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155344u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155348: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15534c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15534cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155350: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155354: 0x24440028  addiu       $a0, $v0, 0x28
    ctx->pc = 0x155354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x155358: 0xc052330  jal         func_148CC0
    ctx->pc = 0x155358u;
    SET_GPR_U32(ctx, 31, 0x155360u);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x155358u, 0x155360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155360u;
label_155360:
    // 0x155360: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x155360u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155364: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x155364u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155368: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x155368u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15536c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15536cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155370: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x155370u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155374: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x155374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x155378: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x155378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15537c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15537cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155380: 0xa062000a  sb          $v0, 0xA($v1)
    ctx->pc = 0x155380u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x155384: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x155384u;
    {
        const bool branch_taken_0x155384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155384) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x15538Cu;
label_15538c:
    // 0x15538c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15538cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155390: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155394: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155394u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155398: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155398u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15539c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15539cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1553a0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1553a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1553a4: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1553a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1553a8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1553a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1553ac: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1553acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1553b0: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x1553b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x1553b4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1553b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1553b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1553b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1553bc: 0xc057154  jal         func_15C550
    ctx->pc = 0x1553BCu;
    SET_GPR_U32(ctx, 31, 0x1553C4u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1553BCu, 0x1553C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1553C4u;
label_1553c4:
    // 0x1553c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1553c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1553c8: 0xc057154  jal         func_15C550
    ctx->pc = 0x1553C8u;
    SET_GPR_U32(ctx, 31, 0x1553D0u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1553C8u, 0x1553D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1553D0u;
label_1553d0:
    // 0x1553d0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1553d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1553d4: 0xc057154  jal         func_15C550
    ctx->pc = 0x1553D4u;
    SET_GPR_U32(ctx, 31, 0x1553DCu);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x1553D4u, 0x1553DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1553DCu;
label_1553dc:
    // 0x1553dc: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x1553DCu;
    {
        const bool branch_taken_0x1553dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1553dc) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x1553E4u;
label_1553e4:
    // 0x1553e4: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1553e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1553e8: 0xc055a70  jal         func_1569C0
    ctx->pc = 0x1553E8u;
    SET_GPR_U32(ctx, 31, 0x1553F0u);
    ctx->pc = 0x1569C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1569C0u, 0x1553E8u, 0x1553F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1553F0u;
label_1553f0:
    // 0x1553f0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1553f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1553f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1553f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1553f8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1553f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1553fc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1553fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155400: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155404: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155408: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15540c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15540cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155410: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x155410u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x155414: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x155414u;
    {
        const bool branch_taken_0x155414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155414) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x15541Cu;
label_15541c:
    // 0x15541c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x15541cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155420: 0xc055b18  jal         func_156C60
    ctx->pc = 0x155420u;
    SET_GPR_U32(ctx, 31, 0x155428u);
    ctx->pc = 0x156C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C60u, 0x155420u, 0x155428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155428u;
label_155428:
    // 0x155428: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x155428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15542c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15542cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155430: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155430u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155434: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155434u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155438: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15543c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15543cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155440: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155444: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155448: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x155448u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x15544c: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x15544Cu;
    {
        const bool branch_taken_0x15544c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15544c) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x155454u;
label_155454:
    // 0x155454: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x155454u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155458: 0xc055bac  jal         func_156EB0
    ctx->pc = 0x155458u;
    SET_GPR_U32(ctx, 31, 0x155460u);
    ctx->pc = 0x156EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156EB0u, 0x155458u, 0x155460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155460u;
label_155460:
    // 0x155460: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x155460u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155464: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155464u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155468: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155468u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15546c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15546cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155470: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155470u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155474: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155478: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15547c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15547cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155480: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x155480u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x155484: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x155484u;
    {
        const bool branch_taken_0x155484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155484) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x15548Cu;
label_15548c:
    // 0x15548c: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x15548cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155490: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155494: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155494u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155498: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155498u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15549c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x15549cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1554a0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1554a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1554a4: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1554a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1554a8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1554a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1554ac: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1554acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1554b0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1554b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1554b4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x1554b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1554b8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1554b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1554bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1554bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1554c0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1554c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1554c4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1554c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1554c8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1554c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1554cc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1554ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1554d0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1554d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1554d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1554d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1554d8: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1554d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1554dc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1554dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1554e0: 0x30430400  andi        $v1, $v0, 0x400
    ctx->pc = 0x1554e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x1554e4: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1554e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1554e8: 0x1062007a  beq         $v1, $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x1554E8u;
    {
        const bool branch_taken_0x1554e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1554e8) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x1554F0u;
    // 0x1554f0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1554f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1554f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1554f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1554f8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1554f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1554fc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1554fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155500: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155504: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155508: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15550c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15550cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155510: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x155510u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x155514: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x155514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x155518: 0x30434000  andi        $v1, $v0, 0x4000
    ctx->pc = 0x155518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x15551c: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x15551cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x155520: 0x1062006c  beq         $v1, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x155520u;
    {
        const bool branch_taken_0x155520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x155520) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x155528u;
    // 0x155528: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x155528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x15552c: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x15552Cu;
    SET_GPR_U32(ctx, 31, 0x155534u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x15552Cu, 0x155534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155534u;
label_155534:
    // 0x155534: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x155534u;
    {
        const bool branch_taken_0x155534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155534) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x15553Cu;
label_15553c:
    // 0x15553c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x15553cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155540: 0xc055c54  jal         func_157150
    ctx->pc = 0x155540u;
    SET_GPR_U32(ctx, 31, 0x155548u);
    ctx->pc = 0x157150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157150u, 0x155540u, 0x155548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155548u;
label_155548:
    // 0x155548: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x155548u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15554c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x15554cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155550: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155554: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155554u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155558: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15555c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x15555cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x155560: 0x24823fa0  addiu       $v0, $a0, 0x3FA0
    ctx->pc = 0x155560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16288));
    // 0x155564: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x155564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155568: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x155568u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x15556c: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x15556Cu;
    {
        const bool branch_taken_0x15556c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15556c) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x155574u;
label_155574:
    // 0x155574: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x155574u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155578: 0xc055cd0  jal         func_157340
    ctx->pc = 0x155578u;
    SET_GPR_U32(ctx, 31, 0x155580u);
    ctx->pc = 0x157340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157340u, 0x155578u, 0x155580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155580u;
label_155580:
    // 0x155580: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x155580u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155584: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x155584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x155588: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15558c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15558cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155590: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155594: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x155594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x155598: 0x24a23fa0  addiu       $v0, $a1, 0x3FA0
    ctx->pc = 0x155598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16288));
    // 0x15559c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15559cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1555a0: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x1555a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x1555a4: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1555A4u;
    {
        const bool branch_taken_0x1555a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1555a4) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x1555ACu;
label_1555ac:
    // 0x1555ac: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1555acu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1555b0: 0xc055d2c  jal         func_1574B0
    ctx->pc = 0x1555B0u;
    SET_GPR_U32(ctx, 31, 0x1555B8u);
    ctx->pc = 0x1574B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1574B0u, 0x1555B0u, 0x1555B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1555B8u;
label_1555b8:
    // 0x1555b8: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1555b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1555bc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1555bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1555c0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1555c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1555c4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1555c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1555c8: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1555c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1555cc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1555ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1555d0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x1555d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1555d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1555d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1555d8: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x1555d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x1555dc: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1555DCu;
    {
        const bool branch_taken_0x1555dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1555dc) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x1555E4u;
label_1555e4:
    // 0x1555e4: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1555e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1555e8: 0xc055d90  jal         func_157640
    ctx->pc = 0x1555E8u;
    SET_GPR_U32(ctx, 31, 0x1555F0u);
    ctx->pc = 0x157640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157640u, 0x1555E8u, 0x1555F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1555F0u;
label_1555f0:
    // 0x1555f0: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1555f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1555f4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1555f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1555f8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1555f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1555fc: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x1555fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155600: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x155600u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x155604: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155608: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15560c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15560cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155610: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x155610u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x155614: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x155614u;
    {
        const bool branch_taken_0x155614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155614) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x15561Cu;
label_15561c:
    // 0x15561c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x15561cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155620: 0xc055df8  jal         func_1577E0
    ctx->pc = 0x155620u;
    SET_GPR_U32(ctx, 31, 0x155628u);
    ctx->pc = 0x1577E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1577E0u, 0x155620u, 0x155628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155628u;
label_155628:
    // 0x155628: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x155628u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15562c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x15562cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x155630: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x155630u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x155634: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x155634u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155638: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x155638u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15563c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15563cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155640: 0x24433fa0  addiu       $v1, $v0, 0x3FA0
    ctx->pc = 0x155640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x155644: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x155644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x155648: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x155648u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x15564c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x15564Cu;
    {
        const bool branch_taken_0x15564c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15564c) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x155654u;
label_155654:
    // 0x155654: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x155654u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155658: 0xc055f74  jal         func_157DD0
    ctx->pc = 0x155658u;
    SET_GPR_U32(ctx, 31, 0x155660u);
    ctx->pc = 0x157DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157DD0u, 0x155658u, 0x155660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155660u;
label_155660:
    // 0x155660: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x155660u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155664: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x155664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x155668: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x155668u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15566c: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x15566cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x155670: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x155670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x155674: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x155674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x155678: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x155678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x15567c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15567cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x155680: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x155680u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x155684: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x155684u;
    {
        const bool branch_taken_0x155684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x155684) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x15568Cu;
label_15568c:
    // 0x15568c: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x15568cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x155690: 0xc055fdc  jal         func_157F70
    ctx->pc = 0x155690u;
    SET_GPR_U32(ctx, 31, 0x155698u);
    ctx->pc = 0x157F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157F70u, 0x155690u, 0x155698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155698u;
label_155698:
    // 0x155698: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x155698u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15569c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x15569cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1556a0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1556a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1556a4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1556a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1556a8: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1556a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1556ac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1556acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1556b0: 0x24433fa0  addiu       $v1, $v0, 0x3FA0
    ctx->pc = 0x1556b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x1556b4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1556b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1556b8: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x1556b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x1556bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1556BCu;
    {
        const bool branch_taken_0x1556bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1556bc) {
            ctx->pc = 0x1556D4u;
            goto label_1556d4;
        }
    }
    ctx->pc = 0x1556C4u;
label_1556c4:
    // 0x1556c4: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x1556c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1556c8: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1556c8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1556cc: 0xc055260  jal         func_154980
    ctx->pc = 0x1556CCu;
    SET_GPR_U32(ctx, 31, 0x1556D4u);
    ctx->pc = 0x154980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154980u, 0x1556CCu, 0x1556D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1556D4u;
label_1556d4:
    // 0x1556d4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1556d4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1556d8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1556d8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1556dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1556dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1556e0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1556e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1556e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1556E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1556E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1556ECu;
    // 0x1556ec: 0x0  nop
    ctx->pc = 0x1556ecu;
    // NOP
    ctx->pc = 0x1556f0u;
}
