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

// Function: sub_001BCA40
// Address: 0x1bca40 - 0x1bdb30
void sub_001BCA40_0x1bca40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BCA40_0x1bca40");
#endif

    switch (ctx->pc) {
        case 0x1bca88u: goto label_1bca88;
        case 0x1bcbecu: goto label_1bcbec;
        case 0x1bcbf8u: goto label_1bcbf8;
        case 0x1bccb0u: goto label_1bccb0;
        case 0x1bccbcu: goto label_1bccbc;
        case 0x1bcd18u: goto label_1bcd18;
        case 0x1bcd6cu: goto label_1bcd6c;
        case 0x1bcdc0u: goto label_1bcdc0;
        case 0x1bcdccu: goto label_1bcdcc;
        case 0x1bcdf8u: goto label_1bcdf8;
        case 0x1bce0cu: goto label_1bce0c;
        case 0x1bce2cu: goto label_1bce2c;
        case 0x1bce84u: goto label_1bce84;
        case 0x1bce94u: goto label_1bce94;
        case 0x1bcea0u: goto label_1bcea0;
        case 0x1bcef8u: goto label_1bcef8;
        case 0x1bcf18u: goto label_1bcf18;
        case 0x1bcf24u: goto label_1bcf24;
        case 0x1bcfc8u: goto label_1bcfc8;
        case 0x1bcfd4u: goto label_1bcfd4;
        case 0x1bd024u: goto label_1bd024;
        case 0x1bd030u: goto label_1bd030;
        case 0x1bd050u: goto label_1bd050;
        case 0x1bd094u: goto label_1bd094;
        case 0x1bd0e0u: goto label_1bd0e0;
        case 0x1bd0ecu: goto label_1bd0ec;
        case 0x1bd110u: goto label_1bd110;
        case 0x1bd11cu: goto label_1bd11c;
        case 0x1bd1e8u: goto label_1bd1e8;
        case 0x1bd1f4u: goto label_1bd1f4;
        case 0x1bd2b0u: goto label_1bd2b0;
        case 0x1bd2c0u: goto label_1bd2c0;
        case 0x1bd2ccu: goto label_1bd2cc;
        case 0x1bd2dcu: goto label_1bd2dc;
        case 0x1bd478u: goto label_1bd478;
        case 0x1bd484u: goto label_1bd484;
        case 0x1bd4a0u: goto label_1bd4a0;
        case 0x1bd4f8u: goto label_1bd4f8;
        case 0x1bd504u: goto label_1bd504;
        case 0x1bd574u: goto label_1bd574;
        case 0x1bd584u: goto label_1bd584;
        case 0x1bd638u: goto label_1bd638;
        case 0x1bd6b8u: goto label_1bd6b8;
        case 0x1bd6c4u: goto label_1bd6c4;
        case 0x1bd724u: goto label_1bd724;
        case 0x1bd740u: goto label_1bd740;
        case 0x1bd770u: goto label_1bd770;
        case 0x1bd7a4u: goto label_1bd7a4;
        case 0x1bd7b4u: goto label_1bd7b4;
        case 0x1bd7ecu: goto label_1bd7ec;
        case 0x1bd814u: goto label_1bd814;
        case 0x1bd844u: goto label_1bd844;
        case 0x1bd868u: goto label_1bd868;
        case 0x1bd8b4u: goto label_1bd8b4;
        case 0x1bd8f0u: goto label_1bd8f0;
        case 0x1bd918u: goto label_1bd918;
        case 0x1bd944u: goto label_1bd944;
        case 0x1bd98cu: goto label_1bd98c;
        case 0x1bd9c8u: goto label_1bd9c8;
        case 0x1bd9f0u: goto label_1bd9f0;
        case 0x1bda1cu: goto label_1bda1c;
        case 0x1bda70u: goto label_1bda70;
        case 0x1bda90u: goto label_1bda90;
        case 0x1bdb00u: goto label_1bdb00;
        case 0x1bdb14u: goto label_1bdb14;
        default: break;
    }

    ctx->pc = 0x1bca40u;

    // 0x1bca40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1bca40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1bca44: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1bca44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1bca48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bca48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bca4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bca4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bca50: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x1bca50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x1bca54: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1bca54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1bca58: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1bca58u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bca5c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bca5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bca60: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bca60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bca64: 0x24830012  addiu       $v1, $a0, 0x12
    ctx->pc = 0x1bca64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    // 0x1bca68: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bca68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bca6c: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1bca6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1bca70: 0x24a34050  addiu       $v1, $a1, 0x4050
    ctx->pc = 0x1bca70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1bca74: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bca74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bca78: 0x94850008  lhu         $a1, 0x8($a0)
    ctx->pc = 0x1bca78u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bca7c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1bca7cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1bca80: 0xc048f58  jal         func_123D60
    ctx->pc = 0x1BCA80u;
    SET_GPR_U32(ctx, 31, 0x1BCA88u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1BCA80u, 0x1BCA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCA88u;
label_1bca88:
    // 0x1bca88: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1bca88u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bca8c: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x1bca8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1bca90: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bca90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bca94: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bca94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bca98: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1bca98u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bca9c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1bca9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1bcaa0: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1bcaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1bcaa4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1bcaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bcaa8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1bcaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bcaac: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x1bcaacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x1bcab0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1bcab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bcab4: 0x1464003d  bne         $v1, $a0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1BCAB4u;
    {
        const bool branch_taken_0x1bcab4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1bcab4) {
            ctx->pc = 0x1BCBACu;
            goto label_1bcbac;
        }
    }
    ctx->pc = 0x1BCABCu;
    // 0x1bcabc: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bcabcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcac0: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1bcac0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bcac4: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1bcac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bcac8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bcac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bcacc: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x1bcaccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bcad0: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x1bcad0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bcad4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bcad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bcad8: 0x10e30034  beq         $a3, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1BCAD8u;
    {
        const bool branch_taken_0x1bcad8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bcad8) {
            ctx->pc = 0x1BCBACu;
            goto label_1bcbac;
        }
    }
    ctx->pc = 0x1BCAE0u;
    // 0x1bcae0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bcae0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcae4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bcae4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcae8: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1bcae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bcaec: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1bcaecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bcaf0: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x1bcaf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bcaf4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bcaf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcaf8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1bcaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1bcafc: 0x1085002b  beq         $a0, $a1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1BCAFCu;
    {
        const bool branch_taken_0x1bcafc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1bcafc) {
            ctx->pc = 0x1BCBACu;
            goto label_1bcbac;
        }
    }
    ctx->pc = 0x1BCB04u;
    // 0x1bcb04: 0x93a70058  lbu         $a3, 0x58($sp)
    ctx->pc = 0x1bcb04u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcb08: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x1bcb08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1bcb0c: 0x27858110  addiu       $a1, $gp, -0x7EF0
    ctx->pc = 0x1bcb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bcb10: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1bcb10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1bcb14: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1bcb14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bcb18: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bcb18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcb1c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1bcb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bcb20: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1BCB20u;
    {
        const bool branch_taken_0x1bcb20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bcb20) {
            ctx->pc = 0x1BCBACu;
            goto label_1bcbac;
        }
    }
    ctx->pc = 0x1BCB28u;
    // 0x1bcb28: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bcb28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcb2c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1bcb2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bcb30: 0x27878110  addiu       $a3, $gp, -0x7EF0
    ctx->pc = 0x1bcb30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bcb34: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x1bcb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1bcb38: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1bcb38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bcb3c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1bcb3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bcb40: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x1bcb40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bcb44: 0x10a70019  beq         $a1, $a3, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BCB44u;
    {
        const bool branch_taken_0x1bcb44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        if (branch_taken_0x1bcb44) {
            ctx->pc = 0x1BCBACu;
            goto label_1bcbac;
        }
    }
    ctx->pc = 0x1BCB4Cu;
    // 0x1bcb4c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bcb4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcb50: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bcb50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcb54: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1bcb54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bcb58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bcb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bcb5c: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x1bcb5cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bcb60: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1bcb60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bcb64: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1bcb64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bcb68: 0x10640010  beq         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BCB68u;
    {
        const bool branch_taken_0x1bcb68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bcb68) {
            ctx->pc = 0x1BCBACu;
            goto label_1bcbac;
        }
    }
    ctx->pc = 0x1BCB70u;
    // 0x1bcb70: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bcb70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcb74: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bcb74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcb78: 0x27858110  addiu       $a1, $gp, -0x7EF0
    ctx->pc = 0x1bcb78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bcb7c: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1bcb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1bcb80: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1bcb80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bcb84: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bcb84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcb88: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1bcb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1bcb8c: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BCB8Cu;
    {
        const bool branch_taken_0x1bcb8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bcb8c) {
            ctx->pc = 0x1BCBACu;
            goto label_1bcbac;
        }
    }
    ctx->pc = 0x1BCB94u;
    // 0x1bcb94: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1bcb94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bcb98: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bcb98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcb9c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bcb9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcba0: 0x27858110  addiu       $a1, $gp, -0x7EF0
    ctx->pc = 0x1bcba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bcba4: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x1bcba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1bcba8: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x1bcba8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
