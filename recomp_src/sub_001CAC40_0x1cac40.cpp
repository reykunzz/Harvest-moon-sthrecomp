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

// Function: sub_001CAC40
// Address: 0x1cac40 - 0x1cb870
void sub_001CAC40_0x1cac40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CAC40_0x1cac40");
#endif

    switch (ctx->pc) {
        case 0x1cad48u: goto label_1cad48;
        case 0x1cad54u: goto label_1cad54;
        case 0x1cad68u: goto label_1cad68;
        case 0x1cad7cu: goto label_1cad7c;
        case 0x1cad90u: goto label_1cad90;
        case 0x1cada4u: goto label_1cada4;
        case 0x1cadbcu: goto label_1cadbc;
        case 0x1cadf0u: goto label_1cadf0;
        case 0x1cae0cu: goto label_1cae0c;
        case 0x1cae40u: goto label_1cae40;
        case 0x1cae74u: goto label_1cae74;
        case 0x1caea4u: goto label_1caea4;
        case 0x1caf90u: goto label_1caf90;
        case 0x1caf9cu: goto label_1caf9c;
        case 0x1cb0e4u: goto label_1cb0e4;
        case 0x1cb0f0u: goto label_1cb0f0;
        case 0x1cb178u: goto label_1cb178;
        case 0x1cb1e4u: goto label_1cb1e4;
        case 0x1cb1f0u: goto label_1cb1f0;
        case 0x1cb280u: goto label_1cb280;
        case 0x1cb31cu: goto label_1cb31c;
        case 0x1cb330u: goto label_1cb330;
        case 0x1cb408u: goto label_1cb408;
        case 0x1cb414u: goto label_1cb414;
        case 0x1cb548u: goto label_1cb548;
        case 0x1cb554u: goto label_1cb554;
        case 0x1cb68cu: goto label_1cb68c;
        case 0x1cb69cu: goto label_1cb69c;
        case 0x1cb764u: goto label_1cb764;
        case 0x1cb774u: goto label_1cb774;
        case 0x1cb838u: goto label_1cb838;
        default: break;
    }

    ctx->pc = 0x1cac40u;

    // 0x1cac40: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x1cac40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x1cac44: 0x7fbf00b0  sq          $ra, 0xB0($sp)
    ctx->pc = 0x1cac44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 31));
    // 0x1cac48: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x1cac48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x1cac4c: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x1cac4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x1cac50: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1cac50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1cac54: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1cac54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1cac58: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1cac58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1cac5c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1cac5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1cac60: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1cac60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1cac64: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1cac64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1cac68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1cac68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1cac6c: 0xa7a40190  sh          $a0, 0x190($sp)
    ctx->pc = 0x1cac6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 400), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cac70: 0xafa50198  sw          $a1, 0x198($sp)
    ctx->pc = 0x1cac70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 5));
    // 0x1cac74: 0xa7a0018c  sh          $zero, 0x18C($sp)
    ctx->pc = 0x1cac74u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 396), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cac78: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1cac78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1cac7c: 0x24514400  addiu       $s1, $v0, 0x4400
    ctx->pc = 0x1cac7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 17408));
    // 0x1cac80: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1cac80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1cac84: 0x7a320000  lq          $s2, 0x0($s1)
    ctx->pc = 0x1cac84u;
    SET_GPR_VEC(ctx, 18, FAST_READ128(0x244400u));
    // 0x1cac88: 0x7a240010  lq          $a0, 0x10($s1)
    ctx->pc = 0x1cac88u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x244410u));
    // 0x1cac8c: 0x7a230020  lq          $v1, 0x20($s1)
    ctx->pc = 0x1cac8cu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x244420u));
    // 0x1cac90: 0x7a220030  lq          $v0, 0x30($s1)
    ctx->pc = 0x1cac90u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x244430u));
    // 0x1cac94: 0x7cb20000  sq          $s2, 0x0($a1)
    ctx->pc = 0x1cac94u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 18));
    // 0x1cac98: 0x7ca40010  sq          $a0, 0x10($a1)
    ctx->pc = 0x1cac98u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 4));
    // 0x1cac9c: 0x7ca30020  sq          $v1, 0x20($a1)
    ctx->pc = 0x1cac9cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 3));
    // 0x1caca0: 0x7ca20030  sq          $v0, 0x30($a1)
    ctx->pc = 0x1caca0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 2));
    // 0x1caca4: 0x7a220040  lq          $v0, 0x40($s1)
    ctx->pc = 0x1caca4u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x244440u));
    // 0x1caca8: 0x7a230050  lq          $v1, 0x50($s1)
    ctx->pc = 0x1caca8u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x244450u));
    // 0x1cacac: 0x7ca20040  sq          $v0, 0x40($a1)
    ctx->pc = 0x1cacacu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 64), GPR_VEC(ctx, 2));
    // 0x1cacb0: 0x7ca30050  sq          $v1, 0x50($a1)
    ctx->pc = 0x1cacb0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 80), GPR_VEC(ctx, 3));
    // 0x1cacb4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1cacb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1cacb8: 0x24424460  addiu       $v0, $v0, 0x4460
    ctx->pc = 0x1cacb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17504));
    // 0x1cacbc: 0x27b40120  addiu       $s4, $sp, 0x120
    ctx->pc = 0x1cacbcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1cacc0: 0x78440000  lq          $a0, 0x0($v0)
    ctx->pc = 0x1cacc0u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x244460u));
    // 0x1cacc4: 0x78430010  lq          $v1, 0x10($v0)
    ctx->pc = 0x1cacc4u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x244470u));
    // 0x1cacc8: 0xdc420020  ld          $v0, 0x20($v0)
    ctx->pc = 0x1cacc8u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x244480u));
    // 0x1caccc: 0x7e840000  sq          $a0, 0x0($s4)
    ctx->pc = 0x1cacccu;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), GPR_VEC(ctx, 4));
    // 0x1cacd0: 0x7e830010  sq          $v1, 0x10($s4)
    ctx->pc = 0x1cacd0u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 16), GPR_VEC(ctx, 3));
    // 0x1cacd4: 0xfe820020  sd          $v0, 0x20($s4)
    ctx->pc = 0x1cacd4u;
    WRITE64(ADD32(GPR_U32(ctx, 20), 32), GPR_U64(ctx, 2));
    // 0x1cacd8: 0x2403010f  addiu       $v1, $zero, 0x10F
    ctx->pc = 0x1cacd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x1cacdc: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x1cacdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1cace0: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1cace0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cace4: 0x2402032d  addiu       $v0, $zero, 0x32D
    ctx->pc = 0x1cace4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 813));
    // 0x1cace8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1cace8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cacec: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1cacecu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cacf0: 0x24020d3d  addiu       $v0, $zero, 0xD3D
    ctx->pc = 0x1cacf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3389));
    // 0x1cacf4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1cacf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cacf8: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1cacf8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cacfc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1cacfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1cad00: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x1cad00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x1cad04: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x1cad04u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cad08: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1cad08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1cad0c: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1cad0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1cad10: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1cad10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cad14: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1cad14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cad18: 0x10e20018  beq         $a3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CAD18u;
    {
        const bool branch_taken_0x1cad18 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cad18) {
            ctx->pc = 0x1CAD7Cu;
            goto label_1cad7c;
        }
    }
    ctx->pc = 0x1CAD20u;
    // 0x1cad20: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1cad20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cad24: 0x10e20010  beq         $a3, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1CAD24u;
    {
        const bool branch_taken_0x1cad24 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cad24) {
            ctx->pc = 0x1CAD68u;
            goto label_1cad68;
        }
    }
    ctx->pc = 0x1CAD2Cu;
    // 0x1cad2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cad2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cad30: 0x10e20008  beq         $a3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CAD30u;
    {
        const bool branch_taken_0x1cad30 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cad30) {
            ctx->pc = 0x1CAD54u;
            goto label_1cad54;
        }
    }
    ctx->pc = 0x1CAD38u;
    // 0x1cad38: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CAD38u;
    {
        const bool branch_taken_0x1cad38 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cad38) {
            ctx->pc = 0x1CAD48u;
            goto label_1cad48;
        }
    }
    ctx->pc = 0x1CAD40u;
    // 0x1cad40: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1CAD40u;
    {
        const bool branch_taken_0x1cad40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cad40) {
            ctx->pc = 0x1CAD90u;
            goto label_1cad90;
        }
    }
    ctx->pc = 0x1CAD48u;
