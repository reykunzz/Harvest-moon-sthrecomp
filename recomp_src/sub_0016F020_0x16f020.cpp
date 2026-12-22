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

// Function: sub_0016F020
// Address: 0x16f020 - 0x16f9d0
void sub_0016F020_0x16f020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F020_0x16f020");
#endif

    switch (ctx->pc) {
        case 0x16f08cu: goto label_16f08c;
        case 0x16f0b8u: goto label_16f0b8;
        case 0x16f0e4u: goto label_16f0e4;
        case 0x16f110u: goto label_16f110;
        case 0x16f13cu: goto label_16f13c;
        case 0x16f168u: goto label_16f168;
        case 0x16f194u: goto label_16f194;
        case 0x16f260u: goto label_16f260;
        case 0x16f328u: goto label_16f328;
        case 0x16f3b4u: goto label_16f3b4;
        case 0x16f3d8u: goto label_16f3d8;
        case 0x16f3fcu: goto label_16f3fc;
        case 0x16f420u: goto label_16f420;
        case 0x16f458u: goto label_16f458;
        case 0x16f47cu: goto label_16f47c;
        case 0x16f49cu: goto label_16f49c;
        case 0x16f4c4u: goto label_16f4c4;
        case 0x16f518u: goto label_16f518;
        case 0x16f538u: goto label_16f538;
        case 0x16f55cu: goto label_16f55c;
        case 0x16f598u: goto label_16f598;
        case 0x16f5bcu: goto label_16f5bc;
        case 0x16f5e4u: goto label_16f5e4;
        case 0x16f60cu: goto label_16f60c;
        case 0x16f634u: goto label_16f634;
        case 0x16f65cu: goto label_16f65c;
        case 0x16f684u: goto label_16f684;
        case 0x16f6acu: goto label_16f6ac;
        case 0x16f6d0u: goto label_16f6d0;
        case 0x16f6f4u: goto label_16f6f4;
        case 0x16f714u: goto label_16f714;
        case 0x16f734u: goto label_16f734;
        case 0x16f754u: goto label_16f754;
        case 0x16f77cu: goto label_16f77c;
        case 0x16f79cu: goto label_16f79c;
        case 0x16f7c4u: goto label_16f7c4;
        case 0x16f7ecu: goto label_16f7ec;
        case 0x16f80cu: goto label_16f80c;
        case 0x16f834u: goto label_16f834;
        case 0x16f854u: goto label_16f854;
        case 0x16f874u: goto label_16f874;
        case 0x16f894u: goto label_16f894;
        case 0x16f8d8u: goto label_16f8d8;
        case 0x16f990u: goto label_16f990;
        default: break;
    }

    ctx->pc = 0x16f020u;

    // 0x16f020: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x16f020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x16f024: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x16f024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x16f028: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16f028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16f02c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16f02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16f030: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x16f030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x16f034: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f038: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x16f038u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16f03c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16f03cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16f040: 0xa024a2f7  sb          $a0, -0x5D09($at)
    ctx->pc = 0x16f040u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x85A2F7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F7u, _value); } while (0);
    // 0x16f044: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f048: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x16f048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16f04c: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x16f04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x16f050: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f054: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16f054u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16f058: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16f058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16f05c: 0xa022a2f6  sb          $v0, -0x5D0A($at)
    ctx->pc = 0x16f05cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F6u, _value); } while (0);
    // 0x16f060: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f064: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16f064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16f068: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f06c: 0x3c040083  lui         $a0, 0x83
    ctx->pc = 0x16f06cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)131 << 16));
    // 0x16f070: 0x24853e50  addiu       $a1, $a0, 0x3E50
    ctx->pc = 0x16f070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 15952));
    // 0x16f074: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16f074u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16f078: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16f078u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f07c: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16f07cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16f080: 0x24060120  addiu       $a2, $zero, 0x120
    ctx->pc = 0x16f080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x16f084: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F084u;
    SET_GPR_U32(ctx, 31, 0x16F08Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F084u, 0x16F08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F08Cu;
label_16f08c:
    // 0x16f08c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f090: 0x24420120  addiu       $v0, $v0, 0x120
    ctx->pc = 0x16f090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 288));
    // 0x16f094: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f098: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x16f098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x16f09c: 0x2485dc40  addiu       $a1, $a0, -0x23C0
    ctx->pc = 0x16f09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958144));
    // 0x16f0a0: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16f0a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16f0a4: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16f0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f0a8: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16f0a8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16f0ac: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x16f0acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x16f0b0: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F0B0u;
    SET_GPR_U32(ctx, 31, 0x16F0B8u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F0B0u, 0x16F0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F0B8u;
label_16f0b8:
    // 0x16f0b8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f0bc: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x16f0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x16f0c0: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f0c4: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x16f0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x16f0c8: 0x2485da10  addiu       $a1, $a0, -0x25F0
    ctx->pc = 0x16f0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957584));
    // 0x16f0cc: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16f0ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16f0d0: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16f0d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f0d4: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16f0d4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16f0d8: 0x24060230  addiu       $a2, $zero, 0x230
    ctx->pc = 0x16f0d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 560));
    // 0x16f0dc: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F0DCu;
    SET_GPR_U32(ctx, 31, 0x16F0E4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F0DCu, 0x16F0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F0E4u;
label_16f0e4:
    // 0x16f0e4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f0e8: 0x24420230  addiu       $v0, $v0, 0x230
    ctx->pc = 0x16f0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 560));
    // 0x16f0ec: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f0f0: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x16f0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x16f0f4: 0x2485d9c0  addiu       $a1, $a0, -0x2640
    ctx->pc = 0x16f0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    // 0x16f0f8: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16f0f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16f0fc: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16f0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f100: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16f100u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16f104: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x16f104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x16f108: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F108u;
    SET_GPR_U32(ctx, 31, 0x16F110u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F108u, 0x16F110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F110u;
label_16f110:
    // 0x16f110: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f114: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x16f114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x16f118: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f11c: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x16f11cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x16f120: 0x2485d9b0  addiu       $a1, $a0, -0x2650
    ctx->pc = 0x16f120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957488));
    // 0x16f124: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16f124u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16f128: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16f128u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f12c: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16f12cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16f130: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x16f130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16f134: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F134u;
    SET_GPR_U32(ctx, 31, 0x16F13Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F134u, 0x16F13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F13Cu;
label_16f13c:
    // 0x16f13c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f140: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x16f140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x16f144: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f148: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x16f148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x16f14c: 0x2485d980  addiu       $a1, $a0, -0x2680
    ctx->pc = 0x16f14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957440));
    // 0x16f150: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16f150u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16f154: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16f154u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f158: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16f158u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16f15c: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x16f15cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x16f160: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F160u;
    SET_GPR_U32(ctx, 31, 0x16F168u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F160u, 0x16F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F168u;
label_16f168:
    // 0x16f168: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f16c: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x16f16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x16f170: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f174: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16f174u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16f178: 0x24859960  addiu       $a1, $a0, -0x66A0
    ctx->pc = 0x16f178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941024));
    // 0x16f17c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16f17cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16f180: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16f180u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f184: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16f184u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16f188: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x16f188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16f18c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F18Cu;
    SET_GPR_U32(ctx, 31, 0x16F194u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F18Cu, 0x16F194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F194u;
label_16f194:
    // 0x16f194: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f198: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x16f198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x16f19c: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x16f19cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x16f1a0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16f1a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16f1a4: 0x9025996f  lbu         $a1, -0x6691($at)
    ctx->pc = 0x16f1a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x16f1a8: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x16f1a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x16f1ac: 0x30c20002  andi        $v0, $a2, 0x2
    ctx->pc = 0x16f1acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)2);
    // 0x16f1b0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x16f1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16f1b4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16F1B4u;
    {
        const bool branch_taken_0x16f1b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x16f1b4) {
            ctx->pc = 0x16F1C8u;
            goto label_16f1c8;
        }
    }
    ctx->pc = 0x16F1BCu;
    // 0x16f1bc: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x16f1bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x16f1c0: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x16f1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x16f1c4: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x16f1c4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
