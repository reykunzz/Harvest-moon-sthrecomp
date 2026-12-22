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

// Function: sub_00126AD0
// Address: 0x126ad0 - 0x126b10
void sub_00126AD0_0x126ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126AD0_0x126ad0");
#endif

    ctx->pc = 0x126ad0u;

    // 0x126ad0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126ad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126ad4: 0xc420ee30  lwc1        $f0, -0x11D0($at)
    ctx->pc = 0x126ad4u;
    { uint32_t bits = FAST_READ32(0x26EE30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126ad8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x126ad8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x126adc: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x126adcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x126ae0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126ae4: 0xc420ee34  lwc1        $f0, -0x11CC($at)
    ctx->pc = 0x126ae4u;
    { uint32_t bits = FAST_READ32(0x26EE34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126ae8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x126ae8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x126aec: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x126aecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x126af0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126af0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126af4: 0xc420ee38  lwc1        $f0, -0x11C8($at)
    ctx->pc = 0x126af4u;
    { uint32_t bits = FAST_READ32(0x26EE38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126af8: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x126af8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x126afc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126afcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126b00: 0xc420ee3c  lwc1        $f0, -0x11C4($at)
    ctx->pc = 0x126b00u;
    { uint32_t bits = FAST_READ32(0x26EE3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126b04: 0x3e00008  jr          $ra
    ctx->pc = 0x126B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126B04u;
        // 0x126b08: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126B0Cu;
    // 0x126b0c: 0x0  nop
    ctx->pc = 0x126b0cu;
    // NOP
    ctx->pc = 0x126b10u;
}