label_1cad48:
    // 0x1cad48: 0x7000ae28  paddub      $s5, $zero, $zero
    ctx->pc = 0x1cad48u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cad4c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1CAD4Cu;
    {
        const bool branch_taken_0x1cad4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cad4c) {
            ctx->pc = 0x1CAD94u;
            goto label_1cad94;
        }
    }
    ctx->pc = 0x1CAD54u;
label_1cad54:
    // 0x1cad54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cad54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cad58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cad58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cad5c: 0x7040ae28  paddub      $s5, $v0, $zero
    ctx->pc = 0x1cad5cu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cad60: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1CAD60u;
    {
        const bool branch_taken_0x1cad60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cad60) {
            ctx->pc = 0x1CAD94u;
            goto label_1cad94;
        }
    }
    ctx->pc = 0x1CAD68u;
label_1cad68:
    // 0x1cad68: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1cad68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cad6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cad6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cad70: 0x7040ae28  paddub      $s5, $v0, $zero
    ctx->pc = 0x1cad70u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cad74: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CAD74u;
    {
        const bool branch_taken_0x1cad74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cad74) {
            ctx->pc = 0x1CAD94u;
            goto label_1cad94;
        }
    }
    ctx->pc = 0x1CAD7Cu;
label_1cad7c:
    // 0x1cad7c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1cad7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cad80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cad80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cad84: 0x7040ae28  paddub      $s5, $v0, $zero
    ctx->pc = 0x1cad84u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cad88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CAD88u;
    {
        const bool branch_taken_0x1cad88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cad88) {
            ctx->pc = 0x1CAD94u;
            goto label_1cad94;
        }
    }
    ctx->pc = 0x1CAD90u;
label_1cad90:
    // 0x1cad90: 0x7000ae28  paddub      $s5, $zero, $zero
    ctx->pc = 0x1cad90u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1cad94:
    // 0x1cad94: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1cad94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cad98: 0xa3b4018e  sb          $s4, 0x18E($sp)
    ctx->pc = 0x1cad98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 398), (uint8_t)GPR_U32(ctx, 20));
    // 0x1cad9c: 0xc072898  jal         func_1CA260
    ctx->pc = 0x1CAD9Cu;
    SET_GPR_U32(ctx, 31, 0x1CADA4u);
    ctx->pc = 0x1CA260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA260u, 0x1CAD9Cu, 0x1CADA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CADA4u;
label_1cada4:
    // 0x1cada4: 0x3c0242e0  lui         $v0, 0x42E0
    ctx->pc = 0x1cada4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17120 << 16));
    // 0x1cada8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cada8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cadac: 0x3c02c300  lui         $v0, 0xC300
    ctx->pc = 0x1cadacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49920 << 16));
    // 0x1cadb0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1cadb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1cadb4: 0xc0728a4  jal         func_1CA290
    ctx->pc = 0x1CADB4u;
    SET_GPR_U32(ctx, 31, 0x1CADBCu);
    ctx->pc = 0x1CA290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA290u, 0x1CADB4u, 0x1CADBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CADBCu;
label_1cadbc:
    // 0x1cadbc: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x1cadbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x1cadc0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1cadc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1cadc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cadc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cadc8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cadc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cadcc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1cadccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1cadd0: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x1cadd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
    // 0x1cadd4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1cadd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cadd8: 0x3c02010f  lui         $v0, 0x10F
    ctx->pc = 0x1cadd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)271 << 16));
    // 0x1caddc: 0x3445f000  ori         $a1, $v0, 0xF000
    ctx->pc = 0x1caddcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1cade0: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x1cade0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x1cade4: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x1cade4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1cade8: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1CADE8u;
    SET_GPR_U32(ctx, 31, 0x1CADF0u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1CADE8u, 0x1CADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CADF0u;
label_1cadf0:
    // 0x1cadf0: 0x3c07010f  lui         $a3, 0x10F
    ctx->pc = 0x1cadf0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)271 << 16));
    // 0x1cadf4: 0x34e5f000  ori         $a1, $a3, 0xF000
    ctx->pc = 0x1cadf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)61440);
    // 0x1cadf8: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x1cadf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x1cadfc: 0x34461800  ori         $a2, $v0, 0x1800
    ctx->pc = 0x1cadfcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
    // 0x1cae00: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1cae00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1cae04: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1CAE04u;
    SET_GPR_U32(ctx, 31, 0x1CAE0Cu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1CAE04u, 0x1CAE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAE0Cu;
label_1cae0c:
    // 0x1cae0c: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x1cae0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x1cae10: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1cae10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1cae14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cae14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cae18: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cae18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cae1c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1cae1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1cae20: 0x8c4200c0  lw          $v0, 0xC0($v0)
    ctx->pc = 0x1cae20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x1cae24: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1cae24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cae28: 0x3c02010f  lui         $v0, 0x10F
    ctx->pc = 0x1cae28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)271 << 16));
    // 0x1cae2c: 0x3445f000  ori         $a1, $v0, 0xF000
    ctx->pc = 0x1cae2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1cae30: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1cae30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1cae34: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x1cae34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1cae38: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1CAE38u;
    SET_GPR_U32(ctx, 31, 0x1CAE40u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1CAE38u, 0x1CAE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAE40u;
label_1cae40:
    // 0x1cae40: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1cae40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1cae44: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1cae44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1cae48: 0x27a40148  addiu       $a0, $sp, 0x148
    ctx->pc = 0x1cae48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x1cae4c: 0x240700d5  addiu       $a3, $zero, 0xD5
    ctx->pc = 0x1cae4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
    // 0x1cae50: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x1cae50u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1cae54: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x1cae54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x1cae58: 0x34472200  ori         $a3, $v0, 0x2200
    ctx->pc = 0x1cae58u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8704);
    // 0x1cae5c: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x1cae5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x1cae60: 0x34486200  ori         $t0, $v0, 0x6200
    ctx->pc = 0x1cae60u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25088);
    // 0x1cae64: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x1cae64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x1cae68: 0x34491000  ori         $t1, $v0, 0x1000
    ctx->pc = 0x1cae68u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1cae6c: 0xc0523d0  jal         func_148F40
    ctx->pc = 0x1CAE6Cu;
    SET_GPR_U32(ctx, 31, 0x1CAE74u);
    ctx->pc = 0x148F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148F40u, 0x1CAE6Cu, 0x1CAE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAE74u;
label_1cae74:
    // 0x1cae74: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x1cae74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x1cae78: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1cae78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1cae7c: 0x27a40158  addiu       $a0, $sp, 0x158
    ctx->pc = 0x1cae7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x1cae80: 0x240600d6  addiu       $a2, $zero, 0xD6
    ctx->pc = 0x1cae80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
    // 0x1cae84: 0x3c13000c  lui         $s3, 0xC
    ctx->pc = 0x1cae84u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)12 << 16));
    // 0x1cae88: 0x36674200  ori         $a3, $s3, 0x4200
    ctx->pc = 0x1cae88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)16896);
    // 0x1cae8c: 0x3c02000c  lui         $v0, 0xC
    ctx->pc = 0x1cae8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12 << 16));
    // 0x1cae90: 0x34487200  ori         $t0, $v0, 0x7200
    ctx->pc = 0x1cae90u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29184);
    // 0x1cae94: 0x3c020110  lui         $v0, 0x110
    ctx->pc = 0x1cae94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)272 << 16));
    // 0x1cae98: 0x34491800  ori         $t1, $v0, 0x1800
    ctx->pc = 0x1cae98u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6144);
    // 0x1cae9c: 0xc0523d0  jal         func_148F40
    ctx->pc = 0x1CAE9Cu;
    SET_GPR_U32(ctx, 31, 0x1CAEA4u);
    ctx->pc = 0x148F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148F40u, 0x1CAE9Cu, 0x1CAEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAEA4u;
