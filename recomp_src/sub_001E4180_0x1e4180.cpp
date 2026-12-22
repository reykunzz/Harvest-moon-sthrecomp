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

// Function: sub_001E4180
// Address: 0x1e4180 - 0x1e41c0
void sub_001E4180_0x1e4180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4180_0x1e4180");
#endif

    switch (ctx->pc) {
        case 0x1e4190u: goto label_1e4190;
        case 0x1e41a0u: goto label_1e41a0;
        default: break;
    }

    ctx->pc = 0x1e4180u;

    // 0x1e4180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e4180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e4184: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e4184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e4188: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E4188u;
    SET_GPR_U32(ctx, 31, 0x1E4190u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E4188u, 0x1E4190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4190u;
label_1e4190:
    // 0x1e4190: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E4190u;
    {
        const bool branch_taken_0x1e4190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4190) {
            ctx->pc = 0x1E41ACu;
            goto label_1e41ac;
        }
    }
    ctx->pc = 0x1E4198u;
    // 0x1e4198: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x1E4198u;
    SET_GPR_U32(ctx, 31, 0x1E41A0u);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x1E4198u, 0x1E41A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E41A0u;
label_1e41a0:
    // 0x1e41a0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e41a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e41a4: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e41a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e41a8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e41a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e41ac:
    // 0x1e41ac: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e41acu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e41b0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e41b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e41b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E41B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E41B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E41BCu;
    // 0x1e41bc: 0x0  nop
    ctx->pc = 0x1e41bcu;
    // NOP
    ctx->pc = 0x1e41c0u;
}
