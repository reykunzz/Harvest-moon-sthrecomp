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

// Function: sub_001D1D60
// Address: 0x1d1d60 - 0x1d1fd0
void sub_001D1D60_0x1d1d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1D60_0x1d1d60");
#endif

    switch (ctx->pc) {
        case 0x1d1dd4u: goto label_1d1dd4;
        case 0x1d1de4u: goto label_1d1de4;
        case 0x1d1dfcu: goto label_1d1dfc;
        case 0x1d1e0cu: goto label_1d1e0c;
        case 0x1d1e1cu: goto label_1d1e1c;
        case 0x1d1e2cu: goto label_1d1e2c;
        case 0x1d1e3cu: goto label_1d1e3c;
        case 0x1d1e54u: goto label_1d1e54;
        case 0x1d1e74u: goto label_1d1e74;
        case 0x1d1e98u: goto label_1d1e98;
        case 0x1d1eb8u: goto label_1d1eb8;
        case 0x1d1ef4u: goto label_1d1ef4;
        case 0x1d1f08u: goto label_1d1f08;
        case 0x1d1f88u: goto label_1d1f88;
        case 0x1d1f98u: goto label_1d1f98;
        case 0x1d1fa8u: goto label_1d1fa8;
        case 0x1d1fb4u: goto label_1d1fb4;
        case 0x1d1fbcu: goto label_1d1fbc;
        default: break;
    }

    ctx->pc = 0x1d1d60u;

    // 0x1d1d60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d1d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d1d64: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d1d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d1d68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d1d68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1d6c: 0x0  nop
    ctx->pc = 0x1d1d6cu;
    // NOP
    // 0x1d1d70: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1d1d70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1d1d74: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d1d74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1d78: 0x0  nop
    ctx->pc = 0x1d1d78u;
    // NOP
    // 0x1d1d7c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1d1d7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1d1d80: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d1d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d1d84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d1d84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1d88: 0x0  nop
    ctx->pc = 0x1d1d88u;
    // NOP
    // 0x1d1d8c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1d1d8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1d1d90: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1d1d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1d1d94: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1d1d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1d1d98: 0x3c0200c4  lui         $v0, 0xC4
    ctx->pc = 0x1d1d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)196 << 16));
    // 0x1d1d9c: 0x3446d000  ori         $a2, $v0, 0xD000
    ctx->pc = 0x1d1d9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x1d1da0: 0x3c02442f  lui         $v0, 0x442F
    ctx->pc = 0x1d1da0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
    // 0x1d1da4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d1da4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1da8: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x1d1da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x1d1dac: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d1dacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d1db0: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1db4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d1db4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1db8: 0x24070d4d  addiu       $a3, $zero, 0xD4D
    ctx->pc = 0x1d1db8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3405));
    // 0x1d1dbc: 0x240800ab  addiu       $t0, $zero, 0xAB
    ctx->pc = 0x1d1dbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    // 0x1d1dc0: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x1d1dc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d1dc4: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x1d1dc4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d1dc8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1d1dc8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1dcc: 0xc0562d4  jal         func_158B50
    ctx->pc = 0x1D1DCCu;
    SET_GPR_U32(ctx, 31, 0x1D1DD4u);
    ctx->pc = 0x158B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B50u, 0x1D1DCCu, 0x1D1DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1DD4u;
label_1d1dd4:
    // 0x1d1dd4: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1dd8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d1dd8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1ddc: 0xc0488b8  jal         func_1222E0
    ctx->pc = 0x1D1DDCu;
    SET_GPR_U32(ctx, 31, 0x1D1DE4u);
    ctx->pc = 0x1222E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222E0u, 0x1D1DDCu, 0x1D1DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1DE4u;
label_1d1de4:
    // 0x1d1de4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d1de4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1de8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d1de8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d1dec: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d1decu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d1df0: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1df4: 0xc048fa0  jal         func_123E80
    ctx->pc = 0x1D1DF4u;
    SET_GPR_U32(ctx, 31, 0x1D1DFCu);
    ctx->pc = 0x123E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E80u, 0x1D1DF4u, 0x1D1DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1DFCu;
label_1d1dfc:
    // 0x1d1dfc: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1e00: 0x24050d4d  addiu       $a1, $zero, 0xD4D
    ctx->pc = 0x1d1e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3405));
    // 0x1d1e04: 0xc0488dc  jal         func_122370
    ctx->pc = 0x1D1E04u;
    SET_GPR_U32(ctx, 31, 0x1D1E0Cu);
    ctx->pc = 0x122370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122370u, 0x1D1E04u, 0x1D1E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E0Cu;