label_1caea4:
    // 0x1caea4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1caea4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1caea8: 0x0  nop
    ctx->pc = 0x1caea8u;
    // NOP
    // 0x1caeac: 0xe7a00178  swc1        $f0, 0x178($sp)
    ctx->pc = 0x1caeacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    // 0x1caeb0: 0x3c074280  lui         $a3, 0x4280
    ctx->pc = 0x1caeb0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17024 << 16));
    // 0x1caeb4: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x1caeb4u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1caeb8: 0x0  nop
    ctx->pc = 0x1caeb8u;
    // NOP
    // 0x1caebc: 0xe7a0017c  swc1        $f0, 0x17C($sp)
    ctx->pc = 0x1caebcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 380), bits); }
    // 0x1caec0: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1caec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1caec4: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1caec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1caec8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1caec8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1caecc: 0x0  nop
    ctx->pc = 0x1caeccu;
    // NOP
    // 0x1caed0: 0xe7a00180  swc1        $f0, 0x180($sp)
    ctx->pc = 0x1caed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x1caed4: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x1caed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x1caed8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1caed8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1caedc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1caedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1caee0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1caee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1caee4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1caee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1caee8: 0xc44000c8  lwc1        $f0, 0xC8($v0)
    ctx->pc = 0x1caee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1caeec: 0xe7a00168  swc1        $f0, 0x168($sp)
    ctx->pc = 0x1caeecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x1caef0: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x1caef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x1caef4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1caef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1caef8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1caef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1caefc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1caefcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1caf00: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1caf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1caf04: 0xc44000cc  lwc1        $f0, 0xCC($v0)
    ctx->pc = 0x1caf04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1caf08: 0xe7a0016c  swc1        $f0, 0x16C($sp)
    ctx->pc = 0x1caf08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 364), bits); }
    // 0x1caf0c: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x1caf0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x1caf10: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1caf10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1caf14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1caf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1caf18: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1caf18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1caf1c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1caf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1caf20: 0xc44000d0  lwc1        $f0, 0xD0($v0)
    ctx->pc = 0x1caf20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1caf24: 0xe7a00170  swc1        $f0, 0x170($sp)
    ctx->pc = 0x1caf24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x1caf28: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x1caf28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x1caf2c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1caf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1caf30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1caf30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1caf34: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1caf34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1caf38: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1caf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1caf3c: 0xc44000d4  lwc1        $f0, 0xD4($v0)
    ctx->pc = 0x1caf3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1caf40: 0xe7a00174  swc1        $f0, 0x174($sp)
    ctx->pc = 0x1caf40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 372), bits); }
    // 0x1caf44: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1caf44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1caf48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1caf48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1caf4c: 0x0  nop
    ctx->pc = 0x1caf4cu;
    // NOP
    // 0x1caf50: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1caf50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1caf54: 0x3c024340  lui         $v0, 0x4340
    ctx->pc = 0x1caf54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
    // 0x1caf58: 0x44829800  mtc1        $v0, $f19
    ctx->pc = 0x1caf58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
    // 0x1caf5c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1caf5cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1caf60: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1caf60u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1caf64: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x1caf64u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1caf68: 0xc7ac0178  lwc1        $f12, 0x178($sp)
    ctx->pc = 0x1caf68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1caf6c: 0xc7ad017c  lwc1        $f13, 0x17C($sp)
    ctx->pc = 0x1caf6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1caf70: 0xc7ae0180  lwc1        $f14, 0x180($sp)
    ctx->pc = 0x1caf70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1caf74: 0xc7af0168  lwc1        $f15, 0x168($sp)
    ctx->pc = 0x1caf74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1caf78: 0xc7b0016c  lwc1        $f16, 0x16C($sp)
    ctx->pc = 0x1caf78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x1caf7c: 0xc7b10170  lwc1        $f17, 0x170($sp)
    ctx->pc = 0x1caf7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x1caf80: 0xc7b20174  lwc1        $f18, 0x174($sp)
    ctx->pc = 0x1caf80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x1caf84: 0x240700d5  addiu       $a3, $zero, 0xD5
    ctx->pc = 0x1caf84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
    // 0x1caf88: 0xc0728b0  jal         func_1CA2C0
    ctx->pc = 0x1CAF88u;
    SET_GPR_U32(ctx, 31, 0x1CAF90u);
    ctx->pc = 0x1CA2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA2C0u, 0x1CAF88u, 0x1CAF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAF90u;
label_1caf90:
    // 0x1caf90: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1caf90u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1caf94: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1CAF94u;
    SET_GPR_U32(ctx, 31, 0x1CAF9Cu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1CAF94u, 0x1CAF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAF9Cu;
label_1caf9c:
    // 0x1caf9c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1caf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cafa0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1cafa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cafa4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1cafa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1cafa8: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1cafa8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cafac: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1cafacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1cafb0: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1cafb0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cafb4: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x1cafb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x1cafb8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1cafb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cafbc: 0x3b043  sra         $s6, $v1, 1
    ctx->pc = 0x1cafbcu;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1cafc0: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x1cafc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x1cafc4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1cafc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cafc8: 0x30740001  andi        $s4, $v1, 0x1
    ctx->pc = 0x1cafc8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1cafcc: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CAFCCu;
    {
        const bool branch_taken_0x1cafcc = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1cafcc) {
            ctx->pc = 0x1CAFE0u;
            goto label_1cafe0;
        }
    }
    ctx->pc = 0x1CAFD4u;
    // 0x1cafd4: 0x12800002  beqz        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CAFD4u;
    {
        const bool branch_taken_0x1cafd4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cafd4) {
            ctx->pc = 0x1CAFE0u;
            goto label_1cafe0;
        }
    }
    ctx->pc = 0x1CAFDCu;
    // 0x1cafdc: 0x2694fffe  addiu       $s4, $s4, -0x2
    ctx->pc = 0x1cafdcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967294));
label_1cafe0:
    // 0x1cafe0: 0x3c02c2d0  lui         $v0, 0xC2D0
    ctx->pc = 0x1cafe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49872 << 16));
    // 0x1cafe4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cafe4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cafe8: 0x0  nop
    ctx->pc = 0x1cafe8u;
    // NOP
    // 0x1cafec: 0xe7a00178  swc1        $f0, 0x178($sp)
    ctx->pc = 0x1cafecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    // 0x1caff0: 0x3c024318  lui         $v0, 0x4318
    ctx->pc = 0x1caff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17176 << 16));
    // 0x1caff4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1caff4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1caff8: 0x0  nop
    ctx->pc = 0x1caff8u;
    // NOP
    // 0x1caffc: 0xe7a0017c  swc1        $f0, 0x17C($sp)
    ctx->pc = 0x1caffcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 380), bits); }
    // 0x1cb000: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1cb000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1cb004: 0x34424fe6  ori         $v0, $v0, 0x4FE6
    ctx->pc = 0x1cb004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20454);
    // 0x1cb008: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb008u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb00c: 0x0  nop
    ctx->pc = 0x1cb00cu;
    // NOP
    // 0x1cb010: 0xe7a00180  swc1        $f0, 0x180($sp)
    ctx->pc = 0x1cb010u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x1cb014: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x1cb014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
    // 0x1cb018: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb018u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb01c: 0x44960000  mtc1        $s6, $f0
    ctx->pc = 0x1cb01cu;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb020: 0x0  nop
    ctx->pc = 0x1cb020u;
    // NOP
    // 0x1cb024: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cb024u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cb028: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1cb028u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1cb02c: 0xe7a00168  swc1        $f0, 0x168($sp)
    ctx->pc = 0x1cb02cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x1cb030: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1cb030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1cb034: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb034u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb038: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x1cb038u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb03c: 0x0  nop
    ctx->pc = 0x1cb03cu;
    // NOP
    // 0x1cb040: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cb040u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cb044: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1cb044u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1cb048: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1cb048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1cb04c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb04cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb050: 0x0  nop
    ctx->pc = 0x1cb050u;
    // NOP
    // 0x1cb054: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1cb054u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cb058: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1cb058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1cb05c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1cb05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1cb060: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb060u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb064: 0x0  nop
    ctx->pc = 0x1cb064u;
    // NOP
    // 0x1cb068: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1cb068u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cb06c: 0xe7a0016c  swc1        $f0, 0x16C($sp)
    ctx->pc = 0x1cb06cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 364), bits); }
    // 0x1cb070: 0x3c02421c  lui         $v0, 0x421C
    ctx->pc = 0x1cb070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16924 << 16));
    // 0x1cb074: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb074u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb078: 0xc7a00168  lwc1        $f0, 0x168($sp)
    ctx->pc = 0x1cb078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb07c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cb07cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb080: 0xe7a00170  swc1        $f0, 0x170($sp)
    ctx->pc = 0x1cb080u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x1cb084: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1cb084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1cb088: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb088u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb08c: 0xc7a0016c  lwc1        $f0, 0x16C($sp)
    ctx->pc = 0x1cb08cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb090: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cb090u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb094: 0xe7a00174  swc1        $f0, 0x174($sp)
    ctx->pc = 0x1cb094u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 372), bits); }
    // 0x1cb098: 0x3c024354  lui         $v0, 0x4354
    ctx->pc = 0x1cb098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17236 << 16));
    // 0x1cb09c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb09cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb0a0: 0x0  nop
    ctx->pc = 0x1cb0a0u;
    // NOP
    // 0x1cb0a4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1cb0a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1cb0a8: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1cb0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1cb0ac: 0x44829800  mtc1        $v0, $f19
    ctx->pc = 0x1cb0acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
    // 0x1cb0b0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cb0b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cb0b4: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1cb0b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1cb0b8: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x1cb0b8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1cb0bc: 0xc7ac0178  lwc1        $f12, 0x178($sp)
    ctx->pc = 0x1cb0bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1cb0c0: 0xc7ad017c  lwc1        $f13, 0x17C($sp)
    ctx->pc = 0x1cb0c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1cb0c4: 0xc7ae0180  lwc1        $f14, 0x180($sp)
    ctx->pc = 0x1cb0c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1cb0c8: 0xc7af0168  lwc1        $f15, 0x168($sp)
    ctx->pc = 0x1cb0c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1cb0cc: 0xc7b0016c  lwc1        $f16, 0x16C($sp)
    ctx->pc = 0x1cb0ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x1cb0d0: 0xc7b10170  lwc1        $f17, 0x170($sp)
    ctx->pc = 0x1cb0d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x1cb0d4: 0xc7b20174  lwc1        $f18, 0x174($sp)
    ctx->pc = 0x1cb0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x1cb0d8: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x1cb0d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1cb0dc: 0xc0728b0  jal         func_1CA2C0
    ctx->pc = 0x1CB0DCu;
    SET_GPR_U32(ctx, 31, 0x1CB0E4u);
    ctx->pc = 0x1CA2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA2C0u, 0x1CB0DCu, 0x1CB0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB0E4u;
