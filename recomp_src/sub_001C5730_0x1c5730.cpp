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

// Function: sub_001C5730
// Address: 0x1c5730 - 0x1c5940
void sub_001C5730_0x1c5730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5730_0x1c5730");
#endif

    switch (ctx->pc) {
        case 0x1c5758u: goto label_1c5758;
        case 0x1c5808u: goto label_1c5808;
        case 0x1c5884u: goto label_1c5884;
        case 0x1c588cu: goto label_1c588c;
        case 0x1c58ecu: goto label_1c58ec;
        case 0x1c5904u: goto label_1c5904;
        default: break;
    }

    ctx->pc = 0x1c5730u;

    // 0x1c5730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c5730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c5734: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c5734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c5738: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1c5738u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c573c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c573cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c5740: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c5740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c5744: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c5744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c5748: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c5748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c574c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1c574cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c5750: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x1C5750u;
    SET_GPR_U32(ctx, 31, 0x1C5758u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1C5750u, 0x1C5758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5758u;
label_1c5758:
    // 0x1c5758: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c575c: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c575cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c5760: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5764: 0x28610014  slti        $at, $v1, 0x14
    ctx->pc = 0x1c5764u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1c5768: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C5768u;
    {
        const bool branch_taken_0x1c5768 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5768) {
            ctx->pc = 0x1C5788u;
            goto label_1c5788;
        }
    }
    ctx->pc = 0x1C5770u;
    // 0x1c5770: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c5770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c5774: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1c5774u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c5778: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c577c: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x1c577cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1c5780: 0x10200069  beqz        $at, . + 4 + (0x69 << 2)
    ctx->pc = 0x1C5780u;
    {
        const bool branch_taken_0x1c5780 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5780) {
            ctx->pc = 0x1C5928u;
            goto label_1c5928;
        }
    }
    ctx->pc = 0x1C5788u;
label_1c5788:
    // 0x1c5788: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c5788u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c578c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c578cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5790: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c5790u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c5794: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c5794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c5798: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1c5798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1c579c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c579cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c57a0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c57a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c57a4: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x1c57a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x1c57a8: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x1c57a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1c57ac: 0x14830037  bne         $a0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1C57ACu;
    {
        const bool branch_taken_0x1c57ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c57ac) {
            ctx->pc = 0x1C588Cu;
            goto label_1c588c;
        }
    }
    ctx->pc = 0x1C57B4u;
    // 0x1c57b4: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c57b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c57b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c57b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c57bc: 0x2463001b  addiu       $v1, $v1, 0x1B
    ctx->pc = 0x1c57bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27));
    // 0x1c57c0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1c57c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1c57c4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c57c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c57c8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1c57c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1c57cc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1c57ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c57d0: 0x94830052  lhu         $v1, 0x52($a0)
    ctx->pc = 0x1c57d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 82)));
    // 0x1c57d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c57d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c57d8: 0xa4830052  sh          $v1, 0x52($a0)
    ctx->pc = 0x1c57d8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 82), (uint16_t)GPR_U32(ctx, 3));
    // 0x1c57dc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1c57dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1c57e0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1c57e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1c57e4: 0x2861012d  slti        $at, $v1, 0x12D
    ctx->pc = 0x1c57e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)301) ? 1 : 0);
    // 0x1c57e8: 0x1420004f  bnez        $at, . + 4 + (0x4F << 2)
    ctx->pc = 0x1C57E8u;
    {
        const bool branch_taken_0x1c57e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c57e8) {
            ctx->pc = 0x1C5928u;
            goto label_1c5928;
        }
    }
    ctx->pc = 0x1C57F0u;
    // 0x1c57f0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c57f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c57f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c57f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c57f8: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c57f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c57fc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c57fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c5800: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C5800u;
    SET_GPR_U32(ctx, 31, 0x1C5808u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C5800u, 0x1C5808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5808u;
label_1c5808:
    // 0x1c5808: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c5808u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c580c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c580cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c5810: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1c5810u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1c5814: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c5814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c5818: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1c5818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1c581c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1c581cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c5820: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c5820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c5824: 0x2402fdff  addiu       $v0, $zero, -0x201
    ctx->pc = 0x1c5824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x1c5828: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c5828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c582c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c582cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1c5830: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c5830u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c5834: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c5834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c5838: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c5838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c583c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c583cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c5840: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c5840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c5844: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c5844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c5848: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c5848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c584c: 0xa4400052  sh          $zero, 0x52($v0)
    ctx->pc = 0x1c584cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 82), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c5850: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c5850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c5854: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c5854u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c5858: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c5858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c585c: 0x27828108  addiu       $v0, $gp, -0x7EF8
    ctx->pc = 0x1c585cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1c5860: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c5860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c5864: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x1c5864u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c5868: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c5868u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c586c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c586cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c5870: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c5870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c5874: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c5874u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c5878: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c5878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c587c: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C587Cu;
    SET_GPR_U32(ctx, 31, 0x1C5884u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C587Cu, 0x1C5884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5884u;
label_1c5884:
    // 0x1c5884: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1C5884u;
    {
        const bool branch_taken_0x1c5884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5884) {
            ctx->pc = 0x1C5928u;
            goto label_1c5928;
        }
    }
    ctx->pc = 0x1C588Cu;
label_1c588c:
    // 0x1c588c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c588cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c5890: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c5894: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c5894u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c5898: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c5898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c589c: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1c589cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1c58a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c58a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c58a4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c58a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c58a8: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1c58a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c58ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c58acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c58b0: 0x1483001d  bne         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1C58B0u;
    {
        const bool branch_taken_0x1c58b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c58b0) {
            ctx->pc = 0x1C5928u;
            goto label_1c5928;
        }
    }
    ctx->pc = 0x1C58B8u;
    // 0x1c58b8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c58b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c58bc: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c58bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c58c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c58c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c58c4: 0x27828108  addiu       $v0, $gp, -0x7EF8
    ctx->pc = 0x1c58c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934792));
    // 0x1c58c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c58c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c58cc: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x1c58ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c58d0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c58d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c58d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c58d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c58d8: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c58d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c58dc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c58dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c58e0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c58e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c58e4: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C58E4u;
    SET_GPR_U32(ctx, 31, 0x1C58ECu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C58E4u, 0x1C58ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C58ECu;
label_1c58ec:
    // 0x1c58ec: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c58ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c58f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c58f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c58f4: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x1c58f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x1c58f8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c58f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c58fc: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C58FCu;
    SET_GPR_U32(ctx, 31, 0x1C5904u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C58FCu, 0x1C5904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5904u;
label_1c5904:
    // 0x1c5904: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1c5904u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c5908: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c5908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c590c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c590cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c5910: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c5910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c5914: 0x24639e60  addiu       $v1, $v1, -0x61A0
    ctx->pc = 0x1c5914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1c5918: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1c5918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c591c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c591cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c5920: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x1c5920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x1c5924: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1c5924u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1c5928:
    // 0x1c5928: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c5928u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c592c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c592cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c5930: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5938u;
    // 0x1c5938: 0x0  nop
    ctx->pc = 0x1c5938u;
    // NOP
    // 0x1c593c: 0x0  nop
    ctx->pc = 0x1c593cu;
    // NOP
    ctx->pc = 0x1c5940u;
}
