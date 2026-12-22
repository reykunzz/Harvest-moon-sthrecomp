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

// Function: sub_001C7780
// Address: 0x1c7780 - 0x1c7950
void sub_001C7780_0x1c7780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7780_0x1c7780");
#endif

    switch (ctx->pc) {
        case 0x1c77d4u: goto label_1c77d4;
        case 0x1c77fcu: goto label_1c77fc;
        case 0x1c7830u: goto label_1c7830;
        case 0x1c7878u: goto label_1c7878;
        case 0x1c78d8u: goto label_1c78d8;
        case 0x1c7900u: goto label_1c7900;
        case 0x1c7928u: goto label_1c7928;
        case 0x1c793cu: goto label_1c793c;
        default: break;
    }

    ctx->pc = 0x1c7780u;

    // 0x1c7780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c7780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c7784: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c7784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c7788: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1c7788u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c778c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c778cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c7790: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7790u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7794: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c7794u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7798: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c7798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c779c: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c779cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c77a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c77a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c77a4: 0x90630005  lbu         $v1, 0x5($v1)
    ctx->pc = 0x1c77a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1c77a8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c77a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c77ac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c77acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c77b0: 0x10830053  beq         $a0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x1C77B0u;
    {
        const bool branch_taken_0x1c77b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c77b0) {
            ctx->pc = 0x1C7900u;
            goto label_1c7900;
        }
    }
    ctx->pc = 0x1C77B8u;
    // 0x1c77b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c77b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c77bc: 0x1083002e  beq         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1C77BCu;
    {
        const bool branch_taken_0x1c77bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c77bc) {
            ctx->pc = 0x1C7878u;
            goto label_1c7878;
        }
    }
    ctx->pc = 0x1C77C4u;
    // 0x1c77c4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C77C4u;
    {
        const bool branch_taken_0x1c77c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c77c4) {
            ctx->pc = 0x1C77D4u;
            goto label_1c77d4;
        }
    }
    ctx->pc = 0x1C77CCu;
    // 0x1c77cc: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x1C77CCu;
    {
        const bool branch_taken_0x1c77cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c77cc) {
            ctx->pc = 0x1C793Cu;
            goto label_1c793c;
        }
    }
    ctx->pc = 0x1C77D4u;
label_1c77d4:
    // 0x1c77d4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c77d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c77d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c77d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c77dc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c77dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c77e0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c77e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c77e4: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c77e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c77e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c77e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c77ec: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c77ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c77f0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c77f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c77f4: 0xc04e8b0  jal         func_13A2C0
    ctx->pc = 0x1C77F4u;
    SET_GPR_U32(ctx, 31, 0x1C77FCu);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x1C77F4u, 0x1C77FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C77FCu;
label_1c77fc:
    // 0x1c77fc: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x1C77FCu;
    {
        const bool branch_taken_0x1c77fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c77fc) {
            ctx->pc = 0x1C793Cu;
            goto label_1c793c;
        }
    }
    ctx->pc = 0x1C7804u;
    // 0x1c7804: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c7804u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c7808: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c780c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c780cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7810: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c7810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c7814: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c7814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c7818: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c781c: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c781cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c7820: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c7820u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7824: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c7824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7828: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C7828u;
    SET_GPR_U32(ctx, 31, 0x1C7830u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C7828u, 0x1C7830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7830u;
label_1c7830:
    // 0x1c7830: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x1c7830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1c7834: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c7834u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c7838: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c783c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c783cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7840: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c7840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c7844: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c7844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c7848: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c7848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c784c: 0xa0650006  sb          $a1, 0x6($v1)
    ctx->pc = 0x1c784cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c7850: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c7850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7854: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c7854u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c7858: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c7858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c785c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c785cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7860: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c7860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c7864: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c7864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c7868: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c7868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c786c: 0xa0650005  sb          $a1, 0x5($v1)
    ctx->pc = 0x1c786cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c7870: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1C7870u;
    {
        const bool branch_taken_0x1c7870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7870) {
            ctx->pc = 0x1C793Cu;
            goto label_1c793c;
        }
    }
    ctx->pc = 0x1C7878u;
label_1c7878:
    // 0x1c7878: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c7878u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c787c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c787cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c7880: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c7880u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7884: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c7884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c7888: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c7888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c788c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1c788cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c7890: 0x90830006  lbu         $v1, 0x6($a0)
    ctx->pc = 0x1c7890u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1c7894: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1c7894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1c7898: 0xa0830006  sb          $v1, 0x6($a0)
    ctx->pc = 0x1c7898u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c789c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c789cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c78a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c78a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c78a4: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1C78A4u;
    {
        const bool branch_taken_0x1c78a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c78a4) {
            ctx->pc = 0x1C793Cu;
            goto label_1c793c;
        }
    }
    ctx->pc = 0x1C78ACu;
    // 0x1c78ac: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c78acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c78b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c78b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c78b4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c78b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c78b8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c78b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c78bc: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c78bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c78c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c78c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c78c4: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c78c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c78c8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c78c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c78cc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c78ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c78d0: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C78D0u;
    SET_GPR_U32(ctx, 31, 0x1C78D8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C78D0u, 0x1C78D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C78D8u;
label_1c78d8:
    // 0x1c78d8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c78d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c78dc: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c78dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c78e0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c78e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c78e4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1c78e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c78e8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c78e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c78ec: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x1c78ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x1c78f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c78f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c78f4: 0xa0650005  sb          $a1, 0x5($v1)
    ctx->pc = 0x1c78f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c78f8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1C78F8u;
    {
        const bool branch_taken_0x1c78f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c78f8) {
            ctx->pc = 0x1C793Cu;
            goto label_1c793c;
        }
    }
    ctx->pc = 0x1C7900u;
label_1c7900:
    // 0x1c7900: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c7900u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c7904: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c7904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7908: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1c7908u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c790c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c790cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c7910: 0x24429930  addiu       $v0, $v0, -0x66D0
    ctx->pc = 0x1c7910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940976));
    // 0x1c7914: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7918: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x1c7918u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c791c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c791cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c7920: 0xc04e8b0  jal         func_13A2C0
    ctx->pc = 0x1C7920u;
    SET_GPR_U32(ctx, 31, 0x1C7928u);
    ctx->pc = 0x13A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A2C0u, 0x1C7920u, 0x1C7928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7928u;
label_1c7928:
    // 0x1c7928: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C7928u;
    {
        const bool branch_taken_0x1c7928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7928) {
            ctx->pc = 0x1C793Cu;
            goto label_1c793c;
        }
    }
    ctx->pc = 0x1C7930u;
    // 0x1c7930: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1c7930u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c7934: 0xc071d44  jal         func_1C7510
    ctx->pc = 0x1C7934u;
    SET_GPR_U32(ctx, 31, 0x1C793Cu);
    ctx->pc = 0x1C7510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C7510u, 0x1C7934u, 0x1C793Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C793Cu;
label_1c793c:
    // 0x1c793c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c793cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c7940: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c7940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c7944: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C794Cu;
    // 0x1c794c: 0x0  nop
    ctx->pc = 0x1c794cu;
    // NOP
    ctx->pc = 0x1c7950u;
}
