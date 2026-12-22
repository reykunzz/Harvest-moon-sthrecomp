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

// Function: sub_001C3AA0
// Address: 0x1c3aa0 - 0x1c3df0
void sub_001C3AA0_0x1c3aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3AA0_0x1c3aa0");
#endif

    switch (ctx->pc) {
        case 0x1c3af4u: goto label_1c3af4;
        case 0x1c3ba0u: goto label_1c3ba0;
        case 0x1c3c84u: goto label_1c3c84;
        case 0x1c3c94u: goto label_1c3c94;
        case 0x1c3cc4u: goto label_1c3cc4;
        case 0x1c3cccu: goto label_1c3ccc;
        case 0x1c3cf0u: goto label_1c3cf0;
        case 0x1c3cf8u: goto label_1c3cf8;
        case 0x1c3d18u: goto label_1c3d18;
        case 0x1c3d20u: goto label_1c3d20;
        case 0x1c3d38u: goto label_1c3d38;
        case 0x1c3d40u: goto label_1c3d40;
        case 0x1c3d64u: goto label_1c3d64;
        case 0x1c3d6cu: goto label_1c3d6c;
        case 0x1c3d8cu: goto label_1c3d8c;
        case 0x1c3d94u: goto label_1c3d94;
        case 0x1c3dacu: goto label_1c3dac;
        default: break;
    }

    ctx->pc = 0x1c3aa0u;

    // 0x1c3aa0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1c3aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1c3aa4: 0x7fbf0070  sq          $ra, 0x70($sp)
    ctx->pc = 0x1c3aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 31));
    // 0x1c3aa8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c3aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c3aac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c3aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c3ab0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c3ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c3ab4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c3ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c3ab8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c3ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c3abc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c3abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c3ac0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c3ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c3ac4: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1c3ac4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3ac8: 0x7000ae28  paddub      $s5, $zero, $zero
    ctx->pc = 0x1c3ac8u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3acc: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1c3accu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3ad0: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1c3ad0u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3ad4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c3ad4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3ad8: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1c3ad8u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3adc: 0x93828928  lbu         $v0, -0x76D8($gp)
    ctx->pc = 0x1c3adcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936872)));
    // 0x1c3ae0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3ae4: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x1c3ae4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1c3ae8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c3ae8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3aec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1C3AECu;
    {
        const bool branch_taken_0x1c3aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3aec) {
            ctx->pc = 0x1C3B18u;
            goto label_1c3b18;
        }
    }
    ctx->pc = 0x1C3AF4u;
label_1c3af4:
    // 0x1c3af4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c3af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3af8: 0x27828930  addiu       $v0, $gp, -0x76D0
    ctx->pc = 0x1c3af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936880));
    // 0x1c3afc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3b00: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1c3b00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c3b04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3b08: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x1c3b08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1c3b0c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1c3b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c3b10: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c3b10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3b14: 0x0  nop
    ctx->pc = 0x1c3b14u;
    // NOP
