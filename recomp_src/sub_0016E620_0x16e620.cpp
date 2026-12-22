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

// Function: sub_0016E620
// Address: 0x16e620 - 0x16f020
void sub_0016E620_0x16e620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E620_0x16e620");
#endif

    switch (ctx->pc) {
        case 0x16e684u: goto label_16e684;
        case 0x16e6acu: goto label_16e6ac;
        case 0x16e6d4u: goto label_16e6d4;
        case 0x16e6fcu: goto label_16e6fc;
        case 0x16e724u: goto label_16e724;
        case 0x16e74cu: goto label_16e74c;
        case 0x16e78cu: goto label_16e78c;
        case 0x16e7d4u: goto label_16e7d4;
        case 0x16e81cu: goto label_16e81c;
        case 0x16e864u: goto label_16e864;
        case 0x16e894u: goto label_16e894;
        case 0x16e8bcu: goto label_16e8bc;
        case 0x16e988u: goto label_16e988;
        case 0x16e9fcu: goto label_16e9fc;
        case 0x16ea20u: goto label_16ea20;
        case 0x16ea44u: goto label_16ea44;
        case 0x16ea68u: goto label_16ea68;
        case 0x16eaa0u: goto label_16eaa0;
        case 0x16eac4u: goto label_16eac4;
        case 0x16eae4u: goto label_16eae4;
        case 0x16eb0cu: goto label_16eb0c;
        case 0x16eb60u: goto label_16eb60;
        case 0x16eb80u: goto label_16eb80;
        case 0x16eba4u: goto label_16eba4;
        case 0x16ebe0u: goto label_16ebe0;
        case 0x16ec08u: goto label_16ec08;
        case 0x16ec30u: goto label_16ec30;
        case 0x16ec58u: goto label_16ec58;
        case 0x16ec80u: goto label_16ec80;
        case 0x16eca8u: goto label_16eca8;
        case 0x16ecd0u: goto label_16ecd0;
        case 0x16ecf4u: goto label_16ecf4;
        case 0x16ed14u: goto label_16ed14;
        case 0x16ed38u: goto label_16ed38;
        case 0x16ed58u: goto label_16ed58;
        case 0x16ed78u: goto label_16ed78;
        case 0x16ed9cu: goto label_16ed9c;
        case 0x16edc0u: goto label_16edc0;
        case 0x16ede8u: goto label_16ede8;
        case 0x16ee08u: goto label_16ee08;
        case 0x16ee30u: goto label_16ee30;
        case 0x16ee50u: goto label_16ee50;
        case 0x16ee78u: goto label_16ee78;
        case 0x16ee98u: goto label_16ee98;
        case 0x16eeb8u: goto label_16eeb8;
        case 0x16eedcu: goto label_16eedc;
        case 0x16ef20u: goto label_16ef20;
        case 0x16efdcu: goto label_16efdc;
        default: break;
    }

    ctx->pc = 0x16e620u;

    // 0x16e620: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16e620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16e624: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x16e624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x16e628: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16e628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16e62c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16e62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16e630: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x16e630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x16e634: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e634u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e638: 0x9023a2f7  lbu         $v1, -0x5D09($at)
    ctx->pc = 0x16e638u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x16e63c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e640: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x16e640u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x16e644: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x16e644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e648: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x16e648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16e64c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16e64cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16e650: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e654: 0x9023a2f6  lbu         $v1, -0x5D0A($at)
    ctx->pc = 0x16e654u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x16e658: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e65c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x16e65cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x16e660: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e664: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x16e664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16e668: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16e668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16e66c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16e66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e670: 0x3c060083  lui         $a2, 0x83
    ctx->pc = 0x16e670u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)131 << 16));
    // 0x16e674: 0x24c53e50  addiu       $a1, $a2, 0x3E50
    ctx->pc = 0x16e674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 15952));
    // 0x16e678: 0x24060120  addiu       $a2, $zero, 0x120
    ctx->pc = 0x16e678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x16e67c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16E67Cu;
    SET_GPR_U32(ctx, 31, 0x16E684u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16E67Cu, 0x16E684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E684u;
label_16e684:
    // 0x16e684: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e688: 0x24450120  addiu       $a1, $v0, 0x120
    ctx->pc = 0x16e688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 288));
    // 0x16e68c: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16e68cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16e690: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x16e690u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x16e694: 0x2486dc40  addiu       $a2, $a0, -0x23C0
    ctx->pc = 0x16e694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958144));
    // 0x16e698: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16e698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e69c: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16e69cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16e6a0: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x16e6a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16e6a4: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16E6A4u;
    SET_GPR_U32(ctx, 31, 0x16E6ACu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16E6A4u, 0x16E6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E6ACu;
label_16e6ac:
    // 0x16e6ac: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e6b0: 0x24450080  addiu       $a1, $v0, 0x80
    ctx->pc = 0x16e6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x16e6b4: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16e6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16e6b8: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x16e6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x16e6bc: 0x2486da10  addiu       $a2, $a0, -0x25F0
    ctx->pc = 0x16e6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957584));
    // 0x16e6c0: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16e6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e6c4: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16e6c4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16e6c8: 0x24060230  addiu       $a2, $zero, 0x230
    ctx->pc = 0x16e6c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 560));
    // 0x16e6cc: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16E6CCu;
    SET_GPR_U32(ctx, 31, 0x16E6D4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16E6CCu, 0x16E6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E6D4u;
label_16e6d4:
    // 0x16e6d4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e6d8: 0x24450230  addiu       $a1, $v0, 0x230
    ctx->pc = 0x16e6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 560));
    // 0x16e6dc: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16e6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16e6e0: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x16e6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x16e6e4: 0x2486d9c0  addiu       $a2, $a0, -0x2640
    ctx->pc = 0x16e6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x16e6e8: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16e6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e6ec: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16e6ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16e6f0: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x16e6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x16e6f4: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16E6F4u;
    SET_GPR_U32(ctx, 31, 0x16E6FCu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16E6F4u, 0x16E6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E6FCu;
label_16e6fc:
    // 0x16e6fc: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e700: 0x24450050  addiu       $a1, $v0, 0x50
    ctx->pc = 0x16e700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x16e704: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16e704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16e708: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x16e708u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x16e70c: 0x2486d9b0  addiu       $a2, $a0, -0x2650
    ctx->pc = 0x16e70cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957488));
    // 0x16e710: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16e710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e714: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16e714u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16e718: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x16e718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16e71c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16E71Cu;
    SET_GPR_U32(ctx, 31, 0x16E724u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16E71Cu, 0x16E724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E724u;
label_16e724:
    // 0x16e724: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16e724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e728: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x16e728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x16e72c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16e72cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16e730: 0x3c050081  lui         $a1, 0x81
    ctx->pc = 0x16e730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)129 << 16));
    // 0x16e734: 0x24a6d980  addiu       $a2, $a1, -0x2680
    ctx->pc = 0x16e734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957440));
    // 0x16e738: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16e738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e73c: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16e73cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16e740: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x16e740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x16e744: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16E744u;
    SET_GPR_U32(ctx, 31, 0x16E74Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16E744u, 0x16E74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E74Cu;
label_16e74c:
    // 0x16e74c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16e74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e750: 0x24820028  addiu       $v0, $a0, 0x28
    ctx->pc = 0x16e750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x16e754: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16e754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16e758: 0x97858998  lhu         $a1, -0x7668($gp)
    ctx->pc = 0x16e758u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x16e75c: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x16e75cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x16e760: 0x30c20040  andi        $v0, $a2, 0x40
    ctx->pc = 0x16e760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)64);
    // 0x16e764: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x16e764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x16e768: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x16E768u;
    {
        const bool branch_taken_0x16e768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16e768) {
            ctx->pc = 0x16E78Cu;
            goto label_16e78c;
        }
    }
    ctx->pc = 0x16E770u;
    // 0x16e770: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e774: 0x9022996f  lbu         $v0, -0x6691($at)
    ctx->pc = 0x16e774u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x16e778: 0x34440002  ori         $a0, $v0, 0x2
    ctx->pc = 0x16e778u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x16e77c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e77cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e780: 0xa024996f  sb          $a0, -0x6691($at)
    ctx->pc = 0x16e780u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x85996Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Fu, _value); } while (0);
    // 0x16e784: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x16E784u;
    {
        const bool branch_taken_0x16e784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e784) {
            ctx->pc = 0x16E7A0u;
            goto label_16e7a0;
        }
    }
    ctx->pc = 0x16E78Cu;
