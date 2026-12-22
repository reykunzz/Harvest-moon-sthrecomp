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

// Function: sub_001B7530
// Address: 0x1b7530 - 0x1b78e0
void sub_001B7530_0x1b7530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7530_0x1b7530");
#endif

    switch (ctx->pc) {
        case 0x1b7600u: goto label_1b7600;
        case 0x1b76dcu: goto label_1b76dc;
        case 0x1b76e4u: goto label_1b76e4;
        case 0x1b7724u: goto label_1b7724;
        case 0x1b7730u: goto label_1b7730;
        case 0x1b77a8u: goto label_1b77a8;
        case 0x1b77bcu: goto label_1b77bc;
        case 0x1b77d8u: goto label_1b77d8;
        case 0x1b77f4u: goto label_1b77f4;
        case 0x1b785cu: goto label_1b785c;
        default: break;
    }

    ctx->pc = 0x1b7530u;

    // 0x1b7530: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b7530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b7534: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1b7534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1b7538: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b7538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b753c: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x1b753cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b7540: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x1b7540u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b7544: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b7544u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7548: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b7548u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b754c: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1b754cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1b7550: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b7550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b7554: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1b7554u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b7558: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b7558u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b755c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1b755cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b7560: 0x108300d9  beq         $a0, $v1, . + 4 + (0xD9 << 2)
    ctx->pc = 0x1B7560u;
    {
        const bool branch_taken_0x1b7560 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7560) {
            ctx->pc = 0x1B78C8u;
            goto label_1b78c8;
        }
    }
    ctx->pc = 0x1B7568u;
    // 0x1b7568: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b7568u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b756c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b756cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7570: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7574: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7578: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b7578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b757c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1b757cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7580: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b7580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b7584: 0x3c02ff7f  lui         $v0, 0xFF7F
    ctx->pc = 0x1b7584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65407 << 16));
    // 0x1b7588: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b7588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b758c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b758cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b7590: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1b7590u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1b7594: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b7594u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7598: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b759c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b759cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b75a0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b75a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b75a4: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b75a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b75a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b75a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b75ac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b75acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b75b0: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x1b75b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x1b75b4: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x1b75b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1b75b8: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1B75B8u;
    {
        const bool branch_taken_0x1b75b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b75b8) {
            ctx->pc = 0x1B7644u;
            goto label_1b7644;
        }
    }
    ctx->pc = 0x1B75C0u;
    // 0x1b75c0: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b75c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b75c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b75c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b75c8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b75c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b75cc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b75ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b75d0: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b75d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b75d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b75d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b75d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b75d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b75dc: 0x30430200  andi        $v1, $v0, 0x200
    ctx->pc = 0x1b75dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x1b75e0: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1b75e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1b75e4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B75E4u;
    {
        const bool branch_taken_0x1b75e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b75e4) {
            ctx->pc = 0x1B7600u;
            goto label_1b7600;
        }
    }
    ctx->pc = 0x1B75ECu;
    // 0x1b75ec: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1b75ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b75f0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1b75f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b75f4: 0x93a60030  lbu         $a2, 0x30($sp)
    ctx->pc = 0x1b75f4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b75f8: 0xc06dfd0  jal         func_1B7F40
    ctx->pc = 0x1B75F8u;
    SET_GPR_U32(ctx, 31, 0x1B7600u);
    ctx->pc = 0x1B7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7F40u, 0x1B75F8u, 0x1B7600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7600u;
label_1b7600:
    // 0x1b7600: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b7600u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7604: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7608: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1b7608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1b760c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1b760cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1b7610: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1b7610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1b7614: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1b7614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1b7618: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b761c: 0xa4400052  sh          $zero, 0x52($v0)
    ctx->pc = 0x1b761cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 82), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b7620: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b7620u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7624: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7628: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7628u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b762c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b762cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7630: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b7630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b7634: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1b7634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7638: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b7638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b763c: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x1b763cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x1b7640: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1b7640u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1b7644:
    // 0x1b7644: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b7644u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7648: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b764c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b764cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b7650: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b7650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7654: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b7654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b7658: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b765c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b765cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b7660: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x1b7660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x1b7664: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1b7664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1b7668: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B7668u;
    {
        const bool branch_taken_0x1b7668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b7668) {
            ctx->pc = 0x1B769Cu;
            goto label_1b769c;
        }
    }
    ctx->pc = 0x1B7670u;
    // 0x1b7670: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b7670u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7674: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7678: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1b7678u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b767c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1b767cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1b7680: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1b7680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1b7684: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b7688: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b7688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b768c: 0x30431000  andi        $v1, $v0, 0x1000
    ctx->pc = 0x1b768cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1b7690: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1b7690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1b7694: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B7694u;
    {
        const bool branch_taken_0x1b7694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b7694) {
            ctx->pc = 0x1B76E4u;
            goto label_1b76e4;
        }
    }
    ctx->pc = 0x1B769Cu;
label_1b769c:
    // 0x1b769c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b769cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b76a0: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1b76a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1b76a4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b76a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b76a8: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b76a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b76ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b76acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b76b0: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1b76b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1b76b4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1b76b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1b76b8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1b76b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1b76bc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1b76bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1b76c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b76c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b76c4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b76c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b76c8: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1b76c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b76cc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1b76ccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b76d0: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x1b76d0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1b76d4: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1B76D4u;
    SET_GPR_U32(ctx, 31, 0x1B76DCu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1B76D4u, 0x1B76DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B76DCu;
label_1b76dc:
    // 0x1b76dc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B76DCu;
    {
        const bool branch_taken_0x1b76dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b76dc) {
            ctx->pc = 0x1B7724u;
            goto label_1b7724;
        }
    }
    ctx->pc = 0x1B76E4u;
