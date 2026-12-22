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

// Function: sub_00165C60
// Address: 0x165c60 - 0x1669d0
void sub_00165C60_0x165c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165C60_0x165c60");
#endif

    switch (ctx->pc) {
        case 0x165cf8u: goto label_165cf8;
        case 0x165d88u: goto label_165d88;
        case 0x165d98u: goto label_165d98;
        case 0x165da0u: goto label_165da0;
        case 0x165db0u: goto label_165db0;
        case 0x165dc4u: goto label_165dc4;
        case 0x165e14u: goto label_165e14;
        case 0x165e6cu: goto label_165e6c;
        case 0x165ec4u: goto label_165ec4;
        case 0x165f40u: goto label_165f40;
        case 0x165f60u: goto label_165f60;
        case 0x165f80u: goto label_165f80;
        case 0x165fa0u: goto label_165fa0;
        case 0x165fc0u: goto label_165fc0;
        case 0x165fe0u: goto label_165fe0;
        case 0x166000u: goto label_166000;
        case 0x166020u: goto label_166020;
        case 0x166040u: goto label_166040;
        case 0x166074u: goto label_166074;
        case 0x1660a8u: goto label_1660a8;
        case 0x1660d0u: goto label_1660d0;
        case 0x1660e8u: goto label_1660e8;
        case 0x166100u: goto label_166100;
        case 0x166118u: goto label_166118;
        case 0x166124u: goto label_166124;
        case 0x1661a8u: goto label_1661a8;
        case 0x1661e0u: goto label_1661e0;
        case 0x166204u: goto label_166204;
        case 0x166210u: goto label_166210;
        case 0x166220u: goto label_166220;
        case 0x166248u: goto label_166248;
        case 0x166254u: goto label_166254;
        case 0x166268u: goto label_166268;
        case 0x166280u: goto label_166280;
        case 0x1662a0u: goto label_1662a0;
        case 0x1662c0u: goto label_1662c0;
        case 0x1662e0u: goto label_1662e0;
        case 0x166300u: goto label_166300;
        case 0x166320u: goto label_166320;
        case 0x166340u: goto label_166340;
        case 0x166360u: goto label_166360;
        case 0x166388u: goto label_166388;
        case 0x1663a8u: goto label_1663a8;
        case 0x1663c0u: goto label_1663c0;
        case 0x1663ccu: goto label_1663cc;
        case 0x166430u: goto label_166430;
        case 0x16644cu: goto label_16644c;
        case 0x166468u: goto label_166468;
        case 0x166488u: goto label_166488;
        case 0x1664fcu: goto label_1664fc;
        case 0x166504u: goto label_166504;
        case 0x166638u: goto label_166638;
        case 0x1666e0u: goto label_1666e0;
        case 0x1666e8u: goto label_1666e8;
        case 0x16673cu: goto label_16673c;
        case 0x166768u: goto label_166768;
        case 0x166864u: goto label_166864;
        case 0x166998u: goto label_166998;
        case 0x1669a4u: goto label_1669a4;
        default: break;
    }

    ctx->pc = 0x165c60u;

    // 0x165c60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x165c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x165c64: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x165c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x165c68: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x165c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x165c6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x165c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x165c70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x165c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x165c74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x165c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x165c78: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x165c78u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165c7c: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x165c7cu;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165c80: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x165c80u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165c84: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x165c84u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165c88: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165c88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165c8c: 0xa020a2f7  sb          $zero, -0x5D09($at)
    ctx->pc = 0x165c8cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85A2F7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F7u, _value); } while (0);
    // 0x165c90: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x165c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x165c94: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165c94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165c98: 0xa022a2f6  sb          $v0, -0x5D0A($at)
    ctx->pc = 0x165c98u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F6u, _value); } while (0);
    // 0x165c9c: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x165c9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x165ca0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165ca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165ca4: 0xa030a2f5  sb          $s0, -0x5D0B($at)
    ctx->pc = 0x165ca4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x85A2F5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F5u, _value); } while (0);
    // 0x165ca8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165ca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165cac: 0xa020a2f4  sb          $zero, -0x5D0C($at)
    ctx->pc = 0x165cacu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85A2F4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F4u, _value); } while (0);
    // 0x165cb0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x165cb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x165cb4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165cb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165cb8: 0xe420a2f0  swc1        $f0, -0x5D10($at)
    ctx->pc = 0x165cb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A2F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A2F0u, _value); } while (0); }
    // 0x165cbc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x165cbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x165cc0: 0xa020a2f8  sb          $zero, -0x5D08($at)
    ctx->pc = 0x165cc0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85A2F8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F8u, _value); } while (0);
    // 0x165cc4: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x165cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x165cc8: 0xa3808945  sb          $zero, -0x76BB($gp)
    ctx->pc = 0x165cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936901), (uint8_t)GPR_U32(ctx, 0));
    // 0x165ccc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x165cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x165cd0: 0xa3828990  sb          $v0, -0x7670($gp)
    ctx->pc = 0x165cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936976), (uint8_t)GPR_U32(ctx, 2));
    // 0x165cd4: 0xa3808991  sb          $zero, -0x766F($gp)
    ctx->pc = 0x165cd4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936977), (uint8_t)GPR_U32(ctx, 0));
    // 0x165cd8: 0xa7808998  sh          $zero, -0x7668($gp)
    ctx->pc = 0x165cd8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 0));
    // 0x165cdc: 0x93848941  lbu         $a0, -0x76BF($gp)
    ctx->pc = 0x165cdcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936897)));
    // 0x165ce0: 0xa3848940  sb          $a0, -0x76C0($gp)
    ctx->pc = 0x165ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936896), (uint8_t)GPR_U32(ctx, 4));
    // 0x165ce4: 0xa3808942  sb          $zero, -0x76BE($gp)
    ctx->pc = 0x165ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936898), (uint8_t)GPR_U32(ctx, 0));
    // 0x165ce8: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x165ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x165cec: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x165cecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x165cf0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x165CF0u;
    {
        const bool branch_taken_0x165cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165cf0) {
            ctx->pc = 0x165D18u;
            goto label_165d18;
        }
    }
    ctx->pc = 0x165CF8u;
label_165cf8:
    // 0x165cf8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x165cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165cfc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x165cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x165d00: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x165d00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x165d04: 0x2482a230  addiu       $v0, $a0, -0x5DD0
    ctx->pc = 0x165d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943280));
    // 0x165d08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x165d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x165d0c: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x165d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x165d10: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x165d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x165d14: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x165d14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_165d18:
    // 0x165d18: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x165d18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x165d1c: 0x28820068  slti        $v0, $a0, 0x68
    ctx->pc = 0x165d1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)104) ? 1 : 0);
    // 0x165d20: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x165D20u;
    {
        const bool branch_taken_0x165d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x165d20) {
            ctx->pc = 0x165CF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165cf8;
        }
    }
    ctx->pc = 0x165D28u;
    // 0x165d28: 0x93828954  lbu         $v0, -0x76AC($gp)
    ctx->pc = 0x165d28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x165d2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x165d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x165d30: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x165d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165d34: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x165D34u;
    {
        const bool branch_taken_0x165d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x165d34) {
            ctx->pc = 0x165DB8u;
            goto label_165db8;
        }
    }
    ctx->pc = 0x165D3Cu;
    // 0x165d3c: 0x93848954  lbu         $a0, -0x76AC($gp)
    ctx->pc = 0x165d3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x165d40: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x165d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x165d44: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x165d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x165d48: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x165D48u;
    {
        const bool branch_taken_0x165d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x165d48) {
            ctx->pc = 0x165D88u;
            goto label_165d88;
        }
    }
    ctx->pc = 0x165D50u;
    // 0x165d50: 0x2404003e  addiu       $a0, $zero, 0x3E
    ctx->pc = 0x165d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x165d54: 0x1044000c  beq         $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x165D54u;
    {
        const bool branch_taken_0x165d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x165d54) {
            ctx->pc = 0x165D88u;
            goto label_165d88;
        }
    }
    ctx->pc = 0x165D5Cu;
    // 0x165d5c: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x165d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x165d60: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x165D60u;
    {
        const bool branch_taken_0x165d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x165d60) {
            ctx->pc = 0x165D88u;
            goto label_165d88;
        }
    }
    ctx->pc = 0x165D68u;
    // 0x165d68: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x165d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x165d6c: 0x10440006  beq         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x165D6Cu;
    {
        const bool branch_taken_0x165d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x165d6c) {
            ctx->pc = 0x165D88u;
            goto label_165d88;
        }
    }
    ctx->pc = 0x165D74u;
    // 0x165d74: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x165d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x165d78: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x165D78u;
    {
        const bool branch_taken_0x165d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x165d78) {
            ctx->pc = 0x165D88u;
            goto label_165d88;
        }
    }
    ctx->pc = 0x165D80u;
    // 0x165d80: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x165D80u;
    {
        const bool branch_taken_0x165d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165d80) {
            ctx->pc = 0x165DA0u;
            goto label_165da0;
        }
    }
    ctx->pc = 0x165D88u;
