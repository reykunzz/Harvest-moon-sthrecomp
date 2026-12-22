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

// Function: sub_00222D90
// Address: 0x222d90 - 0x223200
void sub_00222D90_0x222d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222D90_0x222d90");
#endif

    switch (ctx->pc) {
        case 0x222da8u: goto label_222da8;
        case 0x222db4u: goto label_222db4;
        case 0x222dc0u: goto label_222dc0;
        case 0x222dd8u: goto label_222dd8;
        case 0x222e44u: goto label_222e44;
        case 0x222e58u: goto label_222e58;
        case 0x222e60u: goto label_222e60;
        case 0x222f44u: goto label_222f44;
        case 0x222f84u: goto label_222f84;
        case 0x222fb4u: goto label_222fb4;
        case 0x22300cu: goto label_22300c;
        case 0x223050u: goto label_223050;
        case 0x223084u: goto label_223084;
        case 0x22309cu: goto label_22309c;
        case 0x2230b8u: goto label_2230b8;
        case 0x2230d0u: goto label_2230d0;
        case 0x2230e8u: goto label_2230e8;
        case 0x223100u: goto label_223100;
        case 0x223118u: goto label_223118;
        case 0x223130u: goto label_223130;
        case 0x223148u: goto label_223148;
        case 0x223164u: goto label_223164;
        case 0x223180u: goto label_223180;
        case 0x223198u: goto label_223198;
        case 0x2231d8u: goto label_2231d8;
        case 0x2231ecu: goto label_2231ec;
        default: break;
    }

    ctx->pc = 0x222d90u;

    // 0x222d90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x222d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x222d94: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x222d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x222d98: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x222d98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x222d9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x222d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222da0: 0xc08660c  jal         func_219830
    ctx->pc = 0x222DA0u;
    SET_GPR_U32(ctx, 31, 0x222DA8u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x222DA0u, 0x222DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222DA8u;
label_222da8:
    // 0x222da8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x222da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x222dac: 0xc08660c  jal         func_219830
    ctx->pc = 0x222DACu;
    SET_GPR_U32(ctx, 31, 0x222DB4u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x222DACu, 0x222DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222DB4u;
label_222db4:
    // 0x222db4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x222db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x222db8: 0xc08660c  jal         func_219830
    ctx->pc = 0x222DB8u;
    SET_GPR_U32(ctx, 31, 0x222DC0u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x222DB8u, 0x222DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222DC0u;
label_222dc0:
    // 0x222dc0: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x222dc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x222dc4: 0x304200fb  andi        $v0, $v0, 0xFB
    ctx->pc = 0x222dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)251);
    // 0x222dc8: 0xa38289dc  sb          $v0, -0x7624($gp)
    ctx->pc = 0x222dc8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937052), (uint8_t)GPR_U32(ctx, 2));
    // 0x222dcc: 0xa3808944  sb          $zero, -0x76BC($gp)
    ctx->pc = 0x222dccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936900), (uint8_t)GPR_U32(ctx, 0));
    // 0x222dd0: 0xc077d1c  jal         func_1DF470
    ctx->pc = 0x222DD0u;
    SET_GPR_U32(ctx, 31, 0x222DD8u);
    ctx->pc = 0x1DF470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF470u, 0x222DD0u, 0x222DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222DD8u;
label_222dd8:
    // 0x222dd8: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x222dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x222ddc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x222ddcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x222de0: 0x3c023ef0  lui         $v0, 0x3EF0
    ctx->pc = 0x222de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16112 << 16));
    // 0x222de4: 0x3442a3d7  ori         $v0, $v0, 0xA3D7
    ctx->pc = 0x222de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41943);
    // 0x222de8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x222de8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x222dec: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x222decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x222df0: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x222df0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x222df4: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x222df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x222df8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x222df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x222dfc: 0x44829000  mtc1        $v0, $f18
    ctx->pc = 0x222dfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[18], &bits, sizeof(bits)); }
    // 0x222e00: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x222e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x222e04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x222e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x222e08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x222e08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x222e0c: 0x0  nop
    ctx->pc = 0x222e0cu;
    // NOP
    // 0x222e10: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x222e10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x222e14: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x222e14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x222e18: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x222e18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x222e1c: 0x3c0244ec  lui         $v0, 0x44EC
    ctx->pc = 0x222e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17644 << 16));
    // 0x222e20: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x222e20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x222e24: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x222e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x222e28: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x222e28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x222e2c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x222e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x222e30: 0x44829800  mtc1        $v0, $f19
    ctx->pc = 0x222e30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[19], &bits, sizeof(bits)); }
    // 0x222e34: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x222e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x222e38: 0x2444cd70  addiu       $a0, $v0, -0x3290
    ctx->pc = 0x222e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954352));
    // 0x222e3c: 0xc04a4b0  jal         func_1292C0
    ctx->pc = 0x222E3Cu;
    SET_GPR_U32(ctx, 31, 0x222E44u);
    ctx->pc = 0x1292C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1292C0u, 0x222E3Cu, 0x222E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222E44u;