label_1bcbac:
    // 0x1bcbac: 0x93a60058  lbu         $a2, 0x58($sp)
    ctx->pc = 0x1bcbacu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcbb0: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1bcbb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1bcbb4: 0x27848110  addiu       $a0, $gp, -0x7EF0
    ctx->pc = 0x1bcbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bcbb8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1bcbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bcbbc: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x1bcbbcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bcbc0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1bcbc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bcbc4: 0x2ca1000e  sltiu       $at, $a1, 0xE
    ctx->pc = 0x1bcbc4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x1bcbc8: 0x102003d3  beqz        $at, . + 4 + (0x3D3 << 2)
    ctx->pc = 0x1BCBC8u;
    {
        const bool branch_taken_0x1bcbc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcbc8) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCBD0u;
    // 0x1bcbd0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1bcbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1bcbd4: 0x24636160  addiu       $v1, $v1, 0x6160
    ctx->pc = 0x1bcbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24928));
    // 0x1bcbd8: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1bcbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1bcbdc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1bcbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bcbe0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1bcbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bcbe4: 0x600008  jr          $v1
    ctx->pc = 0x1BCBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1BCBECu: goto label_1bcbec;
            case 0x1BCCBCu: goto label_1bccbc;
            case 0x1BCF18u: goto label_1bcf18;
            case 0x1BD050u: goto label_1bd050;
            case 0x1BD2CCu: goto label_1bd2cc;
            case 0x1BD770u: goto label_1bd770;
            case 0x1BD868u: goto label_1bd868;
            case 0x1BD944u: goto label_1bd944;
            case 0x1BDA1Cu: goto label_1bda1c;
            case 0x1BDA90u: goto label_1bda90;
            case 0x1BDB18u: goto label_1bdb18;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCBE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1BCBECu;
label_1bcbec:
    // 0x1bcbec: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bcbecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcbf0: 0xc06f6cc  jal         func_1BDB30
    ctx->pc = 0x1BCBF0u;
    SET_GPR_U32(ctx, 31, 0x1BCBF8u);
    ctx->pc = 0x1BDB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDB30u, 0x1BCBF0u, 0x1BCBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCBF8u;
label_1bcbf8:
    // 0x1bcbf8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bcbf8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bcbfc: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bcbfcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcc00: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bcc00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bcc04: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bcc04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bcc08: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bcc08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bcc0c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1bcc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bcc10: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1bcc10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bcc14: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1bcc14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bcc18: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x1bcc18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x1bcc1c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bcc1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bcc20: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x1bcc20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x1bcc24: 0x108303bc  beq         $a0, $v1, . + 4 + (0x3BC << 2)
    ctx->pc = 0x1BCC24u;
    {
        const bool branch_taken_0x1bcc24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bcc24) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCC2Cu;
    // 0x1bcc2c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bcc2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcc30: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bcc30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcc34: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bcc34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bcc38: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bcc38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bcc3c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1bcc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bcc40: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bcc40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bcc44: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x1bcc44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bcc48: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1bcc48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1bcc4c: 0xc32824  and         $a1, $a2, $v1
    ctx->pc = 0x1bcc4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1bcc50: 0x3c040008  lui         $a0, 0x8
    ctx->pc = 0x1bcc50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8 << 16));
    // 0x1bcc54: 0x10a403b0  beq         $a1, $a0, . + 4 + (0x3B0 << 2)
    ctx->pc = 0x1BCC54u;
    {
        const bool branch_taken_0x1bcc54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bcc54) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCC5Cu;
    // 0x1bcc5c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bcc5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcc60: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bcc60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcc64: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1bcc64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bcc68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bcc68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bcc6c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1bcc6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bcc70: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1bcc70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bcc74: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1bcc74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1bcc78: 0x10a303a7  beq         $a1, $v1, . + 4 + (0x3A7 << 2)
    ctx->pc = 0x1BCC78u;
    {
        const bool branch_taken_0x1bcc78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bcc78) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCC80u;
    // 0x1bcc80: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bcc80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcc84: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bcc84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcc88: 0x27848110  addiu       $a0, $gp, -0x7EF0
    ctx->pc = 0x1bcc88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bcc8c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1bcc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bcc90: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1bcc90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bcc94: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bcc94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcc98: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1bcc98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bcc9c: 0x1085039e  beq         $a0, $a1, . + 4 + (0x39E << 2)
    ctx->pc = 0x1BCC9Cu;
    {
        const bool branch_taken_0x1bcc9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1bcc9c) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCCA4u;
    // 0x1bcca4: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bcca4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcca8: 0xc071080  jal         func_1C4200
    ctx->pc = 0x1BCCA8u;
    SET_GPR_U32(ctx, 31, 0x1BCCB0u);
    ctx->pc = 0x1C4200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4200u, 0x1BCCA8u, 0x1BCCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCCB0u;
label_1bccb0:
    // 0x1bccb0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bccb0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bccb4: 0x10000398  b           . + 4 + (0x398 << 2)
    ctx->pc = 0x1BCCB4u;
    {
        const bool branch_taken_0x1bccb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bccb4) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCCBCu;
label_1bccbc:
    // 0x1bccbc: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bccbcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bccc0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1bccc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bccc4: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1bccc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bccc8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bccc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bcccc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bccccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bccd0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bccd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bccd4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1bccd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bccd8: 0x90a30006  lbu         $v1, 0x6($a1)
    ctx->pc = 0x1bccd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x1bccdc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bccdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcce0: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x1bcce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1bcce4: 0x10850051  beq         $a0, $a1, . + 4 + (0x51 << 2)
    ctx->pc = 0x1BCCE4u;
    {
        const bool branch_taken_0x1bcce4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1bcce4) {
            ctx->pc = 0x1BCE2Cu;
            goto label_1bce2c;
        }
    }
    ctx->pc = 0x1BCCECu;
    // 0x1bccec: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x1bccecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1bccf0: 0x10860036  beq         $a0, $a2, . + 4 + (0x36 << 2)
    ctx->pc = 0x1BCCF0u;
    {
        const bool branch_taken_0x1bccf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x1bccf0) {
            ctx->pc = 0x1BCDCCu;
            goto label_1bcdcc;
        }
    }
    ctx->pc = 0x1BCCF8u;
    // 0x1bccf8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1bccf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bccfc: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BCCFCu;
    {
        const bool branch_taken_0x1bccfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bccfc) {
            ctx->pc = 0x1BCD6Cu;
            goto label_1bcd6c;
        }
    }
    ctx->pc = 0x1BCD04u;
    // 0x1bcd04: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1bcd04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1bcd08: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BCD08u;
    {
        const bool branch_taken_0x1bcd08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bcd08) {
            ctx->pc = 0x1BCD18u;
            goto label_1bcd18;
        }
    }
    ctx->pc = 0x1BCD10u;
    // 0x1bcd10: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1BCD10u;
    {
        const bool branch_taken_0x1bcd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcd10) {
            ctx->pc = 0x1BCEA0u;
            goto label_1bcea0;
        }
    }
    ctx->pc = 0x1BCD18u;
label_1bcd18:
    // 0x1bcd18: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bcd18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcd1c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bcd1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcd20: 0x24830012  addiu       $v1, $a0, 0x12
    ctx->pc = 0x1bcd20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    // 0x1bcd24: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1bcd24u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bcd28: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bcd28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bcd2c: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x1bcd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bcd30: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1bcd30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1bcd34: 0x94a30048  lhu         $v1, 0x48($a1)
    ctx->pc = 0x1bcd34u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x1bcd38: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x1bcd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1bcd3c: 0xa4a40048  sh          $a0, 0x48($a1)
    ctx->pc = 0x1bcd3cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x1bcd40: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x1bcd40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1bcd44: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bcd44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bcd48: 0x14600373  bnez        $v1, . + 4 + (0x373 << 2)
    ctx->pc = 0x1BCD48u;
    {
        const bool branch_taken_0x1bcd48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcd48) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCD50u;
    // 0x1bcd50: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bcd50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcd54: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bcd54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcd58: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1bcd58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bcd5c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bcd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bcd60: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1bcd60u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bcd64: 0x1000036c  b           . + 4 + (0x36C << 2)
    ctx->pc = 0x1BCD64u;
    {
        const bool branch_taken_0x1bcd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcd64) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCD6Cu;
