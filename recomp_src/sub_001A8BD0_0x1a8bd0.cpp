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

// Function: sub_001A8BD0
// Address: 0x1a8bd0 - 0x1a8e60
void sub_001A8BD0_0x1a8bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A8BD0_0x1a8bd0");
#endif

    switch (ctx->pc) {
        case 0x1a8c14u: goto label_1a8c14;
        case 0x1a8cd4u: goto label_1a8cd4;
        case 0x1a8d38u: goto label_1a8d38;
        case 0x1a8d78u: goto label_1a8d78;
        case 0x1a8d9cu: goto label_1a8d9c;
        case 0x1a8db4u: goto label_1a8db4;
        case 0x1a8dd8u: goto label_1a8dd8;
        case 0x1a8e00u: goto label_1a8e00;
        case 0x1a8e20u: goto label_1a8e20;
        case 0x1a8e38u: goto label_1a8e38;
        default: break;
    }

    ctx->pc = 0x1a8bd0u;

    // 0x1a8bd0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1a8bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1a8bd4: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x1a8bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x1a8bd8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a8bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a8bdc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a8bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a8be0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a8be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a8be4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a8be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a8be8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a8be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a8bec: 0xa3a40078  sb          $a0, 0x78($sp)
    ctx->pc = 0x1a8becu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 120), (uint8_t)GPR_U32(ctx, 4));
    // 0x1a8bf0: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x1a8bf0u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a8bf4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a8bf4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a8bf8: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1a8bf8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a8bfc: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1a8bfcu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a8c00: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1a8c00u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a8c04: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1a8c04u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a8c08: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1a8c08u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a8c0c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1A8C0Cu;
    {
        const bool branch_taken_0x1a8c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8c0c) {
            ctx->pc = 0x1A8CE8u;
            goto label_1a8ce8;
        }
    }
    ctx->pc = 0x1A8C14u;
label_1a8c14:
    // 0x1a8c14: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a8c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a8c18: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a8c18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a8c1c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a8c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a8c20: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a8c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a8c24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a8c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a8c28: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a8c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a8c2c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1a8c2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1a8c30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a8c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a8c34: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1A8C34u;
    {
        const bool branch_taken_0x1a8c34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a8c34) {
            ctx->pc = 0x1A8CE0u;
            goto label_1a8ce0;
        }
    }
    ctx->pc = 0x1A8C3Cu;
    // 0x1a8c3c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a8c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a8c40: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a8c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a8c44: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a8c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a8c48: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a8c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a8c4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a8c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a8c50: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a8c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a8c54: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x1a8c54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x1a8c58: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x1a8c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1a8c5c: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1A8C5Cu;
    {
        const bool branch_taken_0x1a8c5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a8c5c) {
            ctx->pc = 0x1A8CE0u;
            goto label_1a8ce0;
        }
    }
    ctx->pc = 0x1A8C64u;
    // 0x1a8c64: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a8c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a8c68: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a8c68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a8c6c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a8c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a8c70: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a8c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a8c74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a8c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a8c78: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a8c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a8c7c: 0x30431000  andi        $v1, $v0, 0x1000
    ctx->pc = 0x1a8c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1a8c80: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1a8c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1a8c84: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A8C84u;
    {
        const bool branch_taken_0x1a8c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a8c84) {
            ctx->pc = 0x1A8CE0u;
            goto label_1a8ce0;
        }
    }
    ctx->pc = 0x1A8C8Cu;
    // 0x1a8c8c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a8c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a8c90: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a8c90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a8c94: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a8c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a8c98: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a8c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a8c9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a8c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a8ca0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a8ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a8ca4: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1a8ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1a8ca8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a8ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a8cac: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A8CACu;
    {
        const bool branch_taken_0x1a8cac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a8cac) {
            ctx->pc = 0x1A8CE0u;
            goto label_1a8ce0;
        }
    }
    ctx->pc = 0x1A8CB4u;
    // 0x1a8cb4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a8cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a8cb8: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1a8cb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1a8cbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a8cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a8cc0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8CC0u;
    {
        const bool branch_taken_0x1a8cc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a8cc0) {
            ctx->pc = 0x1A8CD4u;
            goto label_1a8cd4;
        }
    }
    ctx->pc = 0x1A8CC8u;
    // 0x1a8cc8: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x1a8cc8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a8ccc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A8CCCu;
    {
        const bool branch_taken_0x1a8ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8ccc) {
            ctx->pc = 0x1A8CF8u;
            goto label_1a8cf8;
        }
    }
    ctx->pc = 0x1A8CD4u;
