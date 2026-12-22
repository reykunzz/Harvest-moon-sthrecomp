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

// Function: sub_001709C0
// Address: 0x1709c0 - 0x170a90
void sub_001709C0_0x1709c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001709C0_0x1709c0");
#endif

    switch (ctx->pc) {
        case 0x170a68u: goto label_170a68;
        default: break;
    }

    ctx->pc = 0x1709c0u;

    // 0x1709c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1709c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1709c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1709c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1709c8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1709c8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1709cc: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x1709ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1709d0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1709d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1709d4: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x1709d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x1709d8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1709d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1709dc: 0x14830027  bne         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1709DCu;
    {
        const bool branch_taken_0x1709dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1709dc) {
            ctx->pc = 0x170A7Cu;
            goto label_170a7c;
        }
    }
    ctx->pc = 0x1709E4u;
    // 0x1709e4: 0xc7818994  lwc1        $f1, -0x766C($gp)
    ctx->pc = 0x1709e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1709e8: 0x3c034019  lui         $v1, 0x4019
    ctx->pc = 0x1709e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16409 << 16));
    // 0x1709ec: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1709ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1709f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1709f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1709f4: 0x0  nop
    ctx->pc = 0x1709f4u;
    // NOP
    // 0x1709f8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1709f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1709fc: 0xe7808994  swc1        $f0, -0x766C($gp)
    ctx->pc = 0x1709fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294936980), bits); }
    // 0x170a00: 0xc7818994  lwc1        $f1, -0x766C($gp)
    ctx->pc = 0x170a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x170a04: 0x3c034561  lui         $v1, 0x4561
    ctx->pc = 0x170a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17761 << 16));
    // 0x170a08: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x170a08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170a0c: 0x0  nop
    ctx->pc = 0x170a0cu;
    // NOP
    // 0x170a10: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x170a10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x170a14: 0x0  nop
    ctx->pc = 0x170a14u;
    // NOP
    // 0x170a18: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x170A18u;
    {
        const bool branch_taken_0x170a18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x170a18) {
            ctx->pc = 0x170A7Cu;
            goto label_170a7c;
        }
    }
    ctx->pc = 0x170A20u;
    // 0x170a20: 0x93838942  lbu         $v1, -0x76BE($gp)
    ctx->pc = 0x170a20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936898)));
    // 0x170a24: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x170a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x170a28: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x170a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x170a2c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x170a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x170a30: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x170a30u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x170a34: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x170a34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x170a38: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x170a38u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x170a3c: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x170a3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x170a40: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x170a40u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x170a44: 0x93838943  lbu         $v1, -0x76BD($gp)
    ctx->pc = 0x170a44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936899)));
    // 0x170a48: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x170a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x170a4c: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x170a4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x170a50: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x170A50u;
    {
        const bool branch_taken_0x170a50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x170a50) {
            ctx->pc = 0x170A68u;
            goto label_170a68;
        }
    }
    ctx->pc = 0x170A58u;
    // 0x170a58: 0x93838943  lbu         $v1, -0x76BD($gp)
    ctx->pc = 0x170a58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936899)));
    // 0x170a5c: 0xa3838942  sb          $v1, -0x76BE($gp)
    ctx->pc = 0x170a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936898), (uint8_t)GPR_U32(ctx, 3));
    // 0x170a60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x170A60u;
    {
        const bool branch_taken_0x170a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x170a60) {
            ctx->pc = 0x170A70u;
            goto label_170a70;
        }
    }
    ctx->pc = 0x170A68u;
label_170a68:
    // 0x170a68: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x170a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x170a6c: 0xa3838942  sb          $v1, -0x76BE($gp)
    ctx->pc = 0x170a6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936898), (uint8_t)GPR_U32(ctx, 3));
label_170a70:
    // 0x170a70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x170a70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x170a74: 0x0  nop
    ctx->pc = 0x170a74u;
    // NOP
    // 0x170a78: 0xe7808994  swc1        $f0, -0x766C($gp)
    ctx->pc = 0x170a78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294936980), bits); }
label_170a7c:
    // 0x170a7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x170a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x170a80: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x170a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x170a84: 0x3e00008  jr          $ra
    ctx->pc = 0x170A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170A8Cu;
    // 0x170a8c: 0x0  nop
    ctx->pc = 0x170a8cu;
    // NOP
    ctx->pc = 0x170a90u;
}