label_1cb0e4:
    // 0x1cb0e4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cb0e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cb0e8: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1CB0E8u;
    SET_GPR_U32(ctx, 31, 0x1CB0F0u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1CB0E8u, 0x1CB0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB0F0u;
label_1cb0f0:
    // 0x1cb0f0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1cb0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cb0f4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1cb0f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cb0f8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1cb0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1cb0fc: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1cb0fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cb100: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1cb100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1cb104: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1cb104u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cb108: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1cb108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1cb10c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb10cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb110: 0x0  nop
    ctx->pc = 0x1cb110u;
    // NOP
    // 0x1cb114: 0xe7a00178  swc1        $f0, 0x178($sp)
    ctx->pc = 0x1cb114u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    // 0x1cb118: 0x3c0242e7  lui         $v0, 0x42E7
    ctx->pc = 0x1cb118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17127 << 16));
    // 0x1cb11c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb11cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb120: 0x0  nop
    ctx->pc = 0x1cb120u;
    // NOP
    // 0x1cb124: 0xe7a0017c  swc1        $f0, 0x17C($sp)
    ctx->pc = 0x1cb124u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 380), bits); }
    // 0x1cb128: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1cb128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1cb12c: 0x34424fe6  ori         $v0, $v0, 0x4FE6
    ctx->pc = 0x1cb12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20454);
    // 0x1cb130: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb130u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb134: 0x0  nop
    ctx->pc = 0x1cb134u;
    // NOP
    // 0x1cb138: 0xe7a00180  swc1        $f0, 0x180($sp)
    ctx->pc = 0x1cb138u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x1cb13c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cb13cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb140: 0x0  nop
    ctx->pc = 0x1cb140u;
    // NOP
    // 0x1cb144: 0xe7a00168  swc1        $f0, 0x168($sp)
    ctx->pc = 0x1cb144u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x1cb148: 0x3c024340  lui         $v0, 0x4340
    ctx->pc = 0x1cb148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
    // 0x1cb14c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb14cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb150: 0x0  nop
    ctx->pc = 0x1cb150u;
    // NOP
    // 0x1cb154: 0xe7a0016c  swc1        $f0, 0x16C($sp)
    ctx->pc = 0x1cb154u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 364), bits); }
    // 0x1cb158: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1cb158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1cb15c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb15cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb160: 0xc7a0016c  lwc1        $f0, 0x16C($sp)
    ctx->pc = 0x1cb160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb164: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cb164u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb168: 0xe7a00174  swc1        $f0, 0x174($sp)
    ctx->pc = 0x1cb168u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 372), bits); }
    // 0x1cb16c: 0x7000b628  paddub      $s6, $zero, $zero
    ctx->pc = 0x1cb16cu;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cb170: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1CB170u;
    {
        const bool branch_taken_0x1cb170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb170) {
            ctx->pc = 0x1CB240u;
            goto label_1cb240;
        }
    }
    ctx->pc = 0x1CB178u;
label_1cb178:
    // 0x1cb178: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1cb178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1cb17c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb17cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb180: 0xc7a00168  lwc1        $f0, 0x168($sp)
    ctx->pc = 0x1cb180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb184: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cb184u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb188: 0xe7a00170  swc1        $f0, 0x170($sp)
    ctx->pc = 0x1cb188u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x1cb18c: 0x3c024354  lui         $v0, 0x4354
    ctx->pc = 0x1cb18cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17236 << 16));
    // 0x1cb190: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb190u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb194: 0x0  nop
    ctx->pc = 0x1cb194u;
    // NOP
    // 0x1cb198: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1cb198u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1cb19c: 0x3c02c2fc  lui         $v0, 0xC2FC
    ctx->pc = 0x1cb19cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49916 << 16));
    // 0x1cb1a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb1a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb1a4: 0xc7a00178  lwc1        $f0, 0x178($sp)
    ctx->pc = 0x1cb1a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb1a8: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x1cb1a8u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1cb1ac: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1cb1acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1cb1b0: 0x44829800  mtc1        $v0, $f19
    ctx->pc = 0x1cb1b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
    // 0x1cb1b4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cb1b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cb1b8: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1cb1b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1cb1bc: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x1cb1bcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1cb1c0: 0xc7ad017c  lwc1        $f13, 0x17C($sp)
    ctx->pc = 0x1cb1c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1cb1c4: 0xc7ae0180  lwc1        $f14, 0x180($sp)
    ctx->pc = 0x1cb1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1cb1c8: 0xc7af0168  lwc1        $f15, 0x168($sp)
    ctx->pc = 0x1cb1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1cb1cc: 0xc7b0016c  lwc1        $f16, 0x16C($sp)
    ctx->pc = 0x1cb1ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x1cb1d0: 0xc7b10170  lwc1        $f17, 0x170($sp)
    ctx->pc = 0x1cb1d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x1cb1d4: 0xc7b20174  lwc1        $f18, 0x174($sp)
    ctx->pc = 0x1cb1d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x1cb1d8: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x1cb1d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1cb1dc: 0xc0728b0  jal         func_1CA2C0
    ctx->pc = 0x1CB1DCu;
    SET_GPR_U32(ctx, 31, 0x1CB1E4u);
    ctx->pc = 0x1CA2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA2C0u, 0x1CB1DCu, 0x1CB1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB1E4u;
