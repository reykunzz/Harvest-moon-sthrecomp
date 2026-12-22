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

// Function: sub_00220990
// Address: 0x220990 - 0x220a20
void sub_00220990_0x220990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220990_0x220990");
#endif

    switch (ctx->pc) {
        case 0x2209ecu: goto label_2209ec;
        case 0x220a00u: goto label_220a00;
        default: break;
    }

    ctx->pc = 0x220990u;

    // 0x220990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x220990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x220994: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x220994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x220998: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x220998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x22099c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x22099cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2209a0: 0xc4420020  lwc1        $f2, 0x20($v0)
    ctx->pc = 0x2209a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2209a4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x2209a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2209a8: 0x3c024420  lui         $v0, 0x4420
    ctx->pc = 0x2209a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17440 << 16));
    // 0x2209ac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2209acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2209b0: 0xc4600060  lwc1        $f0, 0x60($v1)
    ctx->pc = 0x2209b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2209b4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2209b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2209b8: 0x46001300  add.s       $f12, $f2, $f0
    ctx->pc = 0x2209b8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x2209bc: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x2209bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x2209c0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x2209c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2209c4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2209c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2209c8: 0xc4420028  lwc1        $f2, 0x28($v0)
    ctx->pc = 0x2209c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2209cc: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x2209ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2209d0: 0x3c024420  lui         $v0, 0x4420
    ctx->pc = 0x2209d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17440 << 16));
    // 0x2209d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2209d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2209d8: 0xc4600068  lwc1        $f0, 0x68($v1)
    ctx->pc = 0x2209d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2209dc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2209dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2209e0: 0x46001380  add.s       $f14, $f2, $f0
    ctx->pc = 0x2209e0u;
    ctx->f[14] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x2209e4: 0xc04da24  jal         func_136890
    ctx->pc = 0x2209E4u;
    SET_GPR_U32(ctx, 31, 0x2209ECu);
    ctx->pc = 0x136890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136890u, 0x2209E4u, 0x2209ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2209ECu;
label_2209ec:
    // 0x2209ec: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2209ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2209f0: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x2209f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2209f4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2209f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2209f8: 0xc04da98  jal         func_136A60
    ctx->pc = 0x2209F8u;
    SET_GPR_U32(ctx, 31, 0x220A00u);
    ctx->pc = 0x136A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136A60u, 0x2209F8u, 0x220A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220A00u;
label_220a00:
    // 0x220a00: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x220a00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x220a04: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x220a04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x220a08: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x220a08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x220a0c: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x220a0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x220a10: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x220a10u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220a14: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x220a14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x220a18: 0x3e00008  jr          $ra
    ctx->pc = 0x220A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220A20u;
}
