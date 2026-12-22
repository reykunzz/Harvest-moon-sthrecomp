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

// Function: sub_00131460
// Address: 0x131460 - 0x131500
void sub_00131460_0x131460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131460_0x131460");
#endif

    switch (ctx->pc) {
        case 0x13148cu: goto label_13148c;
        case 0x1314d0u: goto label_1314d0;
        case 0x1314dcu: goto label_1314dc;
        default: break;
    }

    ctx->pc = 0x131460u;

    // 0x131460: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x131460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x131464: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x131464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x131468: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x131468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13146c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13146cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x131470: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x131470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x131474: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x131474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
    // 0x131478: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x131478u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13147c: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x13147cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x131480: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x131480u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x131484: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x131484u;
    SET_GPR_U32(ctx, 31, 0x13148Cu);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x131484u, 0x13148Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13148Cu;
label_13148c:
    // 0x13148c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x13148Cu;
    {
        const bool branch_taken_0x13148c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13148c) {
            ctx->pc = 0x1314DCu;
            goto label_1314dc;
        }
    }
    ctx->pc = 0x131494u;
    // 0x131494: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x131494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x131498: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x131498u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13149c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13149cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1314a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1314a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1314a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1314a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1314a8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1314a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1314ac: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1314acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1314b0: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1314b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1314b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1314b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1314b8: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1314b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1314bc: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1314bcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1314c0: 0x24461ca0  addiu       $a2, $v0, 0x1CA0
    ctx->pc = 0x1314c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7328));
    // 0x1314c4: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x1314c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1314c8: 0xc0438bc  jal         func_10E2F0
    ctx->pc = 0x1314C8u;
    SET_GPR_U32(ctx, 31, 0x1314D0u);
    ctx->pc = 0x10E2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E2F0u, 0x1314C8u, 0x1314D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1314D0u;
label_1314d0:
    // 0x1314d0: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1314d0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1314d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1314D4u;
    {
        const bool branch_taken_0x1314d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1314d4) {
            ctx->pc = 0x1314E0u;
            goto label_1314e0;
        }
    }
    ctx->pc = 0x1314DCu;
label_1314dc:
    // 0x1314dc: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x1314dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1314e0:
    // 0x1314e0: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1314e0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1314e4: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1314e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1314e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1314e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1314ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1314ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1314f0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1314f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1314f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1314F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1314F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1314FCu;
    // 0x1314fc: 0x0  nop
    ctx->pc = 0x1314fcu;
    // NOP
    ctx->pc = 0x131500u;
}