label_1cb1e4:
    // 0x1cb1e4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cb1e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cb1e8: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1CB1E8u;
    SET_GPR_U32(ctx, 31, 0x1CB1F0u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1CB1E8u, 0x1CB1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB1F0u;
label_1cb1f0:
    // 0x1cb1f0: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1cb1f0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1cb1f4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1cb1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cb1f8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1cb1f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cb1fc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1cb1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1cb200: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1cb200u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cb204: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1cb204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1cb208: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1cb208u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cb20c: 0xc7a10178  lwc1        $f1, 0x178($sp)
    ctx->pc = 0x1cb20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cb210: 0x3c024228  lui         $v0, 0x4228
    ctx->pc = 0x1cb210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16936 << 16));
    // 0x1cb214: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb214u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb218: 0x0  nop
    ctx->pc = 0x1cb218u;
    // NOP
    // 0x1cb21c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cb21cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1cb220: 0xe7a00178  swc1        $f0, 0x178($sp)
    ctx->pc = 0x1cb220u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    // 0x1cb224: 0xc7a10168  lwc1        $f1, 0x168($sp)
    ctx->pc = 0x1cb224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cb228: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1cb228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1cb22c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb22cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb230: 0x0  nop
    ctx->pc = 0x1cb230u;
    // NOP
    // 0x1cb234: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cb234u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb238: 0xe7a00168  swc1        $f0, 0x168($sp)
    ctx->pc = 0x1cb238u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x1cb23c: 0xe7a00184  swc1        $f0, 0x184($sp)
    ctx->pc = 0x1cb23cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 388), bits); }
label_1cb240:
    // 0x1cb240: 0x2ac20007  slti        $v0, $s6, 0x7
    ctx->pc = 0x1cb240u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1cb244: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x1CB244u;
    {
        const bool branch_taken_0x1cb244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb244) {
            ctx->pc = 0x1CB178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb178;
        }
    }
    ctx->pc = 0x1CB24Cu;
    // 0x1cb24c: 0x33c200ff  andi        $v0, $fp, 0xFF
    ctx->pc = 0x1cb24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x1cb250: 0x1c40000b  bgtz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CB250u;
    {
        const bool branch_taken_0x1cb250 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1cb250) {
            ctx->pc = 0x1CB280u;
            goto label_1cb280;
        }
    }
    ctx->pc = 0x1CB258u;
    // 0x1cb258: 0x33c300ff  andi        $v1, $fp, 0xFF
    ctx->pc = 0x1cb258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x1cb25c: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x1cb25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1cb260: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1cb260u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1cb264: 0x0  nop
    ctx->pc = 0x1cb264u;
    // NOP
    // 0x1cb268: 0x0  nop
    ctx->pc = 0x1cb268u;
    // NOP
    // 0x1cb26c: 0x1010  mfhi        $v0
    ctx->pc = 0x1cb26cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1cb270: 0x2442001e  addiu       $v0, $v0, 0x1E
    ctx->pc = 0x1cb270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30));
    // 0x1cb274: 0xafa20188  sw          $v0, 0x188($sp)
    ctx->pc = 0x1cb274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
    // 0x1cb278: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB278u;
    {
        const bool branch_taken_0x1cb278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb278) {
            ctx->pc = 0x1CB29Cu;
            goto label_1cb29c;
        }
    }
    ctx->pc = 0x1CB280u;
label_1cb280:
    // 0x1cb280: 0x33c300ff  andi        $v1, $fp, 0xFF
    ctx->pc = 0x1cb280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x1cb284: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1cb284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1cb288: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1cb288u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1cb28c: 0x0  nop
    ctx->pc = 0x1cb28cu;
    // NOP
    // 0x1cb290: 0x0  nop
    ctx->pc = 0x1cb290u;
    // NOP
    // 0x1cb294: 0x1010  mfhi        $v0
    ctx->pc = 0x1cb294u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1cb298: 0xafa20188  sw          $v0, 0x188($sp)
    ctx->pc = 0x1cb298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
label_1cb29c:
    // 0x1cb29c: 0x8fb60188  lw          $s6, 0x188($sp)
    ctx->pc = 0x1cb29cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x1cb2a0: 0x93a2018e  lbu         $v0, 0x18E($sp)
    ctx->pc = 0x1cb2a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 398)));
    // 0x1cb2a4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1cb2a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cb2a8: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x1cb2a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x1cb2ac: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1cb2acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1cb2b0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1cb2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cb2b4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1cb2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1cb2b8: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x1cb2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1cb2bc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1cb2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1cb2c0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1cb2c0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1cb2c4: 0x0  nop
    ctx->pc = 0x1cb2c4u;
    // NOP
    // 0x1cb2c8: 0x0  nop
    ctx->pc = 0x1cb2c8u;
    // NOP
    // 0x1cb2cc: 0xa010  mfhi        $s4
    ctx->pc = 0x1cb2ccu;
    SET_GPR_U64(ctx, 20, ctx->hi);
    // 0x1cb2d0: 0x3c024228  lui         $v0, 0x4228
    ctx->pc = 0x1cb2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16936 << 16));
    // 0x1cb2d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb2d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb2d8: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x1cb2d8u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb2dc: 0x0  nop
    ctx->pc = 0x1cb2dcu;
    // NOP
    // 0x1cb2e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cb2e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1cb2e4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1cb2e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1cb2e8: 0xe7a00178  swc1        $f0, 0x178($sp)
    ctx->pc = 0x1cb2e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    // 0x1cb2ec: 0x3c0242a8  lui         $v0, 0x42A8
    ctx->pc = 0x1cb2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17064 << 16));
    // 0x1cb2f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb2f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb2f4: 0x0  nop
    ctx->pc = 0x1cb2f4u;
    // NOP
    // 0x1cb2f8: 0xe7a0017c  swc1        $f0, 0x17C($sp)
    ctx->pc = 0x1cb2f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 380), bits); }
    // 0x1cb2fc: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1cb2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1cb300: 0x34424fe6  ori         $v0, $v0, 0x4FE6
    ctx->pc = 0x1cb300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20454);
    // 0x1cb304: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb304u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb308: 0x0  nop
    ctx->pc = 0x1cb308u;
    // NOP
    // 0x1cb30c: 0xe7a00180  swc1        $f0, 0x180($sp)
    ctx->pc = 0x1cb30cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x1cb310: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1cb310u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb314: 0x1000013a  b           . + 4 + (0x13A << 2)
    ctx->pc = 0x1CB314u;
    {
        const bool branch_taken_0x1cb314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb314) {
            ctx->pc = 0x1CB800u;
            goto label_1cb800;
        }
    }
    ctx->pc = 0x1CB31Cu;
label_1cb31c:
    // 0x1cb31c: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x1cb31cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1cb320: 0x72a02628  paddub      $a0, $s5, $zero
    ctx->pc = 0x1cb320u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x1cb324: 0x27a6018f  addiu       $a2, $sp, 0x18F
    ctx->pc = 0x1cb324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 399));
    // 0x1cb328: 0xc059030  jal         func_1640C0
    ctx->pc = 0x1CB328u;
    SET_GPR_U32(ctx, 31, 0x1CB330u);
    ctx->pc = 0x1640C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1640C0u, 0x1CB328u, 0x1CB330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB330u;
