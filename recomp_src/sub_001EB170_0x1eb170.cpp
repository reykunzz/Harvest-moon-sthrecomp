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

// Function: sub_001EB170
// Address: 0x1eb170 - 0x1eb1b0
void sub_001EB170_0x1eb170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB170_0x1eb170");
#endif

    switch (ctx->pc) {
        case 0x1eb180u: goto label_1eb180;
        case 0x1eb188u: goto label_1eb188;
        case 0x1eb19cu: goto label_1eb19c;
        default: break;
    }

    ctx->pc = 0x1eb170u;

    // 0x1eb170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eb170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eb174: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1eb174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1eb178: 0xc07a9ac  jal         func_1EA6B0
    ctx->pc = 0x1EB178u;
    SET_GPR_U32(ctx, 31, 0x1EB180u);
    ctx->pc = 0x1EA6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA6B0u, 0x1EB178u, 0x1EB180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB180u;
label_1eb180:
    // 0x1eb180: 0xc07ab2c  jal         func_1EACB0
    ctx->pc = 0x1EB180u;
    SET_GPR_U32(ctx, 31, 0x1EB188u);
    ctx->pc = 0x1EACB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EACB0u, 0x1EB180u, 0x1EB188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB188u;
label_1eb188:
    // 0x1eb188: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1eb188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1eb18c: 0x8f828b18  lw          $v0, -0x74E8($gp)
    ctx->pc = 0x1eb18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1eb190: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1eb190u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1eb194: 0xc077cd0  jal         func_1DF340
    ctx->pc = 0x1EB194u;
    SET_GPR_U32(ctx, 31, 0x1EB19Cu);
    ctx->pc = 0x1DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF340u, 0x1EB194u, 0x1EB19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB19Cu;
label_1eb19c:
    // 0x1eb19c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1eb19cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb1a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1eb1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1eb1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB1ACu;
    // 0x1eb1ac: 0x0  nop
    ctx->pc = 0x1eb1acu;
    // NOP
    ctx->pc = 0x1eb1b0u;
}
