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

// Function: sub_001E9720
// Address: 0x1e9720 - 0x1e9800
void sub_001E9720_0x1e9720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9720_0x1e9720");
#endif

    switch (ctx->pc) {
        case 0x1e9734u: goto label_1e9734;
        case 0x1e9760u: goto label_1e9760;
        case 0x1e976cu: goto label_1e976c;
        case 0x1e977cu: goto label_1e977c;
        case 0x1e9788u: goto label_1e9788;
        case 0x1e9790u: goto label_1e9790;
        case 0x1e979cu: goto label_1e979c;
        case 0x1e97acu: goto label_1e97ac;
        case 0x1e97b8u: goto label_1e97b8;
        case 0x1e97c0u: goto label_1e97c0;
        case 0x1e97ccu: goto label_1e97cc;
        case 0x1e97dcu: goto label_1e97dc;
        case 0x1e97e8u: goto label_1e97e8;
        default: break;
    }

    ctx->pc = 0x1e9720u;

    // 0x1e9720: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e9720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e9724: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e9724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e9728: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e9728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e972c: 0xc07a7b8  jal         func_1E9EE0
    ctx->pc = 0x1E972Cu;
    SET_GPR_U32(ctx, 31, 0x1E9734u);
    ctx->pc = 0x1E9EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9EE0u, 0x1E972Cu, 0x1E9734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9734u;
label_1e9734:
    // 0x1e9734: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1e9734u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1e9738: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e9738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e973c: 0x12030020  beq         $s0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E973Cu;
    {
        const bool branch_taken_0x1e973c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e973c) {
            ctx->pc = 0x1E97C0u;
            goto label_1e97c0;
        }
    }
    ctx->pc = 0x1E9744u;
    // 0x1e9744: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e9744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9748: 0x12030011  beq         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E9748u;
    {
        const bool branch_taken_0x1e9748 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e9748) {
            ctx->pc = 0x1E9790u;
            goto label_1e9790;
        }
    }
    ctx->pc = 0x1E9750u;
    // 0x1e9750: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E9750u;
    {
        const bool branch_taken_0x1e9750 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9750) {
            ctx->pc = 0x1E9760u;
            goto label_1e9760;
        }
    }
    ctx->pc = 0x1E9758u;
    // 0x1e9758: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1E9758u;
    {
        const bool branch_taken_0x1e9758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9758) {
            ctx->pc = 0x1E97E8u;
            goto label_1e97e8;
        }
    }
    ctx->pc = 0x1E9760u;
label_1e9760:
    // 0x1e9760: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e9760u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9764: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E9764u;
    SET_GPR_U32(ctx, 31, 0x1E976Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E9764u, 0x1E976Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E976Cu;
label_1e976c:
    // 0x1e976c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1e976cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e9770: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e9770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9774: 0xc07a8a8  jal         func_1EA2A0
    ctx->pc = 0x1E9774u;
    SET_GPR_U32(ctx, 31, 0x1E977Cu);
    ctx->pc = 0x1EA2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2A0u, 0x1E9774u, 0x1E977Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E977Cu;
label_1e977c:
    // 0x1e977c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1e977cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e9780: 0xc07a7e4  jal         func_1E9F90
    ctx->pc = 0x1E9780u;
    SET_GPR_U32(ctx, 31, 0x1E9788u);
    ctx->pc = 0x1E9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9F90u, 0x1E9780u, 0x1E9788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9788u;
label_1e9788:
    // 0x1e9788: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1E9788u;
    {
        const bool branch_taken_0x1e9788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9788) {
            ctx->pc = 0x1E97E8u;
            goto label_1e97e8;
        }
    }
    ctx->pc = 0x1E9790u;
label_1e9790:
    // 0x1e9790: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e9790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e9794: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E9794u;
    SET_GPR_U32(ctx, 31, 0x1E979Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E9794u, 0x1E979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E979Cu;
label_1e979c:
    // 0x1e979c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1e979cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e97a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e97a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e97a4: 0xc07a8a8  jal         func_1EA2A0
    ctx->pc = 0x1E97A4u;
    SET_GPR_U32(ctx, 31, 0x1E97ACu);
    ctx->pc = 0x1EA2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2A0u, 0x1E97A4u, 0x1E97ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E97ACu;
label_1e97ac:
    // 0x1e97ac: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1e97acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e97b0: 0xc07a7e4  jal         func_1E9F90
    ctx->pc = 0x1E97B0u;
    SET_GPR_U32(ctx, 31, 0x1E97B8u);
    ctx->pc = 0x1E9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9F90u, 0x1E97B0u, 0x1E97B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E97B8u;
label_1e97b8:
    // 0x1e97b8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E97B8u;
    {
        const bool branch_taken_0x1e97b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e97b8) {
            ctx->pc = 0x1E97E8u;
            goto label_1e97e8;
        }
    }
    ctx->pc = 0x1E97C0u;
label_1e97c0:
    // 0x1e97c0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1e97c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e97c4: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E97C4u;
    SET_GPR_U32(ctx, 31, 0x1E97CCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E97C4u, 0x1E97CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E97CCu;
label_1e97cc:
    // 0x1e97cc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1e97ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e97d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e97d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e97d4: 0xc07a8a8  jal         func_1EA2A0
    ctx->pc = 0x1E97D4u;
    SET_GPR_U32(ctx, 31, 0x1E97DCu);
    ctx->pc = 0x1EA2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2A0u, 0x1E97D4u, 0x1E97DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E97DCu;
label_1e97dc:
    // 0x1e97dc: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1e97dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e97e0: 0xc07a7e4  jal         func_1E9F90
    ctx->pc = 0x1E97E0u;
    SET_GPR_U32(ctx, 31, 0x1E97E8u);
    ctx->pc = 0x1E9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9F90u, 0x1E97E0u, 0x1E97E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E97E8u;
label_1e97e8:
    // 0x1e97e8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e97e8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e97ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e97ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e97f0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e97f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e97f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E97F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E97F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E97FCu;
    // 0x1e97fc: 0x0  nop
    ctx->pc = 0x1e97fcu;
    // NOP
    ctx->pc = 0x1e9800u;
}
