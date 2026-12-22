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

// Function: sub_001D46E0
// Address: 0x1d46e0 - 0x1d4730
void sub_001D46E0_0x1d46e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D46E0_0x1d46e0");
#endif

    ctx->pc = 0x1d46e0u;

    // 0x1d46e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d46e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d46e4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d46e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d46e8: 0xc4600160  lwc1        $f0, 0x160($v1)
    ctx->pc = 0x1d46e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d46ec: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1d46ecu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1d46f0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d46f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d46f4: 0xe4600160  swc1        $f0, 0x160($v1)
    ctx->pc = 0x1d46f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 352), bits); }
    // 0x1d46f8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d46f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d46fc: 0xc4600168  lwc1        $f0, 0x168($v1)
    ctx->pc = 0x1d46fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d4700: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1d4700u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1d4704: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4708: 0xe4600168  swc1        $f0, 0x168($v1)
    ctx->pc = 0x1d4708u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 360), bits); }
    // 0x1d470c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d470cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d4710: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d4710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d4714: 0xe4600164  swc1        $f0, 0x164($v1)
    ctx->pc = 0x1d4714u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 356), bits); }
    // 0x1d4718: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d4718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d471c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D471Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D471Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4724u;
    // 0x1d4724: 0x0  nop
    ctx->pc = 0x1d4724u;
    // NOP
    // 0x1d4728: 0x0  nop
    ctx->pc = 0x1d4728u;
    // NOP
    // 0x1d472c: 0x0  nop
    ctx->pc = 0x1d472cu;
    // NOP
    ctx->pc = 0x1d4730u;
}
