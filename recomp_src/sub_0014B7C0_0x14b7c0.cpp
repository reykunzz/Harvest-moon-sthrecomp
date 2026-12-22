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

// Function: sub_0014B7C0
// Address: 0x14b7c0 - 0x14b7f0
void sub_0014B7C0_0x14b7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B7C0_0x14b7c0");
#endif

    ctx->pc = 0x14b7c0u;

    // 0x14b7c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14b7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14b7c4: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x14b7c4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x14b7c8: 0xe7ad0008  swc1        $f13, 0x8($sp)
    ctx->pc = 0x14b7c8u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x14b7cc: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x14b7ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b7d0: 0xe780886c  swc1        $f0, -0x7794($gp)
    ctx->pc = 0x14b7d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294936684), bits); }
    // 0x14b7d4: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x14b7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b7d8: 0xe7808870  swc1        $f0, -0x7790($gp)
    ctx->pc = 0x14b7d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294936688), bits); }
    // 0x14b7dc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x14b7dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14b7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x14B7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B7E8u;
    // 0x14b7e8: 0x0  nop
    ctx->pc = 0x14b7e8u;
    // NOP
    // 0x14b7ec: 0x0  nop
    ctx->pc = 0x14b7ecu;
    // NOP
    ctx->pc = 0x14b7f0u;
}