label_16e78c:
    // 0x16e78c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e78cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e790: 0x9022996f  lbu         $v0, -0x6691($at)
    ctx->pc = 0x16e790u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x16e794: 0x304500fd  andi        $a1, $v0, 0xFD
    ctx->pc = 0x16e794u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
    // 0x16e798: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e798u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e79c: 0xa025996f  sb          $a1, -0x6691($at)
    ctx->pc = 0x16e79cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x85996Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Fu, _value); } while (0);
label_16e7a0:
    // 0x16e7a0: 0x97868998  lhu         $a2, -0x7668($gp)
    ctx->pc = 0x16e7a0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x16e7a4: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x16e7a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x16e7a8: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x16e7a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x16e7ac: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x16e7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16e7b0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16E7B0u;
    {
        const bool branch_taken_0x16e7b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16e7b0) {
            ctx->pc = 0x16E7D4u;
            goto label_16e7d4;
        }
    }
    ctx->pc = 0x16E7B8u;
    // 0x16e7b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e7b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e7bc: 0x9024996f  lbu         $a0, -0x6691($at)
    ctx->pc = 0x16e7bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x16e7c0: 0x34850004  ori         $a1, $a0, 0x4
    ctx->pc = 0x16e7c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
    // 0x16e7c4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e7c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e7c8: 0xa025996f  sb          $a1, -0x6691($at)
    ctx->pc = 0x16e7c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x85996Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Fu, _value); } while (0);
    // 0x16e7cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x16E7CCu;
    {
        const bool branch_taken_0x16e7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e7cc) {
            ctx->pc = 0x16E7E8u;
            goto label_16e7e8;
        }
    }
    ctx->pc = 0x16E7D4u;
label_16e7d4:
    // 0x16e7d4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e7d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e7d8: 0x9026996f  lbu         $a2, -0x6691($at)
    ctx->pc = 0x16e7d8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x16e7dc: 0x30c200fb  andi        $v0, $a2, 0xFB
    ctx->pc = 0x16e7dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)251);
    // 0x16e7e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e7e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e7e4: 0xa022996f  sb          $v0, -0x6691($at)
    ctx->pc = 0x16e7e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85996Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Fu, _value); } while (0);