label_1a8cd4:
    // 0x1a8cd4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1a8cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a8cd8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1a8cd8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a8cdc: 0x0  nop
    ctx->pc = 0x1a8cdcu;
    // NOP
label_1a8ce0:
    // 0x1a8ce0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a8ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a8ce4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1a8ce4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1a8ce8:
    // 0x1a8ce8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1a8ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a8cec: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x1a8cecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1a8cf0: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x1A8CF0u;
    {
        const bool branch_taken_0x1a8cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a8cf0) {
            ctx->pc = 0x1A8C14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a8c14;
        }
    }
    ctx->pc = 0x1A8CF8u;
label_1a8cf8:
    // 0x1a8cf8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a8cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a8cfc: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a8cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a8d00: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a8d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a8d04: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a8d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a8d08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a8d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a8d0c: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1a8d0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a8d10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a8d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a8d14: 0x28410064  slti        $at, $v0, 0x64
    ctx->pc = 0x1a8d14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1a8d18: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A8D18u;
    {
        const bool branch_taken_0x1a8d18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8d18) {
            ctx->pc = 0x1A8D38u;
            goto label_1a8d38;
        }
    }
    ctx->pc = 0x1A8D20u;
    // 0x1a8d20: 0x24020bb8  addiu       $v0, $zero, 0xBB8
    ctx->pc = 0x1a8d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
    // 0x1a8d24: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1a8d24u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a8d28: 0x2402006b  addiu       $v0, $zero, 0x6B
    ctx->pc = 0x1a8d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x1a8d2c: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1a8d2cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a8d30: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A8D30u;
    {
        const bool branch_taken_0x1a8d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8d30) {
            ctx->pc = 0x1A8D88u;
            goto label_1a8d88;
        }
    }
    ctx->pc = 0x1A8D38u;
label_1a8d38:
    // 0x1a8d38: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1a8d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a8d3c: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1a8d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1a8d40: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1a8d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1a8d44: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1a8d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1a8d48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a8d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a8d4c: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1a8d4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a8d50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a8d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a8d54: 0x284100c8  slti        $at, $v0, 0xC8
    ctx->pc = 0x1a8d54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x1a8d58: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A8D58u;
    {
        const bool branch_taken_0x1a8d58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8d58) {
            ctx->pc = 0x1A8D78u;
            goto label_1a8d78;
        }
    }
    ctx->pc = 0x1A8D60u;
    // 0x1a8d60: 0x24020fa0  addiu       $v0, $zero, 0xFA0
    ctx->pc = 0x1a8d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
    // 0x1a8d64: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1a8d64u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a8d68: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x1a8d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1a8d6c: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1a8d6cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a8d70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A8D70u;
    {
        const bool branch_taken_0x1a8d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a8d70) {
            ctx->pc = 0x1A8D88u;
            goto label_1a8d88;
        }
    }
    ctx->pc = 0x1A8D78u;
