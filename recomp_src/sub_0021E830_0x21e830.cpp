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

// Function: sub_0021E830
// Address: 0x21e830 - 0x21e8e0
void sub_0021E830_0x21e830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E830_0x21e830");
#endif

    switch (ctx->pc) {
        case 0x21e840u: goto label_21e840;
        case 0x21e848u: goto label_21e848;
        case 0x21e85cu: goto label_21e85c;
        case 0x21e870u: goto label_21e870;
        case 0x21e878u: goto label_21e878;
        case 0x21e894u: goto label_21e894;
        case 0x21e8a4u: goto label_21e8a4;
        case 0x21e8acu: goto label_21e8ac;
        case 0x21e8c0u: goto label_21e8c0;
        case 0x21e8d0u: goto label_21e8d0;
        default: break;
    }

    ctx->pc = 0x21e830u;

    // 0x21e830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21e830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21e834: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21e834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21e838: 0xc087e90  jal         func_21FA40
    ctx->pc = 0x21E838u;
    SET_GPR_U32(ctx, 31, 0x21E840u);
    ctx->pc = 0x21FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FA40u, 0x21E838u, 0x21E840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E840u;
label_21e840:
    // 0x21e840: 0xc087fa0  jal         func_21FE80
    ctx->pc = 0x21E840u;
    SET_GPR_U32(ctx, 31, 0x21E848u);
    ctx->pc = 0x21FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FE80u, 0x21E840u, 0x21E848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E848u;
label_21e848:
    // 0x21e848: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e848u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e84c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21e84cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e850: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21e850u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e854: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x21E854u;
    SET_GPR_U32(ctx, 31, 0x21E85Cu);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x21E854u, 0x21E85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E85Cu;
label_21e85c:
    // 0x21e85c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e85cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e860: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21e860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e864: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21e864u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e868: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x21E868u;
    SET_GPR_U32(ctx, 31, 0x21E870u);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x21E868u, 0x21E870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E870u;
label_21e870:
    // 0x21e870: 0xc088350  jal         func_220D40
    ctx->pc = 0x21E870u;
    SET_GPR_U32(ctx, 31, 0x21E878u);
    ctx->pc = 0x220D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D40u, 0x21E870u, 0x21E878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E878u;
label_21e878:
    // 0x21e878: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x21E878u;
    {
        const bool branch_taken_0x21e878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e878) {
            ctx->pc = 0x21E8ACu;
            goto label_21e8ac;
        }
    }
    ctx->pc = 0x21E880u;
    // 0x21e880: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e880u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e884: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x21e884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x21e888: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x21e888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21e88c: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x21E88Cu;
    SET_GPR_U32(ctx, 31, 0x21E894u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x21E88Cu, 0x21E894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E894u;
label_21e894:
    // 0x21e894: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x21e894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x21e898: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x21e898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21e89c: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21E89Cu;
    SET_GPR_U32(ctx, 31, 0x21E8A4u);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21E89Cu, 0x21E8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E8A4u;
label_21e8a4:
    // 0x21e8a4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21E8A4u;
    {
        const bool branch_taken_0x21e8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e8a4) {
            ctx->pc = 0x21E8D0u;
            goto label_21e8d0;
        }
    }
    ctx->pc = 0x21E8ACu;
label_21e8ac:
    // 0x21e8ac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e8acu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e8b0: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x21e8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x21e8b4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21e8b4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e8b8: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x21E8B8u;
    SET_GPR_U32(ctx, 31, 0x21E8C0u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x21E8B8u, 0x21E8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E8C0u;
label_21e8c0:
    // 0x21e8c0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x21e8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x21e8c4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x21e8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x21e8c8: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21E8C8u;
    SET_GPR_U32(ctx, 31, 0x21E8D0u);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21E8C8u, 0x21E8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E8D0u;
label_21e8d0:
    // 0x21e8d0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21e8d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e8d4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21e8d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21e8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x21E8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E8E0u;
}
