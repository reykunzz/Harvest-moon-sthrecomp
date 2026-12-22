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

// Function: sub_001D93E0
// Address: 0x1d93e0 - 0x1d9460
void sub_001D93E0_0x1d93e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D93E0_0x1d93e0");
#endif

    ctx->pc = 0x1d93e0u;

    // 0x1d93e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d93e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d93e4: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x1d93e4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d93e8: 0xe7ad0020  swc1        $f13, 0x20($sp)
    ctx->pc = 0x1d93e8u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1d93ec: 0xe7ae0028  swc1        $f14, 0x28($sp)
    ctx->pc = 0x1d93ecu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1d93f0: 0xe7af0030  swc1        $f15, 0x30($sp)
    ctx->pc = 0x1d93f0u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1d93f4: 0xe7b00038  swc1        $f16, 0x38($sp)
    ctx->pc = 0x1d93f4u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1d93f8: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x1d93f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d93fc: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x1d93fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9400: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d9400u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d9404: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x1d9404u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d9408: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1d9408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d940c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1d940cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9410: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d9410u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d9414: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x1d9414u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1d9418: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x1d9418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d941c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x1d941cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9420: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d9420u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d9424: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1d9424u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1d9428: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x1d9428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d942c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x1d942cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9430: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d9430u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d9434: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x1d9434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9438: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d9438u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d943c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1d943cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d9440: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x1d9440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d9444: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x1d9444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d9448: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d9448u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d944c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1d944cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d9450: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9458u;
    // 0x1d9458: 0x0  nop
    ctx->pc = 0x1d9458u;
    // NOP
    // 0x1d945c: 0x0  nop
    ctx->pc = 0x1d945cu;
    // NOP
    ctx->pc = 0x1d9460u;
}
