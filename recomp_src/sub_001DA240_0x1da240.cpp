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

// Function: sub_001DA240
// Address: 0x1da240 - 0x1da2d0
void sub_001DA240_0x1da240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA240_0x1da240");
#endif

    switch (ctx->pc) {
        case 0x1da258u: goto label_1da258;
        case 0x1da268u: goto label_1da268;
        case 0x1da270u: goto label_1da270;
        case 0x1da27cu: goto label_1da27c;
        case 0x1da288u: goto label_1da288;
        case 0x1da294u: goto label_1da294;
        case 0x1da2a0u: goto label_1da2a0;
        case 0x1da2acu: goto label_1da2ac;
        case 0x1da2b8u: goto label_1da2b8;
        case 0x1da2c0u: goto label_1da2c0;
        default: break;
    }

    ctx->pc = 0x1da240u;

    // 0x1da240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1da240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1da244: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1da244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1da248: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da248u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da24c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1da24cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1da250: 0xc0778a8  jal         func_1DE2A0
    ctx->pc = 0x1DA250u;
    SET_GPR_U32(ctx, 31, 0x1DA258u);
    ctx->pc = 0x1DE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE2A0u, 0x1DA250u, 0x1DA258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA258u;
label_1da258:
    // 0x1da258: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1da258u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1da25c: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x1da25cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1da260: 0xc077a4c  jal         func_1DE930
    ctx->pc = 0x1DA260u;
    SET_GPR_U32(ctx, 31, 0x1DA268u);
    ctx->pc = 0x1DE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE930u, 0x1DA260u, 0x1DA268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA268u;
label_1da268:
    // 0x1da268: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x1DA268u;
    SET_GPR_U32(ctx, 31, 0x1DA270u);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x1DA268u, 0x1DA270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA270u;
label_1da270:
    // 0x1da270: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1da270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da274: 0xc049994  jal         func_126650
    ctx->pc = 0x1DA274u;
    SET_GPR_U32(ctx, 31, 0x1DA27Cu);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x1DA274u, 0x1DA27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA27Cu;
label_1da27c:
    // 0x1da27c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1da27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da280: 0xc0499a8  jal         func_1266A0
    ctx->pc = 0x1DA280u;
    SET_GPR_U32(ctx, 31, 0x1DA288u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x1DA280u, 0x1DA288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA288u;
label_1da288:
    // 0x1da288: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1da288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1da28c: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1DA28Cu;
    SET_GPR_U32(ctx, 31, 0x1DA294u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1DA28Cu, 0x1DA294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA294u;
label_1da294:
    // 0x1da294: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1da294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1da298: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1DA298u;
    SET_GPR_U32(ctx, 31, 0x1DA2A0u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1DA298u, 0x1DA2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA2A0u;
label_1da2a0:
    // 0x1da2a0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1da2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1da2a4: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1DA2A4u;
    SET_GPR_U32(ctx, 31, 0x1DA2ACu);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1DA2A4u, 0x1DA2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA2ACu;
label_1da2ac:
    // 0x1da2ac: 0x978489e0  lhu         $a0, -0x7620($gp)
    ctx->pc = 0x1da2acu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937056)));
    // 0x1da2b0: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1DA2B0u;
    SET_GPR_U32(ctx, 31, 0x1DA2B8u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1DA2B0u, 0x1DA2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA2B8u;
label_1da2b8:
    // 0x1da2b8: 0xc077f50  jal         func_1DFD40
    ctx->pc = 0x1DA2B8u;
    SET_GPR_U32(ctx, 31, 0x1DA2C0u);
    ctx->pc = 0x1DFD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFD40u, 0x1DA2B8u, 0x1DA2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA2C0u;
label_1da2c0:
    // 0x1da2c0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1da2c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da2c4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1da2c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1da2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA2D0u;
}