label_222e44:
    // 0x222e44: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x222e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x222e48: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x222e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x222e4c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x222e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x222e50: 0xc0864e4  jal         func_219390
    ctx->pc = 0x222E50u;
    SET_GPR_U32(ctx, 31, 0x222E58u);
    ctx->pc = 0x219390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219390u, 0x222E50u, 0x222E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222E58u;
label_222e58:
    // 0x222e58: 0xc077fc8  jal         func_1DFF20
    ctx->pc = 0x222E58u;
    SET_GPR_U32(ctx, 31, 0x222E60u);
    ctx->pc = 0x1DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFF20u, 0x222E58u, 0x222E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222E60u;
label_222e60:
    // 0x222e60: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x222e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x222e64: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x222e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x222e68: 0xaf828b9c  sw          $v0, -0x7464($gp)
    ctx->pc = 0x222e68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937500), GPR_U32(ctx, 2));
    // 0x222e6c: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x222e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x222e70: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x222e70u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x222e74: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x222e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x222e78: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x222e78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x222e7c: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x222e7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x222e80: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x222e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x222e84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x222e84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x222e88: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x222e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x222e8c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x222e8cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x222e90: 0x3c0201ae  lui         $v0, 0x1AE
    ctx->pc = 0x222e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)430 << 16));
    // 0x222e94: 0x34436000  ori         $v1, $v0, 0x6000
    ctx->pc = 0x222e94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x222e98: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x222e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x222e9c: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x222e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x222ea0: 0x3c0201af  lui         $v0, 0x1AF
    ctx->pc = 0x222ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)431 << 16));
    // 0x222ea4: 0x34437000  ori         $v1, $v0, 0x7000
    ctx->pc = 0x222ea4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x222ea8: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x222ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x222eac: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x222eacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x222eb0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x222eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x222eb4: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x222eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x222eb8: 0x24430100  addiu       $v1, $v0, 0x100
    ctx->pc = 0x222eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x222ebc: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x222ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x222ec0: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x222ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x222ec4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x222ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x222ec8: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x222ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x222ecc: 0x24434200  addiu       $v1, $v0, 0x4200
    ctx->pc = 0x222eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16896));
    // 0x222ed0: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x222ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x222ed4: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x222ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x222ed8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x222ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x222edc: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x222edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x222ee0: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x222ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x222ee4: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x222ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x222ee8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x222ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x222eec: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x222eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x222ef0: 0x24434100  addiu       $v1, $v0, 0x4100
    ctx->pc = 0x222ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16640));
    // 0x222ef4: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x222ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x222ef8: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x222ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x222efc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x222efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x222f00: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x222f00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x222f04: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x222f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222f08: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x222f08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222f0c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x222f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x222f10: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x222f10u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x222f14: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x222f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222f18: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x222f18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222f1c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x222f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x222f20: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x222f20u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x222f24: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x222f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222f28: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x222f28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222f2c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x222f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x222f30: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x222f30u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x222f34: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x222f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222f38: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x222f38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222f3c: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x222F3Cu;
    SET_GPR_U32(ctx, 31, 0x222F44u);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x222F3Cu, 0x222F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222F44u;
