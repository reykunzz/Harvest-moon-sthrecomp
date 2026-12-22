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

// Function: sub_002208F0
// Address: 0x2208f0 - 0x220990
void sub_002208F0_0x2208f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002208F0_0x2208f0");
#endif

    switch (ctx->pc) {
        case 0x220954u: goto label_220954;
        case 0x220970u: goto label_220970;
        default: break;
    }

    ctx->pc = 0x2208f0u;

    // 0x2208f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2208f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2208f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2208f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2208f8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x2208f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x2208fc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2208fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220900: 0xc4420020  lwc1        $f2, 0x20($v0)
    ctx->pc = 0x220900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x220904: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x220904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220908: 0x3c024420  lui         $v0, 0x4420
    ctx->pc = 0x220908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17440 << 16));
    // 0x22090c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x22090cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x220910: 0xc4600060  lwc1        $f0, 0x60($v1)
    ctx->pc = 0x220910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220914: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x220914u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x220918: 0x46001300  add.s       $f12, $f2, $f0
    ctx->pc = 0x220918u;
    ctx->f[12] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x22091c: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x22091cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x220920: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x220920u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x220924: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x220924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x220928: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x220928u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x22092c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x22092cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220930: 0xc4420028  lwc1        $f2, 0x28($v0)
    ctx->pc = 0x220930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x220934: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x220934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220938: 0x3c024420  lui         $v0, 0x4420
    ctx->pc = 0x220938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17440 << 16));
    // 0x22093c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x22093cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x220940: 0xc4600068  lwc1        $f0, 0x68($v1)
    ctx->pc = 0x220940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220944: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x220944u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x220948: 0x46001380  add.s       $f14, $f2, $f0
    ctx->pc = 0x220948u;
    ctx->f[14] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x22094c: 0xc04da48  jal         func_136920
    ctx->pc = 0x22094Cu;
    SET_GPR_U32(ctx, 31, 0x220954u);
    ctx->pc = 0x136920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136920u, 0x22094Cu, 0x220954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220954u;
label_220954:
    // 0x220954: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x220954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220958: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x220958u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x22095c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x22095cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x220960: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x220960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x220964: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x220964u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x220968: 0xc04db04  jal         func_136C10
    ctx->pc = 0x220968u;
    SET_GPR_U32(ctx, 31, 0x220970u);
    ctx->pc = 0x136C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C10u, 0x220968u, 0x220970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220970u;
label_220970:
    // 0x220970: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x220970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x220974: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x220974u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x220978: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x220978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x22097c: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x22097cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x220980: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x220980u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220984: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x220984u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x220988: 0x3e00008  jr          $ra
    ctx->pc = 0x220988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220990u;
}
