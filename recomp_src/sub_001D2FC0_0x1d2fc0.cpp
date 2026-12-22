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

// Function: sub_001D2FC0
// Address: 0x1d2fc0 - 0x1d3220
void sub_001D2FC0_0x1d2fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2FC0_0x1d2fc0");
#endif

    switch (ctx->pc) {
        case 0x1d2fecu: goto label_1d2fec;
        case 0x1d3140u: goto label_1d3140;
        case 0x1d3154u: goto label_1d3154;
        case 0x1d3160u: goto label_1d3160;
        case 0x1d31b4u: goto label_1d31b4;
        default: break;
    }

    ctx->pc = 0x1d2fc0u;

    // 0x1d2fc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d2fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1d2fc4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1d2fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1d2fc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d2fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d2fcc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d2fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d2fd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d2fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d2fd4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d2fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d2fd8: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x1d2fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x1d2fdc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d2fdcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d2fe0: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x1d2fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1d2fe4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D2FE4u;
    SET_GPR_U32(ctx, 31, 0x1D2FECu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D2FE4u, 0x1D2FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2FECu;
label_1d2fec:
    // 0x1d2fec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d2fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d2ff0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1d2ff0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d2ff4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1d2ff4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d2ff8: 0x9382896c  lbu         $v0, -0x7694($gp)
    ctx->pc = 0x1d2ff8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936940)));
    // 0x1d2ffc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d2ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3000: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x1d3000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1d3004: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1d3004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d3008: 0x10620052  beq         $v1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1D3008u;
    {
        const bool branch_taken_0x1d3008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d3008) {
            ctx->pc = 0x1D3154u;
            goto label_1d3154;
        }
    }
    ctx->pc = 0x1D3010u;
    // 0x1d3010: 0x93828954  lbu         $v0, -0x76AC($gp)
    ctx->pc = 0x1d3010u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x1d3014: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d3014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3018: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x1d3018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x1d301c: 0x1462004d  bne         $v1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x1D301Cu;
    {
        const bool branch_taken_0x1d301c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d301c) {
            ctx->pc = 0x1D3154u;
            goto label_1d3154;
        }
    }
    ctx->pc = 0x1D3024u;
    // 0x1d3024: 0x93828944  lbu         $v0, -0x76BC($gp)
    ctx->pc = 0x1d3024u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x1d3028: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d3028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d302c: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1D302Cu;
    {
        const bool branch_taken_0x1d302c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d302c) {
            ctx->pc = 0x1D3154u;
            goto label_1d3154;
        }
    }
    ctx->pc = 0x1D3034u;
    // 0x1d3034: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1d3034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1d3038: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1d3038u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1d303c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d303cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3040: 0x28410018  slti        $at, $v0, 0x18
    ctx->pc = 0x1d3040u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1d3044: 0x10200043  beqz        $at, . + 4 + (0x43 << 2)
    ctx->pc = 0x1D3044u;
    {
        const bool branch_taken_0x1d3044 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3044) {
            ctx->pc = 0x1D3154u;
            goto label_1d3154;
        }
    }
    ctx->pc = 0x1D304Cu;
    // 0x1d304c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1d304cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1d3050: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1d3050u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1d3054: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d3054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3058: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D3058u;
    {
        const bool branch_taken_0x1d3058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3058) {
            ctx->pc = 0x1D3078u;
            goto label_1d3078;
        }
    }
    ctx->pc = 0x1D3060u;
    // 0x1d3060: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1d3060u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1d3064: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1d3064u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1d3068: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d3068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d306c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d306cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d3070: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D3070u;
    {
        const bool branch_taken_0x1d3070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d3070) {
            ctx->pc = 0x1D3090u;
            goto label_1d3090;
        }
    }
    ctx->pc = 0x1D3078u;
label_1d3078:
    // 0x1d3078: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1d3078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1d307c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1d307cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1d3080: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d3080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3084: 0x28410012  slti        $at, $v0, 0x12
    ctx->pc = 0x1d3084u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x1d3088: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D3088u;
    {
        const bool branch_taken_0x1d3088 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3088) {
            ctx->pc = 0x1D30F0u;
            goto label_1d30f0;
        }
    }
    ctx->pc = 0x1D3090u;
label_1d3090:
    // 0x1d3090: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1d3090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1d3094: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1d3094u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1d3098: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d3098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d309c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d309cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d30a0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D30A0u;
    {
        const bool branch_taken_0x1d30a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d30a0) {
            ctx->pc = 0x1D30C0u;
            goto label_1d30c0;
        }
    }
    ctx->pc = 0x1D30A8u;
    // 0x1d30a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1d30a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1d30ac: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1d30acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1d30b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d30b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d30b4: 0x28410013  slti        $at, $v0, 0x13
    ctx->pc = 0x1d30b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x1d30b8: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1D30B8u;
    {
        const bool branch_taken_0x1d30b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d30b8) {
            ctx->pc = 0x1D30F0u;
            goto label_1d30f0;
        }
    }
    ctx->pc = 0x1D30C0u;
