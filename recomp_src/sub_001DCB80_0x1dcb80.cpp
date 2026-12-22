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

// Function: sub_001DCB80
// Address: 0x1dcb80 - 0x1dcf30
void sub_001DCB80_0x1dcb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCB80_0x1dcb80");
#endif

    switch (ctx->pc) {
        case 0x1dcc04u: goto label_1dcc04;
        case 0x1dcc24u: goto label_1dcc24;
        case 0x1dcc64u: goto label_1dcc64;
        case 0x1dcc84u: goto label_1dcc84;
        case 0x1dccb4u: goto label_1dccb4;
        case 0x1dccccu: goto label_1dcccc;
        case 0x1dcd8cu: goto label_1dcd8c;
        case 0x1dce08u: goto label_1dce08;
        case 0x1dcf04u: goto label_1dcf04;
        default: break;
    }

    ctx->pc = 0x1dcb80u;

    // 0x1dcb80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1dcb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1dcb84: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1dcb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1dcb88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dcb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dcb8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dcb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dcb90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dcb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dcb94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dcb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dcb98: 0xa7a40060  sh          $a0, 0x60($sp)
    ctx->pc = 0x1dcb98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dcb9c: 0xa3a50068  sb          $a1, 0x68($sp)
    ctx->pc = 0x1dcb9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dcba0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcba4: 0x80420005  lb          $v0, 0x5($v0)
    ctx->pc = 0x1dcba4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1dcba8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dcba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dcbac: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dcbacu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dcbb0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dcbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dcbb4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1dcbb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1dcbb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dcbb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dcbbc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dcbbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dcbc0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1dcbc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dcbc4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcbc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dcbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dcbcc: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1dcbccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1dcbd0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1dcbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dcbd4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1dcbd4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1dcbd8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dcbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dcbdc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dcbdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dcbe0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1dcbe0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dcbe4: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dcbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcbe8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcbec: 0x80640005  lb          $a0, 0x5($v1)
    ctx->pc = 0x1dcbecu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x1dcbf0: 0x8045000a  lb          $a1, 0xA($v0)
    ctx->pc = 0x1dcbf0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x1dcbf4: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1dcbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1dcbf8: 0x27a70054  addiu       $a3, $sp, 0x54
    ctx->pc = 0x1dcbf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1dcbfc: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DCBFCu;
    SET_GPR_U32(ctx, 31, 0x1DCC04u);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DCBFCu, 0x1DCC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCC04u;
label_1dcc04:
    // 0x1dcc04: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1dcc04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dcc08: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcc08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcc0c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1dcc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dcc10: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x1dcc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1dcc14: 0x90640012  lbu         $a0, 0x12($v1)
    ctx->pc = 0x1dcc14u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x1dcc18: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1dcc18u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dcc1c: 0xc077e58  jal         func_1DF960
    ctx->pc = 0x1DCC1Cu;
    SET_GPR_U32(ctx, 31, 0x1DCC24u);
    ctx->pc = 0x1DF960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF960u, 0x1DCC1Cu, 0x1DCC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCC24u;
label_1dcc24:
    // 0x1dcc24: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1dcc24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dcc28: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1dcc28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1dcc2c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1dcc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dcc30: 0x14830027  bne         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1DCC30u;
    {
        const bool branch_taken_0x1dcc30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1dcc30) {
            ctx->pc = 0x1DCCD0u;
            goto label_1dccd0;
        }
    }
    ctx->pc = 0x1DCC38u;
    // 0x1dcc38: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x1dcc38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1dcc3c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1dcc3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1dcc40: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DCC40u;
    {
        const bool branch_taken_0x1dcc40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcc40) {
            ctx->pc = 0x1DCC64u;
            goto label_1dcc64;
        }
    }
    ctx->pc = 0x1DCC48u;
    // 0x1dcc48: 0x87a40060  lh          $a0, 0x60($sp)
    ctx->pc = 0x1dcc48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dcc4c: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dcc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcc50: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1dcc50u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dcc54: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dcc54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcc58: 0xa4640002  sh          $a0, 0x2($v1)
    ctx->pc = 0x1dcc58u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dcc5c: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x1DCC5Cu;
    {
        const bool branch_taken_0x1dcc5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcc5c) {
            ctx->pc = 0x1DCF04u;
            goto label_1dcf04;
        }
    }
    ctx->pc = 0x1DCC64u;
label_1dcc64:
    // 0x1dcc64: 0x8f838afc  lw          $v1, -0x7504($gp)
    ctx->pc = 0x1dcc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcc68: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcc68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcc6c: 0x80640004  lb          $a0, 0x4($v1)
    ctx->pc = 0x1dcc6cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1dcc70: 0x8045000b  lb          $a1, 0xB($v0)
    ctx->pc = 0x1dcc70u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1dcc74: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x1dcc74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1dcc78: 0x27a7005c  addiu       $a3, $sp, 0x5C
    ctx->pc = 0x1dcc78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1dcc7c: 0xc07708c  jal         func_1DC230
    ctx->pc = 0x1DCC7Cu;
    SET_GPR_U32(ctx, 31, 0x1DCC84u);
    ctx->pc = 0x1DC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC230u, 0x1DCC7Cu, 0x1DCC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCC84u;
