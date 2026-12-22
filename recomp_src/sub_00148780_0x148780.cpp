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

// Function: sub_00148780
// Address: 0x148780 - 0x1487b0
void sub_00148780_0x148780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148780_0x148780");
#endif

    switch (ctx->pc) {
        case 0x14879cu: goto label_14879c;
        default: break;
    }

    ctx->pc = 0x148780u;

    // 0x148780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x148780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x148784: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x148784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x148788: 0x3c02017a  lui         $v0, 0x17A
    ctx->pc = 0x148788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)378 << 16));
    // 0x14878c: 0x34459280  ori         $a1, $v0, 0x9280
    ctx->pc = 0x14878cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)37504);
    // 0x148790: 0x240400c7  addiu       $a0, $zero, 0xC7
    ctx->pc = 0x148790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
    // 0x148794: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x148794u;
    SET_GPR_U32(ctx, 31, 0x14879Cu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x148794u, 0x14879Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14879Cu;
label_14879c:
    // 0x14879c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x14879cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1487a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1487a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1487a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1487A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1487A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1487ACu;
    // 0x1487ac: 0x0  nop
    ctx->pc = 0x1487acu;
    // NOP
    ctx->pc = 0x1487b0u;
}
