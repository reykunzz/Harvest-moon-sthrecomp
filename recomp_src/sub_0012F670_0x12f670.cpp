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

// Function: sub_0012F670
// Address: 0x12f670 - 0x12f740
void sub_0012F670_0x12f670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F670_0x12f670");
#endif

    switch (ctx->pc) {
        case 0x12f68cu: goto label_12f68c;
        case 0x12f6a0u: goto label_12f6a0;
        case 0x12f6a8u: goto label_12f6a8;
        case 0x12f6bcu: goto label_12f6bc;
        case 0x12f6c8u: goto label_12f6c8;
        case 0x12f6dcu: goto label_12f6dc;
        case 0x12f6e8u: goto label_12f6e8;
        case 0x12f6fcu: goto label_12f6fc;
        case 0x12f708u: goto label_12f708;
        case 0x12f71cu: goto label_12f71c;
        default: break;
    }

    ctx->pc = 0x12f670u;

    // 0x12f670: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12f670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12f674: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12f674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12f678: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x12f678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x12f67c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x12f67cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x12f680: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x12f680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x12f684: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x12f684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x12f688: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x12f688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
label_12f68c:
    // 0x12f68c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x12f68cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f690: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12f690u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f694: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12f694u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f698: 0xc0425a8  jal         func_1096A0
    ctx->pc = 0x12F698u;
    SET_GPR_U32(ctx, 31, 0x12F6A0u);
    ctx->pc = 0x1096A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1096A0u, 0x12F698u, 0x12F6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F6A0u;
label_12f6a0:
    // 0x12f6a0: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12F6A0u;
    {
        const bool branch_taken_0x12f6a0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x12f6a0) {
            ctx->pc = 0x12F68Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f68c;
        }
    }
    ctx->pc = 0x12F6A8u;
label_12f6a8:
    // 0x12f6a8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x12f6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12f6ac: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12f6acu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f6b0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12f6b0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f6b4: 0xc0425a8  jal         func_1096A0
    ctx->pc = 0x12F6B4u;
    SET_GPR_U32(ctx, 31, 0x12F6BCu);
    ctx->pc = 0x1096A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1096A0u, 0x12F6B4u, 0x12F6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F6BCu;
label_12f6bc:
    // 0x12f6bc: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12F6BCu;
    {
        const bool branch_taken_0x12f6bc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x12f6bc) {
            ctx->pc = 0x12F6A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f6a8;
        }
    }
    ctx->pc = 0x12F6C4u;
    // 0x12f6c4: 0x0  nop
    ctx->pc = 0x12f6c4u;
    // NOP
label_12f6c8:
    // 0x12f6c8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x12f6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12f6cc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12f6ccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f6d0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12f6d0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f6d4: 0xc0425a8  jal         func_1096A0
    ctx->pc = 0x12F6D4u;
    SET_GPR_U32(ctx, 31, 0x12F6DCu);
    ctx->pc = 0x1096A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1096A0u, 0x12F6D4u, 0x12F6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F6DCu;
label_12f6dc:
    // 0x12f6dc: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12F6DCu;
    {
        const bool branch_taken_0x12f6dc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x12f6dc) {
            ctx->pc = 0x12F6C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f6c8;
        }
    }
    ctx->pc = 0x12F6E4u;
    // 0x12f6e4: 0x0  nop
    ctx->pc = 0x12f6e4u;
    // NOP
label_12f6e8:
    // 0x12f6e8: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x12f6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12f6ec: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12f6ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f6f0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12f6f0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f6f4: 0xc0425a8  jal         func_1096A0
    ctx->pc = 0x12F6F4u;
    SET_GPR_U32(ctx, 31, 0x12F6FCu);
    ctx->pc = 0x1096A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1096A0u, 0x12F6F4u, 0x12F6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F6FCu;
label_12f6fc:
    // 0x12f6fc: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12F6FCu;
    {
        const bool branch_taken_0x12f6fc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x12f6fc) {
            ctx->pc = 0x12F6E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f6e8;
        }
    }
    ctx->pc = 0x12F704u;
    // 0x12f704: 0x0  nop
    ctx->pc = 0x12f704u;
    // NOP
label_12f708:
    // 0x12f708: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x12f708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12f70c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12f70cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f710: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12f710u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f714: 0xc0425a8  jal         func_1096A0
    ctx->pc = 0x12F714u;
    SET_GPR_U32(ctx, 31, 0x12F71Cu);
    ctx->pc = 0x1096A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1096A0u, 0x12F714u, 0x12F71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F71Cu;
label_12f71c:
    // 0x12f71c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12F71Cu;
    {
        const bool branch_taken_0x12f71c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x12f71c) {
            ctx->pc = 0x12F708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f708;
        }
    }
    ctx->pc = 0x12F724u;
    // 0x12f724: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12f724u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f728: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x12f728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x12f72c: 0x3e00008  jr          $ra
    ctx->pc = 0x12F72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F734u;
    // 0x12f734: 0x0  nop
    ctx->pc = 0x12f734u;
    // NOP
    // 0x12f738: 0x0  nop
    ctx->pc = 0x12f738u;
    // NOP
    // 0x12f73c: 0x0  nop
    ctx->pc = 0x12f73cu;
    // NOP
    ctx->pc = 0x12f740u;
}