label_1d30c0:
    // 0x1d30c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1d30c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1d30c4: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1d30c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1d30c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d30c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d30cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1d30ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d30d0: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D30D0u;
    {
        const bool branch_taken_0x1d30d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d30d0) {
            ctx->pc = 0x1D3154u;
            goto label_1d3154;
        }
    }
    ctx->pc = 0x1D30D8u;
    // 0x1d30d8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1d30d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1d30dc: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1d30dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1d30e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d30e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d30e4: 0x28420011  slti        $v0, $v0, 0x11
    ctx->pc = 0x1d30e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1d30e8: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D30E8u;
    {
        const bool branch_taken_0x1d30e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d30e8) {
            ctx->pc = 0x1D3154u;
            goto label_1d3154;
        }
    }
    ctx->pc = 0x1D30F0u;
label_1d30f0:
    // 0x1d30f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1d30f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1d30f4: 0x9022a2f9  lbu         $v0, -0x5D07($at)
    ctx->pc = 0x1d30f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F9u));
    // 0x1d30f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d30f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d30fc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D30FCu;
    {
        const bool branch_taken_0x1d30fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d30fc) {
            ctx->pc = 0x1D3154u;
            goto label_1d3154;
        }
    }
    ctx->pc = 0x1D3104u;
    // 0x1d3104: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d3104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d3108: 0x84420112  lh          $v0, 0x112($v0)
    ctx->pc = 0x1d3108u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 274)));
    // 0x1d310c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1d310cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d3110: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d3110u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d3114: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x1d3114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x1d3118: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x1d3118u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d311c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d311cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1d3120: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1d3120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1d3124: 0x9022a2f9  lbu         $v0, -0x5D07($at)
    ctx->pc = 0x1d3124u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F9u));
    // 0x1d3128: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d3128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d312c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1d312cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d3130: 0x442818  mult        $a1, $v0, $a0
    ctx->pc = 0x1d3130u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1d3134: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d3134u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d3138: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1D3138u;
    SET_GPR_U32(ctx, 31, 0x1D3140u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1D3138u, 0x1D3140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3140u;
label_1d3140:
    // 0x1d3140: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3140u;
    {
        const bool branch_taken_0x1d3140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3140) {
            ctx->pc = 0x1D3154u;
            goto label_1d3154;
        }
    }
    ctx->pc = 0x1D3148u;
    // 0x1d3148: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1d3148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d314c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1D314Cu;
    {
        const bool branch_taken_0x1d314c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d314c) {
            ctx->pc = 0x1D31F8u;
            goto label_1d31f8;
        }
    }
    ctx->pc = 0x1D3154u;
label_1d3154:
    // 0x1d3154: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1d3154u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d3158: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1D3158u;
    {
        const bool branch_taken_0x1d3158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3158) {
            ctx->pc = 0x1D31E0u;
            goto label_1d31e0;
        }
    }
    ctx->pc = 0x1D3160u;
label_1d3160:
    // 0x1d3160: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1d3160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1d3164: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1d3164u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3168: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D3168u;
    {
        const bool branch_taken_0x1d3168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3168) {
            ctx->pc = 0x1D31B4u;
            goto label_1d31b4;
        }
    }
    ctx->pc = 0x1D3170u;
    // 0x1d3170: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1d3170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1d3174: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1d3174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d3178: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1d3178u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d317c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D317Cu;
    {
        const bool branch_taken_0x1d317c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d317c) {
            ctx->pc = 0x1D31B4u;
            goto label_1d31b4;
        }
    }
    ctx->pc = 0x1D3184u;
    // 0x1d3184: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x1d3184u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1d3188: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1d3188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d318c: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1d318cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1d3190: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1d3190u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3194: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d3194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d3198: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d3198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d319c: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x1d319cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d31a0: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D31A0u;
    {
        const bool branch_taken_0x1d31a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d31a0) {
            ctx->pc = 0x1D31B4u;
            goto label_1d31b4;
        }
    }
    ctx->pc = 0x1D31A8u;
    // 0x1d31a8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1d31a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1d31ac: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1D31ACu;
    {
        const bool branch_taken_0x1d31ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d31ac) {
            ctx->pc = 0x1D31F8u;
            goto label_1d31f8;
        }
    }
    ctx->pc = 0x1D31B4u;
label_1d31b4:
    // 0x1d31b4: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1d31b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1d31b8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1d31b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d31bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1d31bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1d31c0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d31c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d31c4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1d31c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d31c8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1d31c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d31cc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1d31ccu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1d31d0: 0x8fb30058  lw          $s3, 0x58($sp)
    ctx->pc = 0x1d31d0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1d31d4: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1d31d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1d31d8: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x1d31d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x1d31dc: 0x0  nop
    ctx->pc = 0x1d31dcu;
    // NOP
label_1d31e0:
    // 0x1d31e0: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1d31e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d31e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1d31e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1d31e8: 0x28420009  slti        $v0, $v0, 0x9
    ctx->pc = 0x1d31e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1d31ec: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1D31ECu;
    {
        const bool branch_taken_0x1d31ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d31ec) {
            ctx->pc = 0x1D3160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3160;
        }
    }
    ctx->pc = 0x1D31F4u;
    // 0x1d31f4: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d31f4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d31f8:
    // 0x1d31f8: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1d31f8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d31fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d31fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d3200: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d3200u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d3204: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d3204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3208: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d3208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d320c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1d320cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d3210: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3218u;
    // 0x1d3218: 0x0  nop
    ctx->pc = 0x1d3218u;
    // NOP
    // 0x1d321c: 0x0  nop
    ctx->pc = 0x1d321cu;
    // NOP
    ctx->pc = 0x1d3220u;
}
