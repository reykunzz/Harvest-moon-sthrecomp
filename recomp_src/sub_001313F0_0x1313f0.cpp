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

// Function: sub_001313F0
// Address: 0x1313f0 - 0x131460
void sub_001313F0_0x1313f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001313F0_0x1313f0");
#endif

    switch (ctx->pc) {
        case 0x131418u: goto label_131418;
        case 0x131430u: goto label_131430;
        case 0x13143cu: goto label_13143c;
        default: break;
    }

    ctx->pc = 0x1313f0u;

    // 0x1313f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1313f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1313f4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1313f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1313f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1313f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1313fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1313fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x131400: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x131400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x131404: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x131404u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x131408: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x131408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x13140c: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x13140cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x131410: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x131410u;
    SET_GPR_U32(ctx, 31, 0x131418u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x131410u, 0x131418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131418u;
label_131418:
    // 0x131418: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x131418u;
    {
        const bool branch_taken_0x131418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x131418) {
            ctx->pc = 0x13143Cu;
            goto label_13143c;
        }
    }
    ctx->pc = 0x131420u;
    // 0x131420: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x131420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x131424: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x131424u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x131428: 0xc043bbc  jal         func_10EEF0
    ctx->pc = 0x131428u;
    SET_GPR_U32(ctx, 31, 0x131430u);
    ctx->pc = 0x10EEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EEF0u, 0x131428u, 0x131430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131430u;
label_131430:
    // 0x131430: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x131430u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x131434: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x131434u;
    {
        const bool branch_taken_0x131434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131434) {
            ctx->pc = 0x131440u;
            goto label_131440;
        }
    }
    ctx->pc = 0x13143Cu;
label_13143c:
    // 0x13143c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x13143cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_131440:
    // 0x131440: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x131440u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x131444: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x131444u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x131448: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x131448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13144c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13144cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131450: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x131450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x131454: 0x3e00008  jr          $ra
    ctx->pc = 0x131454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13145Cu;
    // 0x13145c: 0x0  nop
    ctx->pc = 0x13145cu;
    // NOP
    ctx->pc = 0x131460u;
}
