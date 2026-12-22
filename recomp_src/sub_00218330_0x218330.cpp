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

// Function: sub_00218330
// Address: 0x218330 - 0x218370
void sub_00218330_0x218330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218330_0x218330");
#endif

    switch (ctx->pc) {
        case 0x218340u: goto label_218340;
        default: break;
    }

    ctx->pc = 0x218330u;

    // 0x218330: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x218330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x218334: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x218334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x218338: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x218338u;
    SET_GPR_U32(ctx, 31, 0x218340u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x218338u, 0x218340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218340u;
label_218340:
    // 0x218340: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x218340u;
    {
        const bool branch_taken_0x218340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x218340) {
            ctx->pc = 0x218354u;
            goto label_218354;
        }
    }
    ctx->pc = 0x218348u;
    // 0x218348: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x218348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21834c: 0x8f838b8c  lw          $v1, -0x7474($gp)
    ctx->pc = 0x21834cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218350: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x218350u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_218354:
    // 0x218354: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x218354u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218358: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x218358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21835c: 0x3e00008  jr          $ra
    ctx->pc = 0x21835Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21835Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218364u;
    // 0x218364: 0x0  nop
    ctx->pc = 0x218364u;
    // NOP
    // 0x218368: 0x0  nop
    ctx->pc = 0x218368u;
    // NOP
    // 0x21836c: 0x0  nop
    ctx->pc = 0x21836cu;
    // NOP
    ctx->pc = 0x218370u;
}
