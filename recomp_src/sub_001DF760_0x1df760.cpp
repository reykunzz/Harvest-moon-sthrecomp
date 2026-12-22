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

// Function: sub_001DF760
// Address: 0x1df760 - 0x1df900
void sub_001DF760_0x1df760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF760_0x1df760");
#endif

    switch (ctx->pc) {
        case 0x1df794u: goto label_1df794;
        case 0x1df804u: goto label_1df804;
        case 0x1df810u: goto label_1df810;
        case 0x1df81cu: goto label_1df81c;
        case 0x1df828u: goto label_1df828;
        case 0x1df834u: goto label_1df834;
        case 0x1df840u: goto label_1df840;
        case 0x1df898u: goto label_1df898;
        case 0x1df8a8u: goto label_1df8a8;
        case 0x1df8d4u: goto label_1df8d4;
        default: break;
    }

    ctx->pc = 0x1df760u;

    // 0x1df760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1df760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1df764: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1df764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1df768: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1df768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1df76c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1df76cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1df770: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1df770u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df774: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1df774u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1df778: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1df778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df77c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1df77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1df780: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF780u;
    {
        const bool branch_taken_0x1df780 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1df780) {
            ctx->pc = 0x1DF794u;
            goto label_1df794;
        }
    }
    ctx->pc = 0x1DF788u;
    // 0x1df788: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1df788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1df78c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x1DF78Cu;
    {
        const bool branch_taken_0x1df78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df78c) {
            ctx->pc = 0x1DF8E4u;
            goto label_1df8e4;
        }
    }
    ctx->pc = 0x1DF794u;
label_1df794:
    // 0x1df794: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1df794u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1df798: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1df798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df79c: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x1df79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1df7a0: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1DF7A0u;
    {
        const bool branch_taken_0x1df7a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1df7a0) {
            ctx->pc = 0x1DF840u;
            goto label_1df840;
        }
    }
    ctx->pc = 0x1DF7A8u;
    // 0x1df7a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1df7a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1df7ac: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1df7acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1df7b0: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1df7b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1df7b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df7b8: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1DF7B8u;
    {
        const bool branch_taken_0x1df7b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1df7b8) {
            ctx->pc = 0x1DF840u;
            goto label_1df840;
        }
    }
    ctx->pc = 0x1DF7C0u;
    // 0x1df7c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1df7c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1df7c4: 0x90229ffb  lbu         $v0, -0x6005($at)
    ctx->pc = 0x1df7c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFBu));
    // 0x1df7c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1df7c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df7cc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1df7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1df7d0: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1DF7D0u;
    {
        const bool branch_taken_0x1df7d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df7d0) {
            ctx->pc = 0x1DF828u;
            goto label_1df828;
        }
    }
    ctx->pc = 0x1DF7D8u;
    // 0x1df7d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1df7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1df7dc: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1DF7DCu;
    {
        const bool branch_taken_0x1df7dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df7dc) {
            ctx->pc = 0x1DF81Cu;
            goto label_1df81c;
        }
    }
    ctx->pc = 0x1DF7E4u;
    // 0x1df7e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1df7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1df7e8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DF7E8u;
    {
        const bool branch_taken_0x1df7e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df7e8) {
            ctx->pc = 0x1DF810u;
            goto label_1df810;
        }
    }
    ctx->pc = 0x1DF7F0u;
    // 0x1df7f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df7f4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF7F4u;
    {
        const bool branch_taken_0x1df7f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df7f4) {
            ctx->pc = 0x1DF804u;
            goto label_1df804;
        }
    }
    ctx->pc = 0x1DF7FCu;
    // 0x1df7fc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1DF7FCu;
    {
        const bool branch_taken_0x1df7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df7fc) {
            ctx->pc = 0x1DF834u;
            goto label_1df834;
        }
    }
    ctx->pc = 0x1DF804u;
label_1df804:
    // 0x1df804: 0x24020071  addiu       $v0, $zero, 0x71
    ctx->pc = 0x1df804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x1df808: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1DF808u;
    {
        const bool branch_taken_0x1df808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df808) {
            ctx->pc = 0x1DF8E4u;
            goto label_1df8e4;
        }
    }
    ctx->pc = 0x1DF810u;
label_1df810:
    // 0x1df810: 0x24020072  addiu       $v0, $zero, 0x72
    ctx->pc = 0x1df810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x1df814: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1DF814u;
    {
        const bool branch_taken_0x1df814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df814) {
            ctx->pc = 0x1DF8E4u;
            goto label_1df8e4;
        }
    }
    ctx->pc = 0x1DF81Cu;
