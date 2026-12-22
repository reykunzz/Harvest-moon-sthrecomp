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

// Function: sub_0017D650
// Address: 0x17d650 - 0x17d910
void sub_0017D650_0x17d650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D650_0x17d650");
#endif

    switch (ctx->pc) {
        case 0x17d710u: goto label_17d710;
        case 0x17d770u: goto label_17d770;
        case 0x17d780u: goto label_17d780;
        case 0x17d790u: goto label_17d790;
        case 0x17d7a0u: goto label_17d7a0;
        case 0x17d808u: goto label_17d808;
        case 0x17d8d0u: goto label_17d8d0;
        case 0x17d8f0u: goto label_17d8f0;
        default: break;
    }

    ctx->pc = 0x17d650u;

    // 0x17d650: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x17d650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x17d654: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x17d654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x17d658: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17d658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17d65c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17d65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17d660: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17d660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17d664: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x17d664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x17d668: 0xa3a50050  sb          $a1, 0x50($sp)
    ctx->pc = 0x17d668u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x17d66c: 0xa3a60058  sb          $a2, 0x58($sp)
    ctx->pc = 0x17d66cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 6));
    // 0x17d670: 0xa3a70060  sb          $a3, 0x60($sp)
    ctx->pc = 0x17d670u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 7));
    // 0x17d674: 0xa3a80068  sb          $t0, 0x68($sp)
    ctx->pc = 0x17d674u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 8));
    // 0x17d678: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x17d678u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17d67c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17d67cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17d680: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17d680u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17d684: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17d684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17d688: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x17d688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x17d68c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17d68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17d690: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x17d690u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x17d694: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17d694u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17d698: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x17d698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17d69c: 0x10830094  beq         $a0, $v1, . + 4 + (0x94 << 2)
    ctx->pc = 0x17D69Cu;
    {
        const bool branch_taken_0x17d69c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17d69c) {
            ctx->pc = 0x17D8F0u;
            goto label_17d8f0;
        }
    }
    ctx->pc = 0x17D6A4u;
    // 0x17d6a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17d6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d6a8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x17d6a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d6ac: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17d6acu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d6b0: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x17d6b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17d6b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d6b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d6b8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17d6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d6bc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17d6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d6c0: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x17d6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x17d6c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d6c8: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x17d6c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x17d6cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d6ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d6d0: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x17d6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x17d6d4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17D6D4u;
    {
        const bool branch_taken_0x17d6d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17d6d4) {
            ctx->pc = 0x17D710u;
            goto label_17d710;
        }
    }
    ctx->pc = 0x17D6DCu;
    // 0x17d6dc: 0x3c02017e  lui         $v0, 0x17E
    ctx->pc = 0x17d6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)382 << 16));
    // 0x17d6e0: 0x3450d000  ori         $s0, $v0, 0xD000
    ctx->pc = 0x17d6e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x17d6e4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17d6e4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d6e8: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x17d6e8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d6ec: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x17d6ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x17d6f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d6f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d6f4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x17d6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x17d6f8: 0x1462005e  bne         $v1, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x17D6F8u;
    {
        const bool branch_taken_0x17d6f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17d6f8) {
            ctx->pc = 0x17D874u;
            goto label_17d874;
        }
    }
    ctx->pc = 0x17D700u;
    // 0x17d700: 0x3c020185  lui         $v0, 0x185
    ctx->pc = 0x17d700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)389 << 16));
    // 0x17d704: 0x34505000  ori         $s0, $v0, 0x5000
    ctx->pc = 0x17d704u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x17d708: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x17D708u;
    {
        const bool branch_taken_0x17d708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d708) {
            ctx->pc = 0x17D874u;
            goto label_17d874;
        }
    }
    ctx->pc = 0x17D710u;