label_1b76e4:
    // 0x1b76e4: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1b76e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1b76e8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b76e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b76ec: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b76ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b76f0: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b76f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b76f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b76f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b76f8: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1b76f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1b76fc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1b76fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1b7700: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1b7700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1b7704: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1b7704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1b7708: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b7708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b770c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1b770cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b7710: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1b7710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1b7714: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1b7714u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b7718: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x1b7718u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1b771c: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1B771Cu;
    SET_GPR_U32(ctx, 31, 0x1B7724u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1B771Cu, 0x1B7724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7724u;
label_1b7724:
    // 0x1b7724: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x1b7724u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b7728: 0xc05e300  jal         func_178C00
    ctx->pc = 0x1B7728u;
    SET_GPR_U32(ctx, 31, 0x1B7730u);
    ctx->pc = 0x178C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178C00u, 0x1B7728u, 0x1B7730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7730u;
label_1b7730:
    // 0x1b7730: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b7730u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7734: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b7734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b7738: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b7738u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b773c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b773cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b7740: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b7740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b7744: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b7744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b7748: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1b7748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b774c: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1b774cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1b7750: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b7750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b7754: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1b7754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1b7758: 0x1083002c  beq         $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x1B7758u;
    {
        const bool branch_taken_0x1b7758 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7758) {
            ctx->pc = 0x1B780Cu;
            goto label_1b780c;
        }
    }
    ctx->pc = 0x1B7760u;
    // 0x1b7760: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b7760u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7764: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b7764u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b7768: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b7768u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b776c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b776cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b7770: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b7770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b7774: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b7774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b7778: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1b7778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b777c: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x1b777cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x1b7780: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b7780u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b7784: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x1b7784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x1b7788: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B7788u;
    {
        const bool branch_taken_0x1b7788 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b7788) {
            ctx->pc = 0x1B780Cu;
            goto label_1b780c;
        }
    }
    ctx->pc = 0x1B7790u;
    // 0x1b7790: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b7790u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7794: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b7794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b7798: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1b7798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1b779c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1b779cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b77a0: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1B77A0u;
    SET_GPR_U32(ctx, 31, 0x1B77A8u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1B77A0u, 0x1B77A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B77A8u;
label_1b77a8:
    // 0x1b77a8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1b77a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1b77ac: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1b77acu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1b77b0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b77b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b77b4: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1B77B4u;
    SET_GPR_U32(ctx, 31, 0x1B77BCu);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1B77B4u, 0x1B77BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B77BCu;
label_1b77bc:
    // 0x1b77bc: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b77bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b77c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b77c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b77c4: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1b77c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1b77c8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1b77c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b77cc: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1b77ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b77d0: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1B77D0u;
    SET_GPR_U32(ctx, 31, 0x1B77D8u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1B77D0u, 0x1B77D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B77D8u;
label_1b77d8:
    // 0x1b77d8: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1b77d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b77dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b77dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b77e0: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1b77e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1b77e4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1b77e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b77e8: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1b77e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1b77ec: 0xc04e0d8  jal         func_138360
    ctx->pc = 0x1B77ECu;
    SET_GPR_U32(ctx, 31, 0x1B77F4u);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1B77ECu, 0x1B77F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B77F4u;
label_1b77f4:
    // 0x1b77f4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1b77f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b77f8: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b77f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b77fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1b77fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b7800: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1b7800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1b7804: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b7804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b7808: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1b7808u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_1b780c:
    // 0x1b780c: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b780cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7810: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b7810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b7814: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b7814u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b7818: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b7818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b781c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b781cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b7820: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b7820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b7824: 0x90630008  lbu         $v1, 0x8($v1)
    ctx->pc = 0x1b7824u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1b7828: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b7828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b782c: 0x2470ffec  addiu       $s0, $v1, -0x14
    ctx->pc = 0x1b782cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
    // 0x1b7830: 0x601000a  bgez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B7830u;
    {
        const bool branch_taken_0x1b7830 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x1b7830) {
            ctx->pc = 0x1B785Cu;
            goto label_1b785c;
        }
    }
    ctx->pc = 0x1B7838u;
    // 0x1b7838: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b7838u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b783c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b783cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b7840: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b7840u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b7844: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b7844u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b7848: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b7848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b784c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b784cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b7850: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x1b7850u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b7854: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1B7854u;
    {
        const bool branch_taken_0x1b7854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7854) {
            ctx->pc = 0x1B787Cu;
            goto label_1b787c;
        }
    }
    ctx->pc = 0x1B785Cu;
label_1b785c:
    // 0x1b785c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1b785cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b7860: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b7860u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7864: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b7864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b7868: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b7868u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b786c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b786cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b7870: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b7870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b7874: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b7874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b7878: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x1b7878u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
label_1b787c:
    // 0x1b787c: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b787cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7880: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b7880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b7884: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b7884u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b7888: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b7888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b788c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b788cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b7890: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1b7890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b7894: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1b7894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b7898: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b7898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b789c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1b789cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b78a0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1b78a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1b78a4: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x1b78a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b78a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1b78a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1b78ac: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1b78acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b78b0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1b78b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1b78b4: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1b78b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1b78b8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b78b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b78bc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b78bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b78c0: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x1b78c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x1b78c4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1b78c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1b78c8:
    // 0x1b78c8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1b78c8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b78cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b78ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b78d0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1b78d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b78d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B78D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B78D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B78DCu;
    // 0x1b78dc: 0x0  nop
    ctx->pc = 0x1b78dcu;
    // NOP
    ctx->pc = 0x1b78e0u;
}
