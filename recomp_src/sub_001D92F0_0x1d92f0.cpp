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

// Function: sub_001D92F0
// Address: 0x1d92f0 - 0x1d93e0
void sub_001D92F0_0x1d92f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D92F0_0x1d92f0");
#endif

    switch (ctx->pc) {
        case 0x1d9380u: goto label_1d9380;
        case 0x1d939cu: goto label_1d939c;
        case 0x1d93b8u: goto label_1d93b8;
        default: break;
    }

    ctx->pc = 0x1d92f0u;

    // 0x1d92f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d92f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d92f4: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x1d92f4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d92f8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d92f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d92fc: 0x906301ab  lbu         $v1, 0x1AB($v1)
    ctx->pc = 0x1d92fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 427)));
    // 0x1d9300: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1D9300u;
    {
        const bool branch_taken_0x1d9300 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9300) {
            ctx->pc = 0x1D93B8u;
            goto label_1d93b8;
        }
    }
    ctx->pc = 0x1D9308u;
    // 0x1d9308: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d930c: 0xc46101a4  lwc1        $f1, 0x1A4($v1)
    ctx->pc = 0x1d930cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9310: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d9310u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d9314: 0x0  nop
    ctx->pc = 0x1d9314u;
    // NOP
    // 0x1d9318: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d9318u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d931c: 0x0  nop
    ctx->pc = 0x1d931cu;
    // NOP
    // 0x1d9320: 0x4501001e  bc1t        . + 4 + (0x1E << 2)
    ctx->pc = 0x1D9320u;
    {
        const bool branch_taken_0x1d9320 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d9320) {
            ctx->pc = 0x1D939Cu;
            goto label_1d939c;
        }
    }
    ctx->pc = 0x1D9328u;
    // 0x1d9328: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d932c: 0xc46101a4  lwc1        $f1, 0x1A4($v1)
    ctx->pc = 0x1d932cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9330: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1d9330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9334: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d9334u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d9338: 0x0  nop
    ctx->pc = 0x1d9338u;
    // NOP
    // 0x1d933c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x1D933Cu;
    {
        const bool branch_taken_0x1d933c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d933c) {
            ctx->pc = 0x1D9380u;
            goto label_1d9380;
        }
    }
    ctx->pc = 0x1D9344u;
    // 0x1d9344: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9348: 0xc46101a4  lwc1        $f1, 0x1A4($v1)
    ctx->pc = 0x1d9348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d934c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1d934cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9350: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1d9350u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d9354: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1d9354u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1d9358: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d9358u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d935c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d935cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9360: 0xe46001a4  swc1        $f0, 0x1A4($v1)
    ctx->pc = 0x1d9360u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 420), bits); }
    // 0x1d9364: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9368: 0xc46101a0  lwc1        $f1, 0x1A0($v1)
    ctx->pc = 0x1d9368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d936c: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x1d936cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9370: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d9370u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d9374: 0xe46001a0  swc1        $f0, 0x1A0($v1)
    ctx->pc = 0x1d9374u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 416), bits); }
    // 0x1d9378: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1D9378u;
    {
        const bool branch_taken_0x1d9378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9378) {
            ctx->pc = 0x1D93C8u;
            goto label_1d93c8;
        }
    }
    ctx->pc = 0x1D9380u;
label_1d9380:
    // 0x1d9380: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d9380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d9384: 0xc46101a4  lwc1        $f1, 0x1A4($v1)
    ctx->pc = 0x1d9384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9388: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1d9388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d938c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d938cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d9390: 0xe46001a4  swc1        $f0, 0x1A4($v1)
    ctx->pc = 0x1d9390u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 420), bits); }
    // 0x1d9394: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1D9394u;
    {
        const bool branch_taken_0x1d9394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9394) {
            ctx->pc = 0x1D93C8u;
            goto label_1d93c8;
        }
    }
    ctx->pc = 0x1D939Cu;
label_1d939c:
    // 0x1d939c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d939cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d93a0: 0xc46101a0  lwc1        $f1, 0x1A0($v1)
    ctx->pc = 0x1d93a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d93a4: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1d93a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d93a8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d93a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d93ac: 0xe46001a0  swc1        $f0, 0x1A0($v1)
    ctx->pc = 0x1d93acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 416), bits); }
    // 0x1d93b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D93B0u;
    {
        const bool branch_taken_0x1d93b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d93b0) {
            ctx->pc = 0x1D93C8u;
            goto label_1d93c8;
        }
    }
    ctx->pc = 0x1D93B8u;
label_1d93b8:
    // 0x1d93b8: 0x8f848af8  lw          $a0, -0x7508($gp)
    ctx->pc = 0x1d93b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d93bc: 0x848301ac  lh          $v1, 0x1AC($a0)
    ctx->pc = 0x1d93bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 428)));
    // 0x1d93c0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d93c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d93c4: 0xa48301ac  sh          $v1, 0x1AC($a0)
    ctx->pc = 0x1d93c4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 428), (uint16_t)GPR_U32(ctx, 3));
label_1d93c8:
    // 0x1d93c8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d93c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d93cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D93CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D93CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D93D4u;
    // 0x1d93d4: 0x0  nop
    ctx->pc = 0x1d93d4u;
    // NOP
    // 0x1d93d8: 0x0  nop
    ctx->pc = 0x1d93d8u;
    // NOP
    // 0x1d93dc: 0x0  nop
    ctx->pc = 0x1d93dcu;
    // NOP
    ctx->pc = 0x1d93e0u;
}