label_1bcd6c:
    // 0x1bcd6c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bcd6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcd70: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bcd70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcd74: 0x24640012  addiu       $a0, $v1, 0x12
    ctx->pc = 0x1bcd74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bcd78: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x1bcd78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1bcd7c: 0x3c070083  lui         $a3, 0x83
    ctx->pc = 0x1bcd7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)131 << 16));
    // 0x1bcd80: 0x24e34050  addiu       $v1, $a3, 0x4050
    ctx->pc = 0x1bcd80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 16464));
    // 0x1bcd84: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1bcd84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bcd88: 0x94830048  lhu         $v1, 0x48($a0)
    ctx->pc = 0x1bcd88u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1bcd8c: 0x2465ffff  addiu       $a1, $v1, -0x1
    ctx->pc = 0x1bcd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1bcd90: 0xa4850048  sh          $a1, 0x48($a0)
    ctx->pc = 0x1bcd90u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 72), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bcd94: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1bcd94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1bcd98: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bcd98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bcd9c: 0x1460035e  bnez        $v1, . + 4 + (0x35E << 2)
    ctx->pc = 0x1BCD9Cu;
    {
        const bool branch_taken_0x1bcd9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcd9c) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCDA4u;
    // 0x1bcda4: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bcda4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcda8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1bcda8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcdac: 0x24a30012  addiu       $v1, $a1, 0x12
    ctx->pc = 0x1bcdacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 18));
    // 0x1bcdb0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bcdb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcdb4: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x1bcdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1bcdb8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BCDB8u;
    SET_GPR_U32(ctx, 31, 0x1BCDC0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BCDB8u, 0x1BCDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCDC0u;
label_1bcdc0:
    // 0x1bcdc0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bcdc0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bcdc4: 0x10000354  b           . + 4 + (0x354 << 2)
    ctx->pc = 0x1BCDC4u;
    {
        const bool branch_taken_0x1bcdc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcdc4) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCDCCu;
label_1bcdcc:
    // 0x1bcdcc: 0x16000352  bnez        $s0, . + 4 + (0x352 << 2)
    ctx->pc = 0x1BCDCCu;
    {
        const bool branch_taken_0x1bcdcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcdcc) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCDD4u;
    // 0x1bcdd4: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bcdd4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcdd8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bcdd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bcddc: 0x24640012  addiu       $a0, $v1, 0x12
    ctx->pc = 0x1bcddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bcde0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1bcde0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bcde4: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1bcde4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bcde8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bcde8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bcdec: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1bcdecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bcdf0: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BCDF0u;
    SET_GPR_U32(ctx, 31, 0x1BCDF8u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BCDF0u, 0x1BCDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCDF8u;
label_1bcdf8:
    // 0x1bcdf8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bcdf8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bcdfc: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bcdfcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bce00: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1bce00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1bce04: 0xc071164  jal         func_1C4590
    ctx->pc = 0x1BCE04u;
    SET_GPR_U32(ctx, 31, 0x1BCE0Cu);
    ctx->pc = 0x1C4590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4590u, 0x1BCE04u, 0x1BCE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE0Cu;
label_1bce0c:
    // 0x1bce0c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bce0cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bce10: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bce10u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bce14: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1bce14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bce18: 0x27848110  addiu       $a0, $gp, -0x7EF0
    ctx->pc = 0x1bce18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bce1c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1bce1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bce20: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1bce20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bce24: 0x1000033c  b           . + 4 + (0x33C << 2)
    ctx->pc = 0x1BCE24u;
    {
        const bool branch_taken_0x1bce24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bce24) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCE2Cu;
label_1bce2c:
    // 0x1bce2c: 0x1600033a  bnez        $s0, . + 4 + (0x33A << 2)
    ctx->pc = 0x1BCE2Cu;
    {
        const bool branch_taken_0x1bce2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bce2c) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCE34u;
    // 0x1bce34: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bce34u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bce38: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bce38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bce3c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bce3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bce40: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bce40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bce44: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1bce44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bce48: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x1bce48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bce4c: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1bce4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1bce50: 0x3c03ff7f  lui         $v1, 0xFF7F
    ctx->pc = 0x1bce50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65407 << 16));
    // 0x1bce54: 0x3464ffff  ori         $a0, $v1, 0xFFFF
    ctx->pc = 0x1bce54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bce58: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x1bce58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x1bce5c: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x1bce5cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x1bce60: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bce60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bce64: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bce64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bce68: 0x24830012  addiu       $v1, $a0, 0x12
    ctx->pc = 0x1bce68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    // 0x1bce6c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bce6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bce70: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bce70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bce74: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bce74u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bce78: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bce78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bce7c: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BCE7Cu;
    SET_GPR_U32(ctx, 31, 0x1BCE84u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BCE7Cu, 0x1BCE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE84u;
label_1bce84:
    // 0x1bce84: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bce84u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bce88: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bce88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bce8c: 0xc071164  jal         func_1C4590
    ctx->pc = 0x1BCE8Cu;
    SET_GPR_U32(ctx, 31, 0x1BCE94u);
    ctx->pc = 0x1C4590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4590u, 0x1BCE8Cu, 0x1BCE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCE94u;
label_1bce94:
    // 0x1bce94: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bce94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bce98: 0x1000031f  b           . + 4 + (0x31F << 2)
    ctx->pc = 0x1BCE98u;
    {
        const bool branch_taken_0x1bce98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bce98) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCEA0u;
label_1bcea0:
    // 0x1bcea0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bcea0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcea4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bcea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcea8: 0x24650012  addiu       $a1, $v1, 0x12
    ctx->pc = 0x1bcea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bceac: 0x52200  sll         $a0, $a1, 8
    ctx->pc = 0x1bceacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1bceb0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bceb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bceb4: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bceb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bceb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bceb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bcebc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1bcebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bcec0: 0x30840004  andi        $a0, $a0, 0x4
    ctx->pc = 0x1bcec0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x1bcec4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bcec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bcec8: 0x10830313  beq         $a0, $v1, . + 4 + (0x313 << 2)
    ctx->pc = 0x1BCEC8u;
    {
        const bool branch_taken_0x1bcec8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bcec8) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCED0u;
    // 0x1bced0: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bced0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bced4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bced4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bced8: 0x24640012  addiu       $a0, $v1, 0x12
    ctx->pc = 0x1bced8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bcedc: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1bcedcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bcee0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1bcee0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1bcee4: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1bcee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bcee8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bcee8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bceec: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1bceecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bcef0: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BCEF0u;
    SET_GPR_U32(ctx, 31, 0x1BCEF8u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BCEF0u, 0x1BCEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCEF8u;
label_1bcef8:
    // 0x1bcef8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bcef8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bcefc: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bcefcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcf00: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bcf00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcf04: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1bcf04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bcf08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bcf08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bcf0c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1bcf0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bcf10: 0x10000301  b           . + 4 + (0x301 << 2)
    ctx->pc = 0x1BCF10u;
    {
        const bool branch_taken_0x1bcf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcf10) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCF18u;
label_1bcf18:
    // 0x1bcf18: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bcf18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcf1c: 0xc06f6cc  jal         func_1BDB30
    ctx->pc = 0x1BCF1Cu;
    SET_GPR_U32(ctx, 31, 0x1BCF24u);
    ctx->pc = 0x1BDB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDB30u, 0x1BCF1Cu, 0x1BCF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCF24u;
label_1bcf24:
    // 0x1bcf24: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bcf24u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bcf28: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bcf28u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcf2c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1bcf2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bcf30: 0x24a30012  addiu       $v1, $a1, 0x12
    ctx->pc = 0x1bcf30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 18));
    // 0x1bcf34: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bcf34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bcf38: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bcf38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bcf3c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bcf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bcf40: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bcf40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bcf44: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bcf44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bcf48: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1bcf48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1bcf4c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bcf4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bcf50: 0x108302f1  beq         $a0, $v1, . + 4 + (0x2F1 << 2)
    ctx->pc = 0x1BCF50u;
    {
        const bool branch_taken_0x1bcf50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bcf50) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCF58u;
    // 0x1bcf58: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bcf58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcf5c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1bcf5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcf60: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1bcf60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bcf64: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x1bcf64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1bcf68: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1bcf68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bcf6c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bcf6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcf70: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bcf70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcf74: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x1bcf74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1bcf78: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bcf78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bcf7c: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1bcf7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bcf80: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1bcf80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1bcf84: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x1bcf84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bcf88: 0x3c100008  lui         $s0, 0x8
    ctx->pc = 0x1bcf88u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8 << 16));
    // 0x1bcf8c: 0xd02024  and         $a0, $a2, $s0
    ctx->pc = 0x1bcf8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 16));
    // 0x1bcf90: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1bcf90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1bcf94: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1BCF94u;
    {
        const bool branch_taken_0x1bcf94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bcf94) {
            ctx->pc = 0x1BCFD4u;
            goto label_1bcfd4;
        }
    }
    ctx->pc = 0x1BCF9Cu;
    // 0x1bcf9c: 0x3c054490  lui         $a1, 0x4490
    ctx->pc = 0x1bcf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17552 << 16));
    // 0x1bcfa0: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x1bcfa0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bcfa4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1bcfa4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1bcfa8: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bcfa8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcfac: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bcfacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bcfb0: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1bcfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bcfb4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bcfb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bcfb8: 0x3c0344d8  lui         $v1, 0x44D8
    ctx->pc = 0x1bcfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17624 << 16));
    // 0x1bcfbc: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x1bcfbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1bcfc0: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x1BCFC0u;
    SET_GPR_U32(ctx, 31, 0x1BCFC8u);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x1BCFC0u, 0x1BCFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCFC8u;
label_1bcfc8:
    // 0x1bcfc8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bcfc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bcfcc: 0x100002d2  b           . + 4 + (0x2D2 << 2)
    ctx->pc = 0x1BCFCCu;
    {
        const bool branch_taken_0x1bcfcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcfcc) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BCFD4u;
