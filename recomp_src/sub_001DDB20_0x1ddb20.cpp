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

// Function: sub_001DDB20
// Address: 0x1ddb20 - 0x1ddc20
void sub_001DDB20_0x1ddb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DDB20_0x1ddb20");
#endif

    switch (ctx->pc) {
        case 0x1ddb70u: goto label_1ddb70;
        case 0x1ddba0u: goto label_1ddba0;
        case 0x1ddbc0u: goto label_1ddbc0;
        case 0x1ddbd0u: goto label_1ddbd0;
        case 0x1ddbe0u: goto label_1ddbe0;
        case 0x1ddbfcu: goto label_1ddbfc;
        case 0x1ddc08u: goto label_1ddc08;
        default: break;
    }

    ctx->pc = 0x1ddb20u;

    // 0x1ddb20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ddb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ddb24: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1ddb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1ddb28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ddb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ddb2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ddb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ddb30: 0xa3a40040  sb          $a0, 0x40($sp)
    ctx->pc = 0x1ddb30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ddb34: 0xa3a50048  sb          $a1, 0x48($sp)
    ctx->pc = 0x1ddb34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ddb38: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ddb38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ddb3c: 0x0  nop
    ctx->pc = 0x1ddb3cu;
    // NOP
    // 0x1ddb40: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1ddb40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1ddb44: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ddb44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ddb48: 0x0  nop
    ctx->pc = 0x1ddb48u;
    // NOP
    // 0x1ddb4c: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1ddb4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1ddb50: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1ddb50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1ddb54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ddb54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ddb58: 0x0  nop
    ctx->pc = 0x1ddb58u;
    // NOP
    // 0x1ddb5c: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1ddb5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1ddb60: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ddb60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ddb64: 0x93a50048  lbu         $a1, 0x48($sp)
    ctx->pc = 0x1ddb64u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ddb68: 0xc077ec4  jal         func_1DFB10
    ctx->pc = 0x1DDB68u;
    SET_GPR_U32(ctx, 31, 0x1DDB70u);
    ctx->pc = 0x1DFB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFB10u, 0x1DDB68u, 0x1DDB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB70u;
label_1ddb70:
    // 0x1ddb70: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1ddb70u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ddb74: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1ddb74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ddb78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ddb78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ddb7c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1ddb7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ddb80: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1ddb80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ddb84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ddb84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ddb88: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DDB88u;
    {
        const bool branch_taken_0x1ddb88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ddb88) {
            ctx->pc = 0x1DDBB0u;
            goto label_1ddbb0;
        }
    }
    ctx->pc = 0x1DDB90u;
    // 0x1ddb90: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x1ddb90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ddb94: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ddb94u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ddb98: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1DDB98u;
    SET_GPR_U32(ctx, 31, 0x1DDBA0u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1DDB98u, 0x1DDBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDBA0u;
label_1ddba0:
    // 0x1ddba0: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x1ddba0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ddba4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ddba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ddba8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ddba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ddbac: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x1ddbacu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
label_1ddbb0:
    // 0x1ddbb0: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1ddbb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ddbb4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ddbb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ddbb8: 0xc052f4c  jal         func_14BD30
    ctx->pc = 0x1DDBB8u;
    SET_GPR_U32(ctx, 31, 0x1DDBC0u);
    ctx->pc = 0x14BD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BD30u, 0x1DDBB8u, 0x1DDBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDBC0u;
label_1ddbc0:
    // 0x1ddbc0: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1ddbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1ddbc4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1ddbc4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ddbc8: 0xc04e648  jal         func_139920
    ctx->pc = 0x1DDBC8u;
    SET_GPR_U32(ctx, 31, 0x1DDBD0u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1DDBC8u, 0x1DDBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDBD0u;
label_1ddbd0:
    // 0x1ddbd0: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1ddbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1ddbd4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1ddbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ddbd8: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1DDBD8u;
    SET_GPR_U32(ctx, 31, 0x1DDBE0u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1DDBD8u, 0x1DDBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDBE0u;
label_1ddbe0:
    // 0x1ddbe0: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1ddbe0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ddbe4: 0xa3828950  sb          $v0, -0x76B0($gp)
    ctx->pc = 0x1ddbe4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936912), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ddbe8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ddbe8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ddbec: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x1ddbecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1ddbf0: 0x93a60048  lbu         $a2, 0x48($sp)
    ctx->pc = 0x1ddbf0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ddbf4: 0xc04ed38  jal         func_13B4E0
    ctx->pc = 0x1DDBF4u;
    SET_GPR_U32(ctx, 31, 0x1DDBFCu);
    ctx->pc = 0x13B4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B4E0u, 0x1DDBF4u, 0x1DDBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDBFCu;
label_1ddbfc:
    // 0x1ddbfc: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1ddbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1ddc00: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x1DDC00u;
    SET_GPR_U32(ctx, 31, 0x1DDC08u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x1DDC00u, 0x1DDC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDC08u;
label_1ddc08:
    // 0x1ddc08: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1ddc08u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ddc0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ddc0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ddc10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ddc10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ddc14: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1ddc14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ddc18: 0x3e00008  jr          $ra
    ctx->pc = 0x1DDC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DDC20u;
}
