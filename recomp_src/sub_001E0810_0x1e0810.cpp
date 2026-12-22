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

// Function: sub_001E0810
// Address: 0x1e0810 - 0x1e08c0
void sub_001E0810_0x1e0810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0810_0x1e0810");
#endif

    switch (ctx->pc) {
        case 0x1e0828u: goto label_1e0828;
        case 0x1e084cu: goto label_1e084c;
        case 0x1e0880u: goto label_1e0880;
        default: break;
    }

    ctx->pc = 0x1e0810u;

    // 0x1e0810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e0810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e0814: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e0814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e0818: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e0818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e081c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e081cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0820: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1E0820u;
    {
        const bool branch_taken_0x1e0820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0820) {
            ctx->pc = 0x1E0890u;
            goto label_1e0890;
        }
    }
    ctx->pc = 0x1E0828u;
label_1e0828:
    // 0x1e0828: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e0828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e082c: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e082cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e0830: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e0830u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e0834: 0x102e3c  dsll32      $a1, $s0, 24
    ctx->pc = 0x1e0834u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1e0838: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e0838u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e083c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e083cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0840: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e0840u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0844: 0xc078b38  jal         func_1E2CE0
    ctx->pc = 0x1E0844u;
    SET_GPR_U32(ctx, 31, 0x1E084Cu);
    ctx->pc = 0x1E2CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2CE0u, 0x1E0844u, 0x1E084Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E084Cu;
label_1e084c:
    // 0x1e084c: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e084cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e0850: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1e0850u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0854: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e0854u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e0858: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x1e0858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1e085c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1e085cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e0860: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e0860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0864: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e0864u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e0868: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1e0868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1e086c: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1e086cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e0870: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1e0870u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e0874: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x1e0874u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e0878: 0xc0788e0  jal         func_1E2380
    ctx->pc = 0x1E0878u;
    SET_GPR_U32(ctx, 31, 0x1E0880u);
    ctx->pc = 0x1E2380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2380u, 0x1E0878u, 0x1E0880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0880u;
label_1e0880:
    // 0x1e0880: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1e0880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e0884: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1e0884u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e0888: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e0888u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e088c: 0x0  nop
    ctx->pc = 0x1e088cu;
    // NOP
label_1e0890:
    // 0x1e0890: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e0890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0894: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e0894u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e0898: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x1e0898u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1e089c: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1E089Cu;
    {
        const bool branch_taken_0x1e089c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e089c) {
            ctx->pc = 0x1E0828u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0828;
        }
    }
    ctx->pc = 0x1E08A4u;
    // 0x1e08a4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e08a4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e08a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e08a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e08ac: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e08acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e08b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E08B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E08B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E08B8u;
    // 0x1e08b8: 0x0  nop
    ctx->pc = 0x1e08b8u;
    // NOP
    // 0x1e08bc: 0x0  nop
    ctx->pc = 0x1e08bcu;
    // NOP
    ctx->pc = 0x1e08c0u;
}
