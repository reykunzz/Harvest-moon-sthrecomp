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

// Function: sub_001D7B50
// Address: 0x1d7b50 - 0x1d7c60
void sub_001D7B50_0x1d7b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7B50_0x1d7b50");
#endif

    switch (ctx->pc) {
        case 0x1d7b6cu: goto label_1d7b6c;
        case 0x1d7b80u: goto label_1d7b80;
        case 0x1d7bd8u: goto label_1d7bd8;
        case 0x1d7becu: goto label_1d7bec;
        case 0x1d7c44u: goto label_1d7c44;
        default: break;
    }

    ctx->pc = 0x1d7b50u;

    // 0x1d7b50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d7b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d7b54: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d7b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d7b58: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x1d7b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x1d7b5c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7b60: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d7b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d7b64: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D7B64u;
    SET_GPR_U32(ctx, 31, 0x1D7B6Cu);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D7B64u, 0x1D7B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7B6Cu;
label_1d7b6c:
    // 0x1d7b6c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1d7b6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1d7b70: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7b74: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d7b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d7b78: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1D7B78u;
    SET_GPR_U32(ctx, 31, 0x1D7B80u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1D7B78u, 0x1D7B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7B80u;
label_1d7b80:
    // 0x1d7b80: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1d7b80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d7b84: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d7b84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7b88: 0x0  nop
    ctx->pc = 0x1d7b88u;
    // NOP
    // 0x1d7b8c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1d7b8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1d7b90: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x1d7b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1d7b94: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1d7b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7b98: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7b9c: 0xc4400050  lwc1        $f0, 0x50($v0)
    ctx->pc = 0x1d7b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7ba0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d7ba0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d7ba4: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1d7ba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1d7ba8: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x1d7ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1d7bac: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1d7bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7bb0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7bb4: 0xc4400058  lwc1        $f0, 0x58($v0)
    ctx->pc = 0x1d7bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7bb8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d7bb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d7bbc: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1d7bbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1d7bc0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d7bc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7bc4: 0x0  nop
    ctx->pc = 0x1d7bc4u;
    // NOP
    // 0x1d7bc8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1d7bc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1d7bcc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1d7bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d7bd0: 0xc04a240  jal         func_128900
    ctx->pc = 0x1D7BD0u;
    SET_GPR_U32(ctx, 31, 0x1D7BD8u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1D7BD0u, 0x1D7BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7BD8u;
label_1d7bd8:
    // 0x1d7bd8: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x1d7bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1d7bdc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1d7bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d7be0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1d7be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d7be4: 0xc04a260  jal         func_128980
    ctx->pc = 0x1D7BE4u;
    SET_GPR_U32(ctx, 31, 0x1D7BECu);
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x1D7BE4u, 0x1D7BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7BECu;
label_1d7bec:
    // 0x1d7bec: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x1d7becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7bf0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d7bf0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7bf4: 0x0  nop
    ctx->pc = 0x1d7bf4u;
    // NOP
    // 0x1d7bf8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d7bf8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d7bfc: 0x0  nop
    ctx->pc = 0x1d7bfcu;
    // NOP
    // 0x1d7c00: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7C00u;
    {
        const bool branch_taken_0x1d7c00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d7c00) {
            ctx->pc = 0x1D7C14u;
            goto label_1d7c14;
        }
    }
    ctx->pc = 0x1D7C08u;
    // 0x1d7c08: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x1d7c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7c0c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1d7c0cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1d7c10: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x1d7c10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
label_1d7c14:
    // 0x1d7c14: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x1d7c14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7c18: 0x3c023f66  lui         $v0, 0x3F66
    ctx->pc = 0x1d7c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16230 << 16));
    // 0x1d7c1c: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1d7c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1d7c20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d7c20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d7c24: 0x0  nop
    ctx->pc = 0x1d7c24u;
    // NOP
    // 0x1d7c28: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d7c28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d7c2c: 0x0  nop
    ctx->pc = 0x1d7c2cu;
    // NOP
    // 0x1d7c30: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7C30u;
    {
        const bool branch_taken_0x1d7c30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d7c30) {
            ctx->pc = 0x1D7C44u;
            goto label_1d7c44;
        }
    }
    ctx->pc = 0x1D7C38u;
    // 0x1d7c38: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1d7c38u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d7c3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D7C3Cu;
    {
        const bool branch_taken_0x1d7c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7c3c) {
            ctx->pc = 0x1D7C48u;
            goto label_1d7c48;
        }
    }
    ctx->pc = 0x1D7C44u;
label_1d7c44:
    // 0x1d7c44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d7c48:
    // 0x1d7c48: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d7c48u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7c4c: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1d7c4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d7c50: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7C58u;
    // 0x1d7c58: 0x0  nop
    ctx->pc = 0x1d7c58u;
    // NOP
    // 0x1d7c5c: 0x0  nop
    ctx->pc = 0x1d7c5cu;
    // NOP
    ctx->pc = 0x1d7c60u;
}
