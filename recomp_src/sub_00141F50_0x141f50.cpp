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

// Function: sub_00141F50
// Address: 0x141f50 - 0x142080
void sub_00141F50_0x141f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141F50_0x141f50");
#endif

    switch (ctx->pc) {
        case 0x141f88u: goto label_141f88;
        case 0x141fb4u: goto label_141fb4;
        case 0x141fd4u: goto label_141fd4;
        case 0x142008u: goto label_142008;
        case 0x142018u: goto label_142018;
        case 0x142024u: goto label_142024;
        case 0x142038u: goto label_142038;
        default: break;
    }

    ctx->pc = 0x141f50u;

    // 0x141f50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x141f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x141f54: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x141f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x141f58: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x141f58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x141f5c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x141f5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x141f60: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x141f60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x141f64: 0x2402ff7f  addiu       $v0, $zero, -0x81
    ctx->pc = 0x141f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x141f68: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x141f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x141f6c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x141f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x141f70: 0xac224050  sw          $v0, 0x4050($at)
    ctx->pc = 0x141f70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x834050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x834050u, _value); } while (0);
    // 0x141f74: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x141f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x141f78: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x141f78u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x141f7c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x141f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x141f80: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x141F80u;
    SET_GPR_U32(ctx, 31, 0x141F88u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x141F80u, 0x141F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141F88u;
label_141f88:
    // 0x141f88: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x141f88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x141f8c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x141f8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x141f90: 0x3c02c140  lui         $v0, 0xC140
    ctx->pc = 0x141f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49472 << 16));
    // 0x141f94: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x141f94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x141f98: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x141f98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x141f9c: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x141f9cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x141fa0: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x141fa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x141fa4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x141fa4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x141fa8: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x141fa8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x141fac: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x141FACu;
    SET_GPR_U32(ctx, 31, 0x141FB4u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x141FACu, 0x141FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141FB4u;
label_141fb4:
    // 0x141fb4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x141fb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x141fb8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x141fb8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x141fbc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x141fbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x141fc0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x141fc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x141fc4: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x141fc4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x141fc8: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x141fc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x141fcc: 0xc0491bc  jal         func_1246F0
    ctx->pc = 0x141FCCu;
    SET_GPR_U32(ctx, 31, 0x141FD4u);
    ctx->pc = 0x1246F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1246F0u, 0x141FCCu, 0x141FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141FD4u;
label_141fd4:
    // 0x141fd4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x141fd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x141fd8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x141fd8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x141fdc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x141fdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x141fe0: 0x94224058  lhu         $v0, 0x4058($at)
    ctx->pc = 0x141fe0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834058u));
    // 0x141fe4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x141fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x141fe8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x141fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x141fec: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x141fecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x141ff0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x141ff0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x141ff4: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x141ff4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x141ff8: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x141ff8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x141ffc: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x141ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x142000: 0xc048fe8  jal         func_123FA0
    ctx->pc = 0x142000u;
    SET_GPR_U32(ctx, 31, 0x142008u);
    ctx->pc = 0x123FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123FA0u, 0x142000u, 0x142008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142008u;
label_142008:
    // 0x142008: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x142008u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14200c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x14200cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x142010: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x142010u;
    SET_GPR_U32(ctx, 31, 0x142018u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x142010u, 0x142018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142018u;
label_142018:
    // 0x142018: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x142018u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14201c: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x14201Cu;
    SET_GPR_U32(ctx, 31, 0x142024u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x14201Cu, 0x142024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142024u;
label_142024:
    // 0x142024: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x142024u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x142028: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x142028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14202c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x14202cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x142030: 0xc04e988  jal         func_13A620
    ctx->pc = 0x142030u;
    SET_GPR_U32(ctx, 31, 0x142038u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x142030u, 0x142038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x142038u;
label_142038:
    // 0x142038: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x142038u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x14203c: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x14203cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x142040: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x142040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x142044: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x142044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x142048: 0xac234050  sw          $v1, 0x4050($at)
    ctx->pc = 0x142048u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x834050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x834050u, _value); } while (0);
    // 0x14204c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x14204cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x142050: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x142050u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x142054: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x142054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x142058: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x142058u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x14205c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x14205cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x142060: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x142060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x142064: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x142064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x142068: 0xa0650050  sb          $a1, 0x50($v1)
    ctx->pc = 0x142068u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x14206c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x14206cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x142070: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x142070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x142074: 0x3e00008  jr          $ra
    ctx->pc = 0x142074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x142074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14207Cu;
    // 0x14207c: 0x0  nop
    ctx->pc = 0x14207cu;
    // NOP
    ctx->pc = 0x142080u;
}