label_1dcc84:
    // 0x1dcc84: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1dcc84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1dcc88: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1dcc88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dcc8c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1dcc8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dcc90: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dcc90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dcc94: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DCC94u;
    {
        const bool branch_taken_0x1dcc94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dcc94) {
            ctx->pc = 0x1DCCB4u;
            goto label_1dccb4;
        }
    }
    ctx->pc = 0x1DCC9Cu;
    // 0x1dcc9c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcca0: 0x8042000b  lb          $v0, 0xB($v0)
    ctx->pc = 0x1dcca0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x1dcca4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dcca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dcca8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1dcca8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dccac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DCCACu;
    {
        const bool branch_taken_0x1dccac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dccac) {
            ctx->pc = 0x1DCCD0u;
            goto label_1dccd0;
        }
    }
    ctx->pc = 0x1DCCB4u;
label_1dccb4:
    // 0x1dccb4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1dccb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dccb8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dccbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dccbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dccc0: 0x90440012  lbu         $a0, 0x12($v0)
    ctx->pc = 0x1dccc0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1dccc4: 0xc077e94  jal         func_1DFA50
    ctx->pc = 0x1DCCC4u;
    SET_GPR_U32(ctx, 31, 0x1DCCCCu);
    ctx->pc = 0x1DFA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFA50u, 0x1DCCC4u, 0x1DCCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCCCCu;
label_1dcccc:
    // 0x1dcccc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1dccccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1dccd0:
    // 0x1dccd0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1dccd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1dccd4: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1dccd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1dccd8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1dccd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dccdc: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1DCCDCu;
    {
        const bool branch_taken_0x1dccdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dccdc) {
            ctx->pc = 0x1DCD8Cu;
            goto label_1dcd8c;
        }
    }
    ctx->pc = 0x1DCCE4u;
    // 0x1dcce4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1dcce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1dcce8: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1dcce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1dccec: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x1dccecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x1dccf0: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1dccf0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dccf4: 0x10200025  beqz        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x1DCCF4u;
    {
        const bool branch_taken_0x1dccf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dccf4) {
            ctx->pc = 0x1DCD8Cu;
            goto label_1dcd8c;
        }
    }
    ctx->pc = 0x1DCCFCu;
    // 0x1dccfc: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1dccfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1dcd00: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1dcd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dcd04: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x1dcd04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x1dcd08: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DCD08u;
    {
        const bool branch_taken_0x1dcd08 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x1dcd08) {
            ctx->pc = 0x1DCD1Cu;
            goto label_1dcd1c;
        }
    }
    ctx->pc = 0x1DCD10u;
    // 0x1dcd10: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DCD10u;
    {
        const bool branch_taken_0x1dcd10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcd10) {
            ctx->pc = 0x1DCD1Cu;
            goto label_1dcd1c;
        }
    }
    ctx->pc = 0x1DCD18u;
    // 0x1dcd18: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1dcd18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_1dcd1c:
    // 0x1dcd1c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dcd1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dcd20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dcd20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dcd24: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1dcd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dcd28: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dcd28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dcd2c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dcd2cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dcd30: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcd34: 0xa0430008  sb          $v1, 0x8($v0)
    ctx->pc = 0x1dcd34u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dcd38: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1dcd38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dcd3c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcd40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dcd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dcd44: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1dcd44u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1dcd48: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1dcd48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dcd4c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1dcd4cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1dcd50: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1dcd50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1dcd54: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1dcd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dcd58: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x1dcd58u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1dcd5c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1dcd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dcd60: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dcd60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dcd64: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dcd64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dcd68: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcd6c: 0xa0430009  sb          $v1, 0x9($v0)
    ctx->pc = 0x1dcd6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dcd70: 0x87a30060  lh          $v1, 0x60($sp)
    ctx->pc = 0x1dcd70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dcd74: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcd78: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1dcd78u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dcd7c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcd80: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x1dcd80u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dcd84: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x1DCD84u;
    {
        const bool branch_taken_0x1dcd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcd84) {
            ctx->pc = 0x1DCEECu;
            goto label_1dceec;
        }
    }
    ctx->pc = 0x1DCD8Cu;
