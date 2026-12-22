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

// Function: sub_001EE300
// Address: 0x1ee300 - 0x1ee3c0
void sub_001EE300_0x1ee300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE300_0x1ee300");
#endif

    switch (ctx->pc) {
        case 0x1ee310u: goto label_1ee310;
        case 0x1ee320u: goto label_1ee320;
        case 0x1ee334u: goto label_1ee334;
        case 0x1ee348u: goto label_1ee348;
        case 0x1ee350u: goto label_1ee350;
        case 0x1ee360u: goto label_1ee360;
        case 0x1ee370u: goto label_1ee370;
        case 0x1ee384u: goto label_1ee384;
        case 0x1ee398u: goto label_1ee398;
        case 0x1ee3a4u: goto label_1ee3a4;
        default: break;
    }

    ctx->pc = 0x1ee300u;

    // 0x1ee300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ee300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ee304: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ee304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ee308: 0xc07b8f0  jal         func_1EE3C0
    ctx->pc = 0x1EE308u;
    SET_GPR_U32(ctx, 31, 0x1EE310u);
    ctx->pc = 0x1EE3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE3C0u, 0x1EE308u, 0x1EE310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE310u;
label_1ee310:
    // 0x1ee310: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ee310u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ee314: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ee314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ee318: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1EE318u;
    SET_GPR_U32(ctx, 31, 0x1EE320u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1EE318u, 0x1EE320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE320u;
label_1ee320:
    // 0x1ee320: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EE320u;
    {
        const bool branch_taken_0x1ee320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee320) {
            ctx->pc = 0x1EE350u;
            goto label_1ee350;
        }
    }
    ctx->pc = 0x1EE328u;
    // 0x1ee328: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ee328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ee32c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EE32Cu;
    SET_GPR_U32(ctx, 31, 0x1EE334u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EE32Cu, 0x1EE334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE334u;
label_1ee334:
    // 0x1ee334: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1ee334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ee338: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee33c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1ee33cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ee340: 0xc07baa8  jal         func_1EEAA0
    ctx->pc = 0x1EE340u;
    SET_GPR_U32(ctx, 31, 0x1EE348u);
    ctx->pc = 0x1EEAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEAA0u, 0x1EE340u, 0x1EE348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE348u;
label_1ee348:
    // 0x1ee348: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1EE348u;
    {
        const bool branch_taken_0x1ee348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee348) {
            ctx->pc = 0x1EE3A4u;
            goto label_1ee3a4;
        }
    }
    ctx->pc = 0x1EE350u;
label_1ee350:
    // 0x1ee350: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ee350u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ee354: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1ee354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1ee358: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1EE358u;
    SET_GPR_U32(ctx, 31, 0x1EE360u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1EE358u, 0x1EE360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE360u;
label_1ee360:
    // 0x1ee360: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EE360u;
    {
        const bool branch_taken_0x1ee360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee360) {
            ctx->pc = 0x1EE3A4u;
            goto label_1ee3a4;
        }
    }
    ctx->pc = 0x1EE368u;
    // 0x1ee368: 0xc07bc10  jal         func_1EF040
    ctx->pc = 0x1EE368u;
    SET_GPR_U32(ctx, 31, 0x1EE370u);
    ctx->pc = 0x1EF040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF040u, 0x1EE368u, 0x1EE370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE370u;
label_1ee370:
    // 0x1ee370: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE370u;
    {
        const bool branch_taken_0x1ee370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee370) {
            ctx->pc = 0x1EE398u;
            goto label_1ee398;
        }
    }
    ctx->pc = 0x1EE378u;
    // 0x1ee378: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ee378u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ee37c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EE37Cu;
    SET_GPR_U32(ctx, 31, 0x1EE384u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EE37Cu, 0x1EE384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE384u;
label_1ee384:
    // 0x1ee384: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1ee384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ee388: 0x8f838b30  lw          $v1, -0x74D0($gp)
    ctx->pc = 0x1ee388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee38c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1ee38cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ee390: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE390u;
    {
        const bool branch_taken_0x1ee390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee390) {
            ctx->pc = 0x1EE3A4u;
            goto label_1ee3a4;
        }
    }
    ctx->pc = 0x1EE398u;
label_1ee398:
    // 0x1ee398: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1ee398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ee39c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1EE39Cu;
    SET_GPR_U32(ctx, 31, 0x1EE3A4u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1EE39Cu, 0x1EE3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE3A4u;
label_1ee3a4:
    // 0x1ee3a4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ee3a4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee3a8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ee3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ee3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE3B4u;
    // 0x1ee3b4: 0x0  nop
    ctx->pc = 0x1ee3b4u;
    // NOP
    // 0x1ee3b8: 0x0  nop
    ctx->pc = 0x1ee3b8u;
    // NOP
    // 0x1ee3bc: 0x0  nop
    ctx->pc = 0x1ee3bcu;
    // NOP
    ctx->pc = 0x1ee3c0u;
}
