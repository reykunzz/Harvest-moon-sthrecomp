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

// Function: sub_00158640
// Address: 0x158640 - 0x1587e0
void sub_00158640_0x158640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158640_0x158640");
#endif

    switch (ctx->pc) {
        case 0x158654u: goto label_158654;
        case 0x158698u: goto label_158698;
        case 0x1586a0u: goto label_1586a0;
        case 0x1586acu: goto label_1586ac;
        default: break;
    }

    ctx->pc = 0x158640u;

    // 0x158640: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x158644: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x158644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x158648: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x158648u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x15864c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x15864Cu;
    {
        const bool branch_taken_0x15864c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15864c) {
            ctx->pc = 0x1586E8u;
            goto label_1586e8;
        }
    }
    ctx->pc = 0x158654u;
label_158654:
    // 0x158654: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x158654u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158658: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x158658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15865c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15865cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158660: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x158660u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158664: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x158664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x158668: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x158668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15866c: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x15866cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x158670: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x158670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x158674: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x158674u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x158678: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x158678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15867c: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x15867cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x158680: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x158680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x158684: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x158684u;
    {
        const bool branch_taken_0x158684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x158684) {
            ctx->pc = 0x1586A0u;
            goto label_1586a0;
        }
    }
    ctx->pc = 0x15868Cu;
    // 0x15868c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x15868cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158690: 0xc056044  jal         func_158110
    ctx->pc = 0x158690u;
    SET_GPR_U32(ctx, 31, 0x158698u);
    ctx->pc = 0x158110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158110u, 0x158690u, 0x158698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158698u;
label_158698:
    // 0x158698: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x158698u;
    {
        const bool branch_taken_0x158698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x158698) {
            ctx->pc = 0x1586E8u;
            goto label_1586e8;
        }
    }
    ctx->pc = 0x1586A0u;
label_1586a0:
    // 0x1586a0: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1586a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1586a4: 0xc055424  jal         func_155090
    ctx->pc = 0x1586A4u;
    SET_GPR_U32(ctx, 31, 0x1586ACu);
    ctx->pc = 0x155090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155090u, 0x1586A4u, 0x1586ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1586ACu;
label_1586ac:
    // 0x1586ac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1586acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1586b0: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1586B0u;
    {
        const bool branch_taken_0x1586b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1586b0) {
            ctx->pc = 0x158720u;
            goto label_158720;
        }
    }
    ctx->pc = 0x1586B8u;
    // 0x1586b8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1586b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1586bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1586bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1586c0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1586c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1586c4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1586c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1586c8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1586c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1586cc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1586ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1586d0: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x1586d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1586d4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1586d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1586d8: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x1586d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1586dc: 0x3063ffef  andi        $v1, $v1, 0xFFEF
    ctx->pc = 0x1586dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65519);
    // 0x1586e0: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x1586e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1586e4: 0x0  nop
    ctx->pc = 0x1586e4u;
    // NOP
label_1586e8:
    // 0x1586e8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1586e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1586ec: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1586ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1586f0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1586f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1586f4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1586f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1586f8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1586f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1586fc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1586fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x158700: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x158700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x158704: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x158704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158708: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x158708u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15870c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x15870cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x158710: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x158710u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x158714: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x158714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158718: 0x1483ffce  bne         $a0, $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x158718u;
    {
        const bool branch_taken_0x158718 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x158718) {
            ctx->pc = 0x158654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158654;
        }
    }
    ctx->pc = 0x158720u;
label_158720:
    // 0x158720: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x158720u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158724: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x158724u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x158728: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x158728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15872c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x15872cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158730: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x158730u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158734: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x158734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x158738: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x158738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x15873c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15873cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158740: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x158740u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x158744: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x158744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x158748: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x158748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x15874c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15874cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158750: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x158750u;
    {
        const bool branch_taken_0x158750 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x158750) {
            ctx->pc = 0x158784u;
            goto label_158784;
        }
    }
    ctx->pc = 0x158758u;
    // 0x158758: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x158758u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15875c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15875cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x158760: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x158760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x158764: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x158764u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158768: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x158768u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15876c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x15876cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x158770: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x158770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x158774: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x158774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158778: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x158778u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x15877c: 0x3063f7ff  andi        $v1, $v1, 0xF7FF
    ctx->pc = 0x15877cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63487);
    // 0x158780: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x158780u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_158784:
    // 0x158784: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x158784u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158788: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x158788u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15878c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15878cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x158790: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x158790u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x158794: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x158794u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x158798: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x158798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x15879c: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x15879cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1587a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1587a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1587a4: 0x90650009  lbu         $a1, 0x9($v1)
    ctx->pc = 0x1587a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1587a8: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1587a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1587ac: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1587acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1587b0: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1587b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1587b4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1587b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1587b8: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1587b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1587bc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1587bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1587c0: 0x24633fa0  addiu       $v1, $v1, 0x3FA0
    ctx->pc = 0x1587c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16288));
    // 0x1587c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1587c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1587c8: 0xa065000a  sb          $a1, 0xA($v1)
    ctx->pc = 0x1587c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x1587cc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1587ccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1587d0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1587d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1587d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1587D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1587D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1587DCu;
    // 0x1587dc: 0x0  nop
    ctx->pc = 0x1587dcu;
    // NOP
    ctx->pc = 0x1587e0u;
}