label_1bcfd4:
    // 0x1bcfd4: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bcfd4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bcfd8: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1bcfd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bcfdc: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x1bcfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1bcfe0: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1bcfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1bcfe4: 0x24859f20  addiu       $a1, $a0, -0x60E0
    ctx->pc = 0x1bcfe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1bcfe8: 0xa33821  addu        $a3, $a1, $v1
    ctx->pc = 0x1bcfe8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1bcfec: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1bcfecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1bcff0: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x1bcff0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x1bcff4: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x1bcff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1bcff8: 0x1064000d  beq         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BCFF8u;
    {
        const bool branch_taken_0x1bcff8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bcff8) {
            ctx->pc = 0x1BD030u;
            goto label_1bd030;
        }
    }
    ctx->pc = 0x1BD000u;
    // 0x1bd000: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd000u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd004: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1bd004u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd008: 0x24a30012  addiu       $v1, $a1, 0x12
    ctx->pc = 0x1bd008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 18));
    // 0x1bd00c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd00cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd010: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bd010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bd014: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bd014u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bd018: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bd018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bd01c: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BD01Cu;
    SET_GPR_U32(ctx, 31, 0x1BD024u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BD01Cu, 0x1BD024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD024u;
label_1bd024:
    // 0x1bd024: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd024u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd028: 0x100002bb  b           . + 4 + (0x2BB << 2)
    ctx->pc = 0x1BD028u;
    {
        const bool branch_taken_0x1bd028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd028) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD030u;
label_1bd030:
    // 0x1bd030: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1bd030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bd034: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd034u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd038: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bd038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd03c: 0x27848110  addiu       $a0, $gp, -0x7EF0
    ctx->pc = 0x1bd03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bd040: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1bd040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bd044: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1bd044u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1bd048: 0x100002b3  b           . + 4 + (0x2B3 << 2)
    ctx->pc = 0x1BD048u;
    {
        const bool branch_taken_0x1bd048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd048) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD050u;
label_1bd050:
    // 0x1bd050: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd050u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd054: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1bd054u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd058: 0x24a70012  addiu       $a3, $a1, 0x12
    ctx->pc = 0x1bd058u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 18));
    // 0x1bd05c: 0x71a00  sll         $v1, $a3, 8
    ctx->pc = 0x1bd05cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x1bd060: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1bd060u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1bd064: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x1bd064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1bd068: 0xa33821  addu        $a3, $a1, $v1
    ctx->pc = 0x1bd068u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1bd06c: 0x90e30006  lbu         $v1, 0x6($a3)
    ctx->pc = 0x1bd06cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x1bd070: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd074: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1bd074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1bd078: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1BD078u;
    {
        const bool branch_taken_0x1bd078 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bd078) {
            ctx->pc = 0x1BD0ECu;
            goto label_1bd0ec;
        }
    }
    ctx->pc = 0x1BD080u;
    // 0x1bd080: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x1bd080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bd084: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BD084u;
    {
        const bool branch_taken_0x1bd084 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bd084) {
            ctx->pc = 0x1BD094u;
            goto label_1bd094;
        }
    }
    ctx->pc = 0x1BD08Cu;
    // 0x1bd08c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1BD08Cu;
    {
        const bool branch_taken_0x1bd08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd08c) {
            ctx->pc = 0x1BD11Cu;
            goto label_1bd11c;
        }
    }
    ctx->pc = 0x1BD094u;
