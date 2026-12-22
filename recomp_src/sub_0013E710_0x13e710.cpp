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

// Function: sub_0013E710
// Address: 0x13e710 - 0x13ea60
void sub_0013E710_0x13e710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E710_0x13e710");
#endif

    switch (ctx->pc) {
        case 0x13e84cu: goto label_13e84c;
        case 0x13e9d0u: goto label_13e9d0;
        case 0x13e9fcu: goto label_13e9fc;
        default: break;
    }

    ctx->pc = 0x13e710u;

    // 0x13e710: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x13e710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x13e714: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x13e714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x13e718: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13e718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13e71c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13e71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13e720: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13e720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13e724: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13e724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13e728: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e72c: 0xa3a40060  sb          $a0, 0x60($sp)
    ctx->pc = 0x13e72cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 4));
    // 0x13e730: 0xa3a50068  sb          $a1, 0x68($sp)
    ctx->pc = 0x13e730u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 5));
    // 0x13e734: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13e734u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e738: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e738u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e73c: 0x2863001b  slti        $v1, $v1, 0x1B
    ctx->pc = 0x13e73cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x13e740: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x13E740u;
    {
        const bool branch_taken_0x13e740 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e740) {
            ctx->pc = 0x13E770u;
            goto label_13e770;
        }
    }
    ctx->pc = 0x13E748u;
    // 0x13e748: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13e748u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e74c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e74cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e750: 0x28630074  slti        $v1, $v1, 0x74
    ctx->pc = 0x13e750u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)116) ? 1 : 0);
    // 0x13e754: 0x146000b8  bnez        $v1, . + 4 + (0xB8 << 2)
    ctx->pc = 0x13E754u;
    {
        const bool branch_taken_0x13e754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e754) {
            ctx->pc = 0x13EA38u;
            goto label_13ea38;
        }
    }
    ctx->pc = 0x13E75Cu;
    // 0x13e75c: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13e75cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e760: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e764: 0x28610078  slti        $at, $v1, 0x78
    ctx->pc = 0x13e764u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x13e768: 0x102000b3  beqz        $at, . + 4 + (0xB3 << 2)
    ctx->pc = 0x13E768u;
    {
        const bool branch_taken_0x13e768 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e768) {
            ctx->pc = 0x13EA38u;
            goto label_13ea38;
        }
    }
    ctx->pc = 0x13E770u;
label_13e770:
    // 0x13e770: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13e770u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e774: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e778: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e778u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e77c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e77cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e780: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e784: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e788: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x13e788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13e78c: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x13e78cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x13e790: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13e790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e794: 0x148300a8  bne         $a0, $v1, . + 4 + (0xA8 << 2)
    ctx->pc = 0x13E794u;
    {
        const bool branch_taken_0x13e794 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13e794) {
            ctx->pc = 0x13EA38u;
            goto label_13ea38;
        }
    }
    ctx->pc = 0x13E79Cu;
    // 0x13e79c: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13e79cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13e7a0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x13e7a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e7a4: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13e7a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e7a8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e7a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e7ac: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e7acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e7b0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e7b4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e7b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e7bc: 0x906300d8  lbu         $v1, 0xD8($v1)
    ctx->pc = 0x13e7bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 216)));
    // 0x13e7c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e7c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e7c4: 0x10a3009c  beq         $a1, $v1, . + 4 + (0x9C << 2)
    ctx->pc = 0x13E7C4u;
    {
        const bool branch_taken_0x13e7c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x13e7c4) {
            ctx->pc = 0x13EA38u;
            goto label_13ea38;
        }
    }
    ctx->pc = 0x13E7CCu;
    // 0x13e7cc: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13e7ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e7d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e7d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e7d4: 0x2861001b  slti        $at, $v1, 0x1B
    ctx->pc = 0x13e7d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x13e7d8: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x13E7D8u;
    {
        const bool branch_taken_0x13e7d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e7d8) {
            ctx->pc = 0x13E84Cu;
            goto label_13e84c;
        }
    }
    ctx->pc = 0x13E7E0u;
    // 0x13e7e0: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13e7e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e7e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e7e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e7e8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x13e7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13e7ec: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13e7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13e7f0: 0x24639aa0  addiu       $v1, $v1, -0x6560
    ctx->pc = 0x13e7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941344));
    // 0x13e7f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e7f8: 0x8c740000  lw          $s4, 0x0($v1)
    ctx->pc = 0x13e7f8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13e7fc: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13e7fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e800: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13e800u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e804: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13e804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13e808: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13e808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e80c: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13e80cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13e810: 0x246394a0  addiu       $v1, $v1, -0x6B60
    ctx->pc = 0x13e810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939808));
    // 0x13e814: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e818: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x13e818u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13e81c: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x13e81cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e820: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13e820u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e824: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13e824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e828: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13e828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x13e82c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x13e82cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e830: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13e830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13e834: 0x246394a0  addiu       $v1, $v1, -0x6B60
    ctx->pc = 0x13e834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939808));
    // 0x13e838: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e83c: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x13e83cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x13e840: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x13e840u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e844: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x13E844u;
    {
        const bool branch_taken_0x13e844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e844) {
            ctx->pc = 0x13E8A8u;
            goto label_13e8a8;
        }
    }
    ctx->pc = 0x13E84Cu;