label_165d88:
    // 0x165d88: 0x93848954  lbu         $a0, -0x76AC($gp)
    ctx->pc = 0x165d88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x165d8c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x165d8cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165d90: 0xc05affc  jal         func_16BFF0
    ctx->pc = 0x165D90u;
    SET_GPR_U32(ctx, 31, 0x165D98u);
    ctx->pc = 0x16BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BFF0u, 0x165D90u, 0x165D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165D98u;
label_165d98:
    // 0x165d98: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x165D98u;
    {
        const bool branch_taken_0x165d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165d98) {
            ctx->pc = 0x165DB0u;
            goto label_165db0;
        }
    }
    ctx->pc = 0x165DA0u;
label_165da0:
    // 0x165da0: 0x93848954  lbu         $a0, -0x76AC($gp)
    ctx->pc = 0x165da0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x165da4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x165da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165da8: 0xc05affc  jal         func_16BFF0
    ctx->pc = 0x165DA8u;
    SET_GPR_U32(ctx, 31, 0x165DB0u);
    ctx->pc = 0x16BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BFF0u, 0x165DA8u, 0x165DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165DB0u;
label_165db0:
    // 0x165db0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x165db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165db4: 0xa3828954  sb          $v0, -0x76AC($gp)
    ctx->pc = 0x165db4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 2));
label_165db8:
    // 0x165db8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x165db8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165dbc: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x165DBCu;
    {
        const bool branch_taken_0x165dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165dbc) {
            ctx->pc = 0x165F20u;
            goto label_165f20;
        }
    }
    ctx->pc = 0x165DC4u;
label_165dc4:
    // 0x165dc4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x165dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x165dc8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x165dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x165dcc: 0x2444a230  addiu       $a0, $v0, -0x5DD0
    ctx->pc = 0x165dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x165dd0: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x165dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x165dd4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x165dd4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x165dd8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x165dd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x165ddc: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x165ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x165de0: 0x14a2000c  bne         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x165DE0u;
    {
        const bool branch_taken_0x165de0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x165de0) {
            ctx->pc = 0x165E14u;
            goto label_165e14;
        }
    }
    ctx->pc = 0x165DE8u;
    // 0x165de8: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x165de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x165dec: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x165decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x165df0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x165df0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x165df4: 0x2463a230  addiu       $v1, $v1, -0x5DD0
    ctx->pc = 0x165df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943280));
    // 0x165df8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x165df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x165dfc: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x165dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x165e00: 0x97828958  lhu         $v0, -0x76A8($gp)
    ctx->pc = 0x165e00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x165e04: 0x3044fffe  andi        $a0, $v0, 0xFFFE
    ctx->pc = 0x165e04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65534);
    // 0x165e08: 0xa7848958  sh          $a0, -0x76A8($gp)
    ctx->pc = 0x165e08u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 4));
    // 0x165e0c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x165E0Cu;
    {
        const bool branch_taken_0x165e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165e0c) {
            ctx->pc = 0x165F18u;
            goto label_165f18;
        }
    }
    ctx->pc = 0x165E14u;
label_165e14:
    // 0x165e14: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x165e14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x165e18: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x165e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x165e1c: 0x2442a230  addiu       $v0, $v0, -0x5DD0
    ctx->pc = 0x165e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x165e20: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x165e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x165e24: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x165e24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x165e28: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x165e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x165e2c: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x165e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x165e30: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x165E30u;
    {
        const bool branch_taken_0x165e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x165e30) {
            ctx->pc = 0x165E6Cu;
            goto label_165e6c;
        }
    }
    ctx->pc = 0x165E38u;
    // 0x165e38: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x165e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165e3c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x165e3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x165e40: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x165e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x165e44: 0x2442a230  addiu       $v0, $v0, -0x5DD0
    ctx->pc = 0x165e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x165e48: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x165e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x165e4c: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x165e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x165e50: 0x97858958  lhu         $a1, -0x76A8($gp)
    ctx->pc = 0x165e50u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x165e54: 0x30a2fff7  andi        $v0, $a1, 0xFFF7
    ctx->pc = 0x165e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65527);
    // 0x165e58: 0xa7828958  sh          $v0, -0x76A8($gp)
    ctx->pc = 0x165e58u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 2));
    // 0x165e5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x165e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165e60: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x165e60u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x165e64: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x165E64u;
    {
        const bool branch_taken_0x165e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165e64) {
            ctx->pc = 0x165F18u;
            goto label_165f18;
        }
    }
    ctx->pc = 0x165E6Cu;
label_165e6c:
    // 0x165e6c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x165e6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x165e70: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x165e70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x165e74: 0x2485a230  addiu       $a1, $a0, -0x5DD0
    ctx->pc = 0x165e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943280));
    // 0x165e78: 0xa23021  addu        $a2, $a1, $v0
    ctx->pc = 0x165e78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x165e7c: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x165e7cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x165e80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x165e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x165e84: 0x2402005b  addiu       $v0, $zero, 0x5B
    ctx->pc = 0x165e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x165e88: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x165E88u;
    {
        const bool branch_taken_0x165e88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x165e88) {
            ctx->pc = 0x165EC4u;
            goto label_165ec4;
        }
    }
    ctx->pc = 0x165E90u;
    // 0x165e90: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x165e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165e94: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x165e94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x165e98: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x165e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x165e9c: 0x2443a230  addiu       $v1, $v0, -0x5DD0
    ctx->pc = 0x165e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x165ea0: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x165ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x165ea4: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x165ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x165ea8: 0x97828958  lhu         $v0, -0x76A8($gp)
    ctx->pc = 0x165ea8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x165eac: 0x3043bfff  andi        $v1, $v0, 0xBFFF
    ctx->pc = 0x165eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)49151);
    // 0x165eb0: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x165eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x165eb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x165eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165eb8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x165eb8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x165ebc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x165EBCu;
    {
        const bool branch_taken_0x165ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165ebc) {
            ctx->pc = 0x165F18u;
            goto label_165f18;
        }
    }
    ctx->pc = 0x165EC4u;
label_165ec4:
    // 0x165ec4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x165ec4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x165ec8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x165ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x165ecc: 0x2462a230  addiu       $v0, $v1, -0x5DD0
    ctx->pc = 0x165eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943280));
    // 0x165ed0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x165ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x165ed4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x165ed4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x165ed8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x165ed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x165edc: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x165edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x165ee0: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x165EE0u;
    {
        const bool branch_taken_0x165ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x165ee0) {
            ctx->pc = 0x165F18u;
            goto label_165f18;
        }
    }
    ctx->pc = 0x165EE8u;
    // 0x165ee8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x165ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x165eec: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x165eecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x165ef0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x165ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x165ef4: 0x2462a230  addiu       $v0, $v1, -0x5DD0
    ctx->pc = 0x165ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943280));
    // 0x165ef8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x165ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x165efc: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x165efcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x165f00: 0x97828958  lhu         $v0, -0x76A8($gp)
    ctx->pc = 0x165f00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x165f04: 0x30437fff  andi        $v1, $v0, 0x7FFF
    ctx->pc = 0x165f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
    // 0x165f08: 0xa7838958  sh          $v1, -0x76A8($gp)
    ctx->pc = 0x165f08u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 3));
    // 0x165f0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x165f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x165f10: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x165f10u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x165f14: 0x0  nop
    ctx->pc = 0x165f14u;
    // NOP
