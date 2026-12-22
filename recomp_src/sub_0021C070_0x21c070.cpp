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

// Function: sub_0021C070
// Address: 0x21c070 - 0x21c0e0
void sub_0021C070_0x21c070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C070_0x21c070");
#endif

    switch (ctx->pc) {
        case 0x21c084u: goto label_21c084;
        case 0x21c0a0u: goto label_21c0a0;
        case 0x21c0d0u: goto label_21c0d0;
        default: break;
    }

    ctx->pc = 0x21c070u;

    // 0x21c070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21c070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21c074: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21c074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21c078: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21c078u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21c07c: 0xc0877f4  jal         func_21DFD0
    ctx->pc = 0x21C07Cu;
    SET_GPR_U32(ctx, 31, 0x21C084u);
    ctx->pc = 0x21DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DFD0u, 0x21C07Cu, 0x21C084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C084u;
label_21c084:
    // 0x21c084: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21c084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21c088: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c088u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c08c: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21C08Cu;
    {
        const bool branch_taken_0x21c08c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c08c) {
            ctx->pc = 0x21C0D0u;
            goto label_21c0d0;
        }
    }
    ctx->pc = 0x21C094u;
    // 0x21c094: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21c094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c098: 0xc0877f4  jal         func_21DFD0
    ctx->pc = 0x21C098u;
    SET_GPR_U32(ctx, 31, 0x21C0A0u);
    ctx->pc = 0x21DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DFD0u, 0x21C098u, 0x21C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0A0u;
label_21c0a0:
    // 0x21c0a0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21c0a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21c0a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c0a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c0a8: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21C0A8u;
    {
        const bool branch_taken_0x21c0a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c0a8) {
            ctx->pc = 0x21C0D0u;
            goto label_21c0d0;
        }
    }
    ctx->pc = 0x21C0B0u;
    // 0x21c0b0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x21c0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x21c0b4: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21c0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c0b8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21c0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x21c0bc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x21c0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x21c0c0: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21c0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c0c4: 0xa0430018  sb          $v1, 0x18($v0)
    ctx->pc = 0x21c0c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x21c0c8: 0xc077cdc  jal         func_1DF370
    ctx->pc = 0x21C0C8u;
    SET_GPR_U32(ctx, 31, 0x21C0D0u);
    ctx->pc = 0x1DF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF370u, 0x21C0C8u, 0x21C0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0D0u;
label_21c0d0:
    // 0x21c0d0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21c0d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c0d4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21c0d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21c0d8: 0x3e00008  jr          $ra
    ctx->pc = 0x21C0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C0E0u;
}
