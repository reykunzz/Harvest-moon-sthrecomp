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

// Function: sub_001669D0
// Address: 0x1669d0 - 0x166ab0
void sub_001669D0_0x1669d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001669D0_0x1669d0");
#endif

    switch (ctx->pc) {
        case 0x1669e8u: goto label_1669e8;
        case 0x1669f8u: goto label_1669f8;
        case 0x166a00u: goto label_166a00;
        case 0x166a0cu: goto label_166a0c;
        case 0x166a18u: goto label_166a18;
        case 0x166a24u: goto label_166a24;
        case 0x166a7cu: goto label_166a7c;
        default: break;
    }

    ctx->pc = 0x1669d0u;

    // 0x1669d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1669d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1669d4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1669d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1669d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1669d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1669dc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1669dcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1669e0: 0xc0579e4  jal         func_15E790
    ctx->pc = 0x1669E0u;
    SET_GPR_U32(ctx, 31, 0x1669E8u);
    ctx->pc = 0x15E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E790u, 0x1669E0u, 0x1669E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1669E8u;
label_1669e8:
    // 0x1669e8: 0xa78289e4  sh          $v0, -0x761C($gp)
    ctx->pc = 0x1669e8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937060), (uint16_t)GPR_U32(ctx, 2));
    // 0x1669ec: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x1669ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1669f0: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1669F0u;
    SET_GPR_U32(ctx, 31, 0x1669F8u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1669F0u, 0x1669F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1669F8u;
label_1669f8:
    // 0x1669f8: 0xc0584c4  jal         func_161310
    ctx->pc = 0x1669F8u;
    SET_GPR_U32(ctx, 31, 0x166A00u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x1669F8u, 0x166A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166A00u;
label_166a00:
    // 0x166a00: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x166a00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x166a04: 0xc049994  jal         func_126650
    ctx->pc = 0x166A04u;
    SET_GPR_U32(ctx, 31, 0x166A0Cu);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x166A04u, 0x166A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166A0Cu;
label_166a0c:
    // 0x166a0c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x166a0cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x166a10: 0xc0499a8  jal         func_1266A0
    ctx->pc = 0x166A10u;
    SET_GPR_U32(ctx, 31, 0x166A18u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x166A10u, 0x166A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166A18u;
label_166a18:
    // 0x166a18: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x166a18u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x166a1c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x166A1Cu;
    {
        const bool branch_taken_0x166a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x166a1c) {
            ctx->pc = 0x166A88u;
            goto label_166a88;
        }
    }
    ctx->pc = 0x166A24u;
label_166a24:
    // 0x166a24: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x166a24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x166a28: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x166a28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x166a2c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x166a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x166a30: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x166a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x166a34: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x166a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x166a38: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x166a38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x166a3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x166a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166a40: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x166A40u;
    {
        const bool branch_taken_0x166a40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x166a40) {
            ctx->pc = 0x166A80u;
            goto label_166a80;
        }
    }
    ctx->pc = 0x166A48u;
    // 0x166a48: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x166a48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x166a4c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x166a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x166a50: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x166a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x166a54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x166a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x166a58: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x166a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x166a5c: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x166a5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x166a60: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x166a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x166a64: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x166A64u;
    {
        const bool branch_taken_0x166a64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x166a64) {
            ctx->pc = 0x166A80u;
            goto label_166a80;
        }
    }
    ctx->pc = 0x166A6Cu;
    // 0x166a6c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x166a6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x166a70: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x166a70u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x166a74: 0xc04e648  jal         func_139920
    ctx->pc = 0x166A74u;
    SET_GPR_U32(ctx, 31, 0x166A7Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x166A74u, 0x166A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166A7Cu;
label_166a7c:
    // 0x166a7c: 0x0  nop
    ctx->pc = 0x166a7cu;
    // NOP
label_166a80:
    // 0x166a80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x166a80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x166a84: 0x0  nop
    ctx->pc = 0x166a84u;
    // NOP
label_166a88:
    // 0x166a88: 0x2a030014  slti        $v1, $s0, 0x14
    ctx->pc = 0x166a88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x166a8c: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x166A8Cu;
    {
        const bool branch_taken_0x166a8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x166a8c) {
            ctx->pc = 0x166A24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166a24;
        }
    }
    ctx->pc = 0x166A94u;
    // 0x166a94: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x166a94u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166a98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x166a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166a9c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x166a9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x166aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x166AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166AA8u;
    // 0x166aa8: 0x0  nop
    ctx->pc = 0x166aa8u;
    // NOP
    // 0x166aac: 0x0  nop
    ctx->pc = 0x166aacu;
    // NOP
    ctx->pc = 0x166ab0u;
}