label_165f18:
    // 0x165f18: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x165f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x165f1c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x165f1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_165f20:
    // 0x165f20: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x165f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x165f24: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x165f24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x165f28: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x165F28u;
    {
        const bool branch_taken_0x165f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x165f28) {
            ctx->pc = 0x165DC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165dc4;
        }
    }
    ctx->pc = 0x165F30u;
    // 0x165f30: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x165f30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165f34: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x165f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x165f38: 0xc052598  jal         func_149660
    ctx->pc = 0x165F38u;
    SET_GPR_U32(ctx, 31, 0x165F40u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x165F38u, 0x165F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165F40u;
label_165f40:
    // 0x165f40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x165F40u;
    {
        const bool branch_taken_0x165f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x165f40) {
            ctx->pc = 0x165F50u;
            goto label_165f50;
        }
    }
    ctx->pc = 0x165F48u;
    // 0x165f48: 0x36230001  ori         $v1, $s1, 0x1
    ctx->pc = 0x165f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
    // 0x165f4c: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x165f4cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_165f50:
    // 0x165f50: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x165f50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165f54: 0x2405003d  addiu       $a1, $zero, 0x3D
    ctx->pc = 0x165f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x165f58: 0xc052598  jal         func_149660
    ctx->pc = 0x165F58u;
    SET_GPR_U32(ctx, 31, 0x165F60u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x165F58u, 0x165F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165F60u;
label_165f60:
    // 0x165f60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x165F60u;
    {
        const bool branch_taken_0x165f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x165f60) {
            ctx->pc = 0x165F70u;
            goto label_165f70;
        }
    }
    ctx->pc = 0x165F68u;
    // 0x165f68: 0x36230002  ori         $v1, $s1, 0x2
    ctx->pc = 0x165f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
    // 0x165f6c: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x165f6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_165f70:
    // 0x165f70: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x165f70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165f74: 0x2405003e  addiu       $a1, $zero, 0x3E
    ctx->pc = 0x165f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x165f78: 0xc052598  jal         func_149660
    ctx->pc = 0x165F78u;
    SET_GPR_U32(ctx, 31, 0x165F80u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x165F78u, 0x165F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165F80u;
label_165f80:
    // 0x165f80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x165F80u;
    {
        const bool branch_taken_0x165f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x165f80) {
            ctx->pc = 0x165F90u;
            goto label_165f90;
        }
    }
    ctx->pc = 0x165F88u;
    // 0x165f88: 0x36220004  ori         $v0, $s1, 0x4
    ctx->pc = 0x165f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
    // 0x165f8c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x165f8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_165f90:
    // 0x165f90: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x165f90u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165f94: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x165f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x165f98: 0xc052598  jal         func_149660
    ctx->pc = 0x165F98u;
    SET_GPR_U32(ctx, 31, 0x165FA0u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x165F98u, 0x165FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165FA0u;
label_165fa0:
    // 0x165fa0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x165FA0u;
    {
        const bool branch_taken_0x165fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x165fa0) {
            ctx->pc = 0x165FB0u;
            goto label_165fb0;
        }
    }
    ctx->pc = 0x165FA8u;
    // 0x165fa8: 0x36220008  ori         $v0, $s1, 0x8
    ctx->pc = 0x165fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
    // 0x165fac: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x165facu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_165fb0:
    // 0x165fb0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x165fb0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165fb4: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x165fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x165fb8: 0xc052598  jal         func_149660
    ctx->pc = 0x165FB8u;
    SET_GPR_U32(ctx, 31, 0x165FC0u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x165FB8u, 0x165FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165FC0u;
label_165fc0:
    // 0x165fc0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x165FC0u;
    {
        const bool branch_taken_0x165fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x165fc0) {
            ctx->pc = 0x165FD0u;
            goto label_165fd0;
        }
    }
    ctx->pc = 0x165FC8u;
    // 0x165fc8: 0x36220010  ori         $v0, $s1, 0x10
    ctx->pc = 0x165fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
    // 0x165fcc: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x165fccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_165fd0:
    // 0x165fd0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x165fd0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165fd4: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x165fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x165fd8: 0xc052598  jal         func_149660
    ctx->pc = 0x165FD8u;
    SET_GPR_U32(ctx, 31, 0x165FE0u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x165FD8u, 0x165FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165FE0u;
label_165fe0:
    // 0x165fe0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x165FE0u;
    {
        const bool branch_taken_0x165fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x165fe0) {
            ctx->pc = 0x165FF0u;
            goto label_165ff0;
        }
    }
    ctx->pc = 0x165FE8u;
    // 0x165fe8: 0x36230020  ori         $v1, $s1, 0x20
    ctx->pc = 0x165fe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
    // 0x165fec: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x165fecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_165ff0:
    // 0x165ff0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x165ff0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x165ff4: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x165ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x165ff8: 0xc052598  jal         func_149660
    ctx->pc = 0x165FF8u;
    SET_GPR_U32(ctx, 31, 0x166000u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x165FF8u, 0x166000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166000u;
label_166000:
    // 0x166000: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x166000u;
    {
        const bool branch_taken_0x166000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166000) {
            ctx->pc = 0x166010u;
            goto label_166010;
        }
    }
    ctx->pc = 0x166008u;
    // 0x166008: 0x36220040  ori         $v0, $s1, 0x40
    ctx->pc = 0x166008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)64);
    // 0x16600c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x16600cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_166010:
    // 0x166010: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x166010u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x166014: 0x24050043  addiu       $a1, $zero, 0x43
    ctx->pc = 0x166014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x166018: 0xc052598  jal         func_149660
    ctx->pc = 0x166018u;
    SET_GPR_U32(ctx, 31, 0x166020u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x166018u, 0x166020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166020u;
label_166020:
    // 0x166020: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x166020u;
    {
        const bool branch_taken_0x166020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166020) {
            ctx->pc = 0x166030u;
            goto label_166030;
        }
    }
    ctx->pc = 0x166028u;
    // 0x166028: 0x36220080  ori         $v0, $s1, 0x80
    ctx->pc = 0x166028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)128);
    // 0x16602c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x16602cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_166030:
    // 0x166030: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x166030u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x166034: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x166034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x166038: 0xc052598  jal         func_149660
    ctx->pc = 0x166038u;
    SET_GPR_U32(ctx, 31, 0x166040u);
    ctx->pc = 0x149660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149660u, 0x166038u, 0x166040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166040u;
label_166040:
    // 0x166040: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x166040u;
    {
        const bool branch_taken_0x166040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166040) {
            ctx->pc = 0x166050u;
            goto label_166050;
        }
    }
    ctx->pc = 0x166048u;
    // 0x166048: 0x36230100  ori         $v1, $s1, 0x100
    ctx->pc = 0x166048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)256);
    // 0x16604c: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x16604cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_166050:
    // 0x166050: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x166050u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x166054: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x166054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x166058: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x166058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x16605c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16605cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166060: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x166060u;
    {
        const bool branch_taken_0x166060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x166060) {
            ctx->pc = 0x166084u;
            goto label_166084;
        }
    }
    ctx->pc = 0x166068u;
    // 0x166068: 0x240400b8  addiu       $a0, $zero, 0xB8
    ctx->pc = 0x166068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x16606c: 0xc052650  jal         func_149940
    ctx->pc = 0x16606Cu;
    SET_GPR_U32(ctx, 31, 0x166074u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x16606Cu, 0x166074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166074u;
label_166074:
    // 0x166074: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x166074u;
    {
        const bool branch_taken_0x166074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166074) {
            ctx->pc = 0x166084u;
            goto label_166084;
        }
    }
    ctx->pc = 0x16607Cu;
    // 0x16607c: 0x36630001  ori         $v1, $s3, 0x1
    ctx->pc = 0x16607cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)1);
    // 0x166080: 0x307300ff  andi        $s3, $v1, 0xFF
    ctx->pc = 0x166080u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_166084:
    // 0x166084: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x166084u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x166088: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x166088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16608c: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x16608cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x166090: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x166090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x166094: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x166094u;
    {
        const bool branch_taken_0x166094 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x166094) {
            ctx->pc = 0x1660B8u;
            goto label_1660b8;
        }
    }
    ctx->pc = 0x16609Cu;
    // 0x16609c: 0x240400b9  addiu       $a0, $zero, 0xB9
    ctx->pc = 0x16609cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
    // 0x1660a0: 0xc052650  jal         func_149940
    ctx->pc = 0x1660A0u;
    SET_GPR_U32(ctx, 31, 0x1660A8u);
    ctx->pc = 0x149940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149940u, 0x1660A0u, 0x1660A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1660A8u;
