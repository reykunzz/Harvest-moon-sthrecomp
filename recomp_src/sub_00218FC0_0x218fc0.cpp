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

// Function: sub_00218FC0
// Address: 0x218fc0 - 0x218ff0
void sub_00218FC0_0x218fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218FC0_0x218fc0");
#endif

    switch (ctx->pc) {
        case 0x218fdcu: goto label_218fdc;
        default: break;
    }

    ctx->pc = 0x218fc0u;

    // 0x218fc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x218fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x218fc4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x218fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x218fc8: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x218fc8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x218fcc: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x218fccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x218fd0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x218fd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x218fd4: 0xc04bb1c  jal         func_12EC70
    ctx->pc = 0x218FD4u;
    SET_GPR_U32(ctx, 31, 0x218FDCu);
    ctx->pc = 0x12EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC70u, 0x218FD4u, 0x218FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218FDCu;
label_218fdc:
    // 0x218fdc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x218fdcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218fe0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x218fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x218fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x218FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218FECu;
    // 0x218fec: 0x0  nop
    ctx->pc = 0x218fecu;
    // NOP
    ctx->pc = 0x218ff0u;
}