label_1c3b18:
    // 0x1c3b18: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c3b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3b1c: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x1c3b1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1c3b20: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1C3B20u;
    {
        const bool branch_taken_0x1c3b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3b20) {
            ctx->pc = 0x1C3AF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3af4;
        }
    }
    ctx->pc = 0x1C3B28u;
    // 0x1c3b28: 0x8f828ac0  lw          $v0, -0x7540($gp)
    ctx->pc = 0x1c3b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937280)));
    // 0x1c3b2c: 0x262a823  subu        $s5, $s3, $v0
    ctx->pc = 0x1c3b2cu;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1c3b30: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c3b30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c3b34: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1c3b34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1c3b38: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3b3c: 0x93828ac4  lbu         $v0, -0x753C($gp)
    ctx->pc = 0x1c3b3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937284)));
    // 0x1c3b40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3b44: 0x62b023  subu        $s6, $v1, $v0
    ctx->pc = 0x1c3b44u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c3b48: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c3b48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c3b4c: 0x9022a2f4  lbu         $v0, -0x5D0C($at)
    ctx->pc = 0x1c3b4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x1c3b50: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c3b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3b54: 0x93828ac8  lbu         $v0, -0x7538($gp)
    ctx->pc = 0x1c3b54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937288)));
    // 0x1c3b58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3b5c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1c3b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c3b60: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3B60u;
    {
        const bool branch_taken_0x1c3b60 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1c3b60) {
            ctx->pc = 0x1C3B78u;
            goto label_1c3b78;
        }
    }
    ctx->pc = 0x1C3B68u;
    // 0x1c3b68: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x1c3b68u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x1c3b6c: 0x6c10002  bgez        $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C3B6Cu;
    {
        const bool branch_taken_0x1c3b6c = (GPR_S64(ctx, 22) >= 0);
        if (branch_taken_0x1c3b6c) {
            ctx->pc = 0x1C3B78u;
            goto label_1c3b78;
        }
    }
    ctx->pc = 0x1C3B74u;
    // 0x1c3b74: 0x7000b628  paddub      $s6, $zero, $zero
    ctx->pc = 0x1c3b74u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1c3b78:
    // 0x1c3b78: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1c3b78u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3b7c: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x1c3b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x1c3b80: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x1c3b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1c3b84: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1c3b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c3b88: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c3b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c3b8c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1c3b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1c3b90: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x1c3b90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1c3b94: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c3b94u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3b98: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1C3B98u;
    {
        const bool branch_taken_0x1c3b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3b98) {
            ctx->pc = 0x1C3C68u;
            goto label_1c3c68;
        }
    }
    ctx->pc = 0x1C3BA0u;
label_1c3ba0:
    // 0x1c3ba0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c3ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3ba4: 0x278289a8  addiu       $v0, $gp, -0x7658
    ctx->pc = 0x1c3ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937000));
    // 0x1c3ba8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3bac: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1c3bacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c3bb0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c3bb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3bb4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c3bb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3bb8: 0x278289a0  addiu       $v0, $gp, -0x7660
    ctx->pc = 0x1c3bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936992));
    // 0x1c3bbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3bc0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1c3bc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c3bc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3bc8: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x1c3bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x1c3bcc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3bd0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1c3bd0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3bd4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1c3bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c3bd8: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1c3bd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1c3bdc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c3bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c3be0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3BE0u;
    {
        const bool branch_taken_0x1c3be0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c3be0) {
            ctx->pc = 0x1C3BF0u;
            goto label_1c3bf0;
        }
    }
    ctx->pc = 0x1C3BE8u;
    // 0x1c3be8: 0x26520014  addiu       $s2, $s2, 0x14
    ctx->pc = 0x1c3be8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x1c3bec: 0x0  nop
    ctx->pc = 0x1c3becu;
    // NOP
label_1c3bf0:
    // 0x1c3bf0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1c3bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c3bf4: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x1c3bf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1c3bf8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1c3bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c3bfc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C3BFCu;
    {
        const bool branch_taken_0x1c3bfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c3bfc) {
            ctx->pc = 0x1C3C10u;
            goto label_1c3c10;
        }
    }
    ctx->pc = 0x1C3C04u;
    // 0x1c3c04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c3c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3c08: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x1c3c08u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3c0c: 0x0  nop
    ctx->pc = 0x1c3c0cu;
    // NOP
label_1c3c10:
    // 0x1c3c10: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1c3c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c3c14: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x1c3c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1c3c18: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x1c3c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x1c3c1c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1c3c1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1c3c20: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c3c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3c24: 0x278289a8  addiu       $v0, $gp, -0x7658
    ctx->pc = 0x1c3c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937000));
    // 0x1c3c28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3c2c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1c3c2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c3c30: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c3c30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3c34: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c3c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3c38: 0x278289a0  addiu       $v0, $gp, -0x7660
    ctx->pc = 0x1c3c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936992));
    // 0x1c3c3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3c40: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1c3c40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c3c44: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c3c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3c48: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x1c3c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x1c3c4c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1c3c4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c3c50: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c3c50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3c54: 0x278289a0  addiu       $v0, $gp, -0x7660
    ctx->pc = 0x1c3c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936992));
    // 0x1c3c58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c3c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c3c5c: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x1c3c5cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c3c60: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1c3c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c3c64: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c3c64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1c3c68:
    // 0x1c3c68: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c3c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c3c6c: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x1c3c6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1c3c70: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x1C3C70u;
    {
        const bool branch_taken_0x1c3c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3c70) {
            ctx->pc = 0x1C3BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3ba0;
        }
    }
    ctx->pc = 0x1C3C78u;
    // 0x1c3c78: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x1c3c78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1c3c7c: 0xc05b38c  jal         func_16CE30
    ctx->pc = 0x1C3C7Cu;
    SET_GPR_U32(ctx, 31, 0x1C3C84u);
    ctx->pc = 0x16CE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CE30u, 0x1C3C7Cu, 0x1C3C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3C84u;
