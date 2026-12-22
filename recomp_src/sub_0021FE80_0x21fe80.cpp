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

// Function: sub_0021FE80
// Address: 0x21fe80 - 0x21fec0
void sub_0021FE80_0x21fe80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021FE80_0x21fe80");
#endif

    switch (ctx->pc) {
        case 0x21fe9cu: goto label_21fe9c;
        case 0x21fea8u: goto label_21fea8;
        default: break;
    }

    ctx->pc = 0x21fe80u;

    // 0x21fe80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21fe80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21fe84: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21fe84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21fe88: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21fe88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21fe8c: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x21fe8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x21fe90: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x21fe90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x21fe94: 0xc07fe44  jal         func_1FF910
    ctx->pc = 0x21FE94u;
    SET_GPR_U32(ctx, 31, 0x21FE9Cu);
    ctx->pc = 0x1FF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF910u, 0x21FE94u, 0x21FE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FE9Cu;
label_21fe9c:
    // 0x21fe9c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x21fe9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x21fea0: 0xc07fe44  jal         func_1FF910
    ctx->pc = 0x21FEA0u;
    SET_GPR_U32(ctx, 31, 0x21FEA8u);
    ctx->pc = 0x1FF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF910u, 0x21FEA0u, 0x21FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FEA8u;
label_21fea8:
    // 0x21fea8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21fea8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21feac: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21feacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21feb0: 0x3e00008  jr          $ra
    ctx->pc = 0x21FEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FEB8u;
    // 0x21feb8: 0x0  nop
    ctx->pc = 0x21feb8u;
    // NOP
    // 0x21febc: 0x0  nop
    ctx->pc = 0x21febcu;
    // NOP
    ctx->pc = 0x21fec0u;
}
