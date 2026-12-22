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

// Function: sub_001E2920
// Address: 0x1e2920 - 0x1e2b50
void sub_001E2920_0x1e2920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2920_0x1e2920");
#endif

    switch (ctx->pc) {
        case 0x1e2974u: goto label_1e2974;
        case 0x1e29d4u: goto label_1e29d4;
        case 0x1e2a2cu: goto label_1e2a2c;
        case 0x1e2a98u: goto label_1e2a98;
        case 0x1e2b20u: goto label_1e2b20;
        default: break;
    }

    ctx->pc = 0x1e2920u;

    // 0x1e2920: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1e2920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1e2924: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1e2924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1e2928: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e2928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e292c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e292cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e2930: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e2930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e2934: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e2934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e2938: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x1e2938u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e293c: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x1e293cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x1e2940: 0xafa60068  sw          $a2, 0x68($sp)
    ctx->pc = 0x1e2940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 6));
    // 0x1e2944: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2948: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e2948u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e294c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e294cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e2950: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e2950u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e2954: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E2954u;
    {
        const bool branch_taken_0x1e2954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2954) {
            ctx->pc = 0x1E2974u;
            goto label_1e2974;
        }
    }
    ctx->pc = 0x1E295Cu;
    // 0x1e295c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e295cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2960: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1e2960u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1e2964: 0x29e3c  dsll32      $s3, $v0, 24
    ctx->pc = 0x1e2964u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e2968: 0x139e3f  dsra32      $s3, $s3, 24
    ctx->pc = 0x1e2968u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 24));
    // 0x1e296c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E296Cu;
    {
        const bool branch_taken_0x1e296c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e296c) {
            ctx->pc = 0x1E2978u;
            goto label_1e2978;
        }
    }
    ctx->pc = 0x1E2974u;
label_1e2974:
    // 0x1e2974: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x1e2974u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1e2978:
    // 0x1e2978: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x1e2978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1e297c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e297cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2980: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2984: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e2984u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e2988: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e2988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e298c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e298cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e2990: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E2990u;
    {
        const bool branch_taken_0x1e2990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2990) {
            ctx->pc = 0x1E29D4u;
            goto label_1e29d4;
        }
    }
    ctx->pc = 0x1E2998u;
    // 0x1e2998: 0x83a20058  lb          $v0, 0x58($sp)
    ctx->pc = 0x1e2998u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1e299c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e299cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e29a0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e29a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e29a4: 0x441000b  bgez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E29A4u;
    {
        const bool branch_taken_0x1e29a4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1e29a4) {
            ctx->pc = 0x1E29D4u;
            goto label_1e29d4;
        }
    }
    ctx->pc = 0x1E29ACu;
    // 0x1e29ac: 0x27838950  addiu       $v1, $gp, -0x76B0
    ctx->pc = 0x1e29acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936912));
    // 0x1e29b0: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x1e29b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e29b4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e29b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1e29b8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e29b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e29bc: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x1e29bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1e29c0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1e29c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e29c4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e29c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1e29c8: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1e29c8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e29cc: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1E29CCu;
    {
        const bool branch_taken_0x1e29cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e29cc) {
            ctx->pc = 0x1E2B2Cu;
            goto label_1e2b2c;
        }
    }
    ctx->pc = 0x1E29D4u;
label_1e29d4:
    // 0x1e29d4: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e29d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e29d8: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e29d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e29dc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e29dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e29e0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e29e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e29e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e29e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e29e8: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E29E8u;
    {
        const bool branch_taken_0x1e29e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e29e8) {
            ctx->pc = 0x1E2A2Cu;
            goto label_1e2a2c;
        }
    }
    ctx->pc = 0x1E29F0u;
    // 0x1e29f0: 0x83a20058  lb          $v0, 0x58($sp)
    ctx->pc = 0x1e29f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1e29f4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e29f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e29f8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e29f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e29fc: 0x441000b  bgez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E29FCu;
    {
        const bool branch_taken_0x1e29fc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1e29fc) {
            ctx->pc = 0x1E2A2Cu;
            goto label_1e2a2c;
        }
    }
    ctx->pc = 0x1E2A04u;
    // 0x1e2a04: 0x27838954  addiu       $v1, $gp, -0x76AC
    ctx->pc = 0x1e2a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936916));
    // 0x1e2a08: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x1e2a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e2a0c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e2a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1e2a10: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2a14: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x1e2a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1e2a18: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1e2a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e2a1c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e2a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1e2a20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e2a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2a24: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1E2A24u;
    {
        const bool branch_taken_0x1e2a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2a24) {
            ctx->pc = 0x1E2B2Cu;
            goto label_1e2b2c;
        }
    }
    ctx->pc = 0x1E2A2Cu;
