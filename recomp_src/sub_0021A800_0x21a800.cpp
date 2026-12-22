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

// Function: sub_0021A800
// Address: 0x21a800 - 0x21a8b0
void sub_0021A800_0x21a800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A800_0x21a800");
#endif

    ctx->pc = 0x21a800u;

    // 0x21a800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a804: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a808: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21a808u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21a80c: 0x93828b90  lbu         $v0, -0x7470($gp)
    ctx->pc = 0x21a80cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937488)));
    // 0x21a810: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21a810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21a814: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x21a814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21a818: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a81c: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x21A81Cu;
    {
        const bool branch_taken_0x21a81c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a81c) {
            ctx->pc = 0x21A894u;
            goto label_21a894;
        }
    }
    ctx->pc = 0x21A824u;
    // 0x21a824: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a828: 0x8c22f3ac  lw          $v0, -0xC54($at)
    ctx->pc = 0x21a828u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3ACu));
    // 0x21a82c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x21a82cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21a830: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a834: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21A834u;
    {
        const bool branch_taken_0x21a834 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a834) {
            ctx->pc = 0x21A85Cu;
            goto label_21a85c;
        }
    }
    ctx->pc = 0x21A83Cu;
    // 0x21a83c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a83cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a840: 0x8c22f3ac  lw          $v0, -0xC54($at)
    ctx->pc = 0x21a840u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3ACu));
    // 0x21a844: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x21a844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x21a848: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21a848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a84c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A84Cu;
    {
        const bool branch_taken_0x21a84c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a84c) {
            ctx->pc = 0x21A85Cu;
            goto label_21a85c;
        }
    }
    ctx->pc = 0x21A854u;
    // 0x21a854: 0x36020001  ori         $v0, $s0, 0x1
    ctx->pc = 0x21a854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    // 0x21a858: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21a858u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21a85c:
    // 0x21a85c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a85cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a860: 0x8c22f3cc  lw          $v0, -0xC34($at)
    ctx->pc = 0x21a860u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3CCu));
    // 0x21a864: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x21a864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21a868: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a86c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21A86Cu;
    {
        const bool branch_taken_0x21a86c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a86c) {
            ctx->pc = 0x21A894u;
            goto label_21a894;
        }
    }
    ctx->pc = 0x21A874u;
    // 0x21a874: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a878: 0x8c22f3cc  lw          $v0, -0xC34($at)
    ctx->pc = 0x21a878u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x85F3CCu));
    // 0x21a87c: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x21a87cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x21a880: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x21a880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a884: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A884u;
    {
        const bool branch_taken_0x21a884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a884) {
            ctx->pc = 0x21A894u;
            goto label_21a894;
        }
    }
    ctx->pc = 0x21A88Cu;
    // 0x21a88c: 0x36020001  ori         $v0, $s0, 0x1
    ctx->pc = 0x21a88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    // 0x21a890: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21a890u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21a894:
    // 0x21a894: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x21a894u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x21a898: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a89c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21a89cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21a8a0: 0x3e00008  jr          $ra
    ctx->pc = 0x21A8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A8A8u;
    // 0x21a8a8: 0x0  nop
    ctx->pc = 0x21a8a8u;
    // NOP
    // 0x21a8ac: 0x0  nop
    ctx->pc = 0x21a8acu;
    // NOP
    ctx->pc = 0x21a8b0u;
}