label_1c3c84:
    // 0x1c3c84: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x1c3c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1c3c88: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x1c3c88u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1c3c8c: 0xc055154  jal         func_154550
    ctx->pc = 0x1C3C8Cu;
    SET_GPR_U32(ctx, 31, 0x1C3C94u);
    ctx->pc = 0x154550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154550u, 0x1C3C8Cu, 0x1C3C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3C94u;
label_1c3c94:
    // 0x1c3c94: 0x8f828ac0  lw          $v0, -0x7540($gp)
    ctx->pc = 0x1c3c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937280)));
    // 0x1c3c98: 0x28410047  slti        $at, $v0, 0x47
    ctx->pc = 0x1c3c98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)71) ? 1 : 0);
    // 0x1c3c9c: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C3C9Cu;
    {
        const bool branch_taken_0x1c3c9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3c9c) {
            ctx->pc = 0x1C3D40u;
            goto label_1c3d40;
        }
    }
    ctx->pc = 0x1C3CA4u;
    // 0x1c3ca4: 0x16a00009  bnez        $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3CA4u;
    {
        const bool branch_taken_0x1c3ca4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3ca4) {
            ctx->pc = 0x1C3CCCu;
            goto label_1c3ccc;
        }
    }
    ctx->pc = 0x1C3CACu;
    // 0x1c3cac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c3cacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3cb0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1c3cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c3cb4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c3cb4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3cb8: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1c3cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c3cbc: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1C3CBCu;
    SET_GPR_U32(ctx, 31, 0x1C3CC4u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1C3CBCu, 0x1C3CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3CC4u;
label_1c3cc4:
    // 0x1c3cc4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1C3CC4u;
    {
        const bool branch_taken_0x1c3cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3cc4) {
            ctx->pc = 0x1C3DACu;
            goto label_1c3dac;
        }
    }
    ctx->pc = 0x1C3CCCu;
label_1c3ccc:
    // 0x1c3ccc: 0x2aa10010  slti        $at, $s5, 0x10
    ctx->pc = 0x1c3cccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c3cd0: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3CD0u;
    {
        const bool branch_taken_0x1c3cd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3cd0) {
            ctx->pc = 0x1C3CF8u;
            goto label_1c3cf8;
        }
    }
    ctx->pc = 0x1C3CD8u;
    // 0x1c3cd8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c3cd8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3cdc: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1c3cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c3ce0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c3ce0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3ce4: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1c3ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c3ce8: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1C3CE8u;
    SET_GPR_U32(ctx, 31, 0x1C3CF0u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1C3CE8u, 0x1C3CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3CF0u;
label_1c3cf0:
    // 0x1c3cf0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1C3CF0u;
    {
        const bool branch_taken_0x1c3cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3cf0) {
            ctx->pc = 0x1C3DACu;
            goto label_1c3dac;
        }
    }
    ctx->pc = 0x1C3CF8u;
label_1c3cf8:
    // 0x1c3cf8: 0x12800009  beqz        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3CF8u;
    {
        const bool branch_taken_0x1c3cf8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3cf8) {
            ctx->pc = 0x1C3D20u;
            goto label_1c3d20;
        }
    }
    ctx->pc = 0x1C3D00u;
    // 0x1c3d00: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c3d00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3d04: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x1c3d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c3d08: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c3d08u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3d0c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1c3d0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c3d10: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1C3D10u;
    SET_GPR_U32(ctx, 31, 0x1C3D18u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1C3D10u, 0x1C3D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3D18u;
label_1c3d18:
    // 0x1c3d18: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1C3D18u;
    {
        const bool branch_taken_0x1c3d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3d18) {
            ctx->pc = 0x1C3DACu;
            goto label_1c3dac;
        }
    }
    ctx->pc = 0x1C3D20u;
