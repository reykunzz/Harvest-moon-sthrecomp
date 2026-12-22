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

// Function: sub_0021F430
// Address: 0x21f430 - 0x21f4a0
void sub_0021F430_0x21f430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F430_0x21f430");
#endif

    switch (ctx->pc) {
        case 0x21f44cu: goto label_21f44c;
        case 0x21f460u: goto label_21f460;
        case 0x21f468u: goto label_21f468;
        case 0x21f478u: goto label_21f478;
        default: break;
    }

    ctx->pc = 0x21f430u;

    // 0x21f430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21f430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21f434: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21f434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21f438: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21f438u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f43c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21f43cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f440: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21f440u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f444: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x21F444u;
    SET_GPR_U32(ctx, 31, 0x21F44Cu);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x21F444u, 0x21F44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F44Cu;
label_21f44c:
    // 0x21f44c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21f44cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f450: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21f450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f454: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21f454u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f458: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x21F458u;
    SET_GPR_U32(ctx, 31, 0x21F460u);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x21F458u, 0x21F460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F460u;
label_21f460:
    // 0x21f460: 0xc077d78  jal         func_1DF5E0
    ctx->pc = 0x21F460u;
    SET_GPR_U32(ctx, 31, 0x21F468u);
    ctx->pc = 0x1DF5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF5E0u, 0x21F460u, 0x21F468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F468u;
label_21f468:
    // 0x21f468: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21F468u;
    {
        const bool branch_taken_0x21f468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f468) {
            ctx->pc = 0x21F490u;
            goto label_21f490;
        }
    }
    ctx->pc = 0x21F470u;
    // 0x21f470: 0xc077ce8  jal         func_1DF3A0
    ctx->pc = 0x21F470u;
    SET_GPR_U32(ctx, 31, 0x21F478u);
    ctx->pc = 0x1DF3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF3A0u, 0x21F470u, 0x21F478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F478u;
label_21f478:
    // 0x21f478: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x21f478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x21f47c: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21f47cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f480: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x21f480u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x21f484: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x21f484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21f488: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21f488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f48c: 0xa0640001  sb          $a0, 0x1($v1)
    ctx->pc = 0x21f48cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
label_21f490:
    // 0x21f490: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21f490u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f494: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21f494u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21f498: 0x3e00008  jr          $ra
    ctx->pc = 0x21F498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F4A0u;
}
