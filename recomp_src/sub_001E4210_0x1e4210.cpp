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

// Function: sub_001E4210
// Address: 0x1e4210 - 0x1e4250
void sub_001E4210_0x1e4210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4210_0x1e4210");
#endif

    switch (ctx->pc) {
        case 0x1e4220u: goto label_1e4220;
        default: break;
    }

    ctx->pc = 0x1e4210u;

    // 0x1e4210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e4210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e4214: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e4214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e4218: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1E4218u;
    SET_GPR_U32(ctx, 31, 0x1E4220u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1E4218u, 0x1E4220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4220u;
label_1e4220:
    // 0x1e4220: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E4220u;
    {
        const bool branch_taken_0x1e4220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4220) {
            ctx->pc = 0x1E4234u;
            goto label_1e4234;
        }
    }
    ctx->pc = 0x1E4228u;
    // 0x1e4228: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1e4228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e422c: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e422cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4230: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e4230u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e4234:
    // 0x1e4234: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e4234u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4238: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e4238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e423c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E423Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E423Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4244u;
    // 0x1e4244: 0x0  nop
    ctx->pc = 0x1e4244u;
    // NOP
    // 0x1e4248: 0x0  nop
    ctx->pc = 0x1e4248u;
    // NOP
    // 0x1e424c: 0x0  nop
    ctx->pc = 0x1e424cu;
    // NOP
    ctx->pc = 0x1e4250u;
}
