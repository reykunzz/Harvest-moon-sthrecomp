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

// Function: sub_001CA260
// Address: 0x1ca260 - 0x1ca290
void sub_001CA260_0x1ca260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA260_0x1ca260");
#endif

    ctx->pc = 0x1ca260u;

    // 0x1ca260: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ca260u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca264: 0x0  nop
    ctx->pc = 0x1ca264u;
    // NOP
    // 0x1ca268: 0xe7808aec  swc1        $f0, -0x7514($gp)
    ctx->pc = 0x1ca268u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937324), bits); }
    // 0x1ca26c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ca26cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ca270: 0x0  nop
    ctx->pc = 0x1ca270u;
    // NOP
    // 0x1ca274: 0xe7808ae8  swc1        $f0, -0x7518($gp)
    ctx->pc = 0x1ca274u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937320), bits); }
    // 0x1ca278: 0xa7808ae4  sh          $zero, -0x751C($gp)
    ctx->pc = 0x1ca278u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937316), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ca27c: 0xaf808ae0  sw          $zero, -0x7520($gp)
    ctx->pc = 0x1ca27cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937312), GPR_U32(ctx, 0));
    // 0x1ca280: 0xa7808adc  sh          $zero, -0x7524($gp)
    ctx->pc = 0x1ca280u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937308), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ca284: 0xaf808ad8  sw          $zero, -0x7528($gp)
    ctx->pc = 0x1ca284u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937304), GPR_U32(ctx, 0));
    // 0x1ca288: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA290u;
}