label_222f44:
    // 0x222f44: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x222f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x222f48: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x222f48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x222f4c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x222f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222f50: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x222f50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222f54: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x222f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x222f58: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x222f58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x222f5c: 0x3c023b00  lui         $v0, 0x3B00
    ctx->pc = 0x222f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15104 << 16));
    // 0x222f60: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x222f60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x222f64: 0x3c023b80  lui         $v0, 0x3B80
    ctx->pc = 0x222f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15232 << 16));
    // 0x222f68: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x222f68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x222f6c: 0x3c023f60  lui         $v0, 0x3F60
    ctx->pc = 0x222f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16224 << 16));
    // 0x222f70: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x222f70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x222f74: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x222f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x222f78: 0x240601c0  addiu       $a2, $zero, 0x1C0
    ctx->pc = 0x222f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x222f7c: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x222F7Cu;
    SET_GPR_U32(ctx, 31, 0x222F84u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x222F7Cu, 0x222F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222F84u;
label_222f84:
    // 0x222f84: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x222f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x222f88: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x222f88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x222f8c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x222f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222f90: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x222f90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222f94: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x222f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x222f98: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x222f98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x222f9c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x222f9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x222fa0: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x222fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x222fa4: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x222fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x222fa8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x222fa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x222fac: 0xc057010  jal         func_15C040
    ctx->pc = 0x222FACu;
    SET_GPR_U32(ctx, 31, 0x222FB4u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x222FACu, 0x222FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222FB4u;
label_222fb4:
    // 0x222fb4: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x222fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x222fb8: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x222fb8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x222fbc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x222fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222fc0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x222fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x222fc4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x222fc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222fc8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x222fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x222fcc: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x222fccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x222fd0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x222fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222fd4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x222fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x222fd8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x222fd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222fdc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x222fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x222fe0: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x222fe0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x222fe4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x222fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222fe8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x222fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x222fec: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x222fecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222ff0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x222ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x222ff4: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x222ff4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x222ff8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x222ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x222ffc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x222ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x223000: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x223000u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223004: 0xc056f34  jal         func_15BCD0
    ctx->pc = 0x223004u;
    SET_GPR_U32(ctx, 31, 0x22300Cu);
    ctx->pc = 0x15BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BCD0u, 0x223004u, 0x22300Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22300Cu;
label_22300c:
    // 0x22300c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x22300cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223010: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x223010u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x223014: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x223014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223018: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x223018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22301c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x22301cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223020: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x223020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x223024: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x223024u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x223028: 0x3c023b00  lui         $v0, 0x3B00
    ctx->pc = 0x223028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15104 << 16));
    // 0x22302c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x22302cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x223030: 0x3c023c00  lui         $v0, 0x3C00
    ctx->pc = 0x223030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15360 << 16));
    // 0x223034: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x223034u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x223038: 0x3c023f60  lui         $v0, 0x3F60
    ctx->pc = 0x223038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16224 << 16));
    // 0x22303c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x22303cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x223040: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x223040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x223044: 0x240601c0  addiu       $a2, $zero, 0x1C0
    ctx->pc = 0x223044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x223048: 0xc056b8c  jal         func_15AE30
    ctx->pc = 0x223048u;
    SET_GPR_U32(ctx, 31, 0x223050u);
    ctx->pc = 0x15AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AE30u, 0x223048u, 0x223050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223050u;
label_223050:
    // 0x223050: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x223050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223054: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x223054u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x223058: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x223058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22305c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22305cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x223060: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x223060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223064: 0x3c024390  lui         $v0, 0x4390
    ctx->pc = 0x223064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17296 << 16));
    // 0x223068: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x223068u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x22306c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x22306cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x223070: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x223070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x223074: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x223074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x223078: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x223078u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x22307c: 0xc057010  jal         func_15C040
    ctx->pc = 0x22307Cu;
    SET_GPR_U32(ctx, 31, 0x223084u);
    ctx->pc = 0x15C040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C040u, 0x22307Cu, 0x223084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223084u;
label_223084:
    // 0x223084: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x223084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223088: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x223088u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x22308c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x22308cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223090: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x223090u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x223094: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x223094u;
    SET_GPR_U32(ctx, 31, 0x22309Cu);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x223094u, 0x22309Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22309Cu;
