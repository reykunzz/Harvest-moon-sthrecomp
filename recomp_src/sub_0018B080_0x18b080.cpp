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

// Function: sub_0018B080
// Address: 0x18b080 - 0x18b170
void sub_0018B080_0x18b080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B080_0x18b080");
#endif

    switch (ctx->pc) {
        case 0x18b0bcu: goto label_18b0bc;
        case 0x18b0e4u: goto label_18b0e4;
        case 0x18b110u: goto label_18b110;
        case 0x18b138u: goto label_18b138;
        case 0x18b14cu: goto label_18b14c;
        case 0x18b158u: goto label_18b158;
        default: break;
    }

    ctx->pc = 0x18b080u;

    // 0x18b080: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18b080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18b084: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x18b084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x18b088: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x18b088u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x18b08c: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x18b08cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x18b090: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x18b090u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18b094: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x18b094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x18b098: 0x3c020153  lui         $v0, 0x153
    ctx->pc = 0x18b098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)339 << 16));
    // 0x18b09c: 0x3446f000  ori         $a2, $v0, 0xF000
    ctx->pc = 0x18b09cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x18b0a0: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x18b0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x18b0a4: 0x34472500  ori         $a3, $v0, 0x2500
    ctx->pc = 0x18b0a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9472);
    // 0x18b0a8: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x18b0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x18b0ac: 0x34485d00  ori         $t0, $v0, 0x5D00
    ctx->pc = 0x18b0acu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23808);
    // 0x18b0b0: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x18b0b0u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b0b4: 0xc0521ec  jal         func_1487B0
    ctx->pc = 0x18B0B4u;
    SET_GPR_U32(ctx, 31, 0x18B0BCu);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x18B0B4u, 0x18B0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B0BCu;
label_18b0bc:
    // 0x18b0bc: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x18b0bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b0c0: 0x2405006e  addiu       $a1, $zero, 0x6E
    ctx->pc = 0x18b0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x18b0c4: 0x24060141  addiu       $a2, $zero, 0x141
    ctx->pc = 0x18b0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 321));
    // 0x18b0c8: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x18b0c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x18b0cc: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x18b0ccu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b0d0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x18b0d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b0d4: 0x3c020153  lui         $v0, 0x153
    ctx->pc = 0x18b0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)339 << 16));
    // 0x18b0d8: 0x344af000  ori         $t2, $v0, 0xF000
    ctx->pc = 0x18b0d8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x18b0dc: 0xc04dc80  jal         func_137200
    ctx->pc = 0x18B0DCu;
    SET_GPR_U32(ctx, 31, 0x18B0E4u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x18B0DCu, 0x18B0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B0E4u;
label_18b0e4:
    // 0x18b0e4: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x18b0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x18b0e8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x18b0e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18b0ec: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x18b0ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b0f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18b0f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18b0f4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x18b0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x18b0f8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x18b0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x18b0fc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x18b0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x18b100: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18b100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18b104: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x18b104u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x18b108: 0xc048e4c  jal         func_123930
    ctx->pc = 0x18B108u;
    SET_GPR_U32(ctx, 31, 0x18B110u);
    ctx->pc = 0x123930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123930u, 0x18B108u, 0x18B110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B110u;
label_18b110:
    // 0x18b110: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18b110u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18b114: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x18b114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x18b118: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x18b118u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x18b11c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x18b11cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18b120: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x18b120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x18b124: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x18b124u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x18b128: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x18b128u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b12c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18b12cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18b130: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x18B130u;
    SET_GPR_U32(ctx, 31, 0x18B138u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x18B130u, 0x18B138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B138u;
label_18b138:
    // 0x18b138: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x18b138u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b13c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18b13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b140: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18b140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b144: 0xc04e988  jal         func_13A620
    ctx->pc = 0x18B144u;
    SET_GPR_U32(ctx, 31, 0x18B14Cu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x18B144u, 0x18B14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B14Cu;
label_18b14c:
    // 0x18b14c: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x18b14cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b150: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x18B150u;
    SET_GPR_U32(ctx, 31, 0x18B158u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x18B150u, 0x18B158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B158u;
label_18b158:
    // 0x18b158: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x18b158u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b15c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x18b15cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x18b160: 0x3e00008  jr          $ra
    ctx->pc = 0x18B160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B168u;
    // 0x18b168: 0x0  nop
    ctx->pc = 0x18b168u;
    // NOP
    // 0x18b16c: 0x0  nop
    ctx->pc = 0x18b16cu;
    // NOP
    ctx->pc = 0x18b170u;
}
