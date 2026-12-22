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

// Function: sub_0011FD90
// Address: 0x11fd90 - 0x11fe00
void sub_0011FD90_0x11fd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FD90_0x11fd90");
#endif

    switch (ctx->pc) {
        case 0x11fda8u: goto label_11fda8;
        case 0x11fdb8u: goto label_11fdb8;
        default: break;
    }

    ctx->pc = 0x11fd90u;

    // 0x11fd90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11fd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11fd94: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x11fd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x11fd98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11fd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11fd9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11fd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11fda0: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x11fda0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x11fda4: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x11fda4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_11fda8:
    // 0x11fda8: 0x8f858758  lw          $a1, -0x78A8($gp)
    ctx->pc = 0x11fda8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936408)));
    // 0x11fdac: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x11fdacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x11fdb0: 0xc047d10  jal         func_11F440
    ctx->pc = 0x11FDB0u;
    SET_GPR_U32(ctx, 31, 0x11FDB8u);
    ctx->pc = 0x11FDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FDB0u;
    // 0x11fdb4: 0x72003628  paddub      $a2, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F440u, 0x11FDB0u, 0x11FDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FDB8u;
label_11fdb8:
    // 0x11fdb8: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x11fdb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x11fdbc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x11fdbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x11fdc0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x11fdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11fdc4: 0x8f848754  lw          $a0, -0x78AC($gp)
    ctx->pc = 0x11fdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fdc8: 0x32980  sll         $a1, $v1, 6
    ctx->pc = 0x11fdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x11fdcc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x11fdccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x11fdd0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x11fdd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x11fdd4: 0xa48201ba  sh          $v0, 0x1BA($a0)
    ctx->pc = 0x11fdd4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 442), (uint16_t)GPR_U32(ctx, 2));
    // 0x11fdd8: 0x8f848754  lw          $a0, -0x78AC($gp)
    ctx->pc = 0x11fdd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x11fddc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x11fddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x11fde0: 0x949101ba  lhu         $s1, 0x1BA($a0)
    ctx->pc = 0x11fde0u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 442)));
    // 0x11fde4: 0x1623fff0  bne         $s1, $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x11FDE4u;
    {
        const bool branch_taken_0x11fde4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x11fde4) {
            ctx->pc = 0x11FDA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11fda8;
        }
    }
    ctx->pc = 0x11FDECu;
    // 0x11fdec: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x11fdecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11fdf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11fdf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fdf4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11fdf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fdf8: 0x3e00008  jr          $ra
    ctx->pc = 0x11FDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FDF8u;
        // 0x11fdfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FE00u;
}