label_16f1c8:
    // 0x16f1c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16f1c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16f1cc: 0x9024996f  lbu         $a0, -0x6691($at)
    ctx->pc = 0x16f1ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x16f1d0: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x16f1d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16f1d4: 0x30a60004  andi        $a2, $a1, 0x4
    ctx->pc = 0x16f1d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x16f1d8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x16f1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16f1dc: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16F1DCu;
    {
        const bool branch_taken_0x16f1dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x16f1dc) {
            ctx->pc = 0x16F1F0u;
            goto label_16f1f0;
        }
    }
    ctx->pc = 0x16F1E4u;
    // 0x16f1e4: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x16f1e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x16f1e8: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x16f1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x16f1ec: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x16f1ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
label_16f1f0:
    // 0x16f1f0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16f1f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16f1f4: 0x9024996f  lbu         $a0, -0x6691($at)
    ctx->pc = 0x16f1f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x16f1f8: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x16f1f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16f1fc: 0x30a60008  andi        $a2, $a1, 0x8
    ctx->pc = 0x16f1fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x16f200: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x16f200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16f204: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16F204u;
    {
        const bool branch_taken_0x16f204 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x16f204) {
            ctx->pc = 0x16F218u;
            goto label_16f218;
        }
    }
    ctx->pc = 0x16F20Cu;
    // 0x16f20c: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x16f20cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x16f210: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x16f210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x16f214: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x16f214u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
