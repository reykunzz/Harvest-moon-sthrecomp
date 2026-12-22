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

// Function: sub_0012C830
// Address: 0x12c830 - 0x12c8f0
void sub_0012C830_0x12c830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C830_0x12c830");
#endif

    switch (ctx->pc) {
        case 0x12c864u: goto label_12c864;
        case 0x12c870u: goto label_12c870;
        case 0x12c880u: goto label_12c880;
        case 0x12c898u: goto label_12c898;
        case 0x12c8acu: goto label_12c8ac;
        case 0x12c8b4u: goto label_12c8b4;
        default: break;
    }

    ctx->pc = 0x12c830u;

    // 0x12c830: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x12c830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x12c834: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x12c834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x12c838: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12c838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12c83c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12c83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12c840: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12c840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12c844: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12c844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12c848: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x12c848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x12c84c: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x12c84cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x12c850: 0xafa60068  sw          $a2, 0x68($sp)
    ctx->pc = 0x12c850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 6));
    // 0x12c854: 0x8fb20068  lw          $s2, 0x68($sp)
    ctx->pc = 0x12c854u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x12c858: 0x8fb00060  lw          $s0, 0x60($sp)
    ctx->pc = 0x12c858u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12c85c: 0x8fb10058  lw          $s1, 0x58($sp)
    ctx->pc = 0x12c85cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x12c860: 0x0  nop
    ctx->pc = 0x12c860u;
    // NOP
label_12c864:
    // 0x12c864: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x12c864u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c868: 0xc0433a0  jal         func_10CE80
    ctx->pc = 0x12C868u;
    SET_GPR_U32(ctx, 31, 0x12C870u);
    ctx->pc = 0x10CE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CE80u, 0x12C868u, 0x12C870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C870u;
label_12c870:
    // 0x12c870: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x12c870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12c874: 0x1443fffb  bne         $v0, $v1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x12C874u;
    {
        const bool branch_taken_0x12c874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12c874) {
            ctx->pc = 0x12C864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c864;
        }
    }
    ctx->pc = 0x12C87Cu;
    // 0x12c87c: 0x0  nop
    ctx->pc = 0x12c87cu;
    // NOP
label_12c880:
    // 0x12c880: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x12c880u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x12c884: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x12c884u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12c888: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x12c888u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x12c88c: 0x2787878c  addiu       $a3, $gp, -0x7874
    ctx->pc = 0x12c88cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936460));
    // 0x12c890: 0xc04302a  jal         func_10C0A8
    ctx->pc = 0x12C890u;
    SET_GPR_U32(ctx, 31, 0x12C898u);
    ctx->pc = 0x10C0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C0A8u, 0x12C890u, 0x12C898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C898u;
label_12c898:
    // 0x12c898: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x12C898u;
    {
        const bool branch_taken_0x12c898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c898) {
            ctx->pc = 0x12C880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c880;
        }
    }
    ctx->pc = 0x12C8A0u;
    // 0x12c8a0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x12c8a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c8a4: 0xc043248  jal         func_10C920
    ctx->pc = 0x12C8A4u;
    SET_GPR_U32(ctx, 31, 0x12C8ACu);
    ctx->pc = 0x10C920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10C920u, 0x12C8A4u, 0x12C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C8ACu;
label_12c8ac:
    // 0x12c8ac: 0xc0434a0  jal         func_10D280
    ctx->pc = 0x12C8ACu;
    SET_GPR_U32(ctx, 31, 0x12C8B4u);
    ctx->pc = 0x10D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D280u, 0x12C8ACu, 0x12C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C8B4u;
label_12c8b4:
    // 0x12c8b4: 0x70409e28  paddub      $s3, $v0, $zero
    ctx->pc = 0x12c8b4u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x12c8b8: 0x1660ffea  bnez        $s3, . + 4 + (-0x16 << 2)
    ctx->pc = 0x12C8B8u;
    {
        const bool branch_taken_0x12c8b8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c8b8) {
            ctx->pc = 0x12C864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c864;
        }
    }
    ctx->pc = 0x12C8C0u;
    // 0x12c8c0: 0x8f828794  lw          $v0, -0x786C($gp)
    ctx->pc = 0x12c8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936468)));
    // 0x12c8c4: 0x2029818  mult        $s3, $s0, $v0
    ctx->pc = 0x12c8c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x12c8c8: 0x72601628  paddub      $v0, $s3, $zero
    ctx->pc = 0x12c8c8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x12c8cc: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x12c8ccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12c8d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12c8d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12c8d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12c8d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12c8d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12c8d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c8dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12c8dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c8e0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x12c8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x12c8e4: 0x3e00008  jr          $ra
    ctx->pc = 0x12C8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C8ECu;
    // 0x12c8ec: 0x0  nop
    ctx->pc = 0x12c8ecu;
    // NOP
    ctx->pc = 0x12c8f0u;
}
