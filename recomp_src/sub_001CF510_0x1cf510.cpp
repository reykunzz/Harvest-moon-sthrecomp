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

// Function: sub_001CF510
// Address: 0x1cf510 - 0x1cf570
void sub_001CF510_0x1cf510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF510_0x1cf510");
#endif

    switch (ctx->pc) {
        case 0x1cf524u: goto label_1cf524;
        case 0x1cf538u: goto label_1cf538;
        case 0x1cf548u: goto label_1cf548;
        default: break;
    }

    ctx->pc = 0x1cf510u;

    // 0x1cf510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cf510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cf514: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cf514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cf518: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cf518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf51c: 0xc048f58  jal         func_123D60
    ctx->pc = 0x1CF51Cu;
    SET_GPR_U32(ctx, 31, 0x1CF524u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x1CF51Cu, 0x1CF524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF524u;
label_1cf524:
    // 0x1cf524: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1CF524u;
    {
        const bool branch_taken_0x1cf524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf524) {
            ctx->pc = 0x1CF554u;
            goto label_1cf554;
        }
    }
    ctx->pc = 0x1CF52Cu;
    // 0x1cf52c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1cf52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1cf530: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1CF530u;
    SET_GPR_U32(ctx, 31, 0x1CF538u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1CF530u, 0x1CF538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF538u;
label_1cf538:
    // 0x1cf538: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf538u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf53c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1cf53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1cf540: 0xc04e648  jal         func_139920
    ctx->pc = 0x1CF540u;
    SET_GPR_U32(ctx, 31, 0x1CF548u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1CF540u, 0x1CF548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF548u;
label_1cf548:
    // 0x1cf548: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1cf548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1cf54c: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cf54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf550: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1cf550u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1cf554:
    // 0x1cf554: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cf554u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf558: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cf558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cf55c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF564u;
    // 0x1cf564: 0x0  nop
    ctx->pc = 0x1cf564u;
    // NOP
    // 0x1cf568: 0x0  nop
    ctx->pc = 0x1cf568u;
    // NOP
    // 0x1cf56c: 0x0  nop
    ctx->pc = 0x1cf56cu;
    // NOP
    ctx->pc = 0x1cf570u;
}