label_1e2a2c:
    // 0x1e2a2c: 0x83a20058  lb          $v0, 0x58($sp)
    ctx->pc = 0x1e2a2cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1e2a30: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e2a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e2a34: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e2a34u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e2a38: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e2a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e2a3c: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x1e2a3cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1e2a40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e2a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2a44: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1e2a44u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2a48: 0x83a20058  lb          $v0, 0x58($sp)
    ctx->pc = 0x1e2a48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1e2a4c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e2a4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e2a50: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e2a50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e2a54: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e2a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e2a58: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x1e2a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x1e2a5c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2A5Cu;
    {
        const bool branch_taken_0x1e2a5c = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1e2a5c) {
            ctx->pc = 0x1E2A70u;
            goto label_1e2a70;
        }
    }
    ctx->pc = 0x1E2A64u;
    // 0x1e2a64: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2A64u;
    {
        const bool branch_taken_0x1e2a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2a64) {
            ctx->pc = 0x1E2A70u;
            goto label_1e2a70;
        }
    }
    ctx->pc = 0x1E2A6Cu;
    // 0x1e2a6c: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1e2a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_1e2a70:
    // 0x1e2a70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e2a70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2a74: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1e2a74u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2a78: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2a7c: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e2a7cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e2a80: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e2a80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2a84: 0x83a50058  lb          $a1, 0x58($sp)
    ctx->pc = 0x1e2a84u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1e2a88: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e2a88u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2a8c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1e2a8cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2a90: 0xc078b38  jal         func_1E2CE0
    ctx->pc = 0x1E2A90u;
    SET_GPR_U32(ctx, 31, 0x1E2A98u);
    ctx->pc = 0x1E2CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2CE0u, 0x1E2A90u, 0x1E2A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2A98u;
label_1e2a98:
    // 0x1e2a98: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x1e2a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1e2a9c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1e2a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1e2aa0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1e2aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e2aa4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e2aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e2aa8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1e2aa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e2aac: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1E2AACu;
    {
        const bool branch_taken_0x1e2aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2aac) {
            ctx->pc = 0x1E2B20u;
            goto label_1e2b20;
        }
    }
    ctx->pc = 0x1E2AB4u;
    // 0x1e2ab4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1e2ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e2ab8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e2ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e2abc: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1e2abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1e2ac0: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1e2ac0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e2ac4: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E2AC4u;
    {
        const bool branch_taken_0x1e2ac4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2ac4) {
            ctx->pc = 0x1E2B20u;
            goto label_1e2b20;
        }
    }
    ctx->pc = 0x1E2ACCu;
    // 0x1e2acc: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1e2accu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e2ad0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e2ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e2ad4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1e2ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e2ad8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e2ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e2adc: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2ae0: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1e2ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e2ae4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1e2ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2ae8: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1e2ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1e2aec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e2aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e2af0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1e2af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e2af4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1e2af4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1e2af8: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1e2af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e2afc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e2afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e2b00: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1e2b00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e2b04: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e2b04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e2b08: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x1e2b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1e2b0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e2b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2b10: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1e2b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1e2b14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e2b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2b18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2B18u;
    {
        const bool branch_taken_0x1e2b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2b18) {
            ctx->pc = 0x1E2B2Cu;
            goto label_1e2b2c;
        }
    }
    ctx->pc = 0x1E2B20u;
label_1e2b20:
    // 0x1e2b20: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1e2b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e2b24: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1e2b24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1e2b28: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e2b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1e2b2c:
    // 0x1e2b2c: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1e2b2cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e2b30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e2b30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e2b34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e2b34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2b38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e2b38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2b3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e2b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2b40: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1e2b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1e2b44: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2B4Cu;
    // 0x1e2b4c: 0x0  nop
    ctx->pc = 0x1e2b4cu;
    // NOP
    ctx->pc = 0x1e2b50u;
}