label_1dcd8c:
    // 0x1dcd8c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dcd8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dcd90: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dcd90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dcd94: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcd98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dcd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dcd9c: 0x8c53001c  lw          $s3, 0x1C($v0)
    ctx->pc = 0x1dcd9cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x1dcda0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1dcda0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1dcda4: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x1dcda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1dcda8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1dcda8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dcdac: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcdacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcdb0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dcdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dcdb4: 0x90420010  lbu         $v0, 0x10($v0)
    ctx->pc = 0x1dcdb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1dcdb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dcdb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dcdbc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1dcdbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dcdc0: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DCDC0u;
    {
        const bool branch_taken_0x1dcdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dcdc0) {
            ctx->pc = 0x1DCE08u;
            goto label_1dce08;
        }
    }
    ctx->pc = 0x1DCDC8u;
    // 0x1dcdc8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1dcdc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dcdcc: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcdccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcdd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dcdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dcdd4: 0x90420010  lbu         $v0, 0x10($v0)
    ctx->pc = 0x1dcdd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1dcdd8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dcdd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dcddc: 0x2443fff4  addiu       $v1, $v0, -0xC
    ctx->pc = 0x1dcddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x1dcde0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1dcde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dcde4: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x1dcde4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1dcde8: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1dcde8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dcdec: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1dcdecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1dcdf0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1dcdf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dcdf4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcdf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dcdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dcdfc: 0xa044000c  sb          $a0, 0xC($v0)
    ctx->pc = 0x1dcdfcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dce00: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1DCE00u;
    {
        const bool branch_taken_0x1dce00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dce00) {
            ctx->pc = 0x1DCE2Cu;
            goto label_1dce2c;
        }
    }
    ctx->pc = 0x1DCE08u;
label_1dce08:
    // 0x1dce08: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1dce08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1dce0c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1dce0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dce10: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x1dce10u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1dce14: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1dce14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dce18: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1dce18u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1dce1c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1dce1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dce20: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dce20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dce24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dce24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dce28: 0xa044000c  sb          $a0, 0xC($v0)
    ctx->pc = 0x1dce28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 4));
label_1dce2c:
    // 0x1dce2c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1dce2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1dce30: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1dce30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dce34: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x1dce34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x1dce38: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DCE38u;
    {
        const bool branch_taken_0x1dce38 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x1dce38) {
            ctx->pc = 0x1DCE4Cu;
            goto label_1dce4c;
        }
    }
    ctx->pc = 0x1DCE40u;
    // 0x1dce40: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DCE40u;
    {
        const bool branch_taken_0x1dce40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dce40) {
            ctx->pc = 0x1DCE4Cu;
            goto label_1dce4c;
        }
    }
    ctx->pc = 0x1DCE48u;
    // 0x1dce48: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1dce48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_1dce4c:
    // 0x1dce4c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dce4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dce50: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dce50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dce54: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1dce54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dce58: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dce58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dce5c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dce5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dce60: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dce60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dce64: 0xa0430008  sb          $v1, 0x8($v0)
    ctx->pc = 0x1dce64u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dce68: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1dce68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dce6c: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dce6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dce70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dce70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dce74: 0x8042000c  lb          $v0, 0xC($v0)
    ctx->pc = 0x1dce74u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1dce78: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1dce78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dce7c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1dce7cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1dce80: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1dce80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1dce84: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1dce84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dce88: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x1dce88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1dce8c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1dce8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dce90: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1dce90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1dce94: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dce94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dce98: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dce98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dce9c: 0xa0430009  sb          $v1, 0x9($v0)
    ctx->pc = 0x1dce9cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dcea0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1dcea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dcea4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcea8: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1dcea8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dceac: 0x87a30060  lh          $v1, 0x60($sp)
    ctx->pc = 0x1dceacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dceb0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dceb4: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x1dceb4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dceb8: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dceb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcebc: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x1dcebcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dcec0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcec4: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x1dcec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1dcec8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dcec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dcecc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1dceccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dced0: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dced0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dced4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dced4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dced8: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x1dced8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
    // 0x1dcedc: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcee0: 0xac530024  sw          $s3, 0x24($v0)
    ctx->pc = 0x1dcee0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 19));
    // 0x1dcee4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcee8: 0xa0500050  sb          $s0, 0x50($v0)
    ctx->pc = 0x1dcee8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 80), (uint8_t)GPR_U32(ctx, 16));
label_1dceec:
    // 0x1dceec: 0x101e3c  dsll32      $v1, $s0, 24
    ctx->pc = 0x1dceecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1dcef0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1dcef0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1dcef4: 0x8f828afc  lw          $v0, -0x7504($gp)
    ctx->pc = 0x1dcef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937340)));
    // 0x1dcef8: 0xa043002a  sb          $v1, 0x2A($v0)
    ctx->pc = 0x1dcef8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 3));
    // 0x1dcefc: 0xc0773cc  jal         func_1DCF30
    ctx->pc = 0x1DCEFCu;
    SET_GPR_U32(ctx, 31, 0x1DCF04u);
    ctx->pc = 0x1DCF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCF30u, 0x1DCEFCu, 0x1DCF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCF04u;
label_1dcf04:
    // 0x1dcf04: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1dcf04u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dcf08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dcf08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dcf0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dcf0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dcf10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dcf10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dcf14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dcf14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dcf18: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1dcf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1dcf1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCF1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCF24u;
    // 0x1dcf24: 0x0  nop
    ctx->pc = 0x1dcf24u;
    // NOP
    // 0x1dcf28: 0x0  nop
    ctx->pc = 0x1dcf28u;
    // NOP
    // 0x1dcf2c: 0x0  nop
    ctx->pc = 0x1dcf2cu;
    // NOP
    ctx->pc = 0x1dcf30u;
}
