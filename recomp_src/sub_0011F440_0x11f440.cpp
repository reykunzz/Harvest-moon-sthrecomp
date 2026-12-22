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

// Function: sub_0011F440
// Address: 0x11f440 - 0x11f480
void sub_0011F440_0x11f440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F440_0x11f440");
#endif

    switch (ctx->pc) {
        case 0x11f474u: goto label_11f474;
        default: break;
    }

    ctx->pc = 0x11f440u;

    // 0x11f440: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x11f440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11f444: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x11f444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x11f448: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x11f448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11f44c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11f44cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11f450: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x11f450u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x11f454: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x11f454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x11f458: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x11f458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x11f45c: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x11f45cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x11f460: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x11f460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11f464: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x11F464u;
    {
        const bool branch_taken_0x11f464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x11f464) {
            ctx->pc = 0x11F474u;
            goto label_11f474;
        }
    }
    ctx->pc = 0x11F46Cu;
    // 0x11f46c: 0xc047d20  jal         func_11F480
    ctx->pc = 0x11F46Cu;
    SET_GPR_U32(ctx, 31, 0x11F474u);
    ctx->pc = 0x11F480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F480u, 0x11F46Cu, 0x11F474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F474u;
label_11f474:
    // 0x11f474: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x11f474u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f478: 0x3e00008  jr          $ra
    ctx->pc = 0x11F478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F478u;
        // 0x11f47c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F480u;
}
