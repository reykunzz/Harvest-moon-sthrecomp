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

// Function: sub_00131350
// Address: 0x131350 - 0x1313f0
void sub_00131350_0x131350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131350_0x131350");
#endif

    switch (ctx->pc) {
        case 0x131378u: goto label_131378;
        case 0x1313b8u: goto label_1313b8;
        case 0x1313c4u: goto label_1313c4;
        default: break;
    }

    ctx->pc = 0x131350u;

    // 0x131350: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x131350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x131354: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x131354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x131358: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x131358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13135c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13135cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x131360: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x131360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x131364: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x131364u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x131368: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x131368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x13136c: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x13136cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x131370: 0xc04c430  jal         func_1310C0
    ctx->pc = 0x131370u;
    SET_GPR_U32(ctx, 31, 0x131378u);
    ctx->pc = 0x1310C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1310C0u, 0x131370u, 0x131378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131378u;
label_131378:
    // 0x131378: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x131378u;
    {
        const bool branch_taken_0x131378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x131378) {
            ctx->pc = 0x1313C4u;
            goto label_1313c4;
        }
    }
    ctx->pc = 0x131380u;
    // 0x131380: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x131380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x131384: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x131384u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x131388: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x131388u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13138c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13138cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x131390: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x131390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x131394: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x131394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x131398: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x131398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x13139c: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x13139cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1313a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1313a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1313a4: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x1313a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1313a8: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1313a8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1313ac: 0x24461ca0  addiu       $a2, $v0, 0x1CA0
    ctx->pc = 0x1313acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7328));
    // 0x1313b0: 0xc043900  jal         func_10E400
    ctx->pc = 0x1313B0u;
    SET_GPR_U32(ctx, 31, 0x1313B8u);
    ctx->pc = 0x10E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E400u, 0x1313B0u, 0x1313B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1313B8u;
label_1313b8:
    // 0x1313b8: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1313b8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1313bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1313BCu;
    {
        const bool branch_taken_0x1313bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1313bc) {
            ctx->pc = 0x1313C8u;
            goto label_1313c8;
        }
    }
    ctx->pc = 0x1313C4u;
label_1313c4:
    // 0x1313c4: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x1313c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1313c8:
    // 0x1313c8: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1313c8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1313cc: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1313ccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1313d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1313d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1313d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1313d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1313d8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1313d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1313dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1313DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1313DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1313E4u;
    // 0x1313e4: 0x0  nop
    ctx->pc = 0x1313e4u;
    // NOP
    // 0x1313e8: 0x0  nop
    ctx->pc = 0x1313e8u;
    // NOP
    // 0x1313ec: 0x0  nop
    ctx->pc = 0x1313ecu;
    // NOP
    ctx->pc = 0x1313f0u;
}
