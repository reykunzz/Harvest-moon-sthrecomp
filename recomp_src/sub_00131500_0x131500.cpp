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

// Function: sub_00131500
// Address: 0x131500 - 0x131590
void sub_00131500_0x131500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131500_0x131500");
#endif

    switch (ctx->pc) {
        case 0x131528u: goto label_131528;
        case 0x131560u: goto label_131560;
        case 0x13156cu: goto label_13156c;
        default: break;
    }

    ctx->pc = 0x131500u;

    // 0x131500: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x131500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x131504: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x131504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x131508: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x131508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13150c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13150cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x131510: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x131510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x131514: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x131514u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x131518: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x131518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x13151c: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x13151cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x131520: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x131520u;
    SET_GPR_U32(ctx, 31, 0x131528u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x131520u, 0x131528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131528u;
label_131528:
    // 0x131528: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x131528u;
    {
        const bool branch_taken_0x131528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x131528) {
            ctx->pc = 0x13156Cu;
            goto label_13156c;
        }
    }
    ctx->pc = 0x131530u;
    // 0x131530: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x131530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x131534: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x131534u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x131538: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x131538u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13153c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13153cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x131540: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x131540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131544: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x131544u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x131548: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x131548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x13154c: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x13154cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x131550: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x131550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131554: 0x8c441c84  lw          $a0, 0x1C84($v0)
    ctx->pc = 0x131554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7300)));
    // 0x131558: 0xc04390e  jal         func_10E438
    ctx->pc = 0x131558u;
    SET_GPR_U32(ctx, 31, 0x131560u);
    ctx->pc = 0x10E438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E438u, 0x131558u, 0x131560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131560u;
label_131560:
    // 0x131560: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x131560u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x131564: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x131564u;
    {
        const bool branch_taken_0x131564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131564) {
            ctx->pc = 0x131570u;
            goto label_131570;
        }
    }
    ctx->pc = 0x13156Cu;
label_13156c:
    // 0x13156c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x13156cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_131570:
    // 0x131570: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x131570u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x131574: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x131574u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x131578: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x131578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13157c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13157cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131580: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x131580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x131584: 0x3e00008  jr          $ra
    ctx->pc = 0x131584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13158Cu;
    // 0x13158c: 0x0  nop
    ctx->pc = 0x13158cu;
    // NOP
    ctx->pc = 0x131590u;
}
