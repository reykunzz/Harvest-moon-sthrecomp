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

// Function: sub_00126A90
// Address: 0x126a90 - 0x126ad0
void sub_00126A90_0x126a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126A90_0x126a90");
#endif

    ctx->pc = 0x126a90u;

    // 0x126a90: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126a94: 0xc420ee00  lwc1        $f0, -0x1200($at)
    ctx->pc = 0x126a94u;
    { uint32_t bits = FAST_READ32(0x26EE00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126a98: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x126a98u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x126a9c: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x126a9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x126aa0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126aa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126aa4: 0xc420ee04  lwc1        $f0, -0x11FC($at)
    ctx->pc = 0x126aa4u;
    { uint32_t bits = FAST_READ32(0x26EE04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126aa8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x126aa8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x126aac: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x126aacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x126ab0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126ab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126ab4: 0xc420ee08  lwc1        $f0, -0x11F8($at)
    ctx->pc = 0x126ab4u;
    { uint32_t bits = FAST_READ32(0x26EE08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126ab8: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x126ab8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x126abc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126abcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126ac0: 0xc420ee0c  lwc1        $f0, -0x11F4($at)
    ctx->pc = 0x126ac0u;
    { uint32_t bits = FAST_READ32(0x26EE0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x126AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126AC4u;
        // 0x126ac8: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126ACCu;
    // 0x126acc: 0x0  nop
    ctx->pc = 0x126accu;
    // NOP
    ctx->pc = 0x126ad0u;
}