label_16f218:
    // 0x16f218: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16f218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16f21c: 0x9024996f  lbu         $a0, -0x6691($at)
    ctx->pc = 0x16f21cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x85996Fu));
    // 0x16f220: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x16f220u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16f224: 0x30a60010  andi        $a2, $a1, 0x10
    ctx->pc = 0x16f224u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x16f228: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x16f228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16f22c: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16F22Cu;
    {
        const bool branch_taken_0x16f22c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x16f22c) {
            ctx->pc = 0x16F240u;
            goto label_16f240;
        }
    }
    ctx->pc = 0x16F234u;
    // 0x16f234: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x16f234u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x16f238: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x16f238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x16f23c: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x16f23cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
label_16f240:
    // 0x16f240: 0x3c040081  lui         $a0, 0x81
    ctx->pc = 0x16f240u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)129 << 16));
    // 0x16f244: 0x2485d940  addiu       $a1, $a0, -0x26C0
    ctx->pc = 0x16f244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957376));
    // 0x16f248: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16f248u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16f24c: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16f24cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f250: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16f250u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16f254: 0x24060036  addiu       $a2, $zero, 0x36
    ctx->pc = 0x16f254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x16f258: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F258u;
    SET_GPR_U32(ctx, 31, 0x16F260u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F258u, 0x16F260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F260u;
label_16f260:
    // 0x16f260: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f264: 0x24440036  addiu       $a0, $v0, 0x36
    ctx->pc = 0x16f264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 54));
    // 0x16f268: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x16f268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x16f26c: 0x8fb10038  lw          $s1, 0x38($sp)
    ctx->pc = 0x16f26cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f270: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x16f270u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16f274: 0xaf868974  sw          $a2, -0x768C($gp)
    ctx->pc = 0x16f274u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936948), GPR_U32(ctx, 6));
    // 0x16f278: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f27c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x16f27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x16f280: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f284: 0x8fb00038  lw          $s0, 0x38($sp)
    ctx->pc = 0x16f284u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f288: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x16f288u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16f28c: 0xa7848968  sh          $a0, -0x7698($gp)
    ctx->pc = 0x16f28cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936936), (uint16_t)GPR_U32(ctx, 4));
    // 0x16f290: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f294: 0x24a60002  addiu       $a2, $a1, 0x2
    ctx->pc = 0x16f294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x16f298: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x16f298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x16f29c: 0x8fb00038  lw          $s0, 0x38($sp)
    ctx->pc = 0x16f29cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f2a0: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x16f2a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16f2a4: 0xa7828964  sh          $v0, -0x769C($gp)
    ctx->pc = 0x16f2a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936932), (uint16_t)GPR_U32(ctx, 2));
    // 0x16f2a8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f2ac: 0x24440002  addiu       $a0, $v0, 0x2
    ctx->pc = 0x16f2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x16f2b0: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x16f2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x16f2b4: 0x8fb00038  lw          $s0, 0x38($sp)
    ctx->pc = 0x16f2b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f2b8: 0x96060000  lhu         $a2, 0x0($s0)
    ctx->pc = 0x16f2b8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16f2bc: 0xa7868960  sh          $a2, -0x76A0($gp)
    ctx->pc = 0x16f2bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936928), (uint16_t)GPR_U32(ctx, 6));
    // 0x16f2c0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f2c4: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x16f2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x16f2c8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f2cc: 0x8fb00038  lw          $s0, 0x38($sp)
    ctx->pc = 0x16f2ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f2d0: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x16f2d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16f2d4: 0xa7828958  sh          $v0, -0x76A8($gp)
    ctx->pc = 0x16f2d4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936920), (uint16_t)GPR_U32(ctx, 2));
    // 0x16f2d8: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16f2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f2dc: 0x24850002  addiu       $a1, $a0, 0x2
    ctx->pc = 0x16f2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x16f2e0: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16f2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16f2e4: 0x8fb00038  lw          $s0, 0x38($sp)
    ctx->pc = 0x16f2e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f2e8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x16f2e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16f2ec: 0xa7828948  sh          $v0, -0x76B8($gp)
    ctx->pc = 0x16f2ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936904), (uint16_t)GPR_U32(ctx, 2));
    // 0x16f2f0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f2f4: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x16f2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x16f2f8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f2fc: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16f2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f300: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x16f300u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16f304: 0xa38589d8  sb          $a1, -0x7628($gp)
    ctx->pc = 0x16f304u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937048), (uint8_t)GPR_U32(ctx, 5));
    // 0x16f308: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16f308u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f30c: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x16f30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x16f310: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f314: 0x27848990  addiu       $a0, $gp, -0x7670
    ctx->pc = 0x16f314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936976));
    // 0x16f318: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f31c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x16f31cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16f320: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F320u;
    SET_GPR_U32(ctx, 31, 0x16F328u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F320u, 0x16F328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F328u;
label_16f328:
    // 0x16f328: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16f328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f32c: 0x24c20002  addiu       $v0, $a2, 0x2
    ctx->pc = 0x16f32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x16f330: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f334: 0x93828990  lbu         $v0, -0x7670($gp)
    ctx->pc = 0x16f334u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936976)));
    // 0x16f338: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16f338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16f33c: 0xa022a2f5  sb          $v0, -0x5D0B($at)
    ctx->pc = 0x16f33cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F5u, _value); } while (0);
    // 0x16f340: 0x93828991  lbu         $v0, -0x766F($gp)
    ctx->pc = 0x16f340u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936977)));
    // 0x16f344: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16f344u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x16f348: 0xa022a2f4  sb          $v0, -0x5D0C($at)
    ctx->pc = 0x16f348u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F4u, _value); } while (0);
    // 0x16f34c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16f34cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f350: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x16f350u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16f354: 0xa3858970  sb          $a1, -0x7690($gp)
    ctx->pc = 0x16f354u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936944), (uint8_t)GPR_U32(ctx, 5));
    // 0x16f358: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16f358u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f35c: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x16f35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x16f360: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f364: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f368: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16f368u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16f36c: 0xa382896c  sb          $v0, -0x7694($gp)
    ctx->pc = 0x16f36cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936940), (uint8_t)GPR_U32(ctx, 2));
    // 0x16f370: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16f370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f374: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x16f374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x16f378: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16f378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16f37c: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16f37cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f380: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x16f380u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16f384: 0xa3828954  sb          $v0, -0x76AC($gp)
    ctx->pc = 0x16f384u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936916), (uint8_t)GPR_U32(ctx, 2));
    // 0x16f388: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f38c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16f38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16f390: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f394: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x16f394u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x16f398: 0x2485a2a0  addiu       $a1, $a0, -0x5D60
    ctx->pc = 0x16f398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943392));
    // 0x16f39c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x16f39cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x16f3a0: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16f3a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f3a4: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x16f3a4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16f3a8: 0x24060049  addiu       $a2, $zero, 0x49
    ctx->pc = 0x16f3a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x16f3ac: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F3ACu;
    SET_GPR_U32(ctx, 31, 0x16F3B4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F3ACu, 0x16F3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F3B4u;
label_16f3b4:
    // 0x16f3b4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f3b8: 0x24420049  addiu       $v0, $v0, 0x49
    ctx->pc = 0x16f3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 73));
    // 0x16f3bc: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f3c0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f3c4: 0x2444a230  addiu       $a0, $v0, -0x5DD0
    ctx->pc = 0x16f3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x16f3c8: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f3cc: 0x24060068  addiu       $a2, $zero, 0x68
    ctx->pc = 0x16f3ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x16f3d0: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F3D0u;
    SET_GPR_U32(ctx, 31, 0x16F3D8u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F3D0u, 0x16F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F3D8u;
label_16f3d8:
    // 0x16f3d8: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f3dc: 0x24a60068  addiu       $a2, $a1, 0x68
    ctx->pc = 0x16f3dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 104));
    // 0x16f3e0: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x16f3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x16f3e4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f3e8: 0x2444a1f0  addiu       $a0, $v0, -0x5E10
    ctx->pc = 0x16f3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943216));
    // 0x16f3ec: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f3f0: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x16f3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x16f3f4: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F3F4u;
    SET_GPR_U32(ctx, 31, 0x16F3FCu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F3F4u, 0x16F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F3FCu;
label_16f3fc:
    // 0x16f3fc: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f400: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x16f400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x16f404: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f408: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f40c: 0x2444a1b0  addiu       $a0, $v0, -0x5E50
    ctx->pc = 0x16f40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943152));
    // 0x16f410: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f414: 0x2406003a  addiu       $a2, $zero, 0x3A
    ctx->pc = 0x16f414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x16f418: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F418u;
    SET_GPR_U32(ctx, 31, 0x16F420u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F418u, 0x16F420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F420u;
label_16f420:
    // 0x16f420: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f424: 0x2442003a  addiu       $v0, $v0, 0x3A
    ctx->pc = 0x16f424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 58));
    // 0x16f428: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f42c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f430: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16f430u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16f434: 0xa382894c  sb          $v0, -0x76B4($gp)
    ctx->pc = 0x16f434u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936908), (uint8_t)GPR_U32(ctx, 2));
    // 0x16f438: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f43c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16f43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16f440: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f444: 0x27848944  addiu       $a0, $gp, -0x76BC
    ctx->pc = 0x16f444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936900));
    // 0x16f448: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f44c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x16f44cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16f450: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F450u;
    SET_GPR_U32(ctx, 31, 0x16F458u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F450u, 0x16F458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F458u;
label_16f458:
    // 0x16f458: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f45c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x16f45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x16f460: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f464: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f468: 0x2444a020  addiu       $a0, $v0, -0x5FE0
    ctx->pc = 0x16f468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942752));
    // 0x16f46c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f46cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f470: 0x24060190  addiu       $a2, $zero, 0x190
    ctx->pc = 0x16f470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x16f474: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F474u;
    SET_GPR_U32(ctx, 31, 0x16F47Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F474u, 0x16F47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F47Cu;
label_16f47c:
    // 0x16f47c: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16f47cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f480: 0x24c20190  addiu       $v0, $a2, 0x190
    ctx->pc = 0x16f480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 400));
    // 0x16f484: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f488: 0x27848940  addiu       $a0, $gp, -0x76C0
    ctx->pc = 0x16f488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936896));
    // 0x16f48c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f48cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f490: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x16f490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16f494: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F494u;
    SET_GPR_U32(ctx, 31, 0x16F49Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F494u, 0x16F49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F49Cu;
label_16f49c:
    // 0x16f49c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x16f49cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16f4a0: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x16f4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f4a4: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x16f4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x16f4a8: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x16f4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x16f4ac: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f4acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f4b0: 0x24449fe0  addiu       $a0, $v0, -0x6020
    ctx->pc = 0x16f4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942688));
    // 0x16f4b4: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f4b8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x16f4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x16f4bc: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F4BCu;
    SET_GPR_U32(ctx, 31, 0x16F4C4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F4BCu, 0x16F4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F4C4u;
label_16f4c4:
    // 0x16f4c4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f4c8: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x16f4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x16f4cc: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f4d0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f4d4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16f4d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16f4d8: 0xa382893c  sb          $v0, -0x76C4($gp)
    ctx->pc = 0x16f4d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936892), (uint8_t)GPR_U32(ctx, 2));
    // 0x16f4dc: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f4e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16f4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16f4e4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f4e8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f4ec: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16f4ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16f4f0: 0xa3828938  sb          $v0, -0x76C8($gp)
    ctx->pc = 0x16f4f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936888), (uint8_t)GPR_U32(ctx, 2));
    // 0x16f4f4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f4f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16f4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16f4fc: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f500: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f504: 0x24449fc0  addiu       $a0, $v0, -0x6040
    ctx->pc = 0x16f504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942656));
    // 0x16f508: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f50c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x16f50cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x16f510: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F510u;
    SET_GPR_U32(ctx, 31, 0x16F518u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F510u, 0x16F518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F518u;
label_16f518:
    // 0x16f518: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f51c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x16f51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x16f520: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f524: 0x27848930  addiu       $a0, $gp, -0x76D0
    ctx->pc = 0x16f524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936880));
    // 0x16f528: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f52c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x16f52cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16f530: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F530u;
    SET_GPR_U32(ctx, 31, 0x16F538u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F530u, 0x16F538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F538u;
label_16f538:
    // 0x16f538: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f53c: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x16f53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x16f540: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f544: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f548: 0x24449f20  addiu       $a0, $v0, -0x60E0
    ctx->pc = 0x16f548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x16f54c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f54cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f550: 0x240600a0  addiu       $a2, $zero, 0xA0
    ctx->pc = 0x16f550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x16f554: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F554u;
    SET_GPR_U32(ctx, 31, 0x16F55Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F554u, 0x16F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F55Cu;
label_16f55c:
    // 0x16f55c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f55cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f560: 0x244200a0  addiu       $v0, $v0, 0xA0
    ctx->pc = 0x16f560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x16f564: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f568: 0x93838928  lbu         $v1, -0x76D8($gp)
    ctx->pc = 0x16f568u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936872)));
    // 0x16f56c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f570: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x16f570u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x16f574: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f578: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16f578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16f57c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f57cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f580: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f584: 0x24449e60  addiu       $a0, $v0, -0x61A0
    ctx->pc = 0x16f584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x16f588: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f58c: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x16f58cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x16f590: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F590u;
    SET_GPR_U32(ctx, 31, 0x16F598u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F590u, 0x16F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F598u;
label_16f598:
    // 0x16f598: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f59c: 0x244200c0  addiu       $v0, $v0, 0xC0
    ctx->pc = 0x16f59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x16f5a0: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f5a4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f5a8: 0x24449e30  addiu       $a0, $v0, -0x61D0
    ctx->pc = 0x16f5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942256));
    // 0x16f5ac: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f5acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f5b0: 0x24060026  addiu       $a2, $zero, 0x26
    ctx->pc = 0x16f5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x16f5b4: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F5B4u;
    SET_GPR_U32(ctx, 31, 0x16F5BCu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F5B4u, 0x16F5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F5BCu;
label_16f5bc:
    // 0x16f5bc: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x16f5bcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16f5c0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f5c4: 0x24420026  addiu       $v0, $v0, 0x26
    ctx->pc = 0x16f5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 38));
    // 0x16f5c8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f5cc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f5d0: 0x24449d50  addiu       $a0, $v0, -0x62B0
    ctx->pc = 0x16f5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942032));
    // 0x16f5d4: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f5d8: 0x240600e0  addiu       $a2, $zero, 0xE0
    ctx->pc = 0x16f5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x16f5dc: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F5DCu;
    SET_GPR_U32(ctx, 31, 0x16F5E4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F5DCu, 0x16F5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F5E4u;
label_16f5e4:
    // 0x16f5e4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x16f5e4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16f5e8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f5ec: 0x244200e0  addiu       $v0, $v0, 0xE0
    ctx->pc = 0x16f5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 224));
    // 0x16f5f0: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f5f4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f5f8: 0x24449c10  addiu       $a0, $v0, -0x63F0
    ctx->pc = 0x16f5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941712));
    // 0x16f5fc: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f600: 0x24060140  addiu       $a2, $zero, 0x140
    ctx->pc = 0x16f600u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x16f604: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F604u;
    SET_GPR_U32(ctx, 31, 0x16F60Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F604u, 0x16F60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F60Cu;
label_16f60c:
    // 0x16f60c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x16f60cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16f610: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f614: 0x24420140  addiu       $v0, $v0, 0x140
    ctx->pc = 0x16f614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
    // 0x16f618: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f61c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f620: 0x24449a90  addiu       $a0, $v0, -0x6570
    ctx->pc = 0x16f620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
    // 0x16f624: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f624u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f628: 0x2406017c  addiu       $a2, $zero, 0x17C
    ctx->pc = 0x16f628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 380));
    // 0x16f62c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F62Cu;
    SET_GPR_U32(ctx, 31, 0x16F634u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F62Cu, 0x16F634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F634u;
label_16f634:
    // 0x16f634: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x16f634u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16f638: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f63c: 0x2442017c  addiu       $v0, $v0, 0x17C
    ctx->pc = 0x16f63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 380));
    // 0x16f640: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f644: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f648: 0x24449a38  addiu       $a0, $v0, -0x65C8
    ctx->pc = 0x16f648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941240));
    // 0x16f64c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f64cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f650: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x16f650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x16f654: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F654u;
    SET_GPR_U32(ctx, 31, 0x16F65Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F654u, 0x16F65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F65Cu;
label_16f65c:
    // 0x16f65c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x16f65cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16f660: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f664: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x16f664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x16f668: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f66c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f670: 0x24449a20  addiu       $a0, $v0, -0x65E0
    ctx->pc = 0x16f670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941216));
    // 0x16f674: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f678: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x16f678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x16f67c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F67Cu;
    SET_GPR_U32(ctx, 31, 0x16F684u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F67Cu, 0x16F684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F684u;
label_16f684:
    // 0x16f684: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x16f684u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16f688: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f68c: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x16f68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x16f690: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f694: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f698: 0x24449a10  addiu       $a0, $v0, -0x65F0
    ctx->pc = 0x16f698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941200));
    // 0x16f69c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f69cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f6a0: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x16f6a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16f6a4: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F6A4u;
    SET_GPR_U32(ctx, 31, 0x16F6ACu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F6A4u, 0x16F6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F6ACu;
label_16f6ac:
    // 0x16f6ac: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x16f6acu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16f6b0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f6b4: 0x24420009  addiu       $v0, $v0, 0x9
    ctx->pc = 0x16f6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
    // 0x16f6b8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f6bc: 0x27848920  addiu       $a0, $gp, -0x76E0
    ctx->pc = 0x16f6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936864));
    // 0x16f6c0: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f6c4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x16f6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16f6c8: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F6C8u;
    SET_GPR_U32(ctx, 31, 0x16F6D0u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F6C8u, 0x16F6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F6D0u;
label_16f6d0:
    // 0x16f6d0: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x16f6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f6d4: 0x24620008  addiu       $v0, $v1, 0x8
    ctx->pc = 0x16f6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x16f6d8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f6dc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f6e0: 0x24449a00  addiu       $a0, $v0, -0x6600
    ctx->pc = 0x16f6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941184));
    // 0x16f6e4: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f6e8: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x16f6e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16f6ec: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F6ECu;
    SET_GPR_U32(ctx, 31, 0x16F6F4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F6ECu, 0x16F6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F6F4u;
label_16f6f4:
    // 0x16f6f4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f6f8: 0x24420009  addiu       $v0, $v0, 0x9
    ctx->pc = 0x16f6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
    // 0x16f6fc: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f700: 0x27848918  addiu       $a0, $gp, -0x76E8
    ctx->pc = 0x16f700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936856));
    // 0x16f704: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f708: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16f708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16f70c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F70Cu;
    SET_GPR_U32(ctx, 31, 0x16F714u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F70Cu, 0x16F714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F714u;
label_16f714:
    // 0x16f714: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f718: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x16f718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x16f71c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f71cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f720: 0x27848910  addiu       $a0, $gp, -0x76F0
    ctx->pc = 0x16f720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936848));
    // 0x16f724: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f728: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16f728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16f72c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F72Cu;
    SET_GPR_U32(ctx, 31, 0x16F734u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F72Cu, 0x16F734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F734u;
label_16f734:
    // 0x16f734: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f738: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x16f738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x16f73c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f73cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f740: 0x27848908  addiu       $a0, $gp, -0x76F8
    ctx->pc = 0x16f740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936840));
    // 0x16f744: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f748: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16f748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16f74c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F74Cu;
    SET_GPR_U32(ctx, 31, 0x16F754u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F74Cu, 0x16F754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F754u;
label_16f754:
    // 0x16f754: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x16f754u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16f758: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f75c: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x16f75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x16f760: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f764: 0x27848900  addiu       $a0, $gp, -0x7700
    ctx->pc = 0x16f764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936832));
    // 0x16f768: 0x8fb10038  lw          $s1, 0x38($sp)
    ctx->pc = 0x16f768u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f76c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x16f76cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x16f770: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16f770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16f774: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F774u;
    SET_GPR_U32(ctx, 31, 0x16F77Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F774u, 0x16F77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F77Cu;
label_16f77c:
    // 0x16f77c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f780: 0x24500006  addiu       $s0, $v0, 0x6
    ctx->pc = 0x16f780u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x16f784: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x16f784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
    // 0x16f788: 0x278488f8  addiu       $a0, $gp, -0x7708
    ctx->pc = 0x16f788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936824));
    // 0x16f78c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f78cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f790: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16f790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16f794: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F794u;
    SET_GPR_U32(ctx, 31, 0x16F79Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F794u, 0x16F79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F79Cu;
label_16f79c:
    // 0x16f79c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x16f79cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16f7a0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f7a4: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x16f7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x16f7a8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f7ac: 0x278488f0  addiu       $a0, $gp, -0x7710
    ctx->pc = 0x16f7acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936816));
    // 0x16f7b0: 0x8fb00038  lw          $s0, 0x38($sp)
    ctx->pc = 0x16f7b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f7b4: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x16f7b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16f7b8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16f7b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16f7bc: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F7BCu;
    SET_GPR_U32(ctx, 31, 0x16F7C4u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F7BCu, 0x16F7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F7C4u;
label_16f7c4:
    // 0x16f7c4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f7c8: 0x24500006  addiu       $s0, $v0, 0x6
    ctx->pc = 0x16f7c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x16f7cc: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x16f7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
    // 0x16f7d0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16f7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x16f7d4: 0x244499f0  addiu       $a0, $v0, -0x6610
    ctx->pc = 0x16f7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941168));
    // 0x16f7d8: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f7dc: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x16f7dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x16f7e0: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x16f7e0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16f7e4: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F7E4u;
    SET_GPR_U32(ctx, 31, 0x16F7ECu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F7E4u, 0x16F7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F7ECu;
label_16f7ec:
    // 0x16f7ec: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f7f0: 0x24420009  addiu       $v0, $v0, 0x9
    ctx->pc = 0x16f7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
    // 0x16f7f4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f7f8: 0x278488e8  addiu       $a0, $gp, -0x7718
    ctx->pc = 0x16f7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936808));
    // 0x16f7fc: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f800: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16f800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16f804: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F804u;
    SET_GPR_U32(ctx, 31, 0x16F80Cu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F804u, 0x16F80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F80Cu;
label_16f80c:
    // 0x16f80c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16f80cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f810: 0x24850006  addiu       $a1, $a0, 0x6
    ctx->pc = 0x16f810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x16f814: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16f814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16f818: 0x278688e0  addiu       $a2, $gp, -0x7720
    ctx->pc = 0x16f818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936800));
    // 0x16f81c: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x16f81cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16f820: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f824: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16f824u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16f828: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16f828u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16f82c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F82Cu;
    SET_GPR_U32(ctx, 31, 0x16F834u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F82Cu, 0x16F834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F834u;
label_16f834:
    // 0x16f834: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f838: 0x24420006  addiu       $v0, $v0, 0x6
    ctx->pc = 0x16f838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    // 0x16f83c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f83cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f840: 0x278488d8  addiu       $a0, $gp, -0x7728
    ctx->pc = 0x16f840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936792));
    // 0x16f844: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f848: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x16f848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x16f84c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F84Cu;
    SET_GPR_U32(ctx, 31, 0x16F854u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F84Cu, 0x16F854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F854u;
label_16f854:
    // 0x16f854: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f858: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x16f858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x16f85c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f85cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f860: 0x278488d0  addiu       $a0, $gp, -0x7730
    ctx->pc = 0x16f860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936784));
    // 0x16f864: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f868: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x16f868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16f86c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F86Cu;
    SET_GPR_U32(ctx, 31, 0x16F874u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F86Cu, 0x16F874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F874u;
label_16f874:
    // 0x16f874: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f878: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x16f878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x16f87c: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f880: 0x278488c8  addiu       $a0, $gp, -0x7738
    ctx->pc = 0x16f880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936776));
    // 0x16f884: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f888: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x16f888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16f88c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F88Cu;
    SET_GPR_U32(ctx, 31, 0x16F894u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F88Cu, 0x16F894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F894u;
label_16f894:
    // 0x16f894: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x16f894u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16f898: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f89c: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x16f89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x16f8a0: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f8a4: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f8a8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16f8a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16f8ac: 0xa38288c0  sb          $v0, -0x7740($gp)
    ctx->pc = 0x16f8acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936768), (uint8_t)GPR_U32(ctx, 2));
    // 0x16f8b0: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16f8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f8b4: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x16f8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x16f8b8: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16f8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16f8bc: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x16f8bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x16f8c0: 0x24c29970  addiu       $v0, $a2, -0x6690
    ctx->pc = 0x16f8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941040));
    // 0x16f8c4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x16f8c4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16f8c8: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f8cc: 0x2406007d  addiu       $a2, $zero, 0x7D
    ctx->pc = 0x16f8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x16f8d0: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F8D0u;
    SET_GPR_U32(ctx, 31, 0x16F8D8u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F8D0u, 0x16F8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F8D8u;
label_16f8d8:
    // 0x16f8d8: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16f8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f8dc: 0x2485007d  addiu       $a1, $a0, 0x7D
    ctx->pc = 0x16f8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 125));
    // 0x16f8e0: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16f8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16f8e4: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16f8e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f8e8: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x16f8e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16f8ec: 0xa38288b8  sb          $v0, -0x7748($gp)
    ctx->pc = 0x16f8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936760), (uint8_t)GPR_U32(ctx, 2));
    // 0x16f8f0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f8f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16f8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16f8f8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f8fc: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f900: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x16f900u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16f904: 0xa38488b4  sb          $a0, -0x774C($gp)
    ctx->pc = 0x16f904u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936756), (uint8_t)GPR_U32(ctx, 4));
    // 0x16f908: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f90c: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x16f90cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16f910: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x16f910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x16f914: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f918: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16f918u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16f91c: 0xa38288b0  sb          $v0, -0x7750($gp)
    ctx->pc = 0x16f91cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936752), (uint8_t)GPR_U32(ctx, 2));
    // 0x16f920: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f924: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16f924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16f928: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f92c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f930: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16f930u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16f934: 0xa38288ac  sb          $v0, -0x7754($gp)
    ctx->pc = 0x16f934u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936748), (uint8_t)GPR_U32(ctx, 2));
    // 0x16f938: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f93c: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x16f93cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16f940: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x16f940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x16f944: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x16f944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f948: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x16f948u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16f94c: 0xa38688a8  sb          $a2, -0x7758($gp)
    ctx->pc = 0x16f94cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936744), (uint8_t)GPR_U32(ctx, 6));
    // 0x16f950: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f954: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x16f954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16f958: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x16f958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x16f95c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f960: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16f960u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16f964: 0xa38289b0  sb          $v0, -0x7650($gp)
    ctx->pc = 0x16f964u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937008), (uint8_t)GPR_U32(ctx, 2));
    // 0x16f968: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16f968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f96c: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x16f96cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x16f970: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16f970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16f974: 0x278689a0  addiu       $a2, $gp, -0x7660
    ctx->pc = 0x16f974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936992));
    // 0x16f978: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x16f978u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x16f97c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x16f97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f980: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x16f980u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x16f984: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x16f984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16f988: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x16F988u;
    SET_GPR_U32(ctx, 31, 0x16F990u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x16F988u, 0x16F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F990u;
label_16f990:
    // 0x16f990: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x16f990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f994: 0x24850006  addiu       $a1, $a0, 0x6
    ctx->pc = 0x16f994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x16f998: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x16f998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x16f99c: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x16f99cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f9a0: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x16f9a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16f9a4: 0xa3838978  sb          $v1, -0x7688($gp)
    ctx->pc = 0x16f9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936952), (uint8_t)GPR_U32(ctx, 3));
    // 0x16f9a8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x16f9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16f9ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x16f9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x16f9b0: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x16f9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x16f9b4: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x16f9b4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16f9b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16f9b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f9bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16f9bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f9c0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x16f9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x16f9c4: 0x3e00008  jr          $ra
    ctx->pc = 0x16F9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F9CCu;
    // 0x16f9cc: 0x0  nop
    ctx->pc = 0x16f9ccu;
    // NOP
    ctx->pc = 0x16f9d0u;
}