label_16e7e8:
    // 0x16e7e8: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x16e7e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x16e7ec: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x16e7ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16e7f0: 0x30440100  andi        $a0, $v0, 0x100
    ctx->pc = 0x16e7f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x16e7f4: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x16e7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x16e7f8: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x16E7F8u;
    {
        const bool branch_taken_0x16e7f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x16e7f8) {
            ctx->pc = 0x16E81Cu;
            goto label_16e81c;
        }
    }
    ctx->pc = 0x16E800u;
    // 0x16e800: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e804: 0x9025996f  lbu         $a1, -0x6691($at)
    ctx->pc = 0x16e804u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x16e808: 0x34a60008  ori         $a2, $a1, 0x8
    ctx->pc = 0x16e808u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8);
    // 0x16e80c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e80cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e810: 0xa026996f  sb          $a2, -0x6691($at)
    ctx->pc = 0x16e810u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x85996Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Fu, _value); } while (0);
    // 0x16e814: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x16E814u;
    {
        const bool branch_taken_0x16e814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e814) {
            ctx->pc = 0x16E830u;
            goto label_16e830;
        }
    }
    ctx->pc = 0x16E81Cu;
label_16e81c:
    // 0x16e81c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e81cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e820: 0x9022996f  lbu         $v0, -0x6691($at)
    ctx->pc = 0x16e820u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x16e824: 0x304200f7  andi        $v0, $v0, 0xF7
    ctx->pc = 0x16e824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)247);
    // 0x16e828: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e82c: 0xa022996f  sb          $v0, -0x6691($at)
    ctx->pc = 0x16e82cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85996Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Fu, _value); } while (0);
label_16e830:
    // 0x16e830: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x16e830u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x16e834: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x16e834u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16e838: 0x30850200  andi        $a1, $a0, 0x200
    ctx->pc = 0x16e838u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)512);
    // 0x16e83c: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x16e83cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x16e840: 0x14a60008  bne         $a1, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x16E840u;
    {
        const bool branch_taken_0x16e840 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x16e840) {
            ctx->pc = 0x16E864u;
            goto label_16e864;
        }
    }
    ctx->pc = 0x16E848u;
    // 0x16e848: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e84c: 0x9022996f  lbu         $v0, -0x6691($at)
    ctx->pc = 0x16e84cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x16e850: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x16e850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x16e854: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e858: 0xa022996f  sb          $v0, -0x6691($at)
    ctx->pc = 0x16e858u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85996Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Fu, _value); } while (0);
    // 0x16e85c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x16E85Cu;
    {
        const bool branch_taken_0x16e85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16e85c) {
            ctx->pc = 0x16E878u;
            goto label_16e878;
        }
    }
    ctx->pc = 0x16E864u;
label_16e864:
    // 0x16e864: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e864u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e868: 0x9022996f  lbu         $v0, -0x6691($at)
    ctx->pc = 0x16e868u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x16e86c: 0x304400ef  andi        $a0, $v0, 0xEF
    ctx->pc = 0x16e86cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)239);
    // 0x16e870: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16e870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16e874: 0xa024996f  sb          $a0, -0x6691($at)
    ctx->pc = 0x16e874u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x85996Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85996Fu, _value); } while (0);
