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

// Function: sub_001D87A0
// Address: 0x1d87a0 - 0x1d8880
void sub_001D87A0_0x1d87a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D87A0_0x1d87a0");
#endif

    switch (ctx->pc) {
        case 0x1d87d8u: goto label_1d87d8;
        case 0x1d8808u: goto label_1d8808;
        default: break;
    }

    ctx->pc = 0x1d87a0u;

    // 0x1d87a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d87a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d87a4: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x1d87a4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d87a8: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x1d87a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d87ac: 0x3c0243d2  lui         $v0, 0x43D2
    ctx->pc = 0x1d87acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17362 << 16));
    // 0x1d87b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d87b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d87b4: 0x0  nop
    ctx->pc = 0x1d87b4u;
    // NOP
    // 0x1d87b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d87b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d87bc: 0x0  nop
    ctx->pc = 0x1d87bcu;
    // NOP
    // 0x1d87c0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D87C0u;
    {
        const bool branch_taken_0x1d87c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d87c0) {
            ctx->pc = 0x1D87D8u;
            goto label_1d87d8;
        }
    }
    ctx->pc = 0x1D87C8u;
    // 0x1d87c8: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1d87c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1d87cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d87ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d87d0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1D87D0u;
    {
        const bool branch_taken_0x1d87d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d87d0) {
            ctx->pc = 0x1D886Cu;
            goto label_1d886c;
        }
    }
    ctx->pc = 0x1D87D8u;
label_1d87d8:
    // 0x1d87d8: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x1d87d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d87dc: 0x3c0244f2  lui         $v0, 0x44F2
    ctx->pc = 0x1d87dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17650 << 16));
    // 0x1d87e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d87e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d87e4: 0x0  nop
    ctx->pc = 0x1d87e4u;
    // NOP
    // 0x1d87e8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d87e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d87ec: 0x0  nop
    ctx->pc = 0x1d87ecu;
    // NOP
    // 0x1d87f0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x1D87F0u;
    {
        const bool branch_taken_0x1d87f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d87f0) {
            ctx->pc = 0x1D8808u;
            goto label_1d8808;
        }
    }
    ctx->pc = 0x1D87F8u;
    // 0x1d87f8: 0x3c0242b4  lui         $v0, 0x42B4
    ctx->pc = 0x1d87f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17076 << 16));
    // 0x1d87fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d87fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8800: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1D8800u;
    {
        const bool branch_taken_0x1d8800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d8800) {
            ctx->pc = 0x1D886Cu;
            goto label_1d886c;
        }
    }
    ctx->pc = 0x1D8808u;
label_1d8808:
    // 0x1d8808: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x1d8808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d880c: 0x3c0243d2  lui         $v0, 0x43D2
    ctx->pc = 0x1d880cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17362 << 16));
    // 0x1d8810: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8810u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8814: 0x0  nop
    ctx->pc = 0x1d8814u;
    // NOP
    // 0x1d8818: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d8818u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d881c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1d881cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d8820: 0x3c0244bd  lui         $v0, 0x44BD
    ctx->pc = 0x1d8820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17597 << 16));
    // 0x1d8824: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1d8824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1d8828: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d8828u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d882c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1d882cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8830: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d8830u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d8834: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1d8834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1d8838: 0x3c024268  lui         $v0, 0x4268
    ctx->pc = 0x1d8838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17000 << 16));
    // 0x1d883c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d883cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d8840: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x1d8840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8844: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d8844u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d8848: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1d8848u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1d884c: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x1d884cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8850: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1d8850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1d8854: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d8854u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d8858: 0x0  nop
    ctx->pc = 0x1d8858u;
    // NOP
    // 0x1d885c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d885cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d8860: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1d8860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1d8864: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x1d8864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8868: 0x0  nop
    ctx->pc = 0x1d8868u;
    // NOP
label_1d886c:
    // 0x1d886c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d886cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d8870: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8878u;
    // 0x1d8878: 0x0  nop
    ctx->pc = 0x1d8878u;
    // NOP
    // 0x1d887c: 0x0  nop
    ctx->pc = 0x1d887cu;
    // NOP
    ctx->pc = 0x1d8880u;
}