label_1bd094:
    // 0x1bd094: 0x160002a0  bnez        $s0, . + 4 + (0x2A0 << 2)
    ctx->pc = 0x1BD094u;
    {
        const bool branch_taken_0x1bd094 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd094) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD09Cu;
    // 0x1bd09c: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bd09cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd0a0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1bd0a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bd0a4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bd0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bd0a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bd0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bd0ac: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1bd0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bd0b0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1bd0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bd0b4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1bd0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bd0b8: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x1bd0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x1bd0bc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1bd0bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1bd0c0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1bd0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1bd0c4: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd0c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd0c8: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x1bd0c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd0cc: 0x24c30012  addiu       $v1, $a2, 0x12
    ctx->pc = 0x1bd0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 18));
    // 0x1bd0d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd0d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd0d4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1bd0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1bd0d8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BD0D8u;
    SET_GPR_U32(ctx, 31, 0x1BD0E0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BD0D8u, 0x1BD0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD0E0u;
label_1bd0e0:
    // 0x1bd0e0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd0e0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd0e4: 0x1000028c  b           . + 4 + (0x28C << 2)
    ctx->pc = 0x1BD0E4u;
    {
        const bool branch_taken_0x1bd0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd0e4) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD0ECu;
label_1bd0ec:
    // 0x1bd0ec: 0x1600028a  bnez        $s0, . + 4 + (0x28A << 2)
    ctx->pc = 0x1BD0ECu;
    {
        const bool branch_taken_0x1bd0ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd0ec) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD0F4u;
    // 0x1bd0f4: 0x93a60058  lbu         $a2, 0x58($sp)
    ctx->pc = 0x1bd0f4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd0f8: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1bd0f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1bd0fc: 0x24640012  addiu       $a0, $v1, 0x12
    ctx->pc = 0x1bd0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bd100: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1bd100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd104: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1bd104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1bd108: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BD108u;
    SET_GPR_U32(ctx, 31, 0x1BD110u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BD108u, 0x1BD110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD110u;
label_1bd110:
    // 0x1bd110: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1bd110u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd114: 0x10000280  b           . + 4 + (0x280 << 2)
    ctx->pc = 0x1BD114u;
    {
        const bool branch_taken_0x1bd114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd114) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD11Cu;
label_1bd11c:
    // 0x1bd11c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd11cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd120: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bd120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd124: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bd124u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bd128: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bd128u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bd12c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1bd12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bd130: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bd130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bd134: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bd134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bd138: 0x30640200  andi        $a0, $v1, 0x200
    ctx->pc = 0x1bd138u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x1bd13c: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x1bd13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1bd140: 0x1483002c  bne         $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x1BD140u;
    {
        const bool branch_taken_0x1bd140 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bd140) {
            ctx->pc = 0x1BD1F4u;
            goto label_1bd1f4;
        }
    }
    ctx->pc = 0x1BD148u;
    // 0x1bd148: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd148u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd14c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bd14cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd150: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1bd150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bd154: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1bd154u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bd158: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1bd158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1bd15c: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x1bd15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1bd160: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1bd160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bd164: 0x94830052  lhu         $v1, 0x52($a0)
    ctx->pc = 0x1bd164u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 82)));
    // 0x1bd168: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bd168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bd16c: 0xa4830052  sh          $v1, 0x52($a0)
    ctx->pc = 0x1bd16cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 82), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bd170: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bd170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bd174: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1bd174u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bd178: 0x28810191  slti        $at, $a0, 0x191
    ctx->pc = 0x1bd178u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)401) ? 1 : 0);
    // 0x1bd17c: 0x14200266  bnez        $at, . + 4 + (0x266 << 2)
    ctx->pc = 0x1BD17Cu;
    {
        const bool branch_taken_0x1bd17c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd17c) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD184u;
    // 0x1bd184: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd184u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd188: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bd188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd18c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bd18cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bd190: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1bd190u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1bd194: 0x24c39f20  addiu       $v1, $a2, -0x60E0
    ctx->pc = 0x1bd194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
    // 0x1bd198: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1bd198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bd19c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1bd19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bd1a0: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x1bd1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x1bd1a4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bd1a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bd1a8: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1bd1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x1bd1ac: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd1acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd1b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bd1b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd1b4: 0x24640012  addiu       $a0, $v1, 0x12
    ctx->pc = 0x1bd1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bd1b8: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x1bd1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1bd1bc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bd1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bd1c0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bd1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bd1c4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1bd1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bd1c8: 0xa4600052  sh          $zero, 0x52($v1)
    ctx->pc = 0x1bd1c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 82), (uint16_t)GPR_U32(ctx, 0));
    // 0x1bd1cc: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd1ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd1d0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bd1d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd1d4: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1bd1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bd1d8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd1d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd1dc: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x1bd1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bd1e0: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BD1E0u;
    SET_GPR_U32(ctx, 31, 0x1BD1E8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BD1E0u, 0x1BD1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD1E8u;
label_1bd1e8:
    // 0x1bd1e8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bd1e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd1ec: 0x1000024a  b           . + 4 + (0x24A << 2)
    ctx->pc = 0x1BD1ECu;
    {
        const bool branch_taken_0x1bd1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd1ec) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD1F4u;
label_1bd1f4:
    // 0x1bd1f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bd1f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bd1f8: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1bd1f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1bd1fc: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1bd1fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd200: 0x28a30006  slti        $v1, $a1, 0x6
    ctx->pc = 0x1bd200u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1bd204: 0x14600244  bnez        $v1, . + 4 + (0x244 << 2)
    ctx->pc = 0x1BD204u;
    {
        const bool branch_taken_0x1bd204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd204) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD20Cu;
    // 0x1bd20c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bd20cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bd210: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1bd210u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1bd214: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd214u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd218: 0x28810014  slti        $at, $a0, 0x14
    ctx->pc = 0x1bd218u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1bd21c: 0x1020023e  beqz        $at, . + 4 + (0x23E << 2)
    ctx->pc = 0x1BD21Cu;
    {
        const bool branch_taken_0x1bd21c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd21c) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD224u;
    // 0x1bd224: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd224u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd228: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bd228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd22c: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1bd22cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bd230: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bd230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bd234: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1bd234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bd238: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1bd238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1bd23c: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x1bd23cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bd240: 0x3c03ff7f  lui         $v1, 0xFF7F
    ctx->pc = 0x1bd240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65407 << 16));
    // 0x1bd244: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bd244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bd248: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x1bd248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x1bd24c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1bd24cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1bd250: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd250u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd254: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bd254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd258: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1bd258u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bd25c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bd25cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bd260: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1bd260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bd264: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1bd264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1bd268: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1bd268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bd26c: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x1bd26cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x1bd270: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x1bd270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x1bd274: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1bd274u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1bd278: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd278u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd27c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bd27cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd280: 0x27848110  addiu       $a0, $gp, -0x7EF0
    ctx->pc = 0x1bd280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bd284: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1bd284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bd288: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1bd288u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bd28c: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd28cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd290: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bd290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd294: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1bd294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bd298: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd298u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd29c: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bd29cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bd2a0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bd2a0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bd2a4: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bd2a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bd2a8: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BD2A8u;
    SET_GPR_U32(ctx, 31, 0x1BD2B0u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BD2A8u, 0x1BD2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD2B0u;
label_1bd2b0:
    // 0x1bd2b0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd2b0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd2b4: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd2b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd2b8: 0xc071164  jal         func_1C4590
    ctx->pc = 0x1BD2B8u;
    SET_GPR_U32(ctx, 31, 0x1BD2C0u);
    ctx->pc = 0x1C4590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4590u, 0x1BD2B8u, 0x1BD2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD2C0u;
label_1bd2c0:
    // 0x1bd2c0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd2c0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd2c4: 0x10000214  b           . + 4 + (0x214 << 2)
    ctx->pc = 0x1BD2C4u;
    {
        const bool branch_taken_0x1bd2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd2c4) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD2CCu;
label_1bd2cc:
    // 0x1bd2cc: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bd2ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd2d0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1bd2d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1bd2d4: 0xc06f6cc  jal         func_1BDB30
    ctx->pc = 0x1BD2D4u;
    SET_GPR_U32(ctx, 31, 0x1BD2DCu);
    ctx->pc = 0x1BDB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDB30u, 0x1BD2D4u, 0x1BD2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD2DCu;
label_1bd2dc:
    // 0x1bd2dc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd2dcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd2e0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd2e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd2e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bd2e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd2e8: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1bd2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bd2ec: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bd2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bd2f0: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x1bd2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bd2f4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1bd2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1bd2f8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1bd2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bd2fc: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1bd2fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1bd300: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1bd300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bd304: 0x108300a0  beq         $a0, $v1, . + 4 + (0xA0 << 2)
    ctx->pc = 0x1BD304u;
    {
        const bool branch_taken_0x1bd304 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bd304) {
            ctx->pc = 0x1BD588u;
            goto label_1bd588;
        }
    }
    ctx->pc = 0x1BD30Cu;
    // 0x1bd30c: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd30cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd310: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1bd310u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd314: 0x42940  sll         $a1, $a0, 5
    ctx->pc = 0x1bd314u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1bd318: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x1bd318u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x1bd31c: 0x24e49f20  addiu       $a0, $a3, -0x60E0
    ctx->pc = 0x1bd31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942496));
    // 0x1bd320: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1bd320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1bd324: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1bd324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bd328: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x1bd328u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x1bd32c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x1bd32cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x1bd330: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x1bd330u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x1bd334: 0x10640094  beq         $v1, $a0, . + 4 + (0x94 << 2)
    ctx->pc = 0x1BD334u;
    {
        const bool branch_taken_0x1bd334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bd334) {
            ctx->pc = 0x1BD588u;
            goto label_1bd588;
        }
    }
    ctx->pc = 0x1BD33Cu;
    // 0x1bd33c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd33cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd340: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd344: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1bd344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bd348: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bd348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bd34c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1bd34cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bd350: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bd350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd354: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1bd354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1bd358: 0x1066008b  beq         $v1, $a2, . + 4 + (0x8B << 2)
    ctx->pc = 0x1BD358u;
    {
        const bool branch_taken_0x1bd358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x1bd358) {
            ctx->pc = 0x1BD588u;
            goto label_1bd588;
        }
    }
    ctx->pc = 0x1BD360u;
    // 0x1bd360: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bd360u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd364: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1bd364u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bd368: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1bd368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bd36c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bd36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bd370: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1bd370u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bd374: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd374u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd378: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1bd378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bd37c: 0x10830082  beq         $a0, $v1, . + 4 + (0x82 << 2)
    ctx->pc = 0x1BD37Cu;
    {
        const bool branch_taken_0x1bd37c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bd37c) {
            ctx->pc = 0x1BD588u;
            goto label_1bd588;
        }
    }
    ctx->pc = 0x1BD384u;
    // 0x1bd384: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd384u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd388: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1bd388u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd38c: 0x27878110  addiu       $a3, $gp, -0x7EF0
    ctx->pc = 0x1bd38cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bd390: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x1bd390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1bd394: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1bd394u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bd398: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1bd398u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd39c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1bd39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1bd3a0: 0x10830079  beq         $a0, $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x1BD3A0u;
    {
        const bool branch_taken_0x1bd3a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bd3a0) {
            ctx->pc = 0x1BD588u;
            goto label_1bd588;
        }
    }
    ctx->pc = 0x1BD3A8u;
    // 0x1bd3a8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd3a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd3ac: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1bd3acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd3b0: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x1bd3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1bd3b4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bd3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bd3b8: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1bd3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bd3bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bd3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bd3c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1bd3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bd3c4: 0x30840002  andi        $a0, $a0, 0x2
    ctx->pc = 0x1bd3c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x1bd3c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1bd3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bd3cc: 0x1483004d  bne         $a0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x1BD3CCu;
    {
        const bool branch_taken_0x1bd3cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bd3cc) {
            ctx->pc = 0x1BD504u;
            goto label_1bd504;
        }
    }
    ctx->pc = 0x1BD3D4u;
    // 0x1bd3d4: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd3d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd3d8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bd3d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd3dc: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bd3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bd3e0: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1bd3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1bd3e4: 0x24a59f20  addiu       $a1, $a1, -0x60E0
    ctx->pc = 0x1bd3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x1bd3e8: 0xa43821  addu        $a3, $a1, $a0
    ctx->pc = 0x1bd3e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1bd3ec: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x1bd3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1bd3f0: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x1bd3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x1bd3f4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bd3f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bd3f8: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x1bd3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x1bd3fc: 0x14830021  bne         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1BD3FCu;
    {
        const bool branch_taken_0x1bd3fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bd3fc) {
            ctx->pc = 0x1BD484u;
            goto label_1bd484;
        }
    }
    ctx->pc = 0x1BD404u;
    // 0x1bd404: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd404u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd408: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd408u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd40c: 0x24830012  addiu       $v1, $a0, 0x12
    ctx->pc = 0x1bd40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    // 0x1bd410: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bd410u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bd414: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x1bd414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x1bd418: 0x24a34050  addiu       $v1, $a1, 0x4050
    ctx->pc = 0x1bd418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 16464));
    // 0x1bd41c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bd41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bd420: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bd420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bd424: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x1bd424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1bd428: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1bd428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bd42c: 0x10640056  beq         $v1, $a0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1BD42Cu;
    {
        const bool branch_taken_0x1bd42c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bd42c) {
            ctx->pc = 0x1BD588u;
            goto label_1bd588;
        }
    }
    ctx->pc = 0x1BD434u;
    // 0x1bd434: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd434u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd438: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd438u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd43c: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x1bd43cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1bd440: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1bd440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1bd444: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1bd444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1bd448: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1bd448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1bd44c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bd44cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bd450: 0x3c02ffef  lui         $v0, 0xFFEF
    ctx->pc = 0x1bd450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65519 << 16));
    // 0x1bd454: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bd454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bd458: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1bd458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1bd45c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1bd45cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1bd460: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd460u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd464: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1bd464u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd468: 0x26230012  addiu       $v1, $s1, 0x12
    ctx->pc = 0x1bd468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 18));
    // 0x1bd46c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd46cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd470: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x1BD470u;
    SET_GPR_U32(ctx, 31, 0x1BD478u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1BD470u, 0x1BD478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD478u;
label_1bd478:
    // 0x1bd478: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd478u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd47c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x1BD47Cu;
    {
        const bool branch_taken_0x1bd47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd47c) {
            ctx->pc = 0x1BD588u;
            goto label_1bd588;
        }
    }
    ctx->pc = 0x1BD484u;
label_1bd484:
    // 0x1bd484: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd484u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd488: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1bd488u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd48c: 0x24a30012  addiu       $v1, $a1, 0x12
    ctx->pc = 0x1bd48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 18));
    // 0x1bd490: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd490u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd494: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1bd494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1bd498: 0xc04f86c  jal         func_13E1B0
    ctx->pc = 0x1BD498u;
    SET_GPR_U32(ctx, 31, 0x1BD4A0u);
    ctx->pc = 0x13E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1B0u, 0x1BD498u, 0x1BD4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD4A0u;
