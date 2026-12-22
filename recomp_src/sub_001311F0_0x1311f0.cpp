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

// Function: sub_001311F0
// Address: 0x1311f0 - 0x1312b0
void sub_001311F0_0x1311f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001311F0_0x1311f0");
#endif

    switch (ctx->pc) {
        case 0x131218u: goto label_131218;
        case 0x131284u: goto label_131284;
        case 0x131290u: goto label_131290;
        default: break;
    }

    ctx->pc = 0x1311f0u;

    // 0x1311f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1311f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1311f4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1311f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1311f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1311f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1311fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1311fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x131200: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x131200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x131204: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x131204u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x131208: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x131208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x13120c: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x13120cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x131210: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x131210u;
    SET_GPR_U32(ctx, 31, 0x131218u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x131210u, 0x131218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131218u;
label_131218:
    // 0x131218: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x131218u;
    {
        const bool branch_taken_0x131218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x131218) {
            ctx->pc = 0x131290u;
            goto label_131290;
        }
    }
    ctx->pc = 0x131220u;
    // 0x131220: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x131220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x131224: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x131224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x131228: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x131228u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13122c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13122cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x131230: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x131230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131234: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x131234u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x131238: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x131238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x13123c: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x13123cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x131240: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x131240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131244: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x131244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x131248: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x131248u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x13124c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x13124cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131250: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x131250u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x131254: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x131254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131258: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x131258u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13125c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x13125cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x131260: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x131260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x131264: 0x434821  addu        $t1, $v0, $v1
    ctx->pc = 0x131264u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131268: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x131268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x13126c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x13126cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x131270: 0x24c61ca0  addiu       $a2, $a2, 0x1CA0
    ctx->pc = 0x131270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7328));
    // 0x131274: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x131274u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x131278: 0x24080063  addiu       $t0, $zero, 0x63
    ctx->pc = 0x131278u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x13127c: 0xc043b02  jal         func_10EC08
    ctx->pc = 0x13127Cu;
    SET_GPR_U32(ctx, 31, 0x131284u);
    ctx->pc = 0x10EC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EC08u, 0x13127Cu, 0x131284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131284u;
label_131284:
    // 0x131284: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x131284u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x131288: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x131288u;
    {
        const bool branch_taken_0x131288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131288) {
            ctx->pc = 0x131294u;
            goto label_131294;
        }
    }
    ctx->pc = 0x131290u;
label_131290:
    // 0x131290: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x131290u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_131294:
    // 0x131294: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x131294u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x131298: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x131298u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13129c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13129cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1312a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1312a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1312a4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1312a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1312a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1312A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1312A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1312B0u;
}