label_17d710:
    // 0x17d710: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x17d710u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17d714: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d718: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17d718u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d71c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17d71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d720: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x17d720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x17d724: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d728: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x17d728u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x17d72c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d72cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d730: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x17d730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17d734: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x17D734u;
    {
        const bool branch_taken_0x17d734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d734) {
            ctx->pc = 0x17D7A8u;
            goto label_17d7a8;
        }
    }
    ctx->pc = 0x17D73Cu;
    // 0x17d73c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x17d73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17d740: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x17D740u;
    {
        const bool branch_taken_0x17d740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d740) {
            ctx->pc = 0x17D7A0u;
            goto label_17d7a0;
        }
    }
    ctx->pc = 0x17D748u;
    // 0x17d748: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17d748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17d74c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x17D74Cu;
    {
        const bool branch_taken_0x17d74c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d74c) {
            ctx->pc = 0x17D790u;
            goto label_17d790;
        }
    }
    ctx->pc = 0x17D754u;
    // 0x17d754: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17d754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d758: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17D758u;
    {
        const bool branch_taken_0x17d758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17d758) {
            ctx->pc = 0x17D780u;
            goto label_17d780;
        }
    }
    ctx->pc = 0x17D760u;
    // 0x17d760: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D760u;
    {
        const bool branch_taken_0x17d760 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d760) {
            ctx->pc = 0x17D770u;
            goto label_17d770;
        }
    }
    ctx->pc = 0x17D768u;
    // 0x17d768: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x17D768u;
    {
        const bool branch_taken_0x17d768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d768) {
            ctx->pc = 0x17D7A8u;
            goto label_17d7a8;
        }
    }
    ctx->pc = 0x17D770u;
label_17d770:
    // 0x17d770: 0x3c02017b  lui         $v0, 0x17B
    ctx->pc = 0x17d770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)379 << 16));
    // 0x17d774: 0x34505000  ori         $s0, $v0, 0x5000
    ctx->pc = 0x17d774u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x17d778: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x17D778u;
    {
        const bool branch_taken_0x17d778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d778) {
            ctx->pc = 0x17D7A8u;
            goto label_17d7a8;
        }
    }
    ctx->pc = 0x17D780u;
label_17d780:
    // 0x17d780: 0x3c02017c  lui         $v0, 0x17C
    ctx->pc = 0x17d780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)380 << 16));
    // 0x17d784: 0x34503000  ori         $s0, $v0, 0x3000
    ctx->pc = 0x17d784u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x17d788: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x17D788u;
    {
        const bool branch_taken_0x17d788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d788) {
            ctx->pc = 0x17D7A8u;
            goto label_17d7a8;
        }
    }
    ctx->pc = 0x17D790u;
label_17d790:
    // 0x17d790: 0x3c02017d  lui         $v0, 0x17D
    ctx->pc = 0x17d790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)381 << 16));
    // 0x17d794: 0x34501000  ori         $s0, $v0, 0x1000
    ctx->pc = 0x17d794u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x17d798: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17D798u;
    {
        const bool branch_taken_0x17d798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d798) {
            ctx->pc = 0x17D7A8u;
            goto label_17d7a8;
        }
    }
    ctx->pc = 0x17D7A0u;
label_17d7a0:
    // 0x17d7a0: 0x3c02017d  lui         $v0, 0x17D
    ctx->pc = 0x17d7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)381 << 16));
    // 0x17d7a4: 0x3450f000  ori         $s0, $v0, 0xF000
    ctx->pc = 0x17d7a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
