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

// Function: sub_0012C6A0
// Address: 0x12c6a0 - 0x12c730
void sub_0012C6A0_0x12c6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C6A0_0x12c6a0");
#endif

    switch (ctx->pc) {
        case 0x12c6e0u: goto label_12c6e0;
        case 0x12c6f0u: goto label_12c6f0;
        case 0x12c6f4u: goto label_12c6f4;
        case 0x12c700u: goto label_12c700;
        default: break;
    }

    ctx->pc = 0x12c6a0u;

    // 0x12c6a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x12c6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x12c6a4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x12c6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x12c6a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12c6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12c6ac: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x12c6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x12c6b0: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x12c6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x12c6b4: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x12c6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x12c6b8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x12c6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12c6bc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x12c6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x12c6c0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x12c6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x12c6c4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x12c6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x12c6c8: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x12c6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x12c6cc: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x12c6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x12c6d0: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x12c6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x12c6d4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x12c6d4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12c6d8: 0xc0408d8  jal         func_102360
    ctx->pc = 0x12C6D8u;
    SET_GPR_U32(ctx, 31, 0x12C6E0u);
    ctx->pc = 0x102360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102360u, 0x12C6D8u, 0x12C6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C6E0u;
label_12c6e0:
    // 0x12c6e0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x12c6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12c6e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x12c6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c6e8: 0xc040928  jal         func_1024A0
    ctx->pc = 0x12C6E8u;
    SET_GPR_U32(ctx, 31, 0x12C6F0u);
    ctx->pc = 0x1024A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024A0u, 0x12C6E8u, 0x12C6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C6F0u;
label_12c6f0:
    // 0x12c6f0: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x12c6f0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_12c6f4:
    // 0x12c6f4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12c6f4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12c6f8: 0xc040920  jal         func_102480
    ctx->pc = 0x12C6F8u;
    SET_GPR_U32(ctx, 31, 0x12C700u);
    ctx->pc = 0x102480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102480u, 0x12C6F8u, 0x12C700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C700u;
label_12c700:
    // 0x12c700: 0x441fffc  bgez        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x12C700u;
    {
        const bool branch_taken_0x12c700 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x12c700) {
            ctx->pc = 0x12C6F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12c6f4;
        }
    }
    ctx->pc = 0x12C708u;
    // 0x12c708: 0x2001826  xor         $v1, $s0, $zero
    ctx->pc = 0x12c708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 0));
    // 0x12c70c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x12c70cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x12c710: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x12c710u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c714: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12c714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c718: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x12c718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12c71c: 0x3e00008  jr          $ra
    ctx->pc = 0x12C71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C724u;
    // 0x12c724: 0x0  nop
    ctx->pc = 0x12c724u;
    // NOP
    // 0x12c728: 0x0  nop
    ctx->pc = 0x12c728u;
    // NOP
    // 0x12c72c: 0x0  nop
    ctx->pc = 0x12c72cu;
    // NOP
    ctx->pc = 0x12c730u;
}