label_1a8d78:
    // 0x1a8d78: 0x24021388  addiu       $v0, $zero, 0x1388
    ctx->pc = 0x1a8d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
    // 0x1a8d7c: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1a8d7cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a8d80: 0x2402006d  addiu       $v0, $zero, 0x6D
    ctx->pc = 0x1a8d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x1a8d84: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1a8d84u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a8d88:
    // 0x1a8d88: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x1a8d88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1a8d8c: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x1a8d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1a8d90: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1a8d90u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a8d94: 0xc055168  jal         func_1545A0
    ctx->pc = 0x1A8D94u;
    SET_GPR_U32(ctx, 31, 0x1A8D9Cu);
    ctx->pc = 0x1545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1545A0u, 0x1A8D94u, 0x1A8D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8D9Cu;
label_1a8d9c:
    // 0x1a8d9c: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x1a8d9cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a8da0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1a8da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a8da4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1a8da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1a8da8: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1a8da8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1a8dac: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1A8DACu;
    SET_GPR_U32(ctx, 31, 0x1A8DB4u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1A8DACu, 0x1A8DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8DB4u;
label_1a8db4:
    // 0x1a8db4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1a8db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1a8db8: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x1a8db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1a8dbc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1a8dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a8dc0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1a8dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1a8dc4: 0x328600ff  andi        $a2, $s4, 0xFF
    ctx->pc = 0x1a8dc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x1a8dc8: 0x24440060  addiu       $a0, $v0, 0x60
    ctx->pc = 0x1a8dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x1a8dcc: 0x27a50068  addiu       $a1, $sp, 0x68
    ctx->pc = 0x1a8dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1a8dd0: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1A8DD0u;
    SET_GPR_U32(ctx, 31, 0x1A8DD8u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1A8DD0u, 0x1A8DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8DD8u;
label_1a8dd8:
    // 0x1a8dd8: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x1a8dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x1a8ddc: 0xa3a20067  sb          $v0, 0x67($sp)
    ctx->pc = 0x1a8ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 103), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a8de0: 0x93828a88  lbu         $v0, -0x7578($gp)
    ctx->pc = 0x1a8de0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937224)));
    // 0x1a8de4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a8de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a8de8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1a8de8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1a8dec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a8decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a8df0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1a8df0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a8df4: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1a8df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a8df8: 0xc0550a4  jal         func_154290
    ctx->pc = 0x1A8DF8u;
    SET_GPR_U32(ctx, 31, 0x1A8E00u);
    ctx->pc = 0x154290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154290u, 0x1A8DF8u, 0x1A8E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8E00u;
label_1a8e00:
    // 0x1a8e00: 0x938380b4  lbu         $v1, -0x7F4C($gp)
    ctx->pc = 0x1a8e00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934708)));
    // 0x1a8e04: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1a8e04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1a8e08: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1a8e08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a8e0c: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1A8E0Cu;
    {
        const bool branch_taken_0x1a8e0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a8e0c) {
            ctx->pc = 0x1A8E3Cu;
            goto label_1a8e3c;
        }
    }
    ctx->pc = 0x1A8E14u;
    // 0x1a8e14: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a8e14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a8e18: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1A8E18u;
    SET_GPR_U32(ctx, 31, 0x1A8E20u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A8E18u, 0x1A8E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8E20u;
label_1a8e20:
    // 0x1a8e20: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a8e20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a8e24: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x1a8e24u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1a8e28: 0x24064220  addiu       $a2, $zero, 0x4220
    ctx->pc = 0x1a8e28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16928));
    // 0x1a8e2c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a8e2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a8e30: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1A8E30u;
    SET_GPR_U32(ctx, 31, 0x1A8E38u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A8E30u, 0x1A8E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8E38u;
label_1a8e38:
    // 0x1a8e38: 0xa39180b4  sb          $s1, -0x7F4C($gp)
    ctx->pc = 0x1a8e38u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934708), (uint8_t)GPR_U32(ctx, 17));
label_1a8e3c:
    // 0x1a8e3c: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x1a8e3cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a8e40: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a8e40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a8e44: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a8e44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8e48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a8e48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8e4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a8e4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a8e50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a8e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a8e54: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x1a8e54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a8e58: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8E60u;
}
