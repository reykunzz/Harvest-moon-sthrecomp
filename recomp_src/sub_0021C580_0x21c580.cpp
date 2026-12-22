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

// Function: sub_0021C580
// Address: 0x21c580 - 0x21c610
void sub_0021C580_0x21c580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C580_0x21c580");
#endif

    switch (ctx->pc) {
        case 0x21c5ccu: goto label_21c5cc;
        default: break;
    }

    ctx->pc = 0x21c580u;

    // 0x21c580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21c580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21c584: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x21c584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x21c588: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x21c588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x21c58c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x21c58cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x21c590: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21c590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c594: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21c594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21c598: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x21C598u;
    {
        const bool branch_taken_0x21c598 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c598) {
            ctx->pc = 0x21C5CCu;
            goto label_21c5cc;
        }
    }
    ctx->pc = 0x21C5A0u;
    // 0x21c5a0: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x21c5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c5a4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21c5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c5a8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x21c5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x21c5ac: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c5acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c5b0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x21c5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x21c5b4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c5b8: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x21c5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
    // 0x21c5bc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c5c0: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x21c5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
    // 0x21c5c4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21C5C4u;
    {
        const bool branch_taken_0x21c5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c5c4) {
            ctx->pc = 0x21C600u;
            goto label_21c600;
        }
    }
    ctx->pc = 0x21C5CCu;
label_21c5cc:
    // 0x21c5cc: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x21c5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c5d0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21c5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c5d4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21c5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21c5d8: 0xac640028  sw          $a0, 0x28($v1)
    ctx->pc = 0x21c5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 4));
    // 0x21c5dc: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21c5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c5e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x21c5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21c5e4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c5e8: 0xac640024  sw          $a0, 0x24($v1)
    ctx->pc = 0x21c5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 4));
    // 0x21c5ec: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21c5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c5f0: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x21c5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
    // 0x21c5f4: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x21c5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21c5f8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x21c5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c5fc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x21c5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_21c600:
    // 0x21c600: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21c600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21c604: 0x3e00008  jr          $ra
    ctx->pc = 0x21C604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C60Cu;
    // 0x21c60c: 0x0  nop
    ctx->pc = 0x21c60cu;
    // NOP
    ctx->pc = 0x21c610u;
}
