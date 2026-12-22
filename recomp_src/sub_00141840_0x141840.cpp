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

// Function: sub_00141840
// Address: 0x141840 - 0x141880
void sub_00141840_0x141840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141840_0x141840");
#endif

    ctx->pc = 0x141840u;

    // 0x141840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x141840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x141844: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x141844u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x141848: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x141848u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14184c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14184cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141850: 0x28420017  slti        $v0, $v0, 0x17
    ctx->pc = 0x141850u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x141854: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x141854u;
    {
        const bool branch_taken_0x141854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x141854) {
            ctx->pc = 0x141868u;
            goto label_141868;
        }
    }
    ctx->pc = 0x14185Cu;
    // 0x14185c: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x14185cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x141860: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x141860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x141864: 0xa3a20008  sb          $v0, 0x8($sp)
    ctx->pc = 0x141864u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 2));
label_141868:
    // 0x141868: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x141868u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14186c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x14186cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x141870: 0x3e00008  jr          $ra
    ctx->pc = 0x141870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141878u;
    // 0x141878: 0x0  nop
    ctx->pc = 0x141878u;
    // NOP
    // 0x14187c: 0x0  nop
    ctx->pc = 0x14187cu;
    // NOP
    ctx->pc = 0x141880u;
}