label_1bd4a0:
    // 0x1bd4a0: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1bd4a0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd4a4: 0x93b00058  lbu         $s0, 0x58($sp)
    ctx->pc = 0x1bd4a4u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd4a8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1bd4a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1bd4ac: 0x24830012  addiu       $v1, $a0, 0x12
    ctx->pc = 0x1bd4acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    // 0x1bd4b0: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1bd4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bd4b4: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1bd4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1bd4b8: 0x24834050  addiu       $v1, $a0, 0x4050
    ctx->pc = 0x1bd4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1bd4bc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1bd4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bd4c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1bd4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bd4c4: 0x30834000  andi        $v1, $a0, 0x4000
    ctx->pc = 0x1bd4c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
    // 0x1bd4c8: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x1bd4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1bd4cc: 0x1064002e  beq         $v1, $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1BD4CCu;
    {
        const bool branch_taken_0x1bd4cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bd4cc) {
            ctx->pc = 0x1BD588u;
            goto label_1bd588;
        }
    }
    ctx->pc = 0x1BD4D4u;
    // 0x1bd4d4: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bd4d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd4d8: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1bd4d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bd4dc: 0x24830012  addiu       $v1, $a0, 0x12
    ctx->pc = 0x1bd4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    // 0x1bd4e0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd4e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd4e4: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bd4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bd4e8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bd4e8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bd4ec: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bd4ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bd4f0: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BD4F0u;
    SET_GPR_U32(ctx, 31, 0x1BD4F8u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BD4F0u, 0x1BD4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD4F8u;
label_1bd4f8:
    // 0x1bd4f8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd4f8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd4fc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1BD4FCu;
    {
        const bool branch_taken_0x1bd4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd4fc) {
            ctx->pc = 0x1BD588u;
            goto label_1bd588;
        }
    }
    ctx->pc = 0x1BD504u;
label_1bd504:
    // 0x1bd504: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd504u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd508: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd508u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd50c: 0x24830012  addiu       $v1, $a0, 0x12
    ctx->pc = 0x1bd50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    // 0x1bd510: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1bd510u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bd514: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bd514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bd518: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x1bd518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bd51c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1bd51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1bd520: 0x94a70052  lhu         $a3, 0x52($a1)
    ctx->pc = 0x1bd520u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 82)));
    // 0x1bd524: 0x24e3ffff  addiu       $v1, $a3, -0x1
    ctx->pc = 0x1bd524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1bd528: 0xa4a30052  sh          $v1, 0x52($a1)
    ctx->pc = 0x1bd528u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 82), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bd52c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1bd52cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bd530: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1bd530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1bd534: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BD534u;
    {
        const bool branch_taken_0x1bd534 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd534) {
            ctx->pc = 0x1BD588u;
            goto label_1bd588;
        }
    }
    ctx->pc = 0x1BD53Cu;
    // 0x1bd53c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd53cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd540: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd540u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd544: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1bd544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bd548: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bd548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bd54c: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1bd54cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bd550: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bd550u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd554: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x1bd554u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bd558: 0x24e30012  addiu       $v1, $a3, 0x12
    ctx->pc = 0x1bd558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 18));
    // 0x1bd55c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd55cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd560: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x1bd560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bd564: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bd564u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bd568: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x1bd568u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1bd56c: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BD56Cu;
    SET_GPR_U32(ctx, 31, 0x1BD574u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BD56Cu, 0x1BD574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD574u;
label_1bd574:
    // 0x1bd574: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd574u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd578: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd578u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd57c: 0xc071164  jal         func_1C4590
    ctx->pc = 0x1BD57Cu;
    SET_GPR_U32(ctx, 31, 0x1BD584u);
    ctx->pc = 0x1C4590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4590u, 0x1BD57Cu, 0x1BD584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD584u;
label_1bd584:
    // 0x1bd584: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd584u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bd588:
    // 0x1bd588: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bd588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bd58c: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1bd58cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1bd590: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1bd590u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd594: 0x28a10014  slti        $at, $a1, 0x14
    ctx->pc = 0x1bd594u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1bd598: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BD598u;
    {
        const bool branch_taken_0x1bd598 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd598) {
            ctx->pc = 0x1BD5B8u;
            goto label_1bd5b8;
        }
    }
    ctx->pc = 0x1BD5A0u;
    // 0x1bd5a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1bd5a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1bd5a4: 0x9023a2f5  lbu         $v1, -0x5D0B($at)
    ctx->pc = 0x1bd5a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1bd5a8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd5a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd5ac: 0x28810006  slti        $at, $a0, 0x6
    ctx->pc = 0x1bd5acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1bd5b0: 0x10200159  beqz        $at, . + 4 + (0x159 << 2)
    ctx->pc = 0x1BD5B0u;
    {
        const bool branch_taken_0x1bd5b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd5b0) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD5B8u;
label_1bd5b8:
    // 0x1bd5b8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd5b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd5bc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bd5bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd5c0: 0x32940  sll         $a1, $v1, 5
    ctx->pc = 0x1bd5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bd5c4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1bd5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1bd5c8: 0x24839f20  addiu       $v1, $a0, -0x60E0
    ctx->pc = 0x1bd5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1bd5cc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1bd5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1bd5d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1bd5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bd5d4: 0x30860200  andi        $a2, $a0, 0x200
    ctx->pc = 0x1bd5d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)512);
    // 0x1bd5d8: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x1bd5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1bd5dc: 0x14c30039  bne         $a2, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x1BD5DCu;
    {
        const bool branch_taken_0x1bd5dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bd5dc) {
            ctx->pc = 0x1BD6C4u;
            goto label_1bd6c4;
        }
    }
    ctx->pc = 0x1BD5E4u;
    // 0x1bd5e4: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd5e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd5e8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1bd5e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd5ec: 0x24a30012  addiu       $v1, $a1, 0x12
    ctx->pc = 0x1bd5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 18));
    // 0x1bd5f0: 0x33200  sll         $a2, $v1, 8
    ctx->pc = 0x1bd5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bd5f4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bd5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bd5f8: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x1bd5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bd5fc: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1bd5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1bd600: 0x94850052  lhu         $a1, 0x52($a0)
    ctx->pc = 0x1bd600u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 82)));
    // 0x1bd604: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1bd604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1bd608: 0xa4850052  sh          $a1, 0x52($a0)
    ctx->pc = 0x1bd608u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 82), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bd60c: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1bd60cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1bd610: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1bd610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bd614: 0x28610191  slti        $at, $v1, 0x191
    ctx->pc = 0x1bd614u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)401) ? 1 : 0);
    // 0x1bd618: 0x1420013f  bnez        $at, . + 4 + (0x13F << 2)
    ctx->pc = 0x1BD618u;
    {
        const bool branch_taken_0x1bd618 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd618) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD620u;
    // 0x1bd620: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd620u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd624: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bd624u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd628: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1bd628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bd62c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd62cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd630: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BD630u;
    SET_GPR_U32(ctx, 31, 0x1BD638u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BD630u, 0x1BD638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD638u;
label_1bd638:
    // 0x1bd638: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd638u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd63c: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd63cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd640: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bd640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd644: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bd644u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bd648: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bd648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bd64c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1bd64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bd650: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1bd650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bd654: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1bd654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bd658: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x1bd658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x1bd65c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1bd65cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bd660: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1bd660u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x1bd664: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd664u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd668: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bd668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd66c: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1bd66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bd670: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bd670u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bd674: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bd674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bd678: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bd678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bd67c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bd67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bd680: 0xa4800052  sh          $zero, 0x52($a0)
    ctx->pc = 0x1bd680u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 82), (uint16_t)GPR_U32(ctx, 0));
    // 0x1bd684: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1bd684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bd688: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd688u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd68c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1bd68cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd690: 0x27848110  addiu       $a0, $gp, -0x7EF0
    ctx->pc = 0x1bd690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bd694: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1bd694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1bd698: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x1bd698u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1bd69c: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd69cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd6a0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bd6a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd6a4: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1bd6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bd6a8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd6a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd6ac: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x1bd6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bd6b0: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BD6B0u;
    SET_GPR_U32(ctx, 31, 0x1BD6B8u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BD6B0u, 0x1BD6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD6B8u;
label_1bd6b8:
    // 0x1bd6b8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd6b8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd6bc: 0x10000116  b           . + 4 + (0x116 << 2)
    ctx->pc = 0x1BD6BCu;
    {
        const bool branch_taken_0x1bd6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd6bc) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD6C4u;
label_1bd6c4:
    // 0x1bd6c4: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd6c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd6c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bd6c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd6cc: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bd6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bd6d0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bd6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bd6d4: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1bd6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bd6d8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bd6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bd6dc: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1bd6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bd6e0: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x1bd6e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1bd6e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bd6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd6e8: 0x1483010b  bne         $a0, $v1, . + 4 + (0x10B << 2)
    ctx->pc = 0x1BD6E8u;
    {
        const bool branch_taken_0x1bd6e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bd6e8) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD6F0u;
    // 0x1bd6f0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1bd6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bd6f4: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd6f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd6f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bd6f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd6fc: 0x27848110  addiu       $a0, $gp, -0x7EF0
    ctx->pc = 0x1bd6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bd700: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1bd700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bd704: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x1bd704u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1bd708: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd708u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd70c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1bd70cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd710: 0x24a30012  addiu       $v1, $a1, 0x12
    ctx->pc = 0x1bd710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 18));
    // 0x1bd714: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd714u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd718: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x1bd718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bd71c: 0xc04e648  jal         func_139920
    ctx->pc = 0x1BD71Cu;
    SET_GPR_U32(ctx, 31, 0x1BD724u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1BD71Cu, 0x1BD724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD724u;
label_1bd724:
    // 0x1bd724: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1bd724u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd728: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd728u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd72c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bd72cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd730: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1bd730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bd734: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd734u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd738: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1BD738u;
    SET_GPR_U32(ctx, 31, 0x1BD740u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1BD738u, 0x1BD740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD740u;
label_1bd740:
    // 0x1bd740: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd740u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd744: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bd744u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd748: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x1bd748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bd74c: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bd74cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bd750: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x1bd750u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x1bd754: 0x24a39f20  addiu       $v1, $a1, -0x60E0
    ctx->pc = 0x1bd754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942496));
    // 0x1bd758: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bd758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bd75c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bd75cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bd760: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x1bd760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x1bd764: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1bd764u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1bd768: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x1BD768u;
    {
        const bool branch_taken_0x1bd768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd768) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD770u;
