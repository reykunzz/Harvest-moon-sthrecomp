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

// Function: sub_001EEA00
// Address: 0x1eea00 - 0x1eeaa0
void sub_001EEA00_0x1eea00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEA00_0x1eea00");
#endif

    switch (ctx->pc) {
        case 0x1eea18u: goto label_1eea18;
        case 0x1eea6cu: goto label_1eea6c;
        default: break;
    }

    ctx->pc = 0x1eea00u;

    // 0x1eea00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1eea00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1eea04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eea04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eea08: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1eea08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1eea0c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1eea0cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eea10: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1EEA10u;
    {
        const bool branch_taken_0x1eea10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eea10) {
            ctx->pc = 0x1EEA78u;
            goto label_1eea78;
        }
    }
    ctx->pc = 0x1EEA18u;
label_1eea18:
    // 0x1eea18: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1eea18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1eea1c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x1eea1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eea20: 0x8f848b30  lw          $a0, -0x74D0($gp)
    ctx->pc = 0x1eea20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eea24: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1eea24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1eea28: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1eea28u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1eea2c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1eea2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eea30: 0x8c820090  lw          $v0, 0x90($a0)
    ctx->pc = 0x1eea30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x1eea34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eea34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eea38: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1eea38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1eea3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1eea3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1eea40: 0x14a2000a  bne         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EEA40u;
    {
        const bool branch_taken_0x1eea40 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1eea40) {
            ctx->pc = 0x1EEA6Cu;
            goto label_1eea6c;
        }
    }
    ctx->pc = 0x1EEA48u;
    // 0x1eea48: 0x8f848b30  lw          $a0, -0x74D0($gp)
    ctx->pc = 0x1eea48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937392)));
    // 0x1eea4c: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1eea4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1eea50: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1eea50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1eea54: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1eea54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1eea58: 0x8c820090  lw          $v0, 0x90($a0)
    ctx->pc = 0x1eea58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x1eea5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eea5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eea60: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x1eea60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1eea64: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1EEA64u;
    {
        const bool branch_taken_0x1eea64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eea64) {
            ctx->pc = 0x1EEA90u;
            goto label_1eea90;
        }
    }
    ctx->pc = 0x1EEA6Cu;
label_1eea6c:
    // 0x1eea6c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1eea6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1eea70: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1eea70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1eea74: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1eea74u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1eea78:
    // 0x1eea78: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1eea78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1eea7c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1eea7cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1eea80: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x1eea80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1eea84: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1EEA84u;
    {
        const bool branch_taken_0x1eea84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eea84) {
            ctx->pc = 0x1EEA18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eea18;
        }
    }
    ctx->pc = 0x1EEA8Cu;
    // 0x1eea8c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1eea8cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1eea90:
    // 0x1eea90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eea90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eea94: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1eea94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1eea98: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEAA0u;
}
