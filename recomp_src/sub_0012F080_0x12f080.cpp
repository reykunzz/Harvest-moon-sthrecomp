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

// Function: sub_0012F080
// Address: 0x12f080 - 0x12f0c0
void sub_0012F080_0x12f080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F080_0x12f080");
#endif

    switch (ctx->pc) {
        case 0x12f0a4u: goto label_12f0a4;
        default: break;
    }

    ctx->pc = 0x12f080u;

    // 0x12f080: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12f080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12f084: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12f084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12f088: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x12f088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x12f08c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x12f08cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x12f090: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x12f090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f094: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x12f094u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f098: 0x240400c0  addiu       $a0, $zero, 0xC0
    ctx->pc = 0x12f098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x12f09c: 0xc04bee4  jal         func_12FB90
    ctx->pc = 0x12F09Cu;
    SET_GPR_U32(ctx, 31, 0x12F0A4u);
    ctx->pc = 0x12FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FB90u, 0x12F09Cu, 0x12F0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F0A4u;
label_12f0a4:
    // 0x12f0a4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12f0a4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f0a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12f0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12f0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x12F0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F0B4u;
    // 0x12f0b4: 0x0  nop
    ctx->pc = 0x12f0b4u;
    // NOP
    // 0x12f0b8: 0x0  nop
    ctx->pc = 0x12f0b8u;
    // NOP
    // 0x12f0bc: 0x0  nop
    ctx->pc = 0x12f0bcu;
    // NOP
    ctx->pc = 0x12f0c0u;
}
