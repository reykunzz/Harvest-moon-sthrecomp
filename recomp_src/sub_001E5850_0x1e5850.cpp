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

// Function: sub_001E5850
// Address: 0x1e5850 - 0x1e5920
void sub_001E5850_0x1e5850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5850_0x1e5850");
#endif

    switch (ctx->pc) {
        case 0x1e5864u: goto label_1e5864;
        case 0x1e5874u: goto label_1e5874;
        case 0x1e58b0u: goto label_1e58b0;
        case 0x1e58ccu: goto label_1e58cc;
        case 0x1e58d4u: goto label_1e58d4;
        case 0x1e58f4u: goto label_1e58f4;
        case 0x1e58fcu: goto label_1e58fc;
        case 0x1e5904u: goto label_1e5904;
        default: break;
    }

    ctx->pc = 0x1e5850u;

    // 0x1e5850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e5850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e5854: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e5854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e5858: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e5858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e585c: 0xc079eb8  jal         func_1E7AE0
    ctx->pc = 0x1E585Cu;
    SET_GPR_U32(ctx, 31, 0x1E5864u);
    ctx->pc = 0x1E7AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7AE0u, 0x1E585Cu, 0x1E5864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5864u;
label_1e5864:
    // 0x1e5864: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1E5864u;
    {
        const bool branch_taken_0x1e5864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5864) {
            ctx->pc = 0x1E5904u;
            goto label_1e5904;
        }
    }
    ctx->pc = 0x1E586Cu;
    // 0x1e586c: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E586Cu;
    SET_GPR_U32(ctx, 31, 0x1E5874u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E586Cu, 0x1E5874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5874u;
label_1e5874:
    // 0x1e5874: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e5874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5878: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1e5878u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e587c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e587cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e5880: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e5880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e5884: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E5884u;
    {
        const bool branch_taken_0x1e5884 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5884) {
            ctx->pc = 0x1E5904u;
            goto label_1e5904;
        }
    }
    ctx->pc = 0x1E588Cu;
    // 0x1e588c: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1e588cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1e5890: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e5890u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5894: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e5894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e5898: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E5898u;
    {
        const bool branch_taken_0x1e5898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e5898) {
            ctx->pc = 0x1E58D4u;
            goto label_1e58d4;
        }
    }
    ctx->pc = 0x1E58A0u;
    // 0x1e58a0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e58a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e58a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e58a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e58a8: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E58A8u;
    SET_GPR_U32(ctx, 31, 0x1E58B0u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E58A8u, 0x1E58B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E58B0u;
label_1e58b0:
    // 0x1e58b0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e58b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e58b4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e58b4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e58b8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e58b8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e58bc: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1e58bcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e58c0: 0x24080015  addiu       $t0, $zero, 0x15
    ctx->pc = 0x1e58c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1e58c4: 0xc07a168  jal         func_1E85A0
    ctx->pc = 0x1E58C4u;
    SET_GPR_U32(ctx, 31, 0x1E58CCu);
    ctx->pc = 0x1E85A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E85A0u, 0x1E58C4u, 0x1E58CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E58CCu;
label_1e58cc:
    // 0x1e58cc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1E58CCu;
    {
        const bool branch_taken_0x1e58cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e58cc) {
            ctx->pc = 0x1E5904u;
            goto label_1e5904;
        }
    }
    ctx->pc = 0x1E58D4u;
label_1e58d4:
    // 0x1e58d4: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e58d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e58d8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e58d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e58dc: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e58dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e58e0: 0x22e3c  dsll32      $a1, $v0, 24
    ctx->pc = 0x1e58e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e58e4: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e58e4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e58e8: 0x80640006  lb          $a0, 0x6($v1)
    ctx->pc = 0x1e58e8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1e58ec: 0xc07a208  jal         func_1E8820
    ctx->pc = 0x1E58ECu;
    SET_GPR_U32(ctx, 31, 0x1E58F4u);
    ctx->pc = 0x1E8820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8820u, 0x1E58ECu, 0x1E58F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E58F4u;
label_1e58f4:
    // 0x1e58f4: 0xc079e10  jal         func_1E7840
    ctx->pc = 0x1E58F4u;
    SET_GPR_U32(ctx, 31, 0x1E58FCu);
    ctx->pc = 0x1E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7840u, 0x1E58F4u, 0x1E58FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E58FCu;
label_1e58fc:
    // 0x1e58fc: 0xc07935c  jal         func_1E4D70
    ctx->pc = 0x1E58FCu;
    SET_GPR_U32(ctx, 31, 0x1E5904u);
    ctx->pc = 0x1E4D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4D70u, 0x1E58FCu, 0x1E5904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5904u;
label_1e5904:
    // 0x1e5904: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e5904u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e5908: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e5908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e590c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e590cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e5910: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5918u;
    // 0x1e5918: 0x0  nop
    ctx->pc = 0x1e5918u;
    // NOP
    // 0x1e591c: 0x0  nop
    ctx->pc = 0x1e591cu;
    // NOP
    ctx->pc = 0x1e5920u;
}