label_1bd770:
    // 0x1bd770: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd770u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd774: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd774u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd778: 0x24830012  addiu       $v1, $a0, 0x12
    ctx->pc = 0x1bd778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    // 0x1bd77c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x1bd77cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bd780: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bd780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bd784: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x1bd784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bd788: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bd788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bd78c: 0x94850008  lhu         $a1, 0x8($a0)
    ctx->pc = 0x1bd78cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bd790: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1bd790u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1bd794: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x1bd794u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bd798: 0x70e02e28  paddub      $a1, $a3, $zero
    ctx->pc = 0x1bd798u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1bd79c: 0xc049060  jal         func_124180
    ctx->pc = 0x1BD79Cu;
    SET_GPR_U32(ctx, 31, 0x1BD7A4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1BD79Cu, 0x1BD7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD7A4u;
label_1bd7a4:
    // 0x1bd7a4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd7a4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd7a8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1bd7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bd7ac: 0xc053d80  jal         func_14F600
    ctx->pc = 0x1BD7ACu;
    SET_GPR_U32(ctx, 31, 0x1BD7B4u);
    ctx->pc = 0x14F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F600u, 0x1BD7ACu, 0x1BD7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD7B4u;
label_1bd7b4:
    // 0x1bd7b4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd7b4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd7b8: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1bd7b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd7bc: 0x240300e7  addiu       $v1, $zero, 0xE7
    ctx->pc = 0x1bd7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
    // 0x1bd7c0: 0x14a300d5  bne         $a1, $v1, . + 4 + (0xD5 << 2)
    ctx->pc = 0x1BD7C0u;
    {
        const bool branch_taken_0x1bd7c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bd7c0) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD7C8u;
    // 0x1bd7c8: 0x93838acc  lbu         $v1, -0x7534($gp)
    ctx->pc = 0x1bd7c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937292)));
    // 0x1bd7cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bd7ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd7d0: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BD7D0u;
    {
        const bool branch_taken_0x1bd7d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bd7d0) {
            ctx->pc = 0x1BD7F0u;
            goto label_1bd7f0;
        }
    }
    ctx->pc = 0x1BD7D8u;
    // 0x1bd7d8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1bd7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bd7dc: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1bd7dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1bd7e0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1bd7e0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bd7e4: 0xc054080  jal         func_150200
    ctx->pc = 0x1BD7E4u;
    SET_GPR_U32(ctx, 31, 0x1BD7ECu);
    ctx->pc = 0x150200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150200u, 0x1BD7E4u, 0x1BD7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD7ECu;
label_1bd7ec:
    // 0x1bd7ec: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd7ecu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bd7f0:
    // 0x1bd7f0: 0x93848acc  lbu         $a0, -0x7534($gp)
    ctx->pc = 0x1bd7f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937292)));
    // 0x1bd7f4: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x1bd7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1bd7f8: 0xa3858acc  sb          $a1, -0x7534($gp)
    ctx->pc = 0x1bd7f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937292), (uint8_t)GPR_U32(ctx, 5));
    // 0x1bd7fc: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd7fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd800: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd800u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd804: 0x24830012  addiu       $v1, $a0, 0x12
    ctx->pc = 0x1bd804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    // 0x1bd808: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd808u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd80c: 0xc050620  jal         func_141880
    ctx->pc = 0x1BD80Cu;
    SET_GPR_U32(ctx, 31, 0x1BD814u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x1BD80Cu, 0x1BD814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD814u;
label_1bd814:
    // 0x1bd814: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x1bd814u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1bd818: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd818u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd81c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1bd81cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd820: 0x24a70012  addiu       $a3, $a1, 0x12
    ctx->pc = 0x1bd820u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 18));
    // 0x1bd824: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x1bd824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1bd828: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1bd828u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1bd82c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1bd82cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1bd830: 0xc7ad004c  lwc1        $f13, 0x4C($sp)
    ctx->pc = 0x1bd830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1bd834: 0xc7af004c  lwc1        $f15, 0x4C($sp)
    ctx->pc = 0x1bd834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1bd838: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1bd838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bd83c: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x1BD83Cu;
    SET_GPR_U32(ctx, 31, 0x1BD844u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1BD83Cu, 0x1BD844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD844u;
label_1bd844:
    // 0x1bd844: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd844u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd848: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1bd848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bd84c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd84cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd850: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd850u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd854: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1bd854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bd858: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bd858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bd85c: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x1bd85cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1bd860: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x1BD860u;
    {
        const bool branch_taken_0x1bd860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd860) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD868u;
label_1bd868:
    // 0x1bd868: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd868u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd86c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd86cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd870: 0x24830012  addiu       $v1, $a0, 0x12
    ctx->pc = 0x1bd870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    // 0x1bd874: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1bd874u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bd878: 0x3c060083  lui         $a2, 0x83
    ctx->pc = 0x1bd878u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)131 << 16));
    // 0x1bd87c: 0x24c54050  addiu       $a1, $a2, 0x4050
    ctx->pc = 0x1bd87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16464));
    // 0x1bd880: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1bd880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1bd884: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1bd884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bd888: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1bd888u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1bd88c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bd88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bd890: 0x108300a1  beq         $a0, $v1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x1BD890u;
    {
        const bool branch_taken_0x1bd890 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bd890) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD898u;
    // 0x1bd898: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd898u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd89c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bd89cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd8a0: 0x24640012  addiu       $a0, $v1, 0x12
    ctx->pc = 0x1bd8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bd8a4: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1bd8a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd8a8: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1bd8a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1bd8ac: 0xc04de4c  jal         func_137930
    ctx->pc = 0x1BD8ACu;
    SET_GPR_U32(ctx, 31, 0x1BD8B4u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1BD8ACu, 0x1BD8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD8B4u;
label_1bd8b4:
    // 0x1bd8b4: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1bd8b4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd8b8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd8b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd8bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd8bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd8c0: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x1bd8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1bd8c4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1bd8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1bd8c8: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1bd8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1bd8cc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1bd8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bd8d0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1bd8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bd8d4: 0x3c03fff7  lui         $v1, 0xFFF7
    ctx->pc = 0x1bd8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65527 << 16));
    // 0x1bd8d8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bd8d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bd8dc: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bd8dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bd8e0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x1bd8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x1bd8e4: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd8e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd8e8: 0xc06c944  jal         func_1B2510
    ctx->pc = 0x1BD8E8u;
    SET_GPR_U32(ctx, 31, 0x1BD8F0u);
    ctx->pc = 0x1B2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2510u, 0x1BD8E8u, 0x1BD8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD8F0u;
label_1bd8f0:
    // 0x1bd8f0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bd8f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd8f4: 0x93838acc  lbu         $v1, -0x7534($gp)
    ctx->pc = 0x1bd8f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937292)));
    // 0x1bd8f8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd8f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd8fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bd8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd900: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BD900u;
    {
        const bool branch_taken_0x1bd900 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bd900) {
            ctx->pc = 0x1BD91Cu;
            goto label_1bd91c;
        }
    }
    ctx->pc = 0x1BD908u;
    // 0x1bd908: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1bd908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bd90c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bd90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd910: 0xc054080  jal         func_150200
    ctx->pc = 0x1BD910u;
    SET_GPR_U32(ctx, 31, 0x1BD918u);
    ctx->pc = 0x150200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150200u, 0x1BD910u, 0x1BD918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD918u;
label_1bd918:
    // 0x1bd918: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1bd918u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bd91c:
    // 0x1bd91c: 0x93878acc  lbu         $a3, -0x7534($gp)
    ctx->pc = 0x1bd91cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937292)));
    // 0x1bd920: 0x24e4ffff  addiu       $a0, $a3, -0x1
    ctx->pc = 0x1bd920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1bd924: 0xa3848acc  sb          $a0, -0x7534($gp)
    ctx->pc = 0x1bd924u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937292), (uint8_t)GPR_U32(ctx, 4));
    // 0x1bd928: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd928u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd92c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd92cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd930: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1bd930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bd934: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bd934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bd938: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1bd938u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bd93c: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x1BD93Cu;
    {
        const bool branch_taken_0x1bd93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd93c) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD944u;
