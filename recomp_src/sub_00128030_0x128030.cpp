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

// Function: sub_00128030
// Address: 0x128030 - 0x128060
void sub_00128030_0x128030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128030_0x128030");
#endif

    switch (ctx->pc) {
        case 0x128048u: goto label_128048;
        default: break;
    }

    ctx->pc = 0x128030u;

    // 0x128030: 0x460d6036  c.le.s      $f12, $f13
    ctx->pc = 0x128030u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x128034: 0x0  nop
    ctx->pc = 0x128034u;
    // NOP
    // 0x128038: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x128038u;
    {
        const bool branch_taken_0x128038 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x128038) {
            ctx->pc = 0x12803Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x128038u;
            // 0x12803c: 0x46006b06  mov.s       $f12, $f13 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[13]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x12804Cu;
            goto label_12804c;
        }
    }
    ctx->pc = 0x128040u;
    // 0x128040: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x128040u;
    {
        const bool branch_taken_0x128040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128040u;
        // 0x128044: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x128040) {
            ctx->pc = 0x128050u;
            goto label_128050;
        }
    }
    ctx->pc = 0x128048u;
label_128048:
    // 0x128048: 0x46006b06  mov.s       $f12, $f13
    ctx->pc = 0x128048u;
    ctx->f[12] = FPU_MOV_S(ctx->f[13]);
label_12804c:
    // 0x12804c: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x12804cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
label_128050:
    // 0x128050: 0x3e00008  jr          $ra
    ctx->pc = 0x128050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128058u;
    // 0x128058: 0x0  nop
    ctx->pc = 0x128058u;
    // NOP
    // 0x12805c: 0x0  nop
    ctx->pc = 0x12805cu;
    // NOP
    ctx->pc = 0x128060u;
}
