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

// Function: sub_0012FAF0
// Address: 0x12faf0 - 0x12fb90
void sub_0012FAF0_0x12faf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FAF0_0x12faf0");
#endif

    switch (ctx->pc) {
        case 0x12fb00u: goto label_12fb00;
        case 0x12fb1cu: goto label_12fb1c;
        case 0x12fb28u: goto label_12fb28;
        case 0x12fb30u: goto label_12fb30;
        case 0x12fb38u: goto label_12fb38;
        case 0x12fb6cu: goto label_12fb6c;
        default: break;
    }

    ctx->pc = 0x12faf0u;

    // 0x12faf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12faf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12faf4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x12faf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x12faf8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12faf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12fafc: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x12fafcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
label_12fb00:
    // 0x12fb00: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12fb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12fb04: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x12fb04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x12fb08: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x12fb08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x12fb0c: 0x34452346  ori         $a1, $v0, 0x2346
    ctx->pc = 0x12fb0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9030);
    // 0x12fb10: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12fb10u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12fb14: 0xc0413fa  jal         func_104FE8
    ctx->pc = 0x12FB14u;
    SET_GPR_U32(ctx, 31, 0x12FB1Cu);
    ctx->pc = 0x104FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104FE8u, 0x12FB14u, 0x12FB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FB1Cu;
label_12fb1c:
    // 0x12fb1c: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12FB1Cu;
    {
        const bool branch_taken_0x12fb1c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x12fb1c) {
            ctx->pc = 0x12FB30u;
            goto label_12fb30;
        }
    }
    ctx->pc = 0x12FB24u;
    // 0x12fb24: 0x0  nop
    ctx->pc = 0x12fb24u;
    // NOP
label_12fb28:
    // 0x12fb28: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x12FB28u;
    {
        const bool branch_taken_0x12fb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fb28) {
            ctx->pc = 0x12FB28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12fb28;
        }
    }
    ctx->pc = 0x12FB30u;
label_12fb30:
    // 0x12fb30: 0x24102710  addiu       $s0, $zero, 0x2710
    ctx->pc = 0x12fb30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x12fb34: 0x0  nop
    ctx->pc = 0x12fb34u;
    // NOP
label_12fb38:
    // 0x12fb38: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x12fb38u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12fb3c: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x12fb3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x12fb40: 0x1440fffd  bnez        $v0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x12FB40u;
    {
        const bool branch_taken_0x12fb40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12fb40) {
            ctx->pc = 0x12FB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12fb38;
        }
    }
    ctx->pc = 0x12FB48u;
    // 0x12fb48: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12fb48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12fb4c: 0x8c220064  lw          $v0, 0x64($at)
    ctx->pc = 0x12fb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x270064u));
    // 0x12fb50: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x12FB50u;
    {
        const bool branch_taken_0x12fb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fb50) {
            ctx->pc = 0x12FB00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12fb00;
        }
    }
    ctx->pc = 0x12FB58u;
    // 0x12fb58: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x12fb58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x12fb5c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x12fb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12fb60: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12fb60u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12fb64: 0xc04bee4  jal         func_12FB90
    ctx->pc = 0x12FB64u;
    SET_GPR_U32(ctx, 31, 0x12FB6Cu);
    ctx->pc = 0x12FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FB90u, 0x12FB64u, 0x12FB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FB6Cu;
label_12fb6c:
    // 0x12fb6c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x12fb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12fb70: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x12fb70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x12fb74: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x12fb74u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12fb78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12fb78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12fb7c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x12fb7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12fb80: 0x3e00008  jr          $ra
    ctx->pc = 0x12FB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FB88u;
    // 0x12fb88: 0x0  nop
    ctx->pc = 0x12fb88u;
    // NOP
    // 0x12fb8c: 0x0  nop
    ctx->pc = 0x12fb8cu;
    // NOP
    ctx->pc = 0x12fb90u;
}
