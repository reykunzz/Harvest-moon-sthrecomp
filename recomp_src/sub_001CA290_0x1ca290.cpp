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

// Function: sub_001CA290
// Address: 0x1ca290 - 0x1ca2c0
void sub_001CA290_0x1ca290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA290_0x1ca290");
#endif

    ctx->pc = 0x1ca290u;

    // 0x1ca290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ca290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ca294: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x1ca294u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ca298: 0xe7ad0008  swc1        $f13, 0x8($sp)
    ctx->pc = 0x1ca298u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1ca29c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x1ca29cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca2a0: 0xe7808aec  swc1        $f0, -0x7514($gp)
    ctx->pc = 0x1ca2a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937324), bits); }
    // 0x1ca2a4: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x1ca2a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca2a8: 0xe7808ae8  swc1        $f0, -0x7518($gp)
    ctx->pc = 0x1ca2a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937320), bits); }
    // 0x1ca2ac: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ca2acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ca2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA2B8u;
    // 0x1ca2b8: 0x0  nop
    ctx->pc = 0x1ca2b8u;
    // NOP
    // 0x1ca2bc: 0x0  nop
    ctx->pc = 0x1ca2bcu;
    // NOP
    ctx->pc = 0x1ca2c0u;
}