label_1660a8:
    // 0x1660a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1660A8u;
    {
        const bool branch_taken_0x1660a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1660a8) {
            ctx->pc = 0x1660B8u;
            goto label_1660b8;
        }
    }
    ctx->pc = 0x1660B0u;
    // 0x1660b0: 0x36620002  ori         $v0, $s3, 0x2
    ctx->pc = 0x1660b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)2);
    // 0x1660b4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1660b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1660b8:
    // 0x1660b8: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1660b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1660bc: 0x2444dc40  addiu       $a0, $v0, -0x23C0
    ctx->pc = 0x1660bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958144));
    // 0x1660c0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1660c0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1660c4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1660c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1660c8: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1660C8u;
    SET_GPR_U32(ctx, 31, 0x1660D0u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1660C8u, 0x1660D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1660D0u;
label_1660d0:
    // 0x1660d0: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1660d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1660d4: 0x2444da10  addiu       $a0, $v0, -0x25F0
    ctx->pc = 0x1660d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957584));
    // 0x1660d8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1660d8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1660dc: 0x24060230  addiu       $a2, $zero, 0x230
    ctx->pc = 0x1660dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 560));
    // 0x1660e0: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1660E0u;
    SET_GPR_U32(ctx, 31, 0x1660E8u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1660E0u, 0x1660E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1660E8u;
label_1660e8:
    // 0x1660e8: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x1660e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x1660ec: 0x2444d9b0  addiu       $a0, $v0, -0x2650
    ctx->pc = 0x1660ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957488));
    // 0x1660f0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1660f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1660f4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1660f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1660f8: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1660F8u;
    SET_GPR_U32(ctx, 31, 0x166100u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1660F8u, 0x166100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166100u;
label_166100:
    // 0x166100: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x166100u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x166104: 0x2464d980  addiu       $a0, $v1, -0x2680
    ctx->pc = 0x166104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957440));
    // 0x166108: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x166108u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16610c: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x16610cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x166110: 0xc045a5e  jal         func_116978
    ctx->pc = 0x166110u;
    SET_GPR_U32(ctx, 31, 0x166118u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x166110u, 0x166118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166118u;
label_166118:
    // 0x166118: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x166118u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16611c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x16611Cu;
    {
        const bool branch_taken_0x16611c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16611c) {
            ctx->pc = 0x166148u;
            goto label_166148;
        }
    }
    ctx->pc = 0x166124u;
label_166124:
    // 0x166124: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x166124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x166128: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x166128u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16612c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16612cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x166130: 0x24439960  addiu       $v1, $v0, -0x66A0
    ctx->pc = 0x166130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941024));
    // 0x166134: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x166134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x166138: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x166138u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x16613c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x16613cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x166140: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x166140u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x166144: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x166144u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_166148:
    // 0x166148: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x166148u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16614c: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x16614cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x166150: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x166150u;
    {
        const bool branch_taken_0x166150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x166150) {
            ctx->pc = 0x166124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166124;
        }
    }
    ctx->pc = 0x166158u;
    // 0x166158: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16615c: 0xa0209962  sb          $zero, -0x669E($at)
    ctx->pc = 0x16615cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859962u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859962u, _value); } while (0);
    // 0x166160: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166164: 0xa020996d  sb          $zero, -0x6693($at)
    ctx->pc = 0x166164u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85996Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Du, _value); } while (0);
    // 0x166168: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16616c: 0xa020996f  sb          $zero, -0x6691($at)
    ctx->pc = 0x16616cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85996Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Fu, _value); } while (0);
    // 0x166170: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x166170u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x166174: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x166174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x166178: 0x30500001  andi        $s0, $v0, 0x1
    ctx->pc = 0x166178u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x16617c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16617cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166180: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x166180u;
    {
        const bool branch_taken_0x166180 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x166180) {
            ctx->pc = 0x1661A8u;
            goto label_1661a8;
        }
    }
    ctx->pc = 0x166188u;
    // 0x166188: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x166188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x16618c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x16618cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x166190: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x166190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166194: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x166194u;
    {
        const bool branch_taken_0x166194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x166194) {
            ctx->pc = 0x1661A8u;
            goto label_1661a8;
        }
    }
    ctx->pc = 0x16619Cu;
    // 0x16619c: 0x240400b8  addiu       $a0, $zero, 0xB8
    ctx->pc = 0x16619cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x1661a0: 0xc052618  jal         func_149860
    ctx->pc = 0x1661A0u;
    SET_GPR_U32(ctx, 31, 0x1661A8u);
    ctx->pc = 0x149860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149860u, 0x1661A0u, 0x1661A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1661A8u;
label_1661a8:
    // 0x1661a8: 0x938289d8  lbu         $v0, -0x7628($gp)
    ctx->pc = 0x1661a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1661ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1661acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1661b0: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1661b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1661b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1661b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1661b8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1661B8u;
    {
        const bool branch_taken_0x1661b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1661b8) {
            ctx->pc = 0x1661E0u;
            goto label_1661e0;
        }
    }
    ctx->pc = 0x1661C0u;
    // 0x1661c0: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x1661c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1661c4: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1661c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1661c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1661c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1661cc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1661CCu;
    {
        const bool branch_taken_0x1661cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1661cc) {
            ctx->pc = 0x1661E0u;
            goto label_1661e0;
        }
    }
    ctx->pc = 0x1661D4u;
    // 0x1661d4: 0x240400b9  addiu       $a0, $zero, 0xB9
    ctx->pc = 0x1661d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
    // 0x1661d8: 0xc052618  jal         func_149860
    ctx->pc = 0x1661D8u;
    SET_GPR_U32(ctx, 31, 0x1661E0u);
    ctx->pc = 0x149860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149860u, 0x1661D8u, 0x1661E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1661E0u;
label_1661e0:
    // 0x1661e0: 0x93828970  lbu         $v0, -0x7690($gp)
    ctx->pc = 0x1661e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936944)));
    // 0x1661e4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1661e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1661e8: 0x30830008  andi        $v1, $a0, 0x8
    ctx->pc = 0x1661e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    // 0x1661ec: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1661ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1661f0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1661F0u;
    {
        const bool branch_taken_0x1661f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1661f0) {
            ctx->pc = 0x166220u;
            goto label_166220;
        }
    }
    ctx->pc = 0x1661F8u;
    // 0x1661f8: 0x240400b0  addiu       $a0, $zero, 0xB0
    ctx->pc = 0x1661f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x1661fc: 0xc052618  jal         func_149860
    ctx->pc = 0x1661FCu;
    SET_GPR_U32(ctx, 31, 0x166204u);
    ctx->pc = 0x149860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149860u, 0x1661FCu, 0x166204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166204u;
label_166204:
    // 0x166204: 0x240400b1  addiu       $a0, $zero, 0xB1
    ctx->pc = 0x166204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
    // 0x166208: 0xc052618  jal         func_149860
    ctx->pc = 0x166208u;
    SET_GPR_U32(ctx, 31, 0x166210u);
    ctx->pc = 0x149860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149860u, 0x166208u, 0x166210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166210u;
label_166210:
    // 0x166210: 0x24020098  addiu       $v0, $zero, 0x98
    ctx->pc = 0x166210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x166214: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x166214u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x166218: 0xc0525d8  jal         func_149760
    ctx->pc = 0x166218u;
    SET_GPR_U32(ctx, 31, 0x166220u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x166218u, 0x166220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166220u;
label_166220:
    // 0x166220: 0x93838970  lbu         $v1, -0x7690($gp)
    ctx->pc = 0x166220u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936944)));
    // 0x166224: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x166224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x166228: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x166228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x16622c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x16622cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x166230: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x166230u;
    {
        const bool branch_taken_0x166230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x166230) {
            ctx->pc = 0x166248u;
            goto label_166248;
        }
    }
    ctx->pc = 0x166238u;
    // 0x166238: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x166238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x16623c: 0x240500b9  addiu       $a1, $zero, 0xB9
    ctx->pc = 0x16623cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
    // 0x166240: 0xc052538  jal         func_1494E0
    ctx->pc = 0x166240u;
    SET_GPR_U32(ctx, 31, 0x166248u);
    ctx->pc = 0x1494E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1494E0u, 0x166240u, 0x166248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166248u;