label_1d1e0c:
    // 0x1d1e0c: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1e10: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d1e10u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1e14: 0xc0489d8  jal         func_122760
    ctx->pc = 0x1D1E14u;
    SET_GPR_U32(ctx, 31, 0x1D1E1Cu);
    ctx->pc = 0x122760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122760u, 0x1D1E14u, 0x1D1E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E1Cu;
label_1d1e1c:
    // 0x1d1e1c: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1e20: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d1e20u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1e24: 0xc0488c0  jal         func_122300
    ctx->pc = 0x1D1E24u;
    SET_GPR_U32(ctx, 31, 0x1D1E2Cu);
    ctx->pc = 0x122300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122300u, 0x1D1E24u, 0x1D1E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E2Cu;
label_1d1e2c:
    // 0x1d1e2c: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1e30: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d1e30u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1e34: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x1D1E34u;
    SET_GPR_U32(ctx, 31, 0x1D1E3Cu);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x1D1E34u, 0x1D1E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E3Cu;
label_1d1e3c:
    // 0x1d1e3c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1e40: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1d1e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d1e44: 0x244500b0  addiu       $a1, $v0, 0xB0
    ctx->pc = 0x1d1e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x1d1e48: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1d1e48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d1e4c: 0xc04a2ac  jal         func_128AB0
    ctx->pc = 0x1D1E4Cu;
    SET_GPR_U32(ctx, 31, 0x1D1E54u);
    ctx->pc = 0x128AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128AB0u, 0x1D1E4Cu, 0x1D1E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E54u;
label_1d1e54:
    // 0x1d1e54: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d1e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d1e58: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1d1e58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d1e5c: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1e60: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x1d1e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d1e64: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x1d1e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d1e68: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1d1e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d1e6c: 0xc049144  jal         func_124510
    ctx->pc = 0x1D1E6Cu;
    SET_GPR_U32(ctx, 31, 0x1D1E74u);
    ctx->pc = 0x124510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124510u, 0x1D1E6Cu, 0x1D1E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E74u;
label_1d1e74:
    // 0x1d1e74: 0x8f858af8  lw          $a1, -0x7508($gp)
    ctx->pc = 0x1d1e74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1e78: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d1e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1e7c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1e80: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1e84: 0xc4ac0090  lwc1        $f12, 0x90($a1)
    ctx->pc = 0x1d1e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d1e88: 0xc46d0094  lwc1        $f13, 0x94($v1)
    ctx->pc = 0x1d1e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d1e8c: 0xc44e0098  lwc1        $f14, 0x98($v0)
    ctx->pc = 0x1d1e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d1e90: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x1D1E90u;
    SET_GPR_U32(ctx, 31, 0x1D1E98u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x1D1E90u, 0x1D1E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E98u;
label_1d1e98:
    // 0x1d1e98: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d1e98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1e9c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d1e9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d1ea0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d1ea0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d1ea4: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1d1ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1d1ea8: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1d1ea8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d1eac: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1eb0: 0xc0489a0  jal         func_122680
    ctx->pc = 0x1D1EB0u;
    SET_GPR_U32(ctx, 31, 0x1D1EB8u);
    ctx->pc = 0x122680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122680u, 0x1D1EB0u, 0x1D1EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1EB8u;
label_1d1eb8:
    // 0x1d1eb8: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1ebc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1d1ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1d1ec0: 0x8c25cd30  lw          $a1, -0x32D0($at)
    ctx->pc = 0x1d1ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x83CD30u));
    // 0x1d1ec4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1d1ec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1d1ec8: 0x8c26cd3c  lw          $a2, -0x32C4($at)
    ctx->pc = 0x1d1ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x83CD3Cu));
    // 0x1d1ecc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1d1eccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1d1ed0: 0x8c27cd40  lw          $a3, -0x32C0($at)
    ctx->pc = 0x1d1ed0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x83CD40u));
    // 0x1d1ed4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1d1ed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1d1ed8: 0x8c28cd34  lw          $t0, -0x32CC($at)
    ctx->pc = 0x1d1ed8u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x83CD34u));
    // 0x1d1edc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1d1edcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1d1ee0: 0x8c29cd38  lw          $t1, -0x32C8($at)
    ctx->pc = 0x1d1ee0u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x83CD38u));
    // 0x1d1ee4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1d1ee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1d1ee8: 0x942acd44  lhu         $t2, -0x32BC($at)
    ctx->pc = 0x1d1ee8u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)FAST_READ16(0x83CD44u));
    // 0x1d1eec: 0xc0489bc  jal         func_1226F0
    ctx->pc = 0x1D1EECu;
    SET_GPR_U32(ctx, 31, 0x1D1EF4u);
    ctx->pc = 0x1226F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1226F0u, 0x1D1EECu, 0x1D1EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1EF4u;
