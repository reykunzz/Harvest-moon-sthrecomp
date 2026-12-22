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

// Function: sub_001EE6D0
// Address: 0x1ee6d0 - 0x1ee780
void sub_001EE6D0_0x1ee6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE6D0_0x1ee6d0");
#endif

    switch (ctx->pc) {
        case 0x1ee708u: goto label_1ee708;
        case 0x1ee718u: goto label_1ee718;
        case 0x1ee720u: goto label_1ee720;
        case 0x1ee728u: goto label_1ee728;
        case 0x1ee734u: goto label_1ee734;
        case 0x1ee748u: goto label_1ee748;
        case 0x1ee750u: goto label_1ee750;
        case 0x1ee75cu: goto label_1ee75c;
        default: break;
    }

    ctx->pc = 0x1ee6d0u;

    // 0x1ee6d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ee6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ee6d4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1ee6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1ee6d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ee6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ee6dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ee6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ee6e0: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee6e4: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1ee6e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ee6e8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1ee6e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ee6ec: 0x8f828b30  lw          $v0, -0x74D0($gp)
    ctx->pc = 0x1ee6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1ee6f0: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x1ee6f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1ee6f4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1ee6f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ee6f8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ee6f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ee6fc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1ee6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ee700: 0xc077b40  jal         func_1DED00
    ctx->pc = 0x1EE700u;
    SET_GPR_U32(ctx, 31, 0x1EE708u);
    ctx->pc = 0x1DED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DED00u, 0x1EE700u, 0x1EE708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE708u;
label_1ee708:
    // 0x1ee708: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ee708u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ee70c: 0x2405004f  addiu       $a1, $zero, 0x4F
    ctx->pc = 0x1ee70cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x1ee710: 0xc0778a8  jal         func_1DE2A0
    ctx->pc = 0x1EE710u;
    SET_GPR_U32(ctx, 31, 0x1EE718u);
    ctx->pc = 0x1DE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE2A0u, 0x1EE710u, 0x1EE718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE718u;
label_1ee718:
    // 0x1ee718: 0xc07bd24  jal         func_1EF490
    ctx->pc = 0x1EE718u;
    SET_GPR_U32(ctx, 31, 0x1EE720u);
    ctx->pc = 0x1EF490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF490u, 0x1EE718u, 0x1EE720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE720u;
label_1ee720:
    // 0x1ee720: 0xc077f50  jal         func_1DFD40
    ctx->pc = 0x1EE720u;
    SET_GPR_U32(ctx, 31, 0x1EE728u);
    ctx->pc = 0x1DFD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFD40u, 0x1EE720u, 0x1EE728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE728u;
label_1ee728:
    // 0x1ee728: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1ee728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ee72c: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1EE72Cu;
    SET_GPR_U32(ctx, 31, 0x1EE734u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1EE72Cu, 0x1EE734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE734u;
label_1ee734:
    // 0x1ee734: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EE734u;
    {
        const bool branch_taken_0x1ee734 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee734) {
            ctx->pc = 0x1EE750u;
            goto label_1ee750;
        }
    }
    ctx->pc = 0x1EE73Cu;
    // 0x1ee73c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ee73cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ee740: 0xc078f00  jal         func_1E3C00
    ctx->pc = 0x1EE740u;
    SET_GPR_U32(ctx, 31, 0x1EE748u);
    ctx->pc = 0x1E3C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3C00u, 0x1EE740u, 0x1EE748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE748u;
label_1ee748:
    // 0x1ee748: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EE748u;
    {
        const bool branch_taken_0x1ee748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee748) {
            ctx->pc = 0x1EE75Cu;
            goto label_1ee75c;
        }
    }
    ctx->pc = 0x1EE750u;
label_1ee750:
    // 0x1ee750: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1ee750u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1ee754: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1EE754u;
    SET_GPR_U32(ctx, 31, 0x1EE75Cu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1EE754u, 0x1EE75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE75Cu;
label_1ee75c:
    // 0x1ee75c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1ee75cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ee760: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ee760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee764: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ee764u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee768: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ee768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ee76c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE774u;
    // 0x1ee774: 0x0  nop
    ctx->pc = 0x1ee774u;
    // NOP
    // 0x1ee778: 0x0  nop
    ctx->pc = 0x1ee778u;
    // NOP
    // 0x1ee77c: 0x0  nop
    ctx->pc = 0x1ee77cu;
    // NOP
    ctx->pc = 0x1ee780u;
}
