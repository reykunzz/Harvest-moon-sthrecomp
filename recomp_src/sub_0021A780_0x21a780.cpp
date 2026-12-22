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

// Function: sub_0021A780
// Address: 0x21a780 - 0x21a800
void sub_0021A780_0x21a780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A780_0x21a780");
#endif

    switch (ctx->pc) {
        case 0x21a79cu: goto label_21a79c;
        case 0x21a7c0u: goto label_21a7c0;
        case 0x21a7e4u: goto label_21a7e4;
        default: break;
    }

    ctx->pc = 0x21a780u;

    // 0x21a780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a784: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21a784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21a788: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21a788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21a78c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21a78cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21a790: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x21a790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x21a794: 0xc04bd10  jal         func_12F440
    ctx->pc = 0x21A794u;
    SET_GPR_U32(ctx, 31, 0x21A79Cu);
    ctx->pc = 0x12F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F440u, 0x21A794u, 0x21A79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A79Cu;
label_21a79c:
    // 0x21a79c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a79cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a7a0: 0x8c23f3ac  lw          $v1, -0xC54($at)
    ctx->pc = 0x21a7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85F3ACu));
    // 0x21a7a4: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x21a7a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x21a7a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a7ac: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21A7ACu;
    {
        const bool branch_taken_0x21a7ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a7ac) {
            ctx->pc = 0x21A7C0u;
            goto label_21a7c0;
        }
    }
    ctx->pc = 0x21A7B4u;
    // 0x21a7b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21a7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a7b8: 0xc0865b4  jal         func_2196D0
    ctx->pc = 0x21A7B8u;
    SET_GPR_U32(ctx, 31, 0x21A7C0u);
    ctx->pc = 0x2196D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196D0u, 0x21A7B8u, 0x21A7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A7C0u;
label_21a7c0:
    // 0x21a7c0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x21a7c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x21a7c4: 0x8c23f3cc  lw          $v1, -0xC34($at)
    ctx->pc = 0x21a7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x85F3CCu));
    // 0x21a7c8: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x21a7c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x21a7cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a7d0: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21A7D0u;
    {
        const bool branch_taken_0x21a7d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a7d0) {
            ctx->pc = 0x21A7E4u;
            goto label_21a7e4;
        }
    }
    ctx->pc = 0x21A7D8u;
    // 0x21a7d8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21a7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a7dc: 0xc0865b4  jal         func_2196D0
    ctx->pc = 0x21A7DCu;
    SET_GPR_U32(ctx, 31, 0x21A7E4u);
    ctx->pc = 0x2196D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2196D0u, 0x21A7DCu, 0x21A7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A7E4u;
label_21a7e4:
    // 0x21a7e4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21a7e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a7e8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21a7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21a7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x21A7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A7F4u;
    // 0x21a7f4: 0x0  nop
    ctx->pc = 0x21a7f4u;
    // NOP
    // 0x21a7f8: 0x0  nop
    ctx->pc = 0x21a7f8u;
    // NOP
    // 0x21a7fc: 0x0  nop
    ctx->pc = 0x21a7fcu;
    // NOP
    ctx->pc = 0x21a800u;
}