label_22309c:
    // 0x22309c: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x22309cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x2230a0: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x2230a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2230a4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2230a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2230a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2230a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2230ac: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2230acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2230b0: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x2230B0u;
    SET_GPR_U32(ctx, 31, 0x2230B8u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x2230B0u, 0x2230B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2230B8u;
label_2230b8:
    // 0x2230b8: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x2230b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2230bc: 0x24440030  addiu       $a0, $v0, 0x30
    ctx->pc = 0x2230bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x2230c0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x2230c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x2230c4: 0x2445c540  addiu       $a1, $v0, -0x3AC0
    ctx->pc = 0x2230c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952256));
    // 0x2230c8: 0xc04a25c  jal         func_128970
    ctx->pc = 0x2230C8u;
    SET_GPR_U32(ctx, 31, 0x2230D0u);
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x2230C8u, 0x2230D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2230D0u;
label_2230d0:
    // 0x2230d0: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x2230d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2230d4: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x2230d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x2230d8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x2230d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x2230dc: 0x2445c3c0  addiu       $a1, $v0, -0x3C40
    ctx->pc = 0x2230dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951872));
    // 0x2230e0: 0xc04a25c  jal         func_128970
    ctx->pc = 0x2230E0u;
    SET_GPR_U32(ctx, 31, 0x2230E8u);
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x2230E0u, 0x2230E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2230E8u;
label_2230e8:
    // 0x2230e8: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x2230e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2230ec: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x2230ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x2230f0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x2230f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x2230f4: 0x2445c340  addiu       $a1, $v0, -0x3CC0
    ctx->pc = 0x2230f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951744));
    // 0x2230f8: 0xc04a25c  jal         func_128970
    ctx->pc = 0x2230F8u;
    SET_GPR_U32(ctx, 31, 0x223100u);
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x2230F8u, 0x223100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223100u;
label_223100:
    // 0x223100: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223104: 0x24440060  addiu       $a0, $v0, 0x60
    ctx->pc = 0x223104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x223108: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x223108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x22310c: 0x2445c500  addiu       $a1, $v0, -0x3B00
    ctx->pc = 0x22310cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952192));
    // 0x223110: 0xc04a25c  jal         func_128970
    ctx->pc = 0x223110u;
    SET_GPR_U32(ctx, 31, 0x223118u);
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x223110u, 0x223118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223118u;
label_223118:
    // 0x223118: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x22311c: 0x24440070  addiu       $a0, $v0, 0x70
    ctx->pc = 0x22311cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x223120: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x223120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x223124: 0x2445c380  addiu       $a1, $v0, -0x3C80
    ctx->pc = 0x223124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951808));
    // 0x223128: 0xc04a25c  jal         func_128970
    ctx->pc = 0x223128u;
    SET_GPR_U32(ctx, 31, 0x223130u);
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x223128u, 0x223130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223130u;
label_223130:
    // 0x223130: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223134: 0x24440080  addiu       $a0, $v0, 0x80
    ctx->pc = 0x223134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x223138: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x223138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x22313c: 0x2445c300  addiu       $a1, $v0, -0x3D00
    ctx->pc = 0x22313cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951680));
    // 0x223140: 0xc04a25c  jal         func_128970
    ctx->pc = 0x223140u;
    SET_GPR_U32(ctx, 31, 0x223148u);
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x223140u, 0x223148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223148u;
label_223148:
    // 0x223148: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x22314c: 0x24440090  addiu       $a0, $v0, 0x90
    ctx->pc = 0x22314cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x223150: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x223150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x223154: 0x2445a2f0  addiu       $a1, $v0, -0x5D10
    ctx->pc = 0x223154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943472));
    // 0x223158: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x223158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x22315c: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x22315Cu;
    SET_GPR_U32(ctx, 31, 0x223164u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x22315Cu, 0x223164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223164u;
label_223164:
    // 0x223164: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x223164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x223168: 0x2444009c  addiu       $a0, $v0, 0x9C
    ctx->pc = 0x223168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 156));
    // 0x22316c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x22316cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x223170: 0x24459970  addiu       $a1, $v0, -0x6690
    ctx->pc = 0x223170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941040));
    // 0x223174: 0x2406007d  addiu       $a2, $zero, 0x7D
    ctx->pc = 0x223174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x223178: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x223178u;
    SET_GPR_U32(ctx, 31, 0x223180u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x223178u, 0x223180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223180u;
label_223180:
    // 0x223180: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x223180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x223184: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x223184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x223188: 0x24450320  addiu       $a1, $v0, 0x320
    ctx->pc = 0x223188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 800));
    // 0x22318c: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x22318cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x223190: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x223190u;
    SET_GPR_U32(ctx, 31, 0x223198u);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x223190u, 0x223198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223198u;
label_223198:
    // 0x223198: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x223198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x22319c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x22319cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2231a0: 0x24430120  addiu       $v1, $v0, 0x120
    ctx->pc = 0x2231a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 288));
    // 0x2231a4: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x2231a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2231a8: 0xac43011c  sw          $v1, 0x11C($v0)
    ctx->pc = 0x2231a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 284), GPR_U32(ctx, 3));
    // 0x2231ac: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x2231acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2231b0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2231b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2231b4: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x2231b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x2231b8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x2231b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2231bc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x2231bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x2231c0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2231c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2231c4: 0x24450320  addiu       $a1, $v0, 0x320
    ctx->pc = 0x2231c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 800));
    // 0x2231c8: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x2231c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2231cc: 0x8c46011c  lw          $a2, 0x11C($v0)
    ctx->pc = 0x2231ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 284)));
    // 0x2231d0: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x2231D0u;
    SET_GPR_U32(ctx, 31, 0x2231D8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x2231D0u, 0x2231D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2231D8u;
label_2231d8:
    // 0x2231d8: 0x8f828b9c  lw          $v0, -0x7464($gp)
    ctx->pc = 0x2231d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2231dc: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x2231dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x2231e0: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x2231e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2231e4: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x2231E4u;
    SET_GPR_U32(ctx, 31, 0x2231ECu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x2231E4u, 0x2231ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2231ECu;
label_2231ec:
    // 0x2231ec: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x2231ecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2231f0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2231f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2231f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2231F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2231F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2231FCu;
    // 0x2231fc: 0x0  nop
    ctx->pc = 0x2231fcu;
    // NOP
    ctx->pc = 0x223200u;
}