label_166248:
    // 0x166248: 0x2404005a  addiu       $a0, $zero, 0x5A
    ctx->pc = 0x166248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x16624c: 0xc05afa0  jal         func_16BE80
    ctx->pc = 0x16624Cu;
    SET_GPR_U32(ctx, 31, 0x166254u);
    ctx->pc = 0x16BE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BE80u, 0x16624Cu, 0x166254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166254u;
label_166254:
    // 0x166254: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x166254u;
    {
        const bool branch_taken_0x166254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x166254) {
            ctx->pc = 0x166274u;
            goto label_166274;
        }
    }
    ctx->pc = 0x16625Cu;
    // 0x16625c: 0x2404008a  addiu       $a0, $zero, 0x8A
    ctx->pc = 0x16625cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    // 0x166260: 0xc052618  jal         func_149860
    ctx->pc = 0x166260u;
    SET_GPR_U32(ctx, 31, 0x166268u);
    ctx->pc = 0x149860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149860u, 0x166260u, 0x166268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166268u;
label_166268:
    // 0x166268: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x166268u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16626c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16626cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166270: 0xa0209969  sb          $zero, -0x6697($at)
    ctx->pc = 0x166270u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859969u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859969u, _value); } while (0);
label_166274:
    // 0x166274: 0x240400bc  addiu       $a0, $zero, 0xBC
    ctx->pc = 0x166274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x166278: 0xc052618  jal         func_149860
    ctx->pc = 0x166278u;
    SET_GPR_U32(ctx, 31, 0x166280u);
    ctx->pc = 0x149860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149860u, 0x166278u, 0x166280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166280u;
label_166280:
    // 0x166280: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x166280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x166284: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x166284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x166288: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x166288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16628c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16628Cu;
    {
        const bool branch_taken_0x16628c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16628c) {
            ctx->pc = 0x1662A0u;
            goto label_1662a0;
        }
    }
    ctx->pc = 0x166294u;
    // 0x166294: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x166294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x166298: 0xc0525d8  jal         func_149760
    ctx->pc = 0x166298u;
    SET_GPR_U32(ctx, 31, 0x1662A0u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x166298u, 0x1662A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1662A0u;
label_1662a0:
    // 0x1662a0: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x1662a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1662a4: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1662a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1662a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1662a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1662ac: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1662ACu;
    {
        const bool branch_taken_0x1662ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1662ac) {
            ctx->pc = 0x1662C0u;
            goto label_1662c0;
        }
    }
    ctx->pc = 0x1662B4u;
    // 0x1662b4: 0x2404003d  addiu       $a0, $zero, 0x3D
    ctx->pc = 0x1662b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x1662b8: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1662B8u;
    SET_GPR_U32(ctx, 31, 0x1662C0u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1662B8u, 0x1662C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1662C0u;
label_1662c0:
    // 0x1662c0: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x1662c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1662c4: 0x30500004  andi        $s0, $v0, 0x4
    ctx->pc = 0x1662c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1662c8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1662c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1662cc: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1662CCu;
    {
        const bool branch_taken_0x1662cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1662cc) {
            ctx->pc = 0x1662E0u;
            goto label_1662e0;
        }
    }
    ctx->pc = 0x1662D4u;
    // 0x1662d4: 0x2404003e  addiu       $a0, $zero, 0x3E
    ctx->pc = 0x1662d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x1662d8: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1662D8u;
    SET_GPR_U32(ctx, 31, 0x1662E0u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1662D8u, 0x1662E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1662E0u;
label_1662e0:
    // 0x1662e0: 0x3230ffff  andi        $s0, $s1, 0xFFFF
    ctx->pc = 0x1662e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1662e4: 0x32050008  andi        $a1, $s0, 0x8
    ctx->pc = 0x1662e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
    // 0x1662e8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1662e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1662ec: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1662ECu;
    {
        const bool branch_taken_0x1662ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1662ec) {
            ctx->pc = 0x166300u;
            goto label_166300;
        }
    }
    ctx->pc = 0x1662F4u;
    // 0x1662f4: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x1662f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1662f8: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1662F8u;
    SET_GPR_U32(ctx, 31, 0x166300u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1662F8u, 0x166300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166300u;
label_166300:
    // 0x166300: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x166300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x166304: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x166304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x166308: 0x24100010  addiu       $s0, $zero, 0x10
    ctx->pc = 0x166308u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16630c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16630Cu;
    {
        const bool branch_taken_0x16630c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x16630c) {
            ctx->pc = 0x166320u;
            goto label_166320;
        }
    }
    ctx->pc = 0x166314u;
    // 0x166314: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x166314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x166318: 0xc0525d8  jal         func_149760
    ctx->pc = 0x166318u;
    SET_GPR_U32(ctx, 31, 0x166320u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x166318u, 0x166320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166320u;
label_166320:
    // 0x166320: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x166320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x166324: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x166324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x166328: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x166328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x16632c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16632Cu;
    {
        const bool branch_taken_0x16632c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16632c) {
            ctx->pc = 0x166340u;
            goto label_166340;
        }
    }
    ctx->pc = 0x166334u;
    // 0x166334: 0x24040041  addiu       $a0, $zero, 0x41
    ctx->pc = 0x166334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x166338: 0xc0525d8  jal         func_149760
    ctx->pc = 0x166338u;
    SET_GPR_U32(ctx, 31, 0x166340u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x166338u, 0x166340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166340u;
label_166340:
    // 0x166340: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x166340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x166344: 0x30640040  andi        $a0, $v1, 0x40
    ctx->pc = 0x166344u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x166348: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x166348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x16634c: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x16634Cu;
    {
        const bool branch_taken_0x16634c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16634c) {
            ctx->pc = 0x166364u;
            goto label_166364;
        }
    }
    ctx->pc = 0x166354u;
    // 0x166354: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x166354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x166358: 0xc0525d8  jal         func_149760
    ctx->pc = 0x166358u;
    SET_GPR_U32(ctx, 31, 0x166360u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x166358u, 0x166360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166360u;
label_166360:
    // 0x166360: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x166360u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_166364:
    // 0x166364: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x166364u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x166368: 0x30820080  andi        $v0, $a0, 0x80
    ctx->pc = 0x166368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
    // 0x16636c: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x16636cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x166370: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x166370u;
    {
        const bool branch_taken_0x166370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x166370) {
            ctx->pc = 0x166388u;
            goto label_166388;
        }
    }
    ctx->pc = 0x166378u;
    // 0x166378: 0x24050043  addiu       $a1, $zero, 0x43
    ctx->pc = 0x166378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x16637c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16637cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x166380: 0xc0525d8  jal         func_149760
    ctx->pc = 0x166380u;
    SET_GPR_U32(ctx, 31, 0x166388u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x166380u, 0x166388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166388u;
label_166388:
    // 0x166388: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x166388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x16638c: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x16638cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x166390: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x166390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x166394: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x166394u;
    {
        const bool branch_taken_0x166394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x166394) {
            ctx->pc = 0x1663A8u;
            goto label_1663a8;
        }
    }
    ctx->pc = 0x16639Cu;
    // 0x16639c: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x16639cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1663a0: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1663A0u;
    SET_GPR_U32(ctx, 31, 0x1663A8u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1663A0u, 0x1663A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1663A8u;
label_1663a8:
    // 0x1663a8: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1663A8u;
    {
        const bool branch_taken_0x1663a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1663a8) {
            ctx->pc = 0x1663CCu;
            goto label_1663cc;
        }
    }
    ctx->pc = 0x1663B0u;
    // 0x1663b0: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x1663b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x1663b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1663b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1663b8: 0xc05affc  jal         func_16BFF0
    ctx->pc = 0x1663B8u;
    SET_GPR_U32(ctx, 31, 0x1663C0u);
    ctx->pc = 0x16BFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BFF0u, 0x1663B8u, 0x1663C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1663C0u;
label_1663c0:
    // 0x1663c0: 0x24040075  addiu       $a0, $zero, 0x75
    ctx->pc = 0x1663c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x1663c4: 0xc052618  jal         func_149860
    ctx->pc = 0x1663C4u;
    SET_GPR_U32(ctx, 31, 0x1663CCu);
    ctx->pc = 0x149860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149860u, 0x1663C4u, 0x1663CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1663CCu;