label_1bd944:
    // 0x1bd944: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd944u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd948: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bd948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd94c: 0x24640012  addiu       $a0, $v1, 0x12
    ctx->pc = 0x1bd94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bd950: 0x42a00  sll         $a1, $a0, 8
    ctx->pc = 0x1bd950u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1bd954: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bd954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bd958: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x1bd958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bd95c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1bd95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1bd960: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1bd960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bd964: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1bd964u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1bd968: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bd968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bd96c: 0x1083006a  beq         $a0, $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x1BD96Cu;
    {
        const bool branch_taken_0x1bd96c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bd96c) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BD974u;
    // 0x1bd974: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bd974u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd978: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1bd978u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd97c: 0x26230012  addiu       $v1, $s1, 0x12
    ctx->pc = 0x1bd97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 18));
    // 0x1bd980: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd984: 0xc04de4c  jal         func_137930
    ctx->pc = 0x1BD984u;
    SET_GPR_U32(ctx, 31, 0x1BD98Cu);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1BD984u, 0x1BD98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD98Cu;
label_1bd98c:
    // 0x1bd98c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd98cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd990: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd990u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd994: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1bd994u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bd998: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x1bd998u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1bd99c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1bd99cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1bd9a0: 0x24859f20  addiu       $a1, $a0, -0x60E0
    ctx->pc = 0x1bd9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942496));
    // 0x1bd9a4: 0xa33021  addu        $a2, $a1, $v1
    ctx->pc = 0x1bd9a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1bd9a8: 0x8cd00000  lw          $s0, 0x0($a2)
    ctx->pc = 0x1bd9a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1bd9ac: 0x3c03ffdf  lui         $v1, 0xFFDF
    ctx->pc = 0x1bd9acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65503 << 16));
    // 0x1bd9b0: 0x3464ffff  ori         $a0, $v1, 0xFFFF
    ctx->pc = 0x1bd9b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1bd9b4: 0x2042824  and         $a1, $s0, $a0
    ctx->pc = 0x1bd9b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & GPR_U64(ctx, 4));
    // 0x1bd9b8: 0xacc50000  sw          $a1, 0x0($a2)
    ctx->pc = 0x1bd9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
    // 0x1bd9bc: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bd9bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bd9c0: 0xc06cacc  jal         func_1B2B30
    ctx->pc = 0x1BD9C0u;
    SET_GPR_U32(ctx, 31, 0x1BD9C8u);
    ctx->pc = 0x1B2B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2B30u, 0x1BD9C0u, 0x1BD9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD9C8u;
label_1bd9c8:
    // 0x1bd9c8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bd9c8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bd9cc: 0x93838acc  lbu         $v1, -0x7534($gp)
    ctx->pc = 0x1bd9ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937292)));
    // 0x1bd9d0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bd9d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bd9d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bd9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd9d8: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BD9D8u;
    {
        const bool branch_taken_0x1bd9d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bd9d8) {
            ctx->pc = 0x1BD9F4u;
            goto label_1bd9f4;
        }
    }
    ctx->pc = 0x1BD9E0u;
    // 0x1bd9e0: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1bd9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1bd9e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bd9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd9e8: 0xc054080  jal         func_150200
    ctx->pc = 0x1BD9E8u;
    SET_GPR_U32(ctx, 31, 0x1BD9F0u);
    ctx->pc = 0x150200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150200u, 0x1BD9E8u, 0x1BD9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD9F0u;
label_1bd9f0:
    // 0x1bd9f0: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bd9f0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bd9f4:
    // 0x1bd9f4: 0x93838acc  lbu         $v1, -0x7534($gp)
    ctx->pc = 0x1bd9f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937292)));
    // 0x1bd9f8: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x1bd9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1bd9fc: 0xa3848acc  sb          $a0, -0x7534($gp)
    ctx->pc = 0x1bd9fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937292), (uint8_t)GPR_U32(ctx, 4));
    // 0x1bda00: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bda00u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bda04: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x1bda04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1bda08: 0x27838110  addiu       $v1, $gp, -0x7EF0
    ctx->pc = 0x1bda08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bda0c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1bda0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1bda10: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1bda10u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bda14: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1BDA14u;
    {
        const bool branch_taken_0x1bda14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bda14) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BDA1Cu;
label_1bda1c:
    // 0x1bda1c: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bda1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bda20: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bda20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bda24: 0x24650012  addiu       $a1, $v1, 0x12
    ctx->pc = 0x1bda24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bda28: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x1bda28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x1bda2c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x1bda2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x1bda30: 0x24854050  addiu       $a1, $a0, 0x4050
    ctx->pc = 0x1bda30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16464));
    // 0x1bda34: 0xa33821  addu        $a3, $a1, $v1
    ctx->pc = 0x1bda34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1bda38: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1bda38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1bda3c: 0x30650004  andi        $a1, $v1, 0x4
    ctx->pc = 0x1bda3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1bda40: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1bda40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bda44: 0x10a30034  beq         $a1, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1BDA44u;
    {
        const bool branch_taken_0x1bda44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bda44) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BDA4Cu;
    // 0x1bda4c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bda4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bda50: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bda50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bda54: 0x24830012  addiu       $v1, $a0, 0x12
    ctx->pc = 0x1bda54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    // 0x1bda58: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1bda58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bda5c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x1bda5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bda60: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1bda60u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1bda64: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x1bda64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1bda68: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1BDA68u;
    SET_GPR_U32(ctx, 31, 0x1BDA70u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1BDA68u, 0x1BDA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDA70u;
label_1bda70:
    // 0x1bda70: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1bda70u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bda74: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bda74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bda78: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1bda78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bda7c: 0x27878110  addiu       $a3, $gp, -0x7EF0
    ctx->pc = 0x1bda7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934800));
    // 0x1bda80: 0xe51821  addu        $v1, $a3, $a1
    ctx->pc = 0x1bda80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1bda84: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1bda84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bda88: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1BDA88u;
    {
        const bool branch_taken_0x1bda88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bda88) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BDA90u;
label_1bda90:
    // 0x1bda90: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bda90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bda94: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1bda94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1bda98: 0x24630012  addiu       $v1, $v1, 0x12
    ctx->pc = 0x1bda98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1bda9c: 0x32a00  sll         $a1, $v1, 8
    ctx->pc = 0x1bda9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1bdaa0: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1bdaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1bdaa4: 0x24644050  addiu       $a0, $v1, 0x4050
    ctx->pc = 0x1bdaa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x1bdaa8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1bdaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1bdaac: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1bdaacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1bdab0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1bdab0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bdab4: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x1bdab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1bdab8: 0x14a4000e  bne         $a1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1BDAB8u;
    {
        const bool branch_taken_0x1bdab8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x1bdab8) {
            ctx->pc = 0x1BDAF4u;
            goto label_1bdaf4;
        }
    }
    ctx->pc = 0x1BDAC0u;
    // 0x1bdac0: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1BDAC0u;
    {
        const bool branch_taken_0x1bdac0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bdac0) {
            ctx->pc = 0x1BDB18u;
            goto label_1bdb18;
        }
    }
    ctx->pc = 0x1BDAC8u;
    // 0x1bdac8: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1bdac8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdacc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1bdaccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1bdad0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1bdad0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bdad4: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x1bdad4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x1bdad8: 0x24c39f20  addiu       $v1, $a2, -0x60E0
    ctx->pc = 0x1bdad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942496));
    // 0x1bdadc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1bdadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bdae0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1bdae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1bdae4: 0x3c06ff7f  lui         $a2, 0xFF7F
    ctx->pc = 0x1bdae4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65407 << 16));
    // 0x1bdae8: 0x34c3ffff  ori         $v1, $a2, 0xFFFF
    ctx->pc = 0x1bdae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x1bdaec: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1bdaecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1bdaf0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1bdaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1bdaf4:
    // 0x1bdaf4: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1bdaf4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdaf8: 0xc06f6cc  jal         func_1BDB30
    ctx->pc = 0x1BDAF8u;
    SET_GPR_U32(ctx, 31, 0x1BDB00u);
    ctx->pc = 0x1BDB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDB30u, 0x1BDAF8u, 0x1BDB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDB00u;
label_1bdb00:
    // 0x1bdb00: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1bdb00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1bdb04: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x1bdb04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1bdb08: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1bdb08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1bdb0c: 0xc0725bc  jal         func_1C96F0
    ctx->pc = 0x1BDB0Cu;
    SET_GPR_U32(ctx, 31, 0x1BDB14u);
    ctx->pc = 0x1C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96F0u, 0x1BDB0Cu, 0x1BDB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDB14u;
label_1bdb14:
    // 0x1bdb14: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1bdb14u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1bdb18:
    // 0x1bdb18: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1bdb18u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bdb1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bdb1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bdb20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bdb20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bdb24: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1bdb24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1bdb28: 0x3e00008  jr          $ra
    ctx->pc = 0x1BDB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDB30u;
}