label_1c3d20:
    // 0x1c3d20: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c3d20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3d24: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1c3d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c3d28: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c3d28u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3d2c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1c3d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c3d30: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1C3D30u;
    SET_GPR_U32(ctx, 31, 0x1C3D38u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1C3D30u, 0x1C3D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3D38u;
label_1c3d38:
    // 0x1c3d38: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1C3D38u;
    {
        const bool branch_taken_0x1c3d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3d38) {
            ctx->pc = 0x1C3DACu;
            goto label_1c3dac;
        }
    }
    ctx->pc = 0x1C3D40u;
label_1c3d40:
    // 0x1c3d40: 0x2aa10010  slti        $at, $s5, 0x10
    ctx->pc = 0x1c3d40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c3d44: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3D44u;
    {
        const bool branch_taken_0x1c3d44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3d44) {
            ctx->pc = 0x1C3D6Cu;
            goto label_1c3d6c;
        }
    }
    ctx->pc = 0x1C3D4Cu;
    // 0x1c3d4c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c3d4cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3d50: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x1c3d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1c3d54: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c3d54u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3d58: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1c3d58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c3d5c: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1C3D5Cu;
    SET_GPR_U32(ctx, 31, 0x1C3D64u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1C3D5Cu, 0x1C3D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3D64u;
label_1c3d64:
    // 0x1c3d64: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C3D64u;
    {
        const bool branch_taken_0x1c3d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3d64) {
            ctx->pc = 0x1C3DACu;
            goto label_1c3dac;
        }
    }
    ctx->pc = 0x1C3D6Cu;
label_1c3d6c:
    // 0x1c3d6c: 0x12800009  beqz        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3D6Cu;
    {
        const bool branch_taken_0x1c3d6c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3d6c) {
            ctx->pc = 0x1C3D94u;
            goto label_1c3d94;
        }
    }
    ctx->pc = 0x1C3D74u;
    // 0x1c3d74: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c3d74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3d78: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x1c3d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c3d7c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c3d7cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3d80: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1c3d80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c3d84: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1C3D84u;
    SET_GPR_U32(ctx, 31, 0x1C3D8Cu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1C3D84u, 0x1C3D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3D8Cu;
label_1c3d8c:
    // 0x1c3d8c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C3D8Cu;
    {
        const bool branch_taken_0x1c3d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3d8c) {
            ctx->pc = 0x1C3DACu;
            goto label_1c3dac;
        }
    }
    ctx->pc = 0x1C3D94u;
label_1c3d94:
    // 0x1c3d94: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c3d94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3d98: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x1c3d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c3d9c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c3d9cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c3da0: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1c3da0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c3da4: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1C3DA4u;
    SET_GPR_U32(ctx, 31, 0x1C3DACu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1C3DA4u, 0x1C3DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3DACu;
label_1c3dac:
    // 0x1c3dac: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x1c3dacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x1c3db0: 0x306300f7  andi        $v1, $v1, 0xF7
    ctx->pc = 0x1c3db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)247);
    // 0x1c3db4: 0xa38389dc  sb          $v1, -0x7624($gp)
    ctx->pc = 0x1c3db4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937052), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c3db8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c3db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c3dbc: 0xa3838954  sb          $v1, -0x76AC($gp)
    ctx->pc = 0x1c3dbcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c3dc0: 0x7bbf0070  lq          $ra, 0x70($sp)
    ctx->pc = 0x1c3dc0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c3dc4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c3dc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c3dc8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c3dc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c3dcc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c3dccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c3dd0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c3dd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c3dd4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c3dd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c3dd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c3dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c3ddc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c3ddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c3de0: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x1c3de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1c3de4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3DECu;
    // 0x1c3dec: 0x0  nop
    ctx->pc = 0x1c3decu;
    // NOP
    ctx->pc = 0x1c3df0u;
}
