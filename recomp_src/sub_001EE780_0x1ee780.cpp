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

// Function: sub_001EE780
// Address: 0x1ee780 - 0x1ee880
void sub_001EE780_0x1ee780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE780_0x1ee780");
#endif

    switch (ctx->pc) {
        case 0x1ee794u: goto label_1ee794;
        case 0x1ee7a8u: goto label_1ee7a8;
        case 0x1ee7b4u: goto label_1ee7b4;
        case 0x1ee7c8u: goto label_1ee7c8;
        case 0x1ee7d4u: goto label_1ee7d4;
        case 0x1ee7e8u: goto label_1ee7e8;
        case 0x1ee7f4u: goto label_1ee7f4;
        case 0x1ee808u: goto label_1ee808;
        case 0x1ee814u: goto label_1ee814;
        case 0x1ee828u: goto label_1ee828;
        case 0x1ee834u: goto label_1ee834;
        case 0x1ee848u: goto label_1ee848;
        case 0x1ee854u: goto label_1ee854;
        case 0x1ee868u: goto label_1ee868;
        default: break;
    }

    ctx->pc = 0x1ee780u;

    // 0x1ee780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ee780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ee784: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ee784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ee788: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1ee788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ee78c: 0xc07bba0  jal         func_1EEE80
    ctx->pc = 0x1EE78Cu;
    SET_GPR_U32(ctx, 31, 0x1EE794u);
    ctx->pc = 0x1EEE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE80u, 0x1EE78Cu, 0x1EE794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE794u;
label_1ee794:
    // 0x1ee794: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1ee794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ee798: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1ee798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1ee79c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1ee79cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ee7a0: 0xc07ba20  jal         func_1EE880
    ctx->pc = 0x1EE7A0u;
    SET_GPR_U32(ctx, 31, 0x1EE7A8u);
    ctx->pc = 0x1EE880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE880u, 0x1EE7A0u, 0x1EE7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE7A8u;
label_1ee7a8:
    // 0x1ee7a8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ee7a8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ee7ac: 0xc07bba0  jal         func_1EEE80
    ctx->pc = 0x1EE7ACu;
    SET_GPR_U32(ctx, 31, 0x1EE7B4u);
    ctx->pc = 0x1EEE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE80u, 0x1EE7ACu, 0x1EE7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE7B4u;
label_1ee7b4:
    // 0x1ee7b4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ee7b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ee7b8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1ee7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ee7bc: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1ee7bcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ee7c0: 0xc07ba20  jal         func_1EE880
    ctx->pc = 0x1EE7C0u;
    SET_GPR_U32(ctx, 31, 0x1EE7C8u);
    ctx->pc = 0x1EE880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE880u, 0x1EE7C0u, 0x1EE7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE7C8u;
label_1ee7c8:
    // 0x1ee7c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ee7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee7cc: 0xc07bba0  jal         func_1EEE80
    ctx->pc = 0x1EE7CCu;
    SET_GPR_U32(ctx, 31, 0x1EE7D4u);
    ctx->pc = 0x1EEE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE80u, 0x1EE7CCu, 0x1EE7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE7D4u;
label_1ee7d4:
    // 0x1ee7d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ee7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee7d8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1ee7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ee7dc: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1ee7dcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ee7e0: 0xc07ba20  jal         func_1EE880
    ctx->pc = 0x1EE7E0u;
    SET_GPR_U32(ctx, 31, 0x1EE7E8u);
    ctx->pc = 0x1EE880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE880u, 0x1EE7E0u, 0x1EE7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE7E8u;
label_1ee7e8:
    // 0x1ee7e8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ee7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ee7ec: 0xc07bba0  jal         func_1EEE80
    ctx->pc = 0x1EE7ECu;
    SET_GPR_U32(ctx, 31, 0x1EE7F4u);
    ctx->pc = 0x1EEE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE80u, 0x1EE7ECu, 0x1EE7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE7F4u;
label_1ee7f4:
    // 0x1ee7f4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ee7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ee7f8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1ee7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ee7fc: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1ee7fcu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ee800: 0xc07ba20  jal         func_1EE880
    ctx->pc = 0x1EE800u;
    SET_GPR_U32(ctx, 31, 0x1EE808u);
    ctx->pc = 0x1EE880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE880u, 0x1EE800u, 0x1EE808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE808u;
label_1ee808:
    // 0x1ee808: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1ee808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ee80c: 0xc07bba0  jal         func_1EEE80
    ctx->pc = 0x1EE80Cu;
    SET_GPR_U32(ctx, 31, 0x1EE814u);
    ctx->pc = 0x1EEE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE80u, 0x1EE80Cu, 0x1EE814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE814u;
label_1ee814:
    // 0x1ee814: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1ee814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ee818: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1ee818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ee81c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1ee81cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ee820: 0xc07ba20  jal         func_1EE880
    ctx->pc = 0x1EE820u;
    SET_GPR_U32(ctx, 31, 0x1EE828u);
    ctx->pc = 0x1EE880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE880u, 0x1EE820u, 0x1EE828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE828u;
label_1ee828:
    // 0x1ee828: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ee828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee82c: 0xc07bba0  jal         func_1EEE80
    ctx->pc = 0x1EE82Cu;
    SET_GPR_U32(ctx, 31, 0x1EE834u);
    ctx->pc = 0x1EEE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE80u, 0x1EE82Cu, 0x1EE834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE834u;
label_1ee834:
    // 0x1ee834: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ee834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ee838: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1ee838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ee83c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1ee83cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ee840: 0xc07ba20  jal         func_1EE880
    ctx->pc = 0x1EE840u;
    SET_GPR_U32(ctx, 31, 0x1EE848u);
    ctx->pc = 0x1EE880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE880u, 0x1EE840u, 0x1EE848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE848u;
label_1ee848:
    // 0x1ee848: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1ee848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ee84c: 0xc07bba0  jal         func_1EEE80
    ctx->pc = 0x1EE84Cu;
    SET_GPR_U32(ctx, 31, 0x1EE854u);
    ctx->pc = 0x1EEE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE80u, 0x1EE84Cu, 0x1EE854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE854u;
label_1ee854:
    // 0x1ee854: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1ee854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ee858: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1ee858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ee85c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1ee85cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ee860: 0xc07ba20  jal         func_1EE880
    ctx->pc = 0x1EE860u;
    SET_GPR_U32(ctx, 31, 0x1EE868u);
    ctx->pc = 0x1EE880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE880u, 0x1EE860u, 0x1EE868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE868u;
label_1ee868:
    // 0x1ee868: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ee868u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee86c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ee86cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ee870: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE878u;
    // 0x1ee878: 0x0  nop
    ctx->pc = 0x1ee878u;
    // NOP
    // 0x1ee87c: 0x0  nop
    ctx->pc = 0x1ee87cu;
    // NOP
    ctx->pc = 0x1ee880u;
}
