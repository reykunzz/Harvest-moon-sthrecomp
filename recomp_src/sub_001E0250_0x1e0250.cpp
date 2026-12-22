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

// Function: sub_001E0250
// Address: 0x1e0250 - 0x1e0290
void sub_001E0250_0x1e0250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0250_0x1e0250");
#endif

    switch (ctx->pc) {
        case 0x1e0268u: goto label_1e0268;
        default: break;
    }

    ctx->pc = 0x1e0250u;

    // 0x1e0250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e0250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e0254: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e0254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e0258: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1e0258u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e025c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1e025cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e0260: 0xc050610  jal         func_141840
    ctx->pc = 0x1E0260u;
    SET_GPR_U32(ctx, 31, 0x1E0268u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1E0260u, 0x1E0268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0268u;
label_1e0268:
    // 0x1e0268: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e0268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e026c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e026cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e0270: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e0270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e0274: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e0274u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e0278: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e0278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e027c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E027Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E027Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0284u;
    // 0x1e0284: 0x0  nop
    ctx->pc = 0x1e0284u;
    // NOP
    // 0x1e0288: 0x0  nop
    ctx->pc = 0x1e0288u;
    // NOP
    // 0x1e028c: 0x0  nop
    ctx->pc = 0x1e028cu;
    // NOP
    ctx->pc = 0x1e0290u;
}
