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

// Function: sub_001E9EE0
// Address: 0x1e9ee0 - 0x1e9f90
void sub_001E9EE0_0x1e9ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9EE0_0x1e9ee0");
#endif

    switch (ctx->pc) {
        case 0x1e9f0cu: goto label_1e9f0c;
        case 0x1e9f18u: goto label_1e9f18;
        case 0x1e9f4cu: goto label_1e9f4c;
        default: break;
    }

    ctx->pc = 0x1e9ee0u;

    // 0x1e9ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e9ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e9ee4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e9ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e9ee8: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9eec: 0x80420001  lb          $v0, 0x1($v0)
    ctx->pc = 0x1e9eecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1e9ef0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e9ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e9ef4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e9ef4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e9ef8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E9EF8u;
    {
        const bool branch_taken_0x1e9ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9ef8) {
            ctx->pc = 0x1E9F0Cu;
            goto label_1e9f0c;
        }
    }
    ctx->pc = 0x1E9F00u;
    // 0x1e9f00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e9f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9f04: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1E9F04u;
    {
        const bool branch_taken_0x1e9f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9f04) {
            ctx->pc = 0x1E9F80u;
            goto label_1e9f80;
        }
    }
    ctx->pc = 0x1E9F0Cu;
label_1e9f0c:
    // 0x1e9f0c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e9f0cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9f10: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1E9F10u;
    {
        const bool branch_taken_0x1e9f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9f10) {
            ctx->pc = 0x1E9F58u;
            goto label_1e9f58;
        }
    }
    ctx->pc = 0x1E9F18u;
label_1e9f18:
    // 0x1e9f18: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9f1c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e9f1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e9f20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e9f20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e9f24: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1e9f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1e9f28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e9f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e9f2c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e9f2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e9f30: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e9f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e9f34: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e9f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e9f38: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E9F38u;
    {
        const bool branch_taken_0x1e9f38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e9f38) {
            ctx->pc = 0x1E9F4Cu;
            goto label_1e9f4c;
        }
    }
    ctx->pc = 0x1E9F40u;
    // 0x1e9f40: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1e9f40u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9f44: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1E9F44u;
    {
        const bool branch_taken_0x1e9f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9f44) {
            ctx->pc = 0x1E9F80u;
            goto label_1e9f80;
        }
    }
    ctx->pc = 0x1E9F4Cu;
label_1e9f4c:
    // 0x1e9f4c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1e9f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e9f50: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e9f50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e9f54: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e9f54u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1e9f58:
    // 0x1e9f58: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e9f58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e9f5c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e9f5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e9f60: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9f64: 0x80420001  lb          $v0, 0x1($v0)
    ctx->pc = 0x1e9f64u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1e9f68: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e9f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e9f6c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e9f6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e9f70: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1e9f70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e9f74: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1E9F74u;
    {
        const bool branch_taken_0x1e9f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9f74) {
            ctx->pc = 0x1E9F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9f18;
        }
    }
    ctx->pc = 0x1E9F7Cu;
    // 0x1e9f7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e9f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e9f80:
    // 0x1e9f80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e9f80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9f84: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e9f84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e9f88: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9F90u;
}
