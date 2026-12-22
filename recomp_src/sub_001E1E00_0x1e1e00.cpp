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

// Function: sub_001E1E00
// Address: 0x1e1e00 - 0x1e1ec0
void sub_001E1E00_0x1e1e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1E00_0x1e1e00");
#endif

    switch (ctx->pc) {
        case 0x1e1e18u: goto label_1e1e18;
        case 0x1e1e3cu: goto label_1e1e3c;
        case 0x1e1e70u: goto label_1e1e70;
        default: break;
    }

    ctx->pc = 0x1e1e00u;

    // 0x1e1e00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e1e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e1e04: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e1e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e1e08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e1e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e1e0c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e1e0cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e1e10: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1E1E10u;
    {
        const bool branch_taken_0x1e1e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1e10) {
            ctx->pc = 0x1E1E80u;
            goto label_1e1e80;
        }
    }
    ctx->pc = 0x1E1E18u;
label_1e1e18:
    // 0x1e1e18: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1e1c: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e1e1cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e1e20: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e1e20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1e24: 0x102e3c  dsll32      $a1, $s0, 24
    ctx->pc = 0x1e1e24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1e1e28: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e1e28u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e1e2c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e1e2cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e1e30: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e1e30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1e34: 0xc078b38  jal         func_1E2CE0
    ctx->pc = 0x1E1E34u;
    SET_GPR_U32(ctx, 31, 0x1E1E3Cu);
    ctx->pc = 0x1E2CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2CE0u, 0x1E1E34u, 0x1E1E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1E3Cu;
label_1e1e3c:
    // 0x1e1e3c: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e1e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1e40: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1e1e40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e1e44: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1e1e44u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1e1e48: 0x8c63002c  lw          $v1, 0x2C($v1)
    ctx->pc = 0x1e1e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x1e1e4c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1e1e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e1e50: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e1e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e1e54: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e1e54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e1e58: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x1e1e58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x1e1e5c: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1e1e5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e1e60: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x1e1e60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e1e64: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x1e1e64u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e1e68: 0xc078ad4  jal         func_1E2B50
    ctx->pc = 0x1E1E68u;
    SET_GPR_U32(ctx, 31, 0x1E1E70u);
    ctx->pc = 0x1E2B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B50u, 0x1E1E68u, 0x1E1E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1E70u;
label_1e1e70:
    // 0x1e1e70: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1e1e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e1e74: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1e1e74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e1e78: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e1e78u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e1e7c: 0x0  nop
    ctx->pc = 0x1e1e7cu;
    // NOP
label_1e1e80:
    // 0x1e1e80: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e1e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e1e84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e1e84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e1e88: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x1e1e88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e1e8c: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1E1E8Cu;
    {
        const bool branch_taken_0x1e1e8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1e8c) {
            ctx->pc = 0x1E1E18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1e18;
        }
    }
    ctx->pc = 0x1E1E94u;
    // 0x1e1e94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e1e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1e98: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e1e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1e9c: 0xa0640013  sb          $a0, 0x13($v1)
    ctx->pc = 0x1e1e9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e1ea0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e1ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e1ea4: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e1ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1ea8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e1ea8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e1eac: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e1eacu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1eb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e1eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1eb4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e1eb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e1eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1EC0u;
}