label_1663cc:
    // 0x1663cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1663ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1663d0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1663d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1663d4: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x1663d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1663d8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1663d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1663dc: 0x14620049  bne         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1663DCu;
    {
        const bool branch_taken_0x1663dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1663dc) {
            ctx->pc = 0x166504u;
            goto label_166504;
        }
    }
    ctx->pc = 0x1663E4u;
    // 0x1663e4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1663e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1663e8: 0xac209fe0  sw          $zero, -0x6020($at)
    ctx->pc = 0x1663e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1663ec: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1663ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1663f0: 0xa0209fe5  sb          $zero, -0x601B($at)
    ctx->pc = 0x1663f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FE5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE5u, _value); } while (0);
    // 0x1663f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1663f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1663f8: 0xa0209fe6  sb          $zero, -0x601A($at)
    ctx->pc = 0x1663f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FE6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE6u, _value); } while (0);
    // 0x1663fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1663fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166400: 0xa4209fe8  sh          $zero, -0x6018($at)
    ctx->pc = 0x166400u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FE8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x859FE8u, _value); } while (0);
    // 0x166404: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166404u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166408: 0xac209fec  sw          $zero, -0x6014($at)
    ctx->pc = 0x166408u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FECu, _value); } while (0);
    // 0x16640c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16640cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166410: 0xa0209ffa  sb          $zero, -0x6006($at)
    ctx->pc = 0x166410u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
    // 0x166414: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x166414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166418: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16641c: 0xa0229ffb  sb          $v0, -0x6005($at)
    ctx->pc = 0x16641cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FFBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFBu, _value); } while (0);
    // 0x166420: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x166420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166424: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x166424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x166428: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x166428u;
    SET_GPR_U32(ctx, 31, 0x166430u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x166428u, 0x166430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166430u;
label_166430:
    // 0x166430: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x166430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x166434: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166438: 0xa0229ffc  sb          $v0, -0x6004($at)
    ctx->pc = 0x166438u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FFCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFCu, _value); } while (0);
    // 0x16643c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16643cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166440: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x166440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x166444: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x166444u;
    SET_GPR_U32(ctx, 31, 0x16644Cu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x166444u, 0x16644Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16644Cu;
label_16644c:
    // 0x16644c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16644cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x166450: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166454: 0xa0239ffe  sb          $v1, -0x6002($at)
    ctx->pc = 0x166454u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FFEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFEu, _value); } while (0);
    // 0x166458: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x166458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16645c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16645cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x166460: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x166460u;
    SET_GPR_U32(ctx, 31, 0x166468u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x166460u, 0x166468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166468u;
label_166468:
    // 0x166468: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x166468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16646c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16646cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166470: 0xa022a000  sb          $v0, -0x6000($at)
    ctx->pc = 0x166470u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A000u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A000u, _value); } while (0);
    // 0x166474: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x166474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166478: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x166478u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16647c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x16647cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x166480: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x166480u;
    SET_GPR_U32(ctx, 31, 0x166488u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x166480u, 0x166488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166488u;
label_166488:
    // 0x166488: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x166488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16648c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16648cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166490: 0xa022a002  sb          $v0, -0x5FFE($at)
    ctx->pc = 0x166490u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A002u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A002u, _value); } while (0);
    // 0x166494: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166498: 0xa0209ffd  sb          $zero, -0x6003($at)
    ctx->pc = 0x166498u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FFDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFDu, _value); } while (0);
    // 0x16649c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16649cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1664a0: 0xa0209fff  sb          $zero, -0x6001($at)
    ctx->pc = 0x1664a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FFFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFFu, _value); } while (0);
    // 0x1664a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1664a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1664a8: 0xa020a001  sb          $zero, -0x5FFF($at)
    ctx->pc = 0x1664a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85A001u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A001u, _value); } while (0);
    // 0x1664ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1664acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1664b0: 0xa020a003  sb          $zero, -0x5FFD($at)
    ctx->pc = 0x1664b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85A003u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A003u, _value); } while (0);
    // 0x1664b4: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x1664b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1664b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1664b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1664bc: 0xa032a004  sb          $s2, -0x5FFC($at)
    ctx->pc = 0x1664bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x85A004u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A004u, _value); } while (0);
    // 0x1664c0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1664c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1664c4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1664c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1664c8: 0xe420a010  swc1        $f0, -0x5FF0($at)
    ctx->pc = 0x1664c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A010u, _value); } while (0); }
    // 0x1664cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1664ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1664d0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1664d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1664d4: 0xe420a014  swc1        $f0, -0x5FEC($at)
    ctx->pc = 0x1664d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A014u, _value); } while (0); }
    // 0x1664d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1664d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1664dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1664dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1664e0: 0xe420a018  swc1        $f0, -0x5FE8($at)
    ctx->pc = 0x1664e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A018u, _value); } while (0); }
    // 0x1664e4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1664e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1664e8: 0x24443e58  addiu       $a0, $v0, 0x3E58
    ctx->pc = 0x1664e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 15960));
    // 0x1664ec: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1664ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1664f0: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1664f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1664f4: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1664F4u;
    SET_GPR_U32(ctx, 31, 0x1664FCu);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1664F4u, 0x1664FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1664FCu;
label_1664fc:
    // 0x1664fc: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x1664FCu;
    {
        const bool branch_taken_0x1664fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1664fc) {
            ctx->pc = 0x166638u;
            goto label_166638;
        }
    }
    ctx->pc = 0x166504u;
label_166504:
    // 0x166504: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166504u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166508: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x166508u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x16650c: 0x34620020  ori         $v0, $v1, 0x20
    ctx->pc = 0x16650cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x166510: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166514: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x166514u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x166518: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16651c: 0xa0209fe6  sb          $zero, -0x601A($at)
    ctx->pc = 0x16651cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FE6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE6u, _value); } while (0);
    // 0x166520: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166524: 0x8c259fe0  lw          $a1, -0x6020($at)
    ctx->pc = 0x166524u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FE0u));
    // 0x166528: 0x2404fffd  addiu       $a0, $zero, -0x3
    ctx->pc = 0x166528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x16652c: 0xa41024  and         $v0, $a1, $a0
    ctx->pc = 0x16652cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x166530: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166534: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x166534u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x166538: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16653c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x16653cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x166540: 0x2402fbff  addiu       $v0, $zero, -0x401
    ctx->pc = 0x166540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x166544: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x166544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x166548: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16654c: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x16654cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x166550: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166554: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x166554u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x166558: 0x3c12ffef  lui         $s2, 0xFFEF
    ctx->pc = 0x166558u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65519 << 16));
    // 0x16655c: 0x3642ffff  ori         $v0, $s2, 0xFFFF
    ctx->pc = 0x16655cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x166560: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x166560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x166564: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166568: 0xac249fe0  sw          $a0, -0x6020($at)
    ctx->pc = 0x166568u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x16656c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16656cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166570: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x166570u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x166574: 0x3c02ffdf  lui         $v0, 0xFFDF
    ctx->pc = 0x166574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65503 << 16));
    // 0x166578: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x166578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x16657c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x16657cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x166580: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166584: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x166584u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x166588: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16658c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x16658cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x166590: 0x3c05ffbf  lui         $a1, 0xFFBF
    ctx->pc = 0x166590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65471 << 16));
    // 0x166594: 0x34a2ffff  ori         $v0, $a1, 0xFFFF
    ctx->pc = 0x166594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x166598: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x166598u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x16659c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16659cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1665a0: 0xac249fe0  sw          $a0, -0x6020($at)
    ctx->pc = 0x1665a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1665a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1665a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1665a8: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1665a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1665ac: 0x3c02ff7f  lui         $v0, 0xFF7F
    ctx->pc = 0x1665acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65407 << 16));
    // 0x1665b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1665b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1665b4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1665b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1665b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1665b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1665bc: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1665bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1665c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1665c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1665c4: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1665c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1665c8: 0x3c12feff  lui         $s2, 0xFEFF
    ctx->pc = 0x1665c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65279 << 16));
    // 0x1665cc: 0x3642ffff  ori         $v0, $s2, 0xFFFF
    ctx->pc = 0x1665ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x1665d0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1665d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1665d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1665d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1665d8: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1665d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1665dc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1665dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1665e0: 0x8c309fe0  lw          $s0, -0x6020($at)
    ctx->pc = 0x1665e0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1665e4: 0x3c02fdff  lui         $v0, 0xFDFF
    ctx->pc = 0x1665e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65023 << 16));
    // 0x1665e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1665e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1665ec: 0x2022824  and         $a1, $s0, $v0
    ctx->pc = 0x1665ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x1665f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1665f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1665f4: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x1665f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1665f8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1665f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1665fc: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1665fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x166600: 0x3c11fbff  lui         $s1, 0xFBFF
    ctx->pc = 0x166600u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64511 << 16));
    // 0x166604: 0x3623ffff  ori         $v1, $s1, 0xFFFF
    ctx->pc = 0x166604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x166608: 0x432824  and         $a1, $v0, $v1
    ctx->pc = 0x166608u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x16660c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16660cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166610: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x166610u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x166614: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166614u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166618: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x166618u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x16661c: 0x3c11f7ff  lui         $s1, 0xF7FF
    ctx->pc = 0x16661cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)63487 << 16));
    // 0x166620: 0x3623ffff  ori         $v1, $s1, 0xFFFF
    ctx->pc = 0x166620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x166624: 0x432824  and         $a1, $v0, $v1
    ctx->pc = 0x166624u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x166628: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16662c: 0xac259fe0  sw          $a1, -0x6020($at)
    ctx->pc = 0x16662cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x166630: 0xc06c858  jal         func_1B2160
    ctx->pc = 0x166630u;
    SET_GPR_U32(ctx, 31, 0x166638u);
    ctx->pc = 0x1B2160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2160u, 0x166630u, 0x166638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166638u;