label_13e84c:
    // 0x13e84c: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13e84cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e850: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e854: 0x2463ff8c  addiu       $v1, $v1, -0x74
    ctx->pc = 0x13e854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967180));
    // 0x13e858: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x13e858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13e85c: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x13e85cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13e860: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x13e860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x13e864: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x13e864u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13e868: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x13e868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x13e86c: 0x24639b10  addiu       $v1, $v1, -0x64F0
    ctx->pc = 0x13e86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941456));
    // 0x13e870: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e874: 0x8c740000  lw          $s4, 0x0($v1)
    ctx->pc = 0x13e874u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13e878: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x13e878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x13e87c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x13e87cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13e880: 0x27838018  addiu       $v1, $gp, -0x7FE8
    ctx->pc = 0x13e880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934552));
    // 0x13e884: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e888: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x13e888u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13e88c: 0x307200ff  andi        $s2, $v1, 0xFF
    ctx->pc = 0x13e88cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e890: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x13e890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x13e894: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x13e894u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13e898: 0x27838018  addiu       $v1, $gp, -0x7FE8
    ctx->pc = 0x13e898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934552));
    // 0x13e89c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e8a0: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x13e8a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x13e8a4: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x13e8a4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_13e8a8:
    // 0x13e8a8: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13e8a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e8ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e8acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e8b0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e8b4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e8b8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e8bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e8c0: 0x906300d8  lbu         $v1, 0xD8($v1)
    ctx->pc = 0x13e8c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 216)));
    // 0x13e8c4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13e8c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e8c8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x13e8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13e8cc: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x13E8CCu;
    {
        const bool branch_taken_0x13e8cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13e8cc) {
            ctx->pc = 0x13E8F0u;
            goto label_13e8f0;
        }
    }
    ctx->pc = 0x13E8D4u;
    // 0x13e8d4: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13e8d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e8d8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e8d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e8dc: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e8e0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e8e4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e8e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e8ec: 0xa06000d8  sb          $zero, 0xD8($v1)
    ctx->pc = 0x13e8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 216), (uint8_t)GPR_U32(ctx, 0));
