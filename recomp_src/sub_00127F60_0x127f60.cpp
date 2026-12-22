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

// Function: sub_00127F60
// Address: 0x127f60 - 0x128030
void sub_00127F60_0x127f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00127F60_0x127f60");
#endif

    switch (ctx->pc) {
        case 0x127f94u: goto label_127f94;
        case 0x127fc0u: goto label_127fc0;
        case 0x127fd4u: goto label_127fd4;
        default: break;
    }

    ctx->pc = 0x127f60u;

    // 0x127f60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x127f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x127f64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x127f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x127f68: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127f68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127f6c: 0xc422ee70  lwc1        $f2, -0x1190($at)
    ctx->pc = 0x127f6cu;
    { uint32_t bits = FAST_READ32(0x26EE70u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127f70: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x127f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x127f74: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127f78: 0xc421ee74  lwc1        $f1, -0x118C($at)
    ctx->pc = 0x127f78u;
    { uint32_t bits = FAST_READ32(0x26EE74u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127f7c: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x127f7cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x127f80: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127f80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127f84: 0xc420ee78  lwc1        $f0, -0x1188($at)
    ctx->pc = 0x127f84u;
    { uint32_t bits = FAST_READ32(0x26EE78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127f88: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x127f88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x127f8c: 0xc04a240  jal         func_128900
    ctx->pc = 0x127F8Cu;
    SET_GPR_U32(ctx, 31, 0x127F94u);
    ctx->pc = 0x127F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127F8Cu;
    // 0x127f90: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x127F8Cu, 0x127F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127F94u;
label_127f94:
    // 0x127f94: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127f94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127f98: 0xc422ee80  lwc1        $f2, -0x1180($at)
    ctx->pc = 0x127f98u;
    { uint32_t bits = FAST_READ32(0x26EE80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127f9c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x127f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x127fa0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127fa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127fa4: 0xc421ee84  lwc1        $f1, -0x117C($at)
    ctx->pc = 0x127fa4u;
    { uint32_t bits = FAST_READ32(0x26EE84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127fa8: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x127fa8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x127fac: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127facu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127fb0: 0xc420ee88  lwc1        $f0, -0x1178($at)
    ctx->pc = 0x127fb0u;
    { uint32_t bits = FAST_READ32(0x26EE88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127fb4: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x127fb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x127fb8: 0xc04a240  jal         func_128900
    ctx->pc = 0x127FB8u;
    SET_GPR_U32(ctx, 31, 0x127FC0u);
    ctx->pc = 0x127FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127FB8u;
    // 0x127fbc: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x127FB8u, 0x127FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127FC0u;
label_127fc0:
    // 0x127fc0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x127fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x127fc4: 0x2444eebc  addiu       $a0, $v0, -0x1144
    ctx->pc = 0x127fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962876));
    // 0x127fc8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x127fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x127fcc: 0xc04a260  jal         func_128980
    ctx->pc = 0x127FCCu;
    SET_GPR_U32(ctx, 31, 0x127FD4u);
    ctx->pc = 0x127FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127FCCu;
    // 0x127fd0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x127FCCu, 0x127FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127FD4u;
label_127fd4:
    // 0x127fd4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127fd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127fd8: 0xc422eebc  lwc1        $f2, -0x1144($at)
    ctx->pc = 0x127fd8u;
    { uint32_t bits = FAST_READ32(0x26EEBCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127fdc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x127fdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127fe0: 0x0  nop
    ctx->pc = 0x127fe0u;
    // NOP
    // 0x127fe4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x127fe4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127fe8: 0x0  nop
    ctx->pc = 0x127fe8u;
    // NOP
    // 0x127fec: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x127FECu;
    {
        const bool branch_taken_0x127fec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x127fec) {
            ctx->pc = 0x127FF8u;
            goto label_127ff8;
        }
    }
    ctx->pc = 0x127FF4u;
    // 0x127ff4: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x127ff4u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
label_127ff8:
    // 0x127ff8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x127ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x127ffc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127ffcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x128000: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x128000u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x128004: 0xc420ee90  lwc1        $f0, -0x1170($at)
    ctx->pc = 0x128004u;
    { uint32_t bits = FAST_READ32(0x26EE90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128008: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x128008u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x12800c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x12800cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x128010: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x128010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x128014: 0xe420eeb8  swc1        $f0, -0x1148($at)
    ctx->pc = 0x128014u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EEB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEB8u, _value); } while (0); }
    // 0x128018: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x128018u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12801c: 0x3e00008  jr          $ra
    ctx->pc = 0x12801Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12801Cu;
        // 0x128020: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12801Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128024u;
    // 0x128024: 0x0  nop
    ctx->pc = 0x128024u;
    // NOP
    // 0x128028: 0x0  nop
    ctx->pc = 0x128028u;
    // NOP
    // 0x12802c: 0x0  nop
    ctx->pc = 0x12802cu;
    // NOP
    ctx->pc = 0x128030u;
}
