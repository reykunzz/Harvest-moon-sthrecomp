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

// Function: sub_00220840
// Address: 0x220840 - 0x2208f0
void sub_00220840_0x220840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220840_0x220840");
#endif

    switch (ctx->pc) {
        case 0x22086cu: goto label_22086c;
        case 0x2208b4u: goto label_2208b4;
        case 0x2208c8u: goto label_2208c8;
        default: break;
    }

    ctx->pc = 0x220840u;

    // 0x220840: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x220840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x220844: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x220844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x220848: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x220848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x22084c: 0x3c024048  lui         $v0, 0x4048
    ctx->pc = 0x22084cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16456 << 16));
    // 0x220850: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x220850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x220854: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x220854u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x220858: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x220858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x22085c: 0x24440060  addiu       $a0, $v0, 0x60
    ctx->pc = 0x22085cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x220860: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x220860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x220864: 0xc088328  jal         func_220CA0
    ctx->pc = 0x220864u;
    SET_GPR_U32(ctx, 31, 0x22086Cu);
    ctx->pc = 0x220CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220CA0u, 0x220864u, 0x22086Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22086Cu;
label_22086c:
    // 0x22086c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x22086cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220870: 0xc4420020  lwc1        $f2, 0x20($v0)
    ctx->pc = 0x220870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x220874: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x220874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x220878: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x220878u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x22087c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x22087cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220880: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x220880u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x220884: 0x46001301  sub.s       $f12, $f2, $f0
    ctx->pc = 0x220884u;
    ctx->f[12] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x220888: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x220888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x22088c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x22088cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x220890: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x220890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x220894: 0xc4420028  lwc1        $f2, 0x28($v0)
    ctx->pc = 0x220894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x220898: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x220898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x22089c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x22089cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2208a0: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x2208a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2208a4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2208a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2208a8: 0x46001381  sub.s       $f14, $f2, $f0
    ctx->pc = 0x2208a8u;
    ctx->f[14] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x2208ac: 0xc04da24  jal         func_136890
    ctx->pc = 0x2208ACu;
    SET_GPR_U32(ctx, 31, 0x2208B4u);
    ctx->pc = 0x136890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136890u, 0x2208ACu, 0x2208B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2208B4u;
label_2208b4:
    // 0x2208b4: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x2208b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2208b8: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x2208b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2208bc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2208bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2208c0: 0xc04da98  jal         func_136A60
    ctx->pc = 0x2208C0u;
    SET_GPR_U32(ctx, 31, 0x2208C8u);
    ctx->pc = 0x136A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136A60u, 0x2208C0u, 0x2208C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2208C8u;
label_2208c8:
    // 0x2208c8: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x2208c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x2208cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2208ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2208d0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x2208d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x2208d4: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x2208d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x2208d8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2208d8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2208dc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x2208dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2208e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2208E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2208E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2208E8u;
    // 0x2208e8: 0x0  nop
    ctx->pc = 0x2208e8u;
    // NOP
    // 0x2208ec: 0x0  nop
    ctx->pc = 0x2208ecu;
    // NOP
    ctx->pc = 0x2208f0u;
}