label_1df81c:
    // 0x1df81c: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x1df81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1df820: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1DF820u;
    {
        const bool branch_taken_0x1df820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df820) {
            ctx->pc = 0x1DF8E4u;
            goto label_1df8e4;
        }
    }
    ctx->pc = 0x1DF828u;
label_1df828:
    // 0x1df828: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x1df828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x1df82c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1DF82Cu;
    {
        const bool branch_taken_0x1df82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df82c) {
            ctx->pc = 0x1DF8E4u;
            goto label_1df8e4;
        }
    }
    ctx->pc = 0x1DF834u;
label_1df834:
    // 0x1df834: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x1df834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x1df838: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1DF838u;
    {
        const bool branch_taken_0x1df838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df838) {
            ctx->pc = 0x1DF8E4u;
            goto label_1df8e4;
        }
    }
    ctx->pc = 0x1DF840u;
label_1df840:
    // 0x1df840: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1df840u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1df844: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1df844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df848: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x1df848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x1df84c: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DF84Cu;
    {
        const bool branch_taken_0x1df84c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df84c) {
            ctx->pc = 0x1DF8A8u;
            goto label_1df8a8;
        }
    }
    ctx->pc = 0x1DF854u;
    // 0x1df854: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x1df854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x1df858: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1DF858u;
    {
        const bool branch_taken_0x1df858 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df858) {
            ctx->pc = 0x1DF8A8u;
            goto label_1df8a8;
        }
    }
    ctx->pc = 0x1DF860u;
    // 0x1df860: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x1df860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1df864: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DF864u;
    {
        const bool branch_taken_0x1df864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df864) {
            ctx->pc = 0x1DF8A8u;
            goto label_1df8a8;
        }
    }
    ctx->pc = 0x1DF86Cu;
    // 0x1df86c: 0x2402003b  addiu       $v0, $zero, 0x3B
    ctx->pc = 0x1df86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x1df870: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DF870u;
    {
        const bool branch_taken_0x1df870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df870) {
            ctx->pc = 0x1DF8A8u;
            goto label_1df8a8;
        }
    }
    ctx->pc = 0x1DF878u;
    // 0x1df878: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x1df878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1df87c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DF87Cu;
    {
        const bool branch_taken_0x1df87c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df87c) {
            ctx->pc = 0x1DF8A8u;
            goto label_1df8a8;
        }
    }
    ctx->pc = 0x1DF884u;
    // 0x1df884: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x1df884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x1df888: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF888u;
    {
        const bool branch_taken_0x1df888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df888) {
            ctx->pc = 0x1DF898u;
            goto label_1df898;
        }
    }
    ctx->pc = 0x1DF890u;
    // 0x1df890: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1DF890u;
    {
        const bool branch_taken_0x1df890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df890) {
            ctx->pc = 0x1DF8C4u;
            goto label_1df8c4;
        }
    }
    ctx->pc = 0x1DF898u;
label_1df898:
    // 0x1df898: 0x9382894c  lbu         $v0, -0x76B4($gp)
    ctx->pc = 0x1df898u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936908)));
    // 0x1df89c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1df89cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df8a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DF8A0u;
    {
        const bool branch_taken_0x1df8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df8a0) {
            ctx->pc = 0x1DF8C4u;
            goto label_1df8c4;
        }
    }
    ctx->pc = 0x1DF8A8u;
label_1df8a8:
    // 0x1df8a8: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1df8a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1df8ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1df8acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df8b0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1df8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1df8b4: 0x2442a2a0  addiu       $v0, $v0, -0x5D60
    ctx->pc = 0x1df8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x1df8b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1df8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1df8bc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1df8bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1df8c0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1df8c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1df8c4:
    // 0x1df8c4: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x1df8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1df8c8: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1df8c8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1df8cc: 0xc055154  jal         func_154550
    ctx->pc = 0x1DF8CCu;
    SET_GPR_U32(ctx, 31, 0x1DF8D4u);
    ctx->pc = 0x154550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154550u, 0x1DF8CCu, 0x1DF8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF8D4u;
label_1df8d4:
    // 0x1df8d4: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x1df8d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1df8d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1df8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df8dc: 0x24420011  addiu       $v0, $v0, 0x11
    ctx->pc = 0x1df8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17));
    // 0x1df8e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1df8e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1df8e4:
    // 0x1df8e4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1df8e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1df8e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1df8e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df8ec: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1df8ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1df8f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF8F8u;
    // 0x1df8f8: 0x0  nop
    ctx->pc = 0x1df8f8u;
    // NOP
    // 0x1df8fc: 0x0  nop
    ctx->pc = 0x1df8fcu;
    // NOP
    ctx->pc = 0x1df900u;
}