label_1cb330:
    // 0x1cb330: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x1cb330u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cb334: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x1cb334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x1cb338: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cb338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cb33c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1cb33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1cb340: 0xc4400120  lwc1        $f0, 0x120($v0)
    ctx->pc = 0x1cb340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb344: 0xe7a00168  swc1        $f0, 0x168($sp)
    ctx->pc = 0x1cb344u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x1cb348: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x1cb348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x1cb34c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb34cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb350: 0xc7a00168  lwc1        $f0, 0x168($sp)
    ctx->pc = 0x1cb350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb354: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cb354u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb358: 0xe7a00170  swc1        $f0, 0x170($sp)
    ctx->pc = 0x1cb358u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x1cb35c: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x1cb35cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x1cb360: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cb360u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cb364: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1cb364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1cb368: 0xc4400124  lwc1        $f0, 0x124($v0)
    ctx->pc = 0x1cb368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb36c: 0xe7a0016c  swc1        $f0, 0x16C($sp)
    ctx->pc = 0x1cb36cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 364), bits); }
    // 0x1cb370: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x1cb370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x1cb374: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb378: 0xc7a0016c  lwc1        $f0, 0x16C($sp)
    ctx->pc = 0x1cb378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb37c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cb37cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb380: 0xe7a00174  swc1        $f0, 0x174($sp)
    ctx->pc = 0x1cb380u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 372), bits); }
    // 0x1cb384: 0xc7a00174  lwc1        $f0, 0x174($sp)
    ctx->pc = 0x1cb384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb388: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1cb388u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1cb38c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1cb38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1cb390: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb390u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb394: 0x0  nop
    ctx->pc = 0x1cb394u;
    // NOP
    // 0x1cb398: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x1cb398u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1cb39c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1cb39cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1cb3a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb3a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb3a4: 0x0  nop
    ctx->pc = 0x1cb3a4u;
    // NOP
    // 0x1cb3a8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1cb3a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1cb3ac: 0x3c02c2fc  lui         $v0, 0xC2FC
    ctx->pc = 0x1cb3acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49916 << 16));
    // 0x1cb3b0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb3b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb3b4: 0xc7a00178  lwc1        $f0, 0x178($sp)
    ctx->pc = 0x1cb3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb3b8: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1cb3b8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb3bc: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1cb3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1cb3c0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1cb3c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1cb3c4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb3c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb3c8: 0xc7a00180  lwc1        $f0, 0x180($sp)
    ctx->pc = 0x1cb3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb3cc: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x1cb3ccu;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb3d0: 0x3c0241b0  lui         $v0, 0x41B0
    ctx->pc = 0x1cb3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16816 << 16));
    // 0x1cb3d4: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1cb3d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1cb3d8: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1cb3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1cb3dc: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x1cb3dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1cb3e0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cb3e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cb3e4: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1cb3e4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1cb3e8: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x1cb3e8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1cb3ec: 0xc7ad017c  lwc1        $f13, 0x17C($sp)
    ctx->pc = 0x1cb3ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1cb3f0: 0xc7b10168  lwc1        $f17, 0x168($sp)
    ctx->pc = 0x1cb3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x1cb3f4: 0xc7b2016c  lwc1        $f18, 0x16C($sp)
    ctx->pc = 0x1cb3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x1cb3f8: 0xc7b30170  lwc1        $f19, 0x170($sp)
    ctx->pc = 0x1cb3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
    // 0x1cb3fc: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x1cb3fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1cb400: 0xc072984  jal         func_1CA610
    ctx->pc = 0x1CB400u;
    SET_GPR_U32(ctx, 31, 0x1CB408u);
    ctx->pc = 0x1CA610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA610u, 0x1CB400u, 0x1CB408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB408u;
label_1cb408:
    // 0x1cb408: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cb408u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cb40c: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1CB40Cu;
    SET_GPR_U32(ctx, 31, 0x1CB414u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1CB40Cu, 0x1CB414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB414u;
label_1cb414:
    // 0x1cb414: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1cb414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cb418: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1cb418u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cb41c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1cb41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1cb420: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1cb420u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cb424: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x1cb424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1cb428: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x1cb428u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1cb42c: 0x2a64000a  slti        $a0, $s3, 0xA
    ctx->pc = 0x1cb42cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1cb430: 0x14800051  bnez        $a0, . + 4 + (0x51 << 2)
    ctx->pc = 0x1CB430u;
    {
        const bool branch_taken_0x1cb430 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb430) {
            ctx->pc = 0x1CB578u;
            goto label_1cb578;
        }
    }
    ctx->pc = 0x1CB438u;
    // 0x1cb438: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1cb438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1cb43c: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x1cb43cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x1cb440: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x1cb440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x1cb444: 0x530018  mult        $zero, $v0, $s3
    ctx->pc = 0x1cb444u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1cb448: 0x131fc2  srl         $v1, $s3, 31
    ctx->pc = 0x1cb448u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 31));
    // 0x1cb44c: 0x0  nop
    ctx->pc = 0x1cb44cu;
    // NOP
    // 0x1cb450: 0x1010  mfhi        $v0
    ctx->pc = 0x1cb450u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1cb454: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1cb454u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1cb458: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x1cb458u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cb45c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1cb45cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb460: 0x32830003  andi        $v1, $s4, 0x3
    ctx->pc = 0x1cb460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)3);
    // 0x1cb464: 0x6810005  bgez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CB464u;
    {
        const bool branch_taken_0x1cb464 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x1cb464) {
            ctx->pc = 0x1CB47Cu;
            goto label_1cb47c;
        }
    }
    ctx->pc = 0x1CB46Cu;
    // 0x1cb46c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB46Cu;
    {
        const bool branch_taken_0x1cb46c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb46c) {
            ctx->pc = 0x1CB47Cu;
            goto label_1cb47c;
        }
    }
    ctx->pc = 0x1CB474u;
    // 0x1cb474: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x1cb474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x1cb478: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1cb478u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1cb47c:
    // 0x1cb47c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cb47cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb480: 0x0  nop
    ctx->pc = 0x1cb480u;
    // NOP
    // 0x1cb484: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cb484u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cb488: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1cb488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1cb48c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb48cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb490: 0x0  nop
    ctx->pc = 0x1cb490u;
    // NOP
    // 0x1cb494: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1cb494u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1cb498: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1cb498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1cb49c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb49cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb4a0: 0x0  nop
    ctx->pc = 0x1cb4a0u;
    // NOP
    // 0x1cb4a4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1cb4a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cb4a8: 0xe7a00168  swc1        $f0, 0x168($sp)
    ctx->pc = 0x1cb4a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x1cb4ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cb4acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb4b0: 0x0  nop
    ctx->pc = 0x1cb4b0u;
    // NOP
    // 0x1cb4b4: 0xe7a0016c  swc1        $f0, 0x16C($sp)
    ctx->pc = 0x1cb4b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 364), bits); }
    // 0x1cb4b8: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x1cb4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x1cb4bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb4bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb4c0: 0xc7a00168  lwc1        $f0, 0x168($sp)
    ctx->pc = 0x1cb4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb4c4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cb4c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb4c8: 0xe7a00170  swc1        $f0, 0x170($sp)
    ctx->pc = 0x1cb4c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x1cb4cc: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1cb4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1cb4d0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb4d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb4d4: 0xc7a0016c  lwc1        $f0, 0x16C($sp)
    ctx->pc = 0x1cb4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb4d8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cb4d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb4dc: 0xe7a00174  swc1        $f0, 0x174($sp)
    ctx->pc = 0x1cb4dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 372), bits); }
    // 0x1cb4e0: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1cb4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1cb4e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb4e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb4e8: 0x0  nop
    ctx->pc = 0x1cb4e8u;
    // NOP
    // 0x1cb4ec: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1cb4ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1cb4f0: 0x3c02c2fc  lui         $v0, 0xC2FC
    ctx->pc = 0x1cb4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49916 << 16));
    // 0x1cb4f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb4f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb4f8: 0xc7a00178  lwc1        $f0, 0x178($sp)
    ctx->pc = 0x1cb4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb4fc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1cb4fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb500: 0x3c1e4100  lui         $fp, 0x4100
    ctx->pc = 0x1cb500u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16640 << 16));
    // 0x1cb504: 0x449e0000  mtc1        $fp, $f0
    ctx->pc = 0x1cb504u;
    { uint32_t bits = GPR_U32(ctx, 30); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb508: 0x0  nop
    ctx->pc = 0x1cb508u;
    // NOP
    // 0x1cb50c: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x1cb50cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1cb510: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1cb510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1cb514: 0x44829800  mtc1        $v0, $f19
    ctx->pc = 0x1cb514u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
    // 0x1cb518: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cb518u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cb51c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1cb51cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1cb520: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x1cb520u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1cb524: 0xc7ad017c  lwc1        $f13, 0x17C($sp)
    ctx->pc = 0x1cb524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1cb528: 0xc7ae0180  lwc1        $f14, 0x180($sp)
    ctx->pc = 0x1cb528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1cb52c: 0xc7af0168  lwc1        $f15, 0x168($sp)
    ctx->pc = 0x1cb52cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1cb530: 0xc7b0016c  lwc1        $f16, 0x16C($sp)
    ctx->pc = 0x1cb530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x1cb534: 0xc7b10170  lwc1        $f17, 0x170($sp)
    ctx->pc = 0x1cb534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x1cb538: 0xc7b20174  lwc1        $f18, 0x174($sp)
    ctx->pc = 0x1cb538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x1cb53c: 0x240700d6  addiu       $a3, $zero, 0xD6
    ctx->pc = 0x1cb53cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
    // 0x1cb540: 0xc0728b0  jal         func_1CA2C0
    ctx->pc = 0x1CB540u;
    SET_GPR_U32(ctx, 31, 0x1CB548u);
    ctx->pc = 0x1CA2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA2C0u, 0x1CB540u, 0x1CB548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB548u;
label_1cb548:
    // 0x1cb548: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cb548u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cb54c: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1CB54Cu;
    SET_GPR_U32(ctx, 31, 0x1CB554u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1CB54Cu, 0x1CB554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB554u;
label_1cb554:
    // 0x1cb554: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1cb554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cb558: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1cb558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cb55c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1cb55cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cb560: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1cb560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1cb564: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1cb564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cb568: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1cb568u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cb56c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1cb56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1cb570: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1cb570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cb574: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1cb574u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1cb578:
    // 0x1cb578: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1cb578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1cb57c: 0x262001a  div         $zero, $s3, $v0
    ctx->pc = 0x1cb57cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 19);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1cb580: 0x0  nop
    ctx->pc = 0x1cb580u;
    // NOP
    // 0x1cb584: 0x0  nop
    ctx->pc = 0x1cb584u;
    // NOP
    // 0x1cb588: 0xa010  mfhi        $s4
    ctx->pc = 0x1cb588u;
    SET_GPR_U64(ctx, 20, ctx->hi);
    // 0x1cb58c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1cb58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb590: 0x32820003  andi        $v0, $s4, 0x3
    ctx->pc = 0x1cb590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)3);
    // 0x1cb594: 0x6810004  bgez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CB594u;
    {
        const bool branch_taken_0x1cb594 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x1cb594) {
            ctx->pc = 0x1CB5A8u;
            goto label_1cb5a8;
        }
    }
    ctx->pc = 0x1CB59Cu;
    // 0x1cb59c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CB59Cu;
    {
        const bool branch_taken_0x1cb59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb59c) {
            ctx->pc = 0x1CB5A8u;
            goto label_1cb5a8;
        }
    }
    ctx->pc = 0x1CB5A4u;
    // 0x1cb5a4: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1cb5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_1cb5a8:
    // 0x1cb5a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb5a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb5ac: 0x0  nop
    ctx->pc = 0x1cb5acu;
    // NOP
    // 0x1cb5b0: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cb5b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cb5b4: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x1cb5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x1cb5b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1cb5b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb5bc: 0x0  nop
    ctx->pc = 0x1cb5bcu;
    // NOP
    // 0x1cb5c0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1cb5c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1cb5c4: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1cb5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1cb5c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb5c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb5cc: 0x0  nop
    ctx->pc = 0x1cb5ccu;
    // NOP
    // 0x1cb5d0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1cb5d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1cb5d4: 0xe7a00168  swc1        $f0, 0x168($sp)
    ctx->pc = 0x1cb5d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x1cb5d8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1cb5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cb5dc: 0x141083  sra         $v0, $s4, 2
    ctx->pc = 0x1cb5dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 20), 2));
    // 0x1cb5e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb5e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb5e4: 0x0  nop
    ctx->pc = 0x1cb5e4u;
    // NOP
    // 0x1cb5e8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1cb5e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1cb5ec: 0x3c044180  lui         $a0, 0x4180
    ctx->pc = 0x1cb5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16768 << 16));
    // 0x1cb5f0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1cb5f0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb5f4: 0x0  nop
    ctx->pc = 0x1cb5f4u;
    // NOP
    // 0x1cb5f8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1cb5f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1cb5fc: 0xe7a0016c  swc1        $f0, 0x16C($sp)
    ctx->pc = 0x1cb5fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 364), bits); }
    // 0x1cb600: 0x3c0540e0  lui         $a1, 0x40E0
    ctx->pc = 0x1cb600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16608 << 16));
    // 0x1cb604: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1cb604u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb608: 0xc7a00168  lwc1        $f0, 0x168($sp)
    ctx->pc = 0x1cb608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb60c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cb60cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb610: 0xe7a00170  swc1        $f0, 0x170($sp)
    ctx->pc = 0x1cb610u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x1cb614: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1cb614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1cb618: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb618u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb61c: 0xc7a0016c  lwc1        $f0, 0x16C($sp)
    ctx->pc = 0x1cb61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb620: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cb620u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb624: 0xe7a00174  swc1        $f0, 0x174($sp)
    ctx->pc = 0x1cb624u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 372), bits); }
    // 0x1cb628: 0x3c064380  lui         $a2, 0x4380
    ctx->pc = 0x1cb628u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17280 << 16));
    // 0x1cb62c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1cb62cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb630: 0x0  nop
    ctx->pc = 0x1cb630u;
    // NOP
    // 0x1cb634: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1cb634u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1cb638: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1cb638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1cb63c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1cb63cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1cb640: 0x3c02c2fc  lui         $v0, 0xC2FC
    ctx->pc = 0x1cb640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49916 << 16));
    // 0x1cb644: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1cb644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb648: 0xc7a00178  lwc1        $f0, 0x178($sp)
    ctx->pc = 0x1cb648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb64c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cb64cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb650: 0x46001300  add.s       $f12, $f2, $f0
    ctx->pc = 0x1cb650u;
    ctx->f[12] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1cb654: 0x3c054380  lui         $a1, 0x4380
    ctx->pc = 0x1cb654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17280 << 16));
    // 0x1cb658: 0x44859800  mtc1        $a1, $f19
    ctx->pc = 0x1cb658u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
    // 0x1cb65c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cb65cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cb660: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1cb660u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1cb664: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x1cb664u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1cb668: 0xc7ad017c  lwc1        $f13, 0x17C($sp)
    ctx->pc = 0x1cb668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1cb66c: 0xc7ae0180  lwc1        $f14, 0x180($sp)
    ctx->pc = 0x1cb66cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1cb670: 0xc7af0168  lwc1        $f15, 0x168($sp)
    ctx->pc = 0x1cb670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1cb674: 0xc7b0016c  lwc1        $f16, 0x16C($sp)
    ctx->pc = 0x1cb674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x1cb678: 0xc7b10170  lwc1        $f17, 0x170($sp)
    ctx->pc = 0x1cb678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x1cb67c: 0xc7b20174  lwc1        $f18, 0x174($sp)
    ctx->pc = 0x1cb67cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x1cb680: 0x240700d6  addiu       $a3, $zero, 0xD6
    ctx->pc = 0x1cb680u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
    // 0x1cb684: 0xc0728b0  jal         func_1CA2C0
    ctx->pc = 0x1CB684u;
    SET_GPR_U32(ctx, 31, 0x1CB68Cu);
    ctx->pc = 0x1CA2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA2C0u, 0x1CB684u, 0x1CB68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB68Cu;