label_17d7a8:
    // 0x17d7a8: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x17d7a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17d7ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d7b0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17d7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d7b4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17d7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d7b8: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x17d7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x17d7bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d7c0: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x17d7c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x17d7c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d7c8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x17D7C8u;
    {
        const bool branch_taken_0x17d7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17d7c8) {
            ctx->pc = 0x17D808u;
            goto label_17d808;
        }
    }
    ctx->pc = 0x17D7D0u;
    // 0x17d7d0: 0x3c02017e  lui         $v0, 0x17E
    ctx->pc = 0x17d7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)382 << 16));
    // 0x17d7d4: 0x3450d000  ori         $s0, $v0, 0xD000
    ctx->pc = 0x17d7d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x17d7d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x17d7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17d7dc: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x17d7dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x17d7e0: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x17d7e0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d7e4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x17d7e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x17d7e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d7e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d7ec: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x17d7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x17d7f0: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x17D7F0u;
    {
        const bool branch_taken_0x17d7f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17d7f0) {
            ctx->pc = 0x17D874u;
            goto label_17d874;
        }
    }
    ctx->pc = 0x17D7F8u;
    // 0x17d7f8: 0x3c020185  lui         $v0, 0x185
    ctx->pc = 0x17d7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)389 << 16));
    // 0x17d7fc: 0x34505000  ori         $s0, $v0, 0x5000
    ctx->pc = 0x17d7fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x17d800: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x17D800u;
    {
        const bool branch_taken_0x17d800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d800) {
            ctx->pc = 0x17D874u;
            goto label_17d874;
        }
    }
    ctx->pc = 0x17D808u;
label_17d808:
    // 0x17d808: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x17d808u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17d80c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d80cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d810: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17d810u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d814: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17d814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d818: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x17d818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x17d81c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d820: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x17d820u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x17d824: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d828: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x17d828u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17d82c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d830: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x17d830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x17d834: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x17d834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x17d838: 0x24423ce0  addiu       $v0, $v0, 0x3CE0
    ctx->pc = 0x17d838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15584));
    // 0x17d83c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x17d83cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d840: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x17d840u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17d844: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d848: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17d848u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d84c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17d84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d850: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x17d850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x17d854: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d858: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x17d858u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x17d85c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d860: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x17d860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x17d864: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x17d864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x17d868: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17d868u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17d86c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d870: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x17d870u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_17d874:
    // 0x17d874: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x17d874u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17d878: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17d878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d87c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17d87cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17d880: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17d880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d884: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x17d884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x17d888: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17d888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17d88c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17d88cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17d890: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d894: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x17d894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x17d898: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17d898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17d89c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D89Cu;
    {
        const bool branch_taken_0x17d89c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17d89c) {
            ctx->pc = 0x17D8ACu;
            goto label_17d8ac;
        }
    }
    ctx->pc = 0x17D8A4u;
    // 0x17d8a4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x17d8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17d8a8: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x17d8a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_17d8ac:
    // 0x17d8ac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x17d8acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17d8b0: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x17d8b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17d8b4: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x17d8b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x17d8b8: 0x93a60060  lbu         $a2, 0x60($sp)
    ctx->pc = 0x17d8b8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17d8bc: 0x93a70068  lbu         $a3, 0x68($sp)
    ctx->pc = 0x17d8bcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17d8c0: 0x72204628  paddub      $t0, $s1, $zero
    ctx->pc = 0x17d8c0u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x17d8c4: 0x240900d3  addiu       $t1, $zero, 0xD3
    ctx->pc = 0x17d8c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x17d8c8: 0xc061010  jal         func_184040
    ctx->pc = 0x17D8C8u;
    SET_GPR_U32(ctx, 31, 0x17D8D0u);
    ctx->pc = 0x184040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184040u, 0x17D8C8u, 0x17D8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D8D0u;
label_17d8d0:
    // 0x17d8d0: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x17d8d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17d8d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17d8d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d8d8: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x17d8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x17d8dc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x17d8dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17d8e0: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x17d8e0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17d8e4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x17d8e4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17d8e8: 0xc04e988  jal         func_13A620
    ctx->pc = 0x17D8E8u;
    SET_GPR_U32(ctx, 31, 0x17D8F0u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x17D8E8u, 0x17D8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D8F0u;
label_17d8f0:
    // 0x17d8f0: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x17d8f0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17d8f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17d8f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d8f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17d8f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d8fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17d8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17d900: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x17d900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17d904: 0x3e00008  jr          $ra
    ctx->pc = 0x17D904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D90Cu;
    // 0x17d90c: 0x0  nop
    ctx->pc = 0x17d90cu;
    // NOP
    ctx->pc = 0x17d910u;
}