label_13e8f0:
    // 0x13e8f0: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13e8f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e8f4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e8f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e8f8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13e8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13e8fc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13e8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13e900: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13e900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13e904: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e908: 0x906300d8  lbu         $v1, 0xD8($v1)
    ctx->pc = 0x13e908u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 216)));
    // 0x13e90c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e90cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e910: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x13e910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13e914: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x13e914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x13e918: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e91c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x13e91cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13e920: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13e920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13e924: 0x2832021  addu        $a0, $s4, $v1
    ctx->pc = 0x13e924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x13e928: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x13e928u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13e92c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13e92cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e930: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x13e930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x13e934: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x13e934u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13e938: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x13e938u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13e93c: 0x1200003e  beqz        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x13E93Cu;
    {
        const bool branch_taken_0x13e93c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e93c) {
            ctx->pc = 0x13EA38u;
            goto label_13ea38;
        }
    }
    ctx->pc = 0x13E944u;
    // 0x13e944: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x13e944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13e948: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x13e948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13e94c: 0x1083002b  beq         $a0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x13E94Cu;
    {
        const bool branch_taken_0x13e94c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13e94c) {
            ctx->pc = 0x13E9FCu;
            goto label_13e9fc;
        }
    }
    ctx->pc = 0x13E954u;
    // 0x13e954: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x13e954u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e958: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13e958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13e95c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13e95cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13e960: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13e960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13e964: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13e964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13e968: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13e968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13e96c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x13e96cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13e970: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x13e970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x13e974: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x13e974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x13e978: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x13e978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x13e97c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x13E97Cu;
    {
        const bool branch_taken_0x13e97c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13e97c) {
            ctx->pc = 0x13E9A4u;
            goto label_13e9a4;
        }
    }
    ctx->pc = 0x13E984u;
    // 0x13e984: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13e984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13e988: 0x2442ffed  addiu       $v0, $v0, -0x13
    ctx->pc = 0x13e988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967277));
    // 0x13e98c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13e98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13e990: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x13e990u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13e994: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x13e994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x13e998: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x13e998u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13e99c: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x13e99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x13e9a0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x13e9a0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13e9a4:
    // 0x13e9a4: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x13e9a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e9a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13e9a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13e9ac: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13e9acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13e9b0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13e9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13e9b4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13e9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13e9b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13e9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13e9bc: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x13e9bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x13e9c0: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x13e9c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13e9c4: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13e9c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13e9c8: 0xc048e90  jal         func_123A40
    ctx->pc = 0x13E9C8u;
    SET_GPR_U32(ctx, 31, 0x13E9D0u);
    ctx->pc = 0x123A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123A40u, 0x13E9C8u, 0x13E9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E9D0u;
label_13e9d0:
    // 0x13e9d0: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x13e9d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13e9d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13e9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13e9d8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13e9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13e9dc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13e9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13e9e0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13e9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13e9e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13e9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13e9e8: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x13e9e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x13e9ec: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x13e9ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13e9f0: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13e9f0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13e9f4: 0xc048e90  jal         func_123A40
    ctx->pc = 0x13E9F4u;
    SET_GPR_U32(ctx, 31, 0x13E9FCu);
    ctx->pc = 0x123A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123A40u, 0x13E9F4u, 0x13E9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E9FCu;
label_13e9fc:
    // 0x13e9fc: 0x93a50068  lbu         $a1, 0x68($sp)
    ctx->pc = 0x13e9fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x13ea00: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13ea00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13ea04: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ea04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ea08: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13ea08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13ea0c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13ea0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13ea10: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13ea10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13ea14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ea14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ea18: 0xa06500d8  sb          $a1, 0xD8($v1)
    ctx->pc = 0x13ea18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 216), (uint8_t)GPR_U32(ctx, 5));
    // 0x13ea1c: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x13ea1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13ea20: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13ea20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13ea24: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13ea24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13ea28: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13ea28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13ea2c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13ea2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13ea30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13ea30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13ea34: 0xac6000d4  sw          $zero, 0xD4($v1)
    ctx->pc = 0x13ea34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 212), GPR_U32(ctx, 0));
label_13ea38:
    // 0x13ea38: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x13ea38u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13ea3c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13ea3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13ea40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13ea40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13ea44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13ea44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13ea48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13ea48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ea4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13ea4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ea50: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x13ea50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x13ea54: 0x3e00008  jr          $ra
    ctx->pc = 0x13EA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EA5Cu;
    // 0x13ea5c: 0x0  nop
    ctx->pc = 0x13ea5cu;
    // NOP
    ctx->pc = 0x13ea60u;
}