label_1cb68c:
    // 0x1cb68c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1cb68cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cb690: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cb690u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cb694: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1CB694u;
    SET_GPR_U32(ctx, 31, 0x1CB69Cu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1CB694u, 0x1CB69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB69Cu;
label_1cb69c:
    // 0x1cb69c: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1cb69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cb6a0: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1cb6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1cb6a4: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1cb6a4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cb6a8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1cb6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1cb6ac: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x1cb6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1cb6b0: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1cb6b0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cb6b4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1cb6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1cb6b8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1cb6b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cb6bc: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1cb6bcu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cb6c0: 0x16760035  bne         $s3, $s6, . + 4 + (0x35 << 2)
    ctx->pc = 0x1CB6C0u;
    {
        const bool branch_taken_0x1cb6c0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 22));
        if (branch_taken_0x1cb6c0) {
            ctx->pc = 0x1CB798u;
            goto label_1cb798;
        }
    }
    ctx->pc = 0x1CB6C8u;
    // 0x1cb6c8: 0x3c02423c  lui         $v0, 0x423C
    ctx->pc = 0x1cb6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16956 << 16));
    // 0x1cb6cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb6ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb6d0: 0x0  nop
    ctx->pc = 0x1cb6d0u;
    // NOP
    // 0x1cb6d4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1cb6d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1cb6d8: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1cb6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1cb6dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb6dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb6e0: 0x0  nop
    ctx->pc = 0x1cb6e0u;
    // NOP
    // 0x1cb6e4: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x1cb6e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1cb6e8: 0x3c044380  lui         $a0, 0x4380
    ctx->pc = 0x1cb6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17280 << 16));
    // 0x1cb6ec: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1cb6ecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb6f0: 0x0  nop
    ctx->pc = 0x1cb6f0u;
    // NOP
    // 0x1cb6f4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1cb6f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1cb6f8: 0x3c05c2fc  lui         $a1, 0xC2FC
    ctx->pc = 0x1cb6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49916 << 16));
    // 0x1cb6fc: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x1cb6fcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cb700: 0xc7a00178  lwc1        $f0, 0x178($sp)
    ctx->pc = 0x1cb700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cb704: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1cb704u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb708: 0xc7a10180  lwc1        $f1, 0x180($sp)
    ctx->pc = 0x1cb708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cb70c: 0x3c063e4c  lui         $a2, 0x3E4C
    ctx->pc = 0x1cb70cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)15948 << 16));
    // 0x1cb710: 0x34c2cccd  ori         $v0, $a2, 0xCCCD
    ctx->pc = 0x1cb710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)52429);
    // 0x1cb714: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cb714u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb718: 0x0  nop
    ctx->pc = 0x1cb718u;
    // NOP
    // 0x1cb71c: 0x46000b81  sub.s       $f14, $f1, $f0
    ctx->pc = 0x1cb71cu;
    ctx->f[14] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1cb720: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1cb720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1cb724: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1cb724u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1cb728: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1cb728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1cb72c: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x1cb72cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1cb730: 0x3c054370  lui         $a1, 0x4370
    ctx->pc = 0x1cb730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17264 << 16));
    // 0x1cb734: 0x44858800  mtc1        $a1, $f17
    ctx->pc = 0x1cb734u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x1cb738: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1cb738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1cb73c: 0x44829000  mtc1        $v0, $f18
    ctx->pc = 0x1cb73cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
    // 0x1cb740: 0x3c04437f  lui         $a0, 0x437F
    ctx->pc = 0x1cb740u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17279 << 16));
    // 0x1cb744: 0x44849800  mtc1        $a0, $f19
    ctx->pc = 0x1cb744u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
    // 0x1cb748: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cb748u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cb74c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1cb74cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1cb750: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x1cb750u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1cb754: 0xc7ad017c  lwc1        $f13, 0x17C($sp)
    ctx->pc = 0x1cb754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1cb758: 0x240700cf  addiu       $a3, $zero, 0xCF
    ctx->pc = 0x1cb758u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1cb75c: 0xc072984  jal         func_1CA610
    ctx->pc = 0x1CB75Cu;
    SET_GPR_U32(ctx, 31, 0x1CB764u);
    ctx->pc = 0x1CA610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA610u, 0x1CB75Cu, 0x1CB764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB764u;
