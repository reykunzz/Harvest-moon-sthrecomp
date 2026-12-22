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

// Function: sub_001EB1F0
// Address: 0x1eb1f0 - 0x1eb3d0
void sub_001EB1F0_0x1eb1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB1F0_0x1eb1f0");
#endif

    switch (ctx->pc) {
        case 0x1eb204u: goto label_1eb204;
        case 0x1eb240u: goto label_1eb240;
        case 0x1eb254u: goto label_1eb254;
        case 0x1eb268u: goto label_1eb268;
        case 0x1eb270u: goto label_1eb270;
        case 0x1eb2b0u: goto label_1eb2b0;
        case 0x1eb2c4u: goto label_1eb2c4;
        case 0x1eb2d8u: goto label_1eb2d8;
        case 0x1eb2e0u: goto label_1eb2e0;
        case 0x1eb320u: goto label_1eb320;
        case 0x1eb334u: goto label_1eb334;
        case 0x1eb348u: goto label_1eb348;
        case 0x1eb350u: goto label_1eb350;
        case 0x1eb360u: goto label_1eb360;
        case 0x1eb38cu: goto label_1eb38c;
        case 0x1eb3a0u: goto label_1eb3a0;
        case 0x1eb3b4u: goto label_1eb3b4;
        default: break;
    }

    ctx->pc = 0x1eb1f0u;

    // 0x1eb1f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1eb1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1eb1f4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1eb1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1eb1f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eb1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eb1fc: 0xc077cc8  jal         func_1DF320
    ctx->pc = 0x1EB1FCu;
    SET_GPR_U32(ctx, 31, 0x1EB204u);
    ctx->pc = 0x1DF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF320u, 0x1EB1FCu, 0x1EB204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB204u;
label_1eb204:
    // 0x1eb204: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1eb204u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eb208: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1eb208u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eb20c: 0x0  nop
    ctx->pc = 0x1eb20cu;
    // NOP
    // 0x1eb210: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1eb210u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1eb214: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1eb214u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eb218: 0x0  nop
    ctx->pc = 0x1eb218u;
    // NOP
    // 0x1eb21c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1eb21cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1eb220: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1eb220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1eb224: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eb224u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eb228: 0x0  nop
    ctx->pc = 0x1eb228u;
    // NOP
    // 0x1eb22c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1eb22cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1eb230: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb230u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb234: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1eb234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1eb238: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1EB238u;
    SET_GPR_U32(ctx, 31, 0x1EB240u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1EB238u, 0x1EB240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB240u;
label_1eb240:
    // 0x1eb240: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EB240u;
    {
        const bool branch_taken_0x1eb240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb240) {
            ctx->pc = 0x1EB270u;
            goto label_1eb270;
        }
    }
    ctx->pc = 0x1EB248u;
    // 0x1eb248: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1eb248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eb24c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EB24Cu;
    SET_GPR_U32(ctx, 31, 0x1EB254u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EB24Cu, 0x1EB254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB254u;
label_1eb254:
    // 0x1eb254: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1eb254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1eb258: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb25c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1eb25cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1eb260: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x1EB260u;
    SET_GPR_U32(ctx, 31, 0x1EB268u);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x1EB260u, 0x1EB268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB268u;
label_1eb268:
    // 0x1eb268: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x1EB268u;
    {
        const bool branch_taken_0x1eb268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb268) {
            ctx->pc = 0x1EB3B4u;
            goto label_1eb3b4;
        }
    }
    ctx->pc = 0x1EB270u;