label_1d1ef4:
    // 0x1d1ef4: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1ef8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d1ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1efc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1d1efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d1f00: 0xc075d68  jal         func_1D75A0
    ctx->pc = 0x1D1F00u;
    SET_GPR_U32(ctx, 31, 0x1D1F08u);
    ctx->pc = 0x1D75A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D75A0u, 0x1D1F00u, 0x1D1F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1F08u;
label_1d1f08:
    // 0x1d1f08: 0x3c0240a9  lui         $v0, 0x40A9
    ctx->pc = 0x1d1f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16553 << 16));
    // 0x1d1f0c: 0x34425555  ori         $v0, $v0, 0x5555
    ctx->pc = 0x1d1f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
    // 0x1d1f10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d1f10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1f14: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1f18: 0xe4400174  swc1        $f0, 0x174($v0)
    ctx->pc = 0x1d1f18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 372), bits); }
    // 0x1d1f1c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1f20: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d1f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d1f24: 0x84420010  lh          $v0, 0x10($v0)
    ctx->pc = 0x1d1f24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1d1f28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d1f28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1f2c: 0x0  nop
    ctx->pc = 0x1d1f2cu;
    // NOP
    // 0x1d1f30: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d1f30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d1f34: 0x3c024228  lui         $v0, 0x4228
    ctx->pc = 0x1d1f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16936 << 16));
    // 0x1d1f38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d1f38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1f3c: 0x0  nop
    ctx->pc = 0x1d1f3cu;
    // NOP
    // 0x1d1f40: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1d1f40u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d1f44: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d1f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d1f48: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d1f48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d1f4c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1f50: 0x8c420178  lw          $v0, 0x178($v0)
    ctx->pc = 0x1d1f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 376)));
    // 0x1d1f54: 0x84420012  lh          $v0, 0x12($v0)
    ctx->pc = 0x1d1f54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1d1f58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d1f58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1f5c: 0x0  nop
    ctx->pc = 0x1d1f5cu;
    // NOP
    // 0x1d1f60: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d1f60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d1f64: 0x3c024228  lui         $v0, 0x4228
    ctx->pc = 0x1d1f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16936 << 16));
    // 0x1d1f68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d1f68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1f6c: 0x0  nop
    ctx->pc = 0x1d1f6cu;
    // NOP
    // 0x1d1f70: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x1d1f70u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[14] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d1f74: 0x0  nop
    ctx->pc = 0x1d1f74u;
    // NOP
    // 0x1d1f78: 0x0  nop
    ctx->pc = 0x1d1f78u;
    // NOP
    // 0x1d1f7c: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1f80: 0xc049004  jal         func_124010
    ctx->pc = 0x1D1F80u;
    SET_GPR_U32(ctx, 31, 0x1D1F88u);
    ctx->pc = 0x124010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124010u, 0x1D1F80u, 0x1D1F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1F88u;
label_1d1f88:
    // 0x1d1f88: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1f8c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1d1f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1d1f90: 0xc048de0  jal         func_123780
    ctx->pc = 0x1D1F90u;
    SET_GPR_U32(ctx, 31, 0x1D1F98u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1D1F90u, 0x1D1F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1F98u;
label_1d1f98:
    // 0x1d1f98: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1f9c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d1f9cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1fa0: 0xc0489e0  jal         func_122780
    ctx->pc = 0x1D1FA0u;
    SET_GPR_U32(ctx, 31, 0x1D1FA8u);
    ctx->pc = 0x122780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122780u, 0x1D1FA0u, 0x1D1FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1FA8u;
label_1d1fa8:
    // 0x1d1fa8: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d1fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d1fac: 0xc048dbc  jal         func_1236F0
    ctx->pc = 0x1D1FACu;
    SET_GPR_U32(ctx, 31, 0x1D1FB4u);
    ctx->pc = 0x1236F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236F0u, 0x1D1FACu, 0x1D1FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1FB4u;
label_1d1fb4:
    // 0x1d1fb4: 0xc048d30  jal         func_1234C0
    ctx->pc = 0x1D1FB4u;
    SET_GPR_U32(ctx, 31, 0x1D1FBCu);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x1D1FB4u, 0x1D1FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1FBCu;
label_1d1fbc:
    // 0x1d1fbc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d1fbcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1fc0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d1fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d1fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1FCCu;
    // 0x1d1fcc: 0x0  nop
    ctx->pc = 0x1d1fccu;
    // NOP
    ctx->pc = 0x1d1fd0u;
}
