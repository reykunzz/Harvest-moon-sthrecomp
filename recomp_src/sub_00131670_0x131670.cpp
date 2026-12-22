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

// Function: sub_00131670
// Address: 0x131670 - 0x131750
void sub_00131670_0x131670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131670_0x131670");
#endif

    switch (ctx->pc) {
        case 0x131698u: goto label_131698;
        case 0x131720u: goto label_131720;
        case 0x13172cu: goto label_13172c;
        default: break;
    }

    ctx->pc = 0x131670u;

    // 0x131670: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x131670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x131674: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x131674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x131678: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x131678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13167c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13167cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x131680: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x131680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x131684: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x131684u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x131688: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x131688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x13168c: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x13168cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x131690: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x131690u;
    SET_GPR_U32(ctx, 31, 0x131698u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x131690u, 0x131698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131698u;
label_131698:
    // 0x131698: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x131698u;
    {
        const bool branch_taken_0x131698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x131698) {
            ctx->pc = 0x13172Cu;
            goto label_13172c;
        }
    }
    ctx->pc = 0x1316A0u;
    // 0x1316a0: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1316a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1316a4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1316a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1316a8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1316a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1316ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1316acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1316b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1316b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1316b4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1316b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1316b8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1316b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1316bc: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1316bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1316c0: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1316c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1316c4: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1316c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1316c8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1316c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1316cc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1316ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1316d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1316d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1316d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1316d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1316d8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1316d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1316dc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1316dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1316e0: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1316e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1316e4: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1316e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1316e8: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1316e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1316ec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1316ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1316f0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1316f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1316f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1316f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1316f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1316f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1316fc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1316fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x131700: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x131700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x131704: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x131704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x131708: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x131708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13170c: 0x8c841c84  lw          $a0, 0x1C84($a0)
    ctx->pc = 0x13170cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7300)));
    // 0x131710: 0x8ca51c94  lw          $a1, 0x1C94($a1)
    ctx->pc = 0x131710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7316)));
    // 0x131714: 0x8c461c98  lw          $a2, 0x1C98($v0)
    ctx->pc = 0x131714u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7320)));
    // 0x131718: 0xc0439de  jal         func_10E778
    ctx->pc = 0x131718u;
    SET_GPR_U32(ctx, 31, 0x131720u);
    ctx->pc = 0x10E778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E778u, 0x131718u, 0x131720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131720u;
label_131720:
    // 0x131720: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x131720u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x131724: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x131724u;
    {
        const bool branch_taken_0x131724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131724) {
            ctx->pc = 0x131730u;
            goto label_131730;
        }
    }
    ctx->pc = 0x13172Cu;
label_13172c:
    // 0x13172c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x13172cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_131730:
    // 0x131730: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x131730u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x131734: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x131734u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x131738: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x131738u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13173c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13173cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131740: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x131740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x131744: 0x3e00008  jr          $ra
    ctx->pc = 0x131744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13174Cu;
    // 0x13174c: 0x0  nop
    ctx->pc = 0x13174cu;
    // NOP
    ctx->pc = 0x131750u;
}