label_1eb270:
    // 0x1eb270: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1eb270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1eb274: 0x30420011  andi        $v0, $v0, 0x11
    ctx->pc = 0x1eb274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)17);
    // 0x1eb278: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EB278u;
    {
        const bool branch_taken_0x1eb278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb278) {
            ctx->pc = 0x1EB2E0u;
            goto label_1eb2e0;
        }
    }
    ctx->pc = 0x1EB280u;
    // 0x1eb280: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1eb280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb284: 0xc461000c  lwc1        $f1, 0xC($v1)
    ctx->pc = 0x1eb284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eb288: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1eb288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1eb28c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1eb28cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1eb290: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eb290u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eb294: 0x0  nop
    ctx->pc = 0x1eb294u;
    // NOP
    // 0x1eb298: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1eb298u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1eb29c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1eb29cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1eb2a0: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb2a4: 0xc44c000c  lwc1        $f12, 0xC($v0)
    ctx->pc = 0x1eb2a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1eb2a8: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1EB2A8u;
    SET_GPR_U32(ctx, 31, 0x1EB2B0u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1EB2A8u, 0x1EB2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB2B0u;
label_1eb2b0:
    // 0x1eb2b0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1eb2b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1eb2b4: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb2b8: 0xc44c000c  lwc1        $f12, 0xC($v0)
    ctx->pc = 0x1eb2b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1eb2bc: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1EB2BCu;
    SET_GPR_U32(ctx, 31, 0x1EB2C4u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1EB2BCu, 0x1EB2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB2C4u;
label_1eb2c4:
    // 0x1eb2c4: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1eb2c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1eb2c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb2c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb2cc: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1eb2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1eb2d0: 0xc056b10  jal         func_15AC40
    ctx->pc = 0x1EB2D0u;
    SET_GPR_U32(ctx, 31, 0x1EB2D8u);
    ctx->pc = 0x15AC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AC40u, 0x1EB2D0u, 0x1EB2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB2D8u;
label_1eb2d8:
    // 0x1eb2d8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1EB2D8u;
    {
        const bool branch_taken_0x1eb2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb2d8) {
            ctx->pc = 0x1EB3B4u;
            goto label_1eb3b4;
        }
    }
    ctx->pc = 0x1EB2E0u;
label_1eb2e0:
    // 0x1eb2e0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1eb2e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1eb2e4: 0x30420022  andi        $v0, $v0, 0x22
    ctx->pc = 0x1eb2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)34);
    // 0x1eb2e8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EB2E8u;
    {
        const bool branch_taken_0x1eb2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb2e8) {
            ctx->pc = 0x1EB350u;
            goto label_1eb350;
        }
    }
    ctx->pc = 0x1EB2F0u;
    // 0x1eb2f0: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1eb2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb2f4: 0xc461000c  lwc1        $f1, 0xC($v1)
    ctx->pc = 0x1eb2f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1eb2f8: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1eb2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1eb2fc: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1eb2fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1eb300: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eb300u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eb304: 0x0  nop
    ctx->pc = 0x1eb304u;
    // NOP
    // 0x1eb308: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1eb308u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1eb30c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1eb30cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x1eb310: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb314: 0xc44c000c  lwc1        $f12, 0xC($v0)
    ctx->pc = 0x1eb314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1eb318: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1EB318u;
    SET_GPR_U32(ctx, 31, 0x1EB320u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1EB318u, 0x1EB320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB320u;
label_1eb320:
    // 0x1eb320: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1eb320u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1eb324: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb328: 0xc44c000c  lwc1        $f12, 0xC($v0)
    ctx->pc = 0x1eb328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1eb32c: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1EB32Cu;
    SET_GPR_U32(ctx, 31, 0x1EB334u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1EB32Cu, 0x1EB334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB334u;
label_1eb334:
    // 0x1eb334: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1eb334u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1eb338: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb338u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb33c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1eb33cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1eb340: 0xc056b10  jal         func_15AC40
    ctx->pc = 0x1EB340u;
    SET_GPR_U32(ctx, 31, 0x1EB348u);
    ctx->pc = 0x15AC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AC40u, 0x1EB340u, 0x1EB348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB348u;
label_1eb348:
    // 0x1eb348: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1EB348u;
    {
        const bool branch_taken_0x1eb348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb348) {
            ctx->pc = 0x1EB3B4u;
            goto label_1eb3b4;
        }
    }
    ctx->pc = 0x1EB350u;
label_1eb350:
    // 0x1eb350: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb350u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb354: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1eb354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1eb358: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1EB358u;
    SET_GPR_U32(ctx, 31, 0x1EB360u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1EB358u, 0x1EB360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB360u;
label_1eb360:
    // 0x1eb360: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1EB360u;
    {
        const bool branch_taken_0x1eb360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb360) {
            ctx->pc = 0x1EB3B4u;
            goto label_1eb3b4;
        }
    }
    ctx->pc = 0x1EB368u;
    // 0x1eb368: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x1eb368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x1eb36c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1eb36cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1eb370: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eb370u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eb374: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb378: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1eb378u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x1eb37c: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb380: 0xc44c000c  lwc1        $f12, 0xC($v0)
    ctx->pc = 0x1eb380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1eb384: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1EB384u;
    SET_GPR_U32(ctx, 31, 0x1EB38Cu);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1EB384u, 0x1EB38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB38Cu;
label_1eb38c:
    // 0x1eb38c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1eb38cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1eb390: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb394: 0xc44c000c  lwc1        $f12, 0xC($v0)
    ctx->pc = 0x1eb394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1eb398: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1EB398u;
    SET_GPR_U32(ctx, 31, 0x1EB3A0u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1EB398u, 0x1EB3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB3A0u;
label_1eb3a0:
    // 0x1eb3a0: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1eb3a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1eb3a4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1eb3a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eb3a8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1eb3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1eb3ac: 0xc056b10  jal         func_15AC40
    ctx->pc = 0x1EB3ACu;
    SET_GPR_U32(ctx, 31, 0x1EB3B4u);
    ctx->pc = 0x15AC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15AC40u, 0x1EB3ACu, 0x1EB3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB3B4u;
label_1eb3b4:
    // 0x1eb3b4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1eb3b4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb3b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eb3b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb3bc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1eb3bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1eb3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB3C8u;
    // 0x1eb3c8: 0x0  nop
    ctx->pc = 0x1eb3c8u;
    // NOP
    // 0x1eb3cc: 0x0  nop
    ctx->pc = 0x1eb3ccu;
    // NOP
    ctx->pc = 0x1eb3d0u;
}