label_16e878:
    // 0x16e878: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x16e878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x16e87c: 0x24a69960  addiu       $a2, $a1, -0x66A0
    ctx->pc = 0x16e87cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941024));
    // 0x16e880: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16e880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e884: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16e884u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16e888: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x16e888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16e88c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16E88Cu;
    SET_GPR_U32(ctx, 31, 0x16E894u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16E88Cu, 0x16E894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E894u;
label_16e894:
    // 0x16e894: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16e894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e898: 0x24850010  addiu       $a1, $a0, 0x10
    ctx->pc = 0x16e898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x16e89c: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16e89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16e8a0: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16e8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e8a4: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x16e8a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16e8a8: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x16e8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x16e8ac: 0x2445d940  addiu       $a1, $v0, -0x26C0
    ctx->pc = 0x16e8acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957376));
    // 0x16e8b0: 0x24060036  addiu       $a2, $zero, 0x36
    ctx->pc = 0x16e8b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x16e8b4: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16E8B4u;
    SET_GPR_U32(ctx, 31, 0x16E8BCu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16E8B4u, 0x16E8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E8BCu;
label_16e8bc:
    // 0x16e8bc: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16e8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e8c0: 0x24a60036  addiu       $a2, $a1, 0x36
    ctx->pc = 0x16e8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 54));
    // 0x16e8c4: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x16e8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x16e8c8: 0x8fb10038  lw          $s1, 0x38($sp)
    ctx->pc = 0x16e8c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e8cc: 0x8f828974  lw          $v0, -0x768C($gp)
    ctx->pc = 0x16e8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936948)));
    // 0x16e8d0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x16e8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x16e8d4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e8d8: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x16e8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x16e8dc: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x16e8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x16e8e0: 0x8fb00038  lw          $s0, 0x38($sp)
    ctx->pc = 0x16e8e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e8e4: 0x97868968  lhu         $a2, -0x7698($gp)
    ctx->pc = 0x16e8e4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936936)));
    // 0x16e8e8: 0xa6060000  sh          $a2, 0x0($s0)
    ctx->pc = 0x16e8e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x16e8ec: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e8f0: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x16e8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x16e8f4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16e8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16e8f8: 0x8fb00038  lw          $s0, 0x38($sp)
    ctx->pc = 0x16e8f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e8fc: 0x97848964  lhu         $a0, -0x769C($gp)
    ctx->pc = 0x16e8fcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936932)));
    // 0x16e900: 0xa6040000  sh          $a0, 0x0($s0)
    ctx->pc = 0x16e900u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x16e904: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16e904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e908: 0x24a60002  addiu       $a2, $a1, 0x2
    ctx->pc = 0x16e908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x16e90c: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x16e90cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x16e910: 0x8fb00038  lw          $s0, 0x38($sp)
    ctx->pc = 0x16e910u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e914: 0x97828960  lhu         $v0, -0x76A0($gp)
    ctx->pc = 0x16e914u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936928)));
    // 0x16e918: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x16e918u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16e91c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e920: 0x24440002  addiu       $a0, $v0, 0x2
    ctx->pc = 0x16e920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x16e924: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x16e924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x16e928: 0x8fb00038  lw          $s0, 0x38($sp)
    ctx->pc = 0x16e928u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e92c: 0x97858958  lhu         $a1, -0x76A8($gp)
    ctx->pc = 0x16e92cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936920)));
    // 0x16e930: 0xa6050000  sh          $a1, 0x0($s0)
    ctx->pc = 0x16e930u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x16e934: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16e934u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e938: 0x24c20002  addiu       $v0, $a2, 0x2
    ctx->pc = 0x16e938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x16e93c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16e93cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16e940: 0x8fb00038  lw          $s0, 0x38($sp)
    ctx->pc = 0x16e940u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e944: 0x97828948  lhu         $v0, -0x76B8($gp)
    ctx->pc = 0x16e944u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936904)));
    // 0x16e948: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x16e948u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x16e94c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16e94cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e950: 0x24850002  addiu       $a1, $a0, 0x2
    ctx->pc = 0x16e950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x16e954: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16e954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16e958: 0x938689d8  lbu         $a2, -0x7628($gp)
    ctx->pc = 0x16e958u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x16e95c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e960: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x16e960u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x16e964: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e968: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16e968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16e96c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16e96cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16e970: 0x27858990  addiu       $a1, $gp, -0x7670
    ctx->pc = 0x16e970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936976));
    // 0x16e974: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e978: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16e978u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16e97c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x16e97cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16e980: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16E980u;
    SET_GPR_U32(ctx, 31, 0x16E988u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16E980u, 0x16E988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E988u;
label_16e988:
    // 0x16e988: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e98c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x16e98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x16e990: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16e990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16e994: 0x93848970  lbu         $a0, -0x7690($gp)
    ctx->pc = 0x16e994u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936944)));
    // 0x16e998: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16e998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e99c: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x16e99cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x16e9a0: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16e9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e9a4: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x16e9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x16e9a8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16e9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16e9ac: 0x9383896c  lbu         $v1, -0x7694($gp)
    ctx->pc = 0x16e9acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936940)));
    // 0x16e9b0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e9b4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x16e9b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x16e9b8: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16e9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e9bc: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x16e9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16e9c0: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x16e9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x16e9c4: 0x93868954  lbu         $a2, -0x76AC($gp)
    ctx->pc = 0x16e9c4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x16e9c8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e9cc: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x16e9ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x16e9d0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e9d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16e9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16e9d8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16e9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16e9dc: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16e9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16e9e0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16e9e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16e9e4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16e9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16e9e8: 0x2446a2a0  addiu       $a2, $v0, -0x5D60
    ctx->pc = 0x16e9e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x16e9ec: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16e9ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16e9f0: 0x24060049  addiu       $a2, $zero, 0x49
    ctx->pc = 0x16e9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x16e9f4: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16E9F4u;
    SET_GPR_U32(ctx, 31, 0x16E9FCu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16E9F4u, 0x16E9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E9FCu;
label_16e9fc:
    // 0x16e9fc: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16e9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ea00: 0x24420049  addiu       $v0, $v0, 0x49
    ctx->pc = 0x16ea00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 73));
    // 0x16ea04: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ea04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ea08: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ea08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ea0c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16ea0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16ea10: 0x2445a230  addiu       $a1, $v0, -0x5DD0
    ctx->pc = 0x16ea10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x16ea14: 0x24060068  addiu       $a2, $zero, 0x68
    ctx->pc = 0x16ea14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x16ea18: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EA18u;
    SET_GPR_U32(ctx, 31, 0x16EA20u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EA18u, 0x16EA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EA20u;
label_16ea20:
    // 0x16ea20: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ea20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ea24: 0x24860068  addiu       $a2, $a0, 0x68
    ctx->pc = 0x16ea24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    // 0x16ea28: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x16ea28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x16ea2c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ea2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ea30: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16ea30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16ea34: 0x2445a1f0  addiu       $a1, $v0, -0x5E10
    ctx->pc = 0x16ea34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943216));
    // 0x16ea38: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x16ea38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x16ea3c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EA3Cu;
    SET_GPR_U32(ctx, 31, 0x16EA44u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EA3Cu, 0x16EA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EA44u;
label_16ea44:
    // 0x16ea44: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ea44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ea48: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x16ea48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x16ea4c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ea4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ea50: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ea50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ea54: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16ea54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16ea58: 0x2445a1b0  addiu       $a1, $v0, -0x5E50
    ctx->pc = 0x16ea58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943152));
    // 0x16ea5c: 0x2406003a  addiu       $a2, $zero, 0x3A
    ctx->pc = 0x16ea5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x16ea60: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EA60u;
    SET_GPR_U32(ctx, 31, 0x16EA68u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EA60u, 0x16EA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EA68u;
label_16ea68:
    // 0x16ea68: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x16ea68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ea6c: 0x2462003a  addiu       $v0, $v1, 0x3A
    ctx->pc = 0x16ea6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 58));
    // 0x16ea70: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ea70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ea74: 0x9382894c  lbu         $v0, -0x76B4($gp)
    ctx->pc = 0x16ea74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936908)));
    // 0x16ea78: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x16ea78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ea7c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x16ea7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x16ea80: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ea80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ea84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16ea84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16ea88: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ea88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ea8c: 0x27858944  addiu       $a1, $gp, -0x76BC
    ctx->pc = 0x16ea8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936900));
    // 0x16ea90: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ea90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ea94: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x16ea94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16ea98: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EA98u;
    SET_GPR_U32(ctx, 31, 0x16EAA0u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EA98u, 0x16EAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EAA0u;
label_16eaa0:
    // 0x16eaa0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16eaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eaa4: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x16eaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x16eaa8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16eaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16eaac: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16eaacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eab0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16eab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16eab4: 0x2445a020  addiu       $a1, $v0, -0x5FE0
    ctx->pc = 0x16eab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942752));
    // 0x16eab8: 0x24060190  addiu       $a2, $zero, 0x190
    ctx->pc = 0x16eab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x16eabc: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EABCu;
    SET_GPR_U32(ctx, 31, 0x16EAC4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EABCu, 0x16EAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EAC4u;
label_16eac4:
    // 0x16eac4: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16eac4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eac8: 0x24c20190  addiu       $v0, $a2, 0x190
    ctx->pc = 0x16eac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 400));
    // 0x16eacc: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16eaccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ead0: 0x27858940  addiu       $a1, $gp, -0x76C0
    ctx->pc = 0x16ead0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936896));
    // 0x16ead4: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ead4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ead8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x16ead8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16eadc: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EADCu;
    SET_GPR_U32(ctx, 31, 0x16EAE4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EADCu, 0x16EAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EAE4u;
label_16eae4:
    // 0x16eae4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16eae4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16eae8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x16eae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eaec: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x16eaecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x16eaf0: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x16eaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x16eaf4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16eaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16eaf8: 0x24459fe0  addiu       $a1, $v0, -0x6020
    ctx->pc = 0x16eaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942688));
    // 0x16eafc: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16eafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eb00: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x16eb00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x16eb04: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EB04u;
    SET_GPR_U32(ctx, 31, 0x16EB0Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EB04u, 0x16EB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EB0Cu;
label_16eb0c:
    // 0x16eb0c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16eb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eb10: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x16eb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x16eb14: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16eb14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16eb18: 0x9383893c  lbu         $v1, -0x76C4($gp)
    ctx->pc = 0x16eb18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936892)));
    // 0x16eb1c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16eb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eb20: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x16eb20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x16eb24: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16eb24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eb28: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16eb28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16eb2c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16eb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16eb30: 0x93838938  lbu         $v1, -0x76C8($gp)
    ctx->pc = 0x16eb30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936888)));
    // 0x16eb34: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16eb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eb38: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x16eb38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x16eb3c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16eb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eb40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16eb40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16eb44: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16eb44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16eb48: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16eb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16eb4c: 0x24459fc0  addiu       $a1, $v0, -0x6040
    ctx->pc = 0x16eb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942656));
    // 0x16eb50: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16eb50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eb54: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x16eb54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x16eb58: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EB58u;
    SET_GPR_U32(ctx, 31, 0x16EB60u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EB58u, 0x16EB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EB60u;
label_16eb60:
    // 0x16eb60: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16eb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eb64: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x16eb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x16eb68: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16eb68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16eb6c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16eb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eb70: 0x27858930  addiu       $a1, $gp, -0x76D0
    ctx->pc = 0x16eb70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936880));
    // 0x16eb74: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x16eb74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16eb78: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EB78u;
    SET_GPR_U32(ctx, 31, 0x16EB80u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EB78u, 0x16EB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EB80u;
label_16eb80:
    // 0x16eb80: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16eb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eb84: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x16eb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x16eb88: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16eb88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16eb8c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16eb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16eb90: 0x24459f20  addiu       $a1, $v0, -0x60E0
    ctx->pc = 0x16eb90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x16eb94: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16eb94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eb98: 0x240600a0  addiu       $a2, $zero, 0xA0
    ctx->pc = 0x16eb98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x16eb9c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EB9Cu;
    SET_GPR_U32(ctx, 31, 0x16EBA4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EB9Cu, 0x16EBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EBA4u;
label_16eba4:
    // 0x16eba4: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x16eba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eba8: 0x246200a0  addiu       $v0, $v1, 0xA0
    ctx->pc = 0x16eba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x16ebac: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ebacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ebb0: 0x93838928  lbu         $v1, -0x76D8($gp)
    ctx->pc = 0x16ebb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936872)));
    // 0x16ebb4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ebb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ebb8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x16ebb8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x16ebbc: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x16ebbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ebc0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x16ebc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16ebc4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ebc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ebc8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16ebc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16ebcc: 0x24459e60  addiu       $a1, $v0, -0x61A0
    ctx->pc = 0x16ebccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x16ebd0: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ebd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ebd4: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x16ebd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x16ebd8: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EBD8u;
    SET_GPR_U32(ctx, 31, 0x16EBE0u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EBD8u, 0x16EBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EBE0u;
label_16ebe0:
    // 0x16ebe0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16ebe0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16ebe4: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16ebe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ebe8: 0x24c200c0  addiu       $v0, $a2, 0xC0
    ctx->pc = 0x16ebe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 192));
    // 0x16ebec: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ebecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ebf0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16ebf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16ebf4: 0x24459e30  addiu       $a1, $v0, -0x61D0
    ctx->pc = 0x16ebf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16ebf8: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ebf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ebfc: 0x24060026  addiu       $a2, $zero, 0x26
    ctx->pc = 0x16ebfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x16ec00: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EC00u;
    SET_GPR_U32(ctx, 31, 0x16EC08u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EC00u, 0x16EC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EC08u;
label_16ec08:
    // 0x16ec08: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16ec08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16ec0c: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16ec0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ec10: 0x24c20026  addiu       $v0, $a2, 0x26
    ctx->pc = 0x16ec10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 38));
    // 0x16ec14: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ec14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ec18: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16ec18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16ec1c: 0x24459d50  addiu       $a1, $v0, -0x62B0
    ctx->pc = 0x16ec1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942032));
    // 0x16ec20: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ec20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ec24: 0x240600e0  addiu       $a2, $zero, 0xE0
    ctx->pc = 0x16ec24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x16ec28: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EC28u;
    SET_GPR_U32(ctx, 31, 0x16EC30u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EC28u, 0x16EC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EC30u;
label_16ec30:
    // 0x16ec30: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16ec30u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16ec34: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16ec34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ec38: 0x24c200e0  addiu       $v0, $a2, 0xE0
    ctx->pc = 0x16ec38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 224));
    // 0x16ec3c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ec3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ec40: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16ec40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16ec44: 0x24459c10  addiu       $a1, $v0, -0x63F0
    ctx->pc = 0x16ec44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941712));
    // 0x16ec48: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ec48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ec4c: 0x24060140  addiu       $a2, $zero, 0x140
    ctx->pc = 0x16ec4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x16ec50: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EC50u;
    SET_GPR_U32(ctx, 31, 0x16EC58u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EC50u, 0x16EC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EC58u;
label_16ec58:
    // 0x16ec58: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16ec58u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16ec5c: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16ec5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ec60: 0x24c20140  addiu       $v0, $a2, 0x140
    ctx->pc = 0x16ec60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x16ec64: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ec64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ec68: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16ec68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16ec6c: 0x24459a90  addiu       $a1, $v0, -0x6570
    ctx->pc = 0x16ec6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
    // 0x16ec70: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ec70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ec74: 0x2406017c  addiu       $a2, $zero, 0x17C
    ctx->pc = 0x16ec74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 380));
    // 0x16ec78: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EC78u;
    SET_GPR_U32(ctx, 31, 0x16EC80u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EC78u, 0x16EC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EC80u;
label_16ec80:
    // 0x16ec80: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16ec80u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16ec84: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16ec84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ec88: 0x24c2017c  addiu       $v0, $a2, 0x17C
    ctx->pc = 0x16ec88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 380));
    // 0x16ec8c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ec8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ec90: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ec90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ec94: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16ec94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16ec98: 0x24459a38  addiu       $a1, $v0, -0x65C8
    ctx->pc = 0x16ec98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941240));
    // 0x16ec9c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x16ec9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x16eca0: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16ECA0u;
    SET_GPR_U32(ctx, 31, 0x16ECA8u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16ECA0u, 0x16ECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ECA8u;
label_16eca8:
    // 0x16eca8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16eca8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16ecac: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16ecacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ecb0: 0x24c2000c  addiu       $v0, $a2, 0xC
    ctx->pc = 0x16ecb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x16ecb4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ecb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ecb8: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ecb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ecbc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16ecbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16ecc0: 0x24459a20  addiu       $a1, $v0, -0x65E0
    ctx->pc = 0x16ecc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941216));
    // 0x16ecc4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x16ecc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x16ecc8: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16ECC8u;
    SET_GPR_U32(ctx, 31, 0x16ECD0u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16ECC8u, 0x16ECD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ECD0u;
label_16ecd0:
    // 0x16ecd0: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x16ecd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ecd4: 0x24620012  addiu       $v0, $v1, 0x12
    ctx->pc = 0x16ecd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x16ecd8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ecd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ecdc: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ecdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ece0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16ece0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16ece4: 0x24459a10  addiu       $a1, $v0, -0x65F0
    ctx->pc = 0x16ece4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941200));
    // 0x16ece8: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x16ece8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16ecec: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16ECECu;
    SET_GPR_U32(ctx, 31, 0x16ECF4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16ECECu, 0x16ECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ECF4u;
label_16ecf4:
    // 0x16ecf4: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x16ecf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ecf8: 0x24620009  addiu       $v0, $v1, 0x9
    ctx->pc = 0x16ecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 9));
    // 0x16ecfc: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ecfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ed00: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ed00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ed04: 0x27858920  addiu       $a1, $gp, -0x76E0
    ctx->pc = 0x16ed04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936864));
    // 0x16ed08: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x16ed08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16ed0c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16ED0Cu;
    SET_GPR_U32(ctx, 31, 0x16ED14u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16ED0Cu, 0x16ED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ED14u;
label_16ed14:
    // 0x16ed14: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ed14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ed18: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x16ed18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x16ed1c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ed1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ed20: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ed20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ed24: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16ed24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16ed28: 0x24459a00  addiu       $a1, $v0, -0x6600
    ctx->pc = 0x16ed28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941184));
    // 0x16ed2c: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x16ed2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16ed30: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16ED30u;
    SET_GPR_U32(ctx, 31, 0x16ED38u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16ED30u, 0x16ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ED38u;
label_16ed38:
    // 0x16ed38: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ed38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ed3c: 0x24420009  addiu       $v0, $v0, 0x9
    ctx->pc = 0x16ed3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
    // 0x16ed40: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ed40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ed44: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ed44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ed48: 0x27858918  addiu       $a1, $gp, -0x76E8
    ctx->pc = 0x16ed48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936856));
    // 0x16ed4c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16ed4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16ed50: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16ED50u;
    SET_GPR_U32(ctx, 31, 0x16ED58u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16ED50u, 0x16ED58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ED58u;
label_16ed58:
    // 0x16ed58: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ed58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ed5c: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x16ed5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x16ed60: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ed60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ed64: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ed64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ed68: 0x27858910  addiu       $a1, $gp, -0x76F0
    ctx->pc = 0x16ed68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936848));
    // 0x16ed6c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16ed6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16ed70: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16ED70u;
    SET_GPR_U32(ctx, 31, 0x16ED78u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16ED70u, 0x16ED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ED78u;
label_16ed78:
    // 0x16ed78: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16ed78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16ed7c: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16ed7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ed80: 0x24c20006  addiu       $v0, $a2, 0x6
    ctx->pc = 0x16ed80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x16ed84: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ed84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ed88: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ed88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ed8c: 0x27858908  addiu       $a1, $gp, -0x76F8
    ctx->pc = 0x16ed8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936840));
    // 0x16ed90: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16ed90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16ed94: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16ED94u;
    SET_GPR_U32(ctx, 31, 0x16ED9Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16ED94u, 0x16ED9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16ED9Cu;
label_16ed9c:
    // 0x16ed9c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16ed9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eda0: 0x24a60006  addiu       $a2, $a1, 0x6
    ctx->pc = 0x16eda0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x16eda4: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x16eda4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x16eda8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16eda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16edac: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16edacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16edb0: 0x27858900  addiu       $a1, $gp, -0x7700
    ctx->pc = 0x16edb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936832));
    // 0x16edb4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16edb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16edb8: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EDB8u;
    SET_GPR_U32(ctx, 31, 0x16EDC0u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EDB8u, 0x16EDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EDC0u;
label_16edc0:
    // 0x16edc0: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x16edc0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16edc4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16edc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16edc8: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x16edc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x16edcc: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16edccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16edd0: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16edd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16edd4: 0x279088f8  addiu       $s0, $gp, -0x7708
    ctx->pc = 0x16edd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936824));
    // 0x16edd8: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x16edd8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16eddc: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16eddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16ede0: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EDE0u;
    SET_GPR_U32(ctx, 31, 0x16EDE8u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EDE0u, 0x16EDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EDE8u;
label_16ede8:
    // 0x16ede8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ede8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16edec: 0x24500006  addiu       $s0, $v0, 0x6
    ctx->pc = 0x16edecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x16edf0: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x16edf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
    // 0x16edf4: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16edf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16edf8: 0x278588f0  addiu       $a1, $gp, -0x7710
    ctx->pc = 0x16edf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936816));
    // 0x16edfc: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16edfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16ee00: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EE00u;
    SET_GPR_U32(ctx, 31, 0x16EE08u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EE00u, 0x16EE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EE08u;
label_16ee08:
    // 0x16ee08: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x16ee08u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16ee0c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ee0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ee10: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x16ee10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x16ee14: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ee14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ee18: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ee18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ee1c: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x16ee1cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x16ee20: 0x260599f0  addiu       $a1, $s0, -0x6610
    ctx->pc = 0x16ee20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941168));
    // 0x16ee24: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x16ee24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16ee28: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EE28u;
    SET_GPR_U32(ctx, 31, 0x16EE30u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EE28u, 0x16EE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EE30u;
label_16ee30:
    // 0x16ee30: 0x8fb00038  lw          $s0, 0x38($sp)
    ctx->pc = 0x16ee30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ee34: 0x26020009  addiu       $v0, $s0, 0x9
    ctx->pc = 0x16ee34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 9));
    // 0x16ee38: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ee38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ee3c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ee3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ee40: 0x278588e8  addiu       $a1, $gp, -0x7718
    ctx->pc = 0x16ee40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936808));
    // 0x16ee44: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16ee44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16ee48: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EE48u;
    SET_GPR_U32(ctx, 31, 0x16EE50u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EE48u, 0x16EE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EE50u;
label_16ee50:
    // 0x16ee50: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ee50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ee54: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x16ee54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x16ee58: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ee58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ee5c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16ee5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ee60: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16ee60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16ee64: 0x278288e0  addiu       $v0, $gp, -0x7720
    ctx->pc = 0x16ee64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936800));
    // 0x16ee68: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16ee68u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16ee6c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16ee6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16ee70: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EE70u;
    SET_GPR_U32(ctx, 31, 0x16EE78u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EE70u, 0x16EE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EE78u;
label_16ee78:
    // 0x16ee78: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ee78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ee7c: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x16ee7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x16ee80: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ee80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ee84: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ee84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ee88: 0x278588d8  addiu       $a1, $gp, -0x7728
    ctx->pc = 0x16ee88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936792));
    // 0x16ee8c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x16ee8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16ee90: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EE90u;
    SET_GPR_U32(ctx, 31, 0x16EE98u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EE90u, 0x16EE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EE98u;
label_16ee98:
    // 0x16ee98: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x16ee98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ee9c: 0x24620008  addiu       $v0, $v1, 0x8
    ctx->pc = 0x16ee9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x16eea0: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16eea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16eea4: 0x278588d0  addiu       $a1, $gp, -0x7730
    ctx->pc = 0x16eea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936784));
    // 0x16eea8: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16eea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eeac: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x16eeacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16eeb0: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EEB0u;
    SET_GPR_U32(ctx, 31, 0x16EEB8u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EEB0u, 0x16EEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EEB8u;
label_16eeb8:
    // 0x16eeb8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16eeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eebc: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x16eebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x16eec0: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16eec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16eec4: 0x278588c8  addiu       $a1, $gp, -0x7738
    ctx->pc = 0x16eec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936776));
    // 0x16eec8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16eec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eecc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16eeccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16eed0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x16eed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16eed4: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EED4u;
    SET_GPR_U32(ctx, 31, 0x16EEDCu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EED4u, 0x16EEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EEDCu;
label_16eedc:
    // 0x16eedc: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x16eedcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16eee0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16eee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eee4: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x16eee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x16eee8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16eee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16eeec: 0x938288c0  lbu         $v0, -0x7740($gp)
    ctx->pc = 0x16eeecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936768)));
    // 0x16eef0: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16eef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eef4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x16eef4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x16eef8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16eef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eefc: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x16eefcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16ef00: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16ef00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16ef04: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x16ef04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x16ef08: 0x24c29970  addiu       $v0, $a2, -0x6690
    ctx->pc = 0x16ef08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941040));
    // 0x16ef0c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16ef0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ef10: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16ef10u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16ef14: 0x2406007d  addiu       $a2, $zero, 0x7D
    ctx->pc = 0x16ef14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x16ef18: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EF18u;
    SET_GPR_U32(ctx, 31, 0x16EF20u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EF18u, 0x16EF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EF20u;
label_16ef20:
    // 0x16ef20: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16ef20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16ef24: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ef24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ef28: 0x2445007d  addiu       $a1, $v0, 0x7D
    ctx->pc = 0x16ef28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 125));
    // 0x16ef2c: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16ef2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16ef30: 0x938688b8  lbu         $a2, -0x7748($gp)
    ctx->pc = 0x16ef30u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936760)));
    // 0x16ef34: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ef34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ef38: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x16ef38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x16ef3c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ef3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ef40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16ef40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16ef44: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ef44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ef48: 0x938488b4  lbu         $a0, -0x774C($gp)
    ctx->pc = 0x16ef48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936756)));
    // 0x16ef4c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ef4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ef50: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x16ef50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x16ef54: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16ef54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ef58: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x16ef58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16ef5c: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x16ef5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x16ef60: 0x938288b0  lbu         $v0, -0x7750($gp)
    ctx->pc = 0x16ef60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936752)));
    // 0x16ef64: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x16ef64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ef68: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x16ef68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x16ef6c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ef6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ef70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16ef70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16ef74: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16ef74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16ef78: 0x938388ac  lbu         $v1, -0x7754($gp)
    ctx->pc = 0x16ef78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936748)));
    // 0x16ef7c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ef7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ef80: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x16ef80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x16ef84: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ef84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ef88: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x16ef88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16ef8c: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16ef8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16ef90: 0x938488a8  lbu         $a0, -0x7758($gp)
    ctx->pc = 0x16ef90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936744)));
    // 0x16ef94: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16ef94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ef98: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x16ef98u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x16ef9c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16ef9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16efa0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16efa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16efa4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16efa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16efa8: 0x938289b0  lbu         $v0, -0x7650($gp)
    ctx->pc = 0x16efa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937008)));
    // 0x16efac: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16efacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16efb0: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x16efb0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x16efb4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16efb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16efb8: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x16efb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16efbc: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16efbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16efc0: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16efc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16efc4: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x16efc4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16efc8: 0x278289a0  addiu       $v0, $gp, -0x7660
    ctx->pc = 0x16efc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936992));
    // 0x16efcc: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16efccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16efd0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16efd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16efd4: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16EFD4u;
    SET_GPR_U32(ctx, 31, 0x16EFDCu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16EFD4u, 0x16EFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EFDCu;
label_16efdc:
    // 0x16efdc: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16efdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16efe0: 0x24a40006  addiu       $a0, $a1, 0x6
    ctx->pc = 0x16efe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x16efe4: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x16efe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x16efe8: 0x93868978  lbu         $a2, -0x7688($gp)
    ctx->pc = 0x16efe8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936952)));
    // 0x16efec: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x16efecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eff0: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x16eff0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x16eff4: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x16eff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16eff8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x16eff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16effc: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x16effcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x16f000: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x16f000u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16f004: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16f004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f008: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16f008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f00c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x16f00cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x16f010: 0x3e00008  jr          $ra
    ctx->pc = 0x16F010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F018u;
    // 0x16f018: 0x0  nop
    ctx->pc = 0x16f018u;
    // NOP
    // 0x16f01c: 0x0  nop
    ctx->pc = 0x16f01cu;
    // NOP
    ctx->pc = 0x16f020u;
}