label_166638:
    // 0x166638: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16663c: 0xa4209fe8  sh          $zero, -0x6018($at)
    ctx->pc = 0x16663cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FE8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x859FE8u, _value); } while (0);
    // 0x166640: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166644: 0xac209fec  sw          $zero, -0x6014($at)
    ctx->pc = 0x166644u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FECu, _value); } while (0);
    // 0x166648: 0xa380893c  sb          $zero, -0x76C4($gp)
    ctx->pc = 0x166648u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936892), (uint8_t)GPR_U32(ctx, 0));
    // 0x16664c: 0xa3808938  sb          $zero, -0x76C8($gp)
    ctx->pc = 0x16664cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936888), (uint8_t)GPR_U32(ctx, 0));
    // 0x166650: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166654: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x166654u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x166658: 0x30510010  andi        $s1, $v0, 0x10
    ctx->pc = 0x166658u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x16665c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x16665cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x166660: 0x16250021  bne         $s1, $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x166660u;
    {
        const bool branch_taken_0x166660 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        if (branch_taken_0x166660) {
            ctx->pc = 0x1666E8u;
            goto label_1666e8;
        }
    }
    ctx->pc = 0x166668u;
    // 0x166668: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16666c: 0xac209fc0  sw          $zero, -0x6040($at)
    ctx->pc = 0x16666cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x166670: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166674: 0xa0209fc4  sb          $zero, -0x603C($at)
    ctx->pc = 0x166674u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC4u, _value); } while (0);
    // 0x166678: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16667c: 0xa0209fc5  sb          $zero, -0x603B($at)
    ctx->pc = 0x16667cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC5u, _value); } while (0);
    // 0x166680: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166684: 0xa4209fc6  sh          $zero, -0x603A($at)
    ctx->pc = 0x166684u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x859FC6u, _value); } while (0);
    // 0x166688: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16668c: 0xa0209fc8  sb          $zero, -0x6038($at)
    ctx->pc = 0x16668cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC8u, _value); } while (0);
    // 0x166690: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x166690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x166694: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166694u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166698: 0xa0229fc9  sb          $v0, -0x6037($at)
    ctx->pc = 0x166698u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC9u, _value); } while (0);
    // 0x16669c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x16669cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1666a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1666a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1666a4: 0xe4209fd0  swc1        $f0, -0x6030($at)
    ctx->pc = 0x1666a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FD0u, _value); } while (0); }
    // 0x1666a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1666a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1666ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1666acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1666b0: 0xe4209fd4  swc1        $f0, -0x602C($at)
    ctx->pc = 0x1666b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FD4u, _value); } while (0); }
    // 0x1666b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1666b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1666b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1666b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1666bc: 0xe4209fd8  swc1        $f0, -0x6028($at)
    ctx->pc = 0x1666bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FD8u, _value); } while (0); }
    // 0x1666c0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1666c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1666c4: 0x24513e60  addiu       $s1, $v0, 0x3E60
    ctx->pc = 0x1666c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 15968));
    // 0x1666c8: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x1666c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1666cc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1666ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1666d0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1666d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1666d4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1666d4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1666d8: 0xc045a5e  jal         func_116978
    ctx->pc = 0x1666D8u;
    SET_GPR_U32(ctx, 31, 0x1666E0u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x1666D8u, 0x1666E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1666E0u;
label_1666e0:
    // 0x1666e0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1666E0u;
    {
        const bool branch_taken_0x1666e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1666e0) {
            ctx->pc = 0x16675Cu;
            goto label_16675c;
        }
    }
    ctx->pc = 0x1666E8u;
label_1666e8:
    // 0x1666e8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1666e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1666ec: 0x8c319fc0  lw          $s1, -0x6040($at)
    ctx->pc = 0x1666ecu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1666f0: 0x36250020  ori         $a1, $s1, 0x20
    ctx->pc = 0x1666f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
    // 0x1666f4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1666f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1666f8: 0xac259fc0  sw          $a1, -0x6040($at)
    ctx->pc = 0x1666f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1666fc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1666fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166700: 0xa0209fc5  sb          $zero, -0x603B($at)
    ctx->pc = 0x166700u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FC5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FC5u, _value); } while (0);
    // 0x166704: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166708: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x166708u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x16670c: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x16670cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x166710: 0x438824  and         $s1, $v0, $v1
    ctx->pc = 0x166710u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x166714: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166718: 0xac319fc0  sw          $s1, -0x6040($at)
    ctx->pc = 0x166718u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x16671c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16671cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166720: 0x8c259fc0  lw          $a1, -0x6040($at)
    ctx->pc = 0x166720u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FC0u));
    // 0x166724: 0x2402fbff  addiu       $v0, $zero, -0x401
    ctx->pc = 0x166724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x166728: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x166728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x16672c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16672cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166730: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x166730u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x166734: 0xc06c92c  jal         func_1B24B0
    ctx->pc = 0x166734u;
    SET_GPR_U32(ctx, 31, 0x16673Cu);
    ctx->pc = 0x1B24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B24B0u, 0x166734u, 0x16673Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16673Cu;
label_16673c:
    // 0x16673c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x16673cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x166740: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166744: 0x8c259fc0  lw          $a1, -0x6040($at)
    ctx->pc = 0x166744u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x859FC0u));
    // 0x166748: 0x3c02ffef  lui         $v0, 0xFFEF
    ctx->pc = 0x166748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65519 << 16));
    // 0x16674c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x16674cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x166750: 0xa28824  and         $s1, $a1, $v0
    ctx->pc = 0x166750u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x166754: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x166754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x166758: 0xac319fc0  sw          $s1, -0x6040($at)
    ctx->pc = 0x166758u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
label_16675c:
    // 0x16675c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16675cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x166760: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x166760u;
    {
        const bool branch_taken_0x166760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x166760) {
            ctx->pc = 0x166848u;
            goto label_166848;
        }
    }
    ctx->pc = 0x166768u;
