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

// Function: sub_00184040
// Address: 0x184040 - 0x1841f0
void sub_00184040_0x184040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184040_0x184040");
#endif

    switch (ctx->pc) {
        case 0x184088u: goto label_184088;
        case 0x1840d8u: goto label_1840d8;
        case 0x1840f0u: goto label_1840f0;
        case 0x184120u: goto label_184120;
        case 0x184140u: goto label_184140;
        case 0x184180u: goto label_184180;
        case 0x1841a4u: goto label_1841a4;
        case 0x1841c4u: goto label_1841c4;
        case 0x1841dcu: goto label_1841dc;
        default: break;
    }

    ctx->pc = 0x184040u;

    // 0x184040: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x184040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x184044: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x184044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x184048: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x184048u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x18404c: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x18404cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x184050: 0xa3a60048  sb          $a2, 0x48($sp)
    ctx->pc = 0x184050u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 6));
    // 0x184054: 0xa3a70050  sb          $a3, 0x50($sp)
    ctx->pc = 0x184054u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 7));
    // 0x184058: 0xe7ac0058  swc1        $f12, 0x58($sp)
    ctx->pc = 0x184058u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x18405c: 0xa7a80060  sh          $t0, 0x60($sp)
    ctx->pc = 0x18405cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 8));
    // 0x184060: 0xa7a90068  sh          $t1, 0x68($sp)
    ctx->pc = 0x184060u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 104), (uint16_t)GPR_U32(ctx, 9));
    // 0x184064: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x184064u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x184068: 0x0  nop
    ctx->pc = 0x184068u;
    // NOP
    // 0x18406c: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x18406cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x184070: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x184070u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x184074: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184078: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x184078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x18407c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18407cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184080: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x184080u;
    SET_GPR_U32(ctx, 31, 0x184088u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x184080u, 0x184088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184088u;
label_184088:
    // 0x184088: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x184088u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18408c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18408cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184090: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x184090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x184094: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x184094u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184098: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x184098u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18409c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18409cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1840a0: 0x24420106  addiu       $v0, $v0, 0x106
    ctx->pc = 0x1840a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 262));
    // 0x1840a4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1840a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1840a8: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1840a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1840ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1840acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1840b0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1840b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1840b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1840b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1840b8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1840b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1840bc: 0x2442089d  addiu       $v0, $v0, 0x89D
    ctx->pc = 0x1840bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2205));
    // 0x1840c0: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1840c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1840c4: 0x97a70068  lhu         $a3, 0x68($sp)
    ctx->pc = 0x1840c4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1840c8: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1840c8u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1840cc: 0x8fa90040  lw          $t1, 0x40($sp)
    ctx->pc = 0x1840ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1840d0: 0xc04dd58  jal         func_137560
    ctx->pc = 0x1840D0u;
    SET_GPR_U32(ctx, 31, 0x1840D8u);
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x1840D0u, 0x1840D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1840D8u;
label_1840d8:
    // 0x1840d8: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1840d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1840dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1840dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1840e0: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x1840e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x1840e4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1840e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1840e8: 0xc050620  jal         func_141880
    ctx->pc = 0x1840E8u;
    SET_GPR_U32(ctx, 31, 0x1840F0u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x1840E8u, 0x1840F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1840F0u;
label_1840f0:
    // 0x1840f0: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1840f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1840f4: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1840f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1840f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1840f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1840fc: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x1840fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x184100: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x184100u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184104: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x184104u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x184108: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x184108u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x18410c: 0xc7ad002c  lwc1        $f13, 0x2C($sp)
    ctx->pc = 0x18410cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x184110: 0xc7af002c  lwc1        $f15, 0x2C($sp)
    ctx->pc = 0x184110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x184114: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x184114u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x184118: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x184118u;
    SET_GPR_U32(ctx, 31, 0x184120u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x184118u, 0x184120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184120u;
label_184120:
    // 0x184120: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x184120u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x184124: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184128: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x184128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x18412c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18412cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184130: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x184130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184134: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x184134u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x184138: 0xc04e988  jal         func_13A620
    ctx->pc = 0x184138u;
    SET_GPR_U32(ctx, 31, 0x184140u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x184138u, 0x184140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184140u;
label_184140:
    // 0x184140: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x184140u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x184144: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184148: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x184148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x18414c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x18414cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x184150: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x184150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x184154: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x184154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x184158: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x184158u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18415c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x18415cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x184160: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x184160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x184164: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x184164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x184168: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x184168u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x18416c: 0x93a40048  lbu         $a0, 0x48($sp)
    ctx->pc = 0x18416cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x184170: 0x93a50050  lbu         $a1, 0x50($sp)
    ctx->pc = 0x184170u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x184174: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x184174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x184178: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x184178u;
    SET_GPR_U32(ctx, 31, 0x184180u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x184178u, 0x184180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184180u;
label_184180:
    // 0x184180: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x184180u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x184184: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x184184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184188: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x184188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x18418c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18418cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x184190: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x184190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x184194: 0xc7ad0058  lwc1        $f13, 0x58($sp)
    ctx->pc = 0x184194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x184198: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x184198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x18419c: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x18419Cu;
    SET_GPR_U32(ctx, 31, 0x1841A4u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x18419Cu, 0x1841A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1841A4u;
label_1841a4:
    // 0x1841a4: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1841a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1841a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1841a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1841ac: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x1841acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x1841b0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1841b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1841b4: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x1841b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1841b8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1841b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1841bc: 0xc04e648  jal         func_139920
    ctx->pc = 0x1841BCu;
    SET_GPR_U32(ctx, 31, 0x1841C4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1841BCu, 0x1841C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1841C4u;
label_1841c4:
    // 0x1841c4: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1841c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1841c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1841c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1841cc: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x1841ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x1841d0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1841d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1841d4: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x1841D4u;
    SET_GPR_U32(ctx, 31, 0x1841DCu);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x1841D4u, 0x1841DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1841DCu;
label_1841dc:
    // 0x1841dc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1841dcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1841e0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1841e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1841e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1841E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1841E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1841ECu;
    // 0x1841ec: 0x0  nop
    ctx->pc = 0x1841ecu;
    // NOP
    ctx->pc = 0x1841f0u;
}