label_1cb764:
    // 0x1cb764: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1cb764u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cb768: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cb768u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cb76c: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1CB76Cu;
    SET_GPR_U32(ctx, 31, 0x1CB774u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1CB76Cu, 0x1CB774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB774u;
label_1cb774:
    // 0x1cb774: 0x26080001  addiu       $t0, $s0, 0x1
    ctx->pc = 0x1cb774u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cb778: 0x3102ffff  andi        $v0, $t0, 0xFFFF
    ctx->pc = 0x1cb778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x1cb77c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1cb77cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cb780: 0x26290001  addiu       $t1, $s1, 0x1
    ctx->pc = 0x1cb780u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1cb784: 0x3122ffff  andi        $v0, $t1, 0xFFFF
    ctx->pc = 0x1cb784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x1cb788: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1cb788u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cb78c: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x1cb78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1cb790: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x1cb790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1cb794: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1cb794u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1cb798:
    // 0x1cb798: 0xc7a10178  lwc1        $f1, 0x178($sp)
    ctx->pc = 0x1cb798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cb79c: 0x3c044228  lui         $a0, 0x4228
    ctx->pc = 0x1cb79cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16936 << 16));
    // 0x1cb7a0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1cb7a0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb7a4: 0x0  nop
    ctx->pc = 0x1cb7a4u;
    // NOP
    // 0x1cb7a8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1cb7a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1cb7ac: 0xe7a00178  swc1        $f0, 0x178($sp)
    ctx->pc = 0x1cb7acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    // 0x1cb7b0: 0xc7a10178  lwc1        $f1, 0x178($sp)
    ctx->pc = 0x1cb7b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cb7b4: 0x3c064393  lui         $a2, 0x4393
    ctx->pc = 0x1cb7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17299 << 16));
    // 0x1cb7b8: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x1cb7b8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb7bc: 0x0  nop
    ctx->pc = 0x1cb7bcu;
    // NOP
    // 0x1cb7c0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1cb7c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cb7c4: 0x0  nop
    ctx->pc = 0x1cb7c4u;
    // NOP
    // 0x1cb7c8: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x1CB7C8u;
    {
        const bool branch_taken_0x1cb7c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cb7c8) {
            ctx->pc = 0x1CB7F8u;
            goto label_1cb7f8;
        }
    }
    ctx->pc = 0x1CB7D0u;
    // 0x1cb7d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1cb7d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb7d4: 0x0  nop
    ctx->pc = 0x1cb7d4u;
    // NOP
    // 0x1cb7d8: 0xe7a00178  swc1        $f0, 0x178($sp)
    ctx->pc = 0x1cb7d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    // 0x1cb7dc: 0xc7a1017c  lwc1        $f1, 0x17C($sp)
    ctx->pc = 0x1cb7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cb7e0: 0x3c0741e0  lui         $a3, 0x41E0
    ctx->pc = 0x1cb7e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16864 << 16));
    // 0x1cb7e4: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x1cb7e4u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cb7e8: 0x0  nop
    ctx->pc = 0x1cb7e8u;
    // NOP
    // 0x1cb7ec: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cb7ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1cb7f0: 0xe7a0017c  swc1        $f0, 0x17C($sp)
    ctx->pc = 0x1cb7f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 380), bits); }
    // 0x1cb7f4: 0x0  nop
    ctx->pc = 0x1cb7f4u;
    // NOP
label_1cb7f8:
    // 0x1cb7f8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1cb7f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1cb7fc: 0x0  nop
    ctx->pc = 0x1cb7fcu;
    // NOP
label_1cb800:
    // 0x1cb800: 0x2a61001f  slti        $at, $s3, 0x1F
    ctx->pc = 0x1cb800u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1cb804: 0x1420fec5  bnez        $at, . + 4 + (-0x13B << 2)
    ctx->pc = 0x1CB804u;
    {
        const bool branch_taken_0x1cb804 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb804) {
            ctx->pc = 0x1CB31Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb31c;
        }
    }
    ctx->pc = 0x1CB80Cu;
    // 0x1cb80c: 0xa7908af0  sh          $s0, -0x7510($gp)
    ctx->pc = 0x1cb80cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937328), (uint16_t)GPR_U32(ctx, 16));
    // 0x1cb810: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x1cb810u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1cb814: 0x71002628  paddub      $a0, $t0, $zero
    ctx->pc = 0x1cb814u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x1cb818: 0x3c02001d  lui         $v0, 0x1D
    ctx->pc = 0x1cb818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29 << 16));
    // 0x1cb81c: 0x2449b870  addiu       $t1, $v0, -0x4790
    ctx->pc = 0x1cb81cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948976));
    // 0x1cb820: 0x71202e28  paddub      $a1, $t1, $zero
    ctx->pc = 0x1cb820u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 9), GPR_VEC(ctx, 0)));
    // 0x1cb824: 0x97a20190  lhu         $v0, 0x190($sp)
    ctx->pc = 0x1cb824u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1cb828: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1cb828u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1cb82c: 0x8fa70198  lw          $a3, 0x198($sp)
    ctx->pc = 0x1cb82cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x1cb830: 0xc072a4c  jal         func_1CA930
    ctx->pc = 0x1CB830u;
    SET_GPR_U32(ctx, 31, 0x1CB838u);
    ctx->pc = 0x1CA930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA930u, 0x1CB830u, 0x1CB838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB838u;
label_1cb838:
    // 0x1cb838: 0x7bbf00b0  lq          $ra, 0xB0($sp)
    ctx->pc = 0x1cb838u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1cb83c: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x1cb83cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1cb840: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x1cb840u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1cb844: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1cb844u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cb848: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1cb848u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cb84c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1cb84cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cb850: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1cb850u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cb854: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1cb854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cb858: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1cb858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cb85c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1cb85cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb860: 0x27bd01a0  addiu       $sp, $sp, 0x1A0
    ctx->pc = 0x1cb860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1cb864: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB86Cu;
    // 0x1cb86c: 0x0  nop
    ctx->pc = 0x1cb86cu;
    // NOP
    ctx->pc = 0x1cb870u;
}