label_166768:
    // 0x166768: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x166768u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16676c: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x16676cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x166770: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x166770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x166774: 0x24719f20  addiu       $s1, $v1, -0x60E0
    ctx->pc = 0x166774u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x166778: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x166778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x16677c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x16677cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x166780: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x166780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x166784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x166784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166788: 0x1462002d  bne         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x166788u;
    {
        const bool branch_taken_0x166788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x166788) {
            ctx->pc = 0x166840u;
            goto label_166840;
        }
    }
    ctx->pc = 0x166790u;
    // 0x166790: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x166790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x166794: 0x41140  sll         $v0, $a0, 5
    ctx->pc = 0x166794u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x166798: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x166798u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x16679c: 0x24739f20  addiu       $s3, $v1, -0x60E0
    ctx->pc = 0x16679cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1667a0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1667a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1667a4: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x1667a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1667a8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1667a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1667ac: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1667acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1667b0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1667b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1667b4: 0x24449f20  addiu       $a0, $v0, -0x60E0
    ctx->pc = 0x1667b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1667b8: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x1667b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1667bc: 0xa4400006  sh          $zero, 0x6($v0)
    ctx->pc = 0x1667bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x1667c0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1667c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1667c4: 0x29940  sll         $s3, $v0, 5
    ctx->pc = 0x1667c4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1667c8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1667c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1667cc: 0x24449f20  addiu       $a0, $v0, -0x60E0
    ctx->pc = 0x1667ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1667d0: 0x933021  addu        $a2, $a0, $s3
    ctx->pc = 0x1667d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x1667d4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1667d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1667d8: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x1667d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x1667dc: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1667dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1667e0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1667e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1667e4: 0x43140  sll         $a2, $a0, 5
    ctx->pc = 0x1667e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1667e8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1667e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1667ec: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1667ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1667f0: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x1667f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1667f4: 0xa0800005  sb          $zero, 0x5($a0)
    ctx->pc = 0x1667f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1667f8: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x1667f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1667fc: 0x61140  sll         $v0, $a2, 5
    ctx->pc = 0x1667fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x166800: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x166800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x166804: 0x24649f20  addiu       $a0, $v1, -0x60E0
    ctx->pc = 0x166804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x166808: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x166808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x16680c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x16680cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x166810: 0x2405fffd  addiu       $a1, $zero, -0x3
    ctx->pc = 0x166810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x166814: 0x452024  and         $a0, $v0, $a1
    ctx->pc = 0x166814u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x166818: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x166818u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x16681c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x16681cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x166820: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x166820u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x166824: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x166824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x166828: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x166828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x16682c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x16682cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x166830: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x166830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x166834: 0x2402fbff  addiu       $v0, $zero, -0x401
    ctx->pc = 0x166834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x166838: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x166838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x16683c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x16683cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_166840:
    // 0x166840: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x166840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x166844: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x166844u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_166848:
    // 0x166848: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x166848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16684c: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x16684cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x166850: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x166850u;
    {
        const bool branch_taken_0x166850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x166850) {
            ctx->pc = 0x166768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166768;
        }
    }
    ctx->pc = 0x166858u;
    // 0x166858: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x166858u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16685c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x16685Cu;
    {
        const bool branch_taken_0x16685c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16685c) {
            ctx->pc = 0x166948u;
            goto label_166948;
        }
    }
    ctx->pc = 0x166864u;
label_166864:
    // 0x166864: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x166864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x166868: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x166868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x16686c: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16686cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x166870: 0x24829e60  addiu       $v0, $a0, -0x61A0
    ctx->pc = 0x166870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x166874: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x166874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x166878: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x166878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16687c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x16687cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x166880: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x166880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166884: 0x1462002e  bne         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x166884u;
    {
        const bool branch_taken_0x166884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x166884) {
            ctx->pc = 0x166940u;
            goto label_166940;
        }
    }
    ctx->pc = 0x16688Cu;
    // 0x16688c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x16688cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x166890: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x166890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x166894: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x166894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x166898: 0x24449e60  addiu       $a0, $v0, -0x61A0
    ctx->pc = 0x166898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x16689c: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x16689cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1668a0: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x1668a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1668a4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1668a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1668a8: 0x22140  sll         $a0, $v0, 5
    ctx->pc = 0x1668a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1668ac: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1668acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1668b0: 0x24629e60  addiu       $v0, $v1, -0x61A0
    ctx->pc = 0x1668b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1668b4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1668b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1668b8: 0xa4800006  sh          $zero, 0x6($a0)
    ctx->pc = 0x1668b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x1668bc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1668bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1668c0: 0x22140  sll         $a0, $v0, 5
    ctx->pc = 0x1668c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1668c4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1668c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1668c8: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1668c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1668cc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1668ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1668d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1668d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1668d4: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1668d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1668d8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1668d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1668dc: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1668dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1668e0: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x1668e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1668e4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1668e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1668e8: 0x24859e60  addiu       $a1, $a0, -0x61A0
    ctx->pc = 0x1668e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x1668ec: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1668ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1668f0: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x1668f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x1668f4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1668f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1668f8: 0x41140  sll         $v0, $a0, 5
    ctx->pc = 0x1668f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1668fc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1668fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x166900: 0x24839e60  addiu       $v1, $a0, -0x61A0
    ctx->pc = 0x166900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942304));
    // 0x166904: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x166904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x166908: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x166908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16690c: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x16690cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x166910: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x166910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x166914: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x166914u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x166918: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x166918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16691c: 0x22140  sll         $a0, $v0, 5
    ctx->pc = 0x16691cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x166920: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x166920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x166924: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x166924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x166928: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x166928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x16692c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x16692cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x166930: 0x2404fbff  addiu       $a0, $zero, -0x401
    ctx->pc = 0x166930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
    // 0x166934: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x166934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x166938: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x166938u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x16693c: 0x0  nop
    ctx->pc = 0x16693cu;
    // NOP
label_166940:
    // 0x166940: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x166940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x166944: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x166944u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_166948:
    // 0x166948: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x166948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x16694c: 0x28440006  slti        $a0, $v0, 0x6
    ctx->pc = 0x16694cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x166950: 0x1480ffc4  bnez        $a0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x166950u;
    {
        const bool branch_taken_0x166950 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x166950) {
            ctx->pc = 0x166864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166864;
        }
    }
    ctx->pc = 0x166958u;
    // 0x166958: 0xa38088d0  sb          $zero, -0x7730($gp)
    ctx->pc = 0x166958u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936784), (uint8_t)GPR_U32(ctx, 0));
    // 0x16695c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x16695cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x166960: 0xa38288d1  sb          $v0, -0x772F($gp)
    ctx->pc = 0x166960u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936785), (uint8_t)GPR_U32(ctx, 2));
    // 0x166964: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x166964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x166968: 0xa39088d2  sb          $s0, -0x772E($gp)
    ctx->pc = 0x166968u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936786), (uint8_t)GPR_U32(ctx, 16));
    // 0x16696c: 0xa38088d3  sb          $zero, -0x772D($gp)
    ctx->pc = 0x16696cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936787), (uint8_t)GPR_U32(ctx, 0));
    // 0x166970: 0xa38088d4  sb          $zero, -0x772C($gp)
    ctx->pc = 0x166970u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936788), (uint8_t)GPR_U32(ctx, 0));
    // 0x166974: 0xa38088c8  sb          $zero, -0x7738($gp)
    ctx->pc = 0x166974u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936776), (uint8_t)GPR_U32(ctx, 0));
    // 0x166978: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x166978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x16697c: 0xa38588c9  sb          $a1, -0x7737($gp)
    ctx->pc = 0x16697cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936777), (uint8_t)GPR_U32(ctx, 5));
    // 0x166980: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x166980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x166984: 0xa38388ca  sb          $v1, -0x7736($gp)
    ctx->pc = 0x166984u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936778), (uint8_t)GPR_U32(ctx, 3));
    // 0x166988: 0xa38088cb  sb          $zero, -0x7735($gp)
    ctx->pc = 0x166988u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936779), (uint8_t)GPR_U32(ctx, 0));
    // 0x16698c: 0xa38088cc  sb          $zero, -0x7734($gp)
    ctx->pc = 0x16698cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936780), (uint8_t)GPR_U32(ctx, 0));
    // 0x166990: 0xc081e30  jal         func_2078C0
    ctx->pc = 0x166990u;
    SET_GPR_U32(ctx, 31, 0x166998u);
    ctx->pc = 0x2078C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2078C0u, 0x166990u, 0x166998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166998u;
label_166998:
    // 0x166998: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x166998u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16699c: 0xc0595d8  jal         func_165760
    ctx->pc = 0x16699Cu;
    SET_GPR_U32(ctx, 31, 0x1669A4u);
    ctx->pc = 0x165760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165760u, 0x16699Cu, 0x1669A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1669A4u;
label_1669a4:
    // 0x1669a4: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1669a4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1669a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1669a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1669ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1669acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1669b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1669b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1669b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1669b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1669b8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1669b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1669bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1669BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1669BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1669C4u;
    // 0x1669c4: 0x0  nop
    ctx->pc = 0x1669c4u;
    // NOP
    // 0x1669c8: 0x0  nop
    ctx->pc = 0x1669c8u;
    // NOP
    // 0x1669cc: 0x0  nop
    ctx->pc = 0x1669ccu;
    // NOP
    ctx->pc = 0x1669d0u;
}
