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

// Function: sub_001DED00
// Address: 0x1ded00 - 0x1deda0
void sub_001DED00_0x1ded00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DED00_0x1ded00");
#endif

    switch (ctx->pc) {
        case 0x1ded20u: goto label_1ded20;
        case 0x1ded40u: goto label_1ded40;
        case 0x1ded60u: goto label_1ded60;
        default: break;
    }

    ctx->pc = 0x1ded00u;

    // 0x1ded00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ded00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ded04: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1ded04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1ded08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ded08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ded0c: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x1ded0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x1ded10: 0xa3a50028  sb          $a1, 0x28($sp)
    ctx->pc = 0x1ded10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 5));
    // 0x1ded14: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ded14u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ded18: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1DED18u;
    {
        const bool branch_taken_0x1ded18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ded18) {
            ctx->pc = 0x1DED70u;
            goto label_1ded70;
        }
    }
    ctx->pc = 0x1DED20u;
label_1ded20:
    // 0x1ded20: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1ded20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ded24: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ded24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ded28: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1ded28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ded2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ded2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ded30: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ded30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ded34: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ded34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ded38: 0xc0550ec  jal         func_1543B0
    ctx->pc = 0x1DED38u;
    SET_GPR_U32(ctx, 31, 0x1DED40u);
    ctx->pc = 0x1543B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1543B0u, 0x1DED38u, 0x1DED40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DED40u;
label_1ded40:
    // 0x1ded40: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1ded40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ded44: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ded44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ded48: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1ded48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ded4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ded4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ded50: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ded50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ded54: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1ded54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ded58: 0xc055120  jal         func_154480
    ctx->pc = 0x1DED58u;
    SET_GPR_U32(ctx, 31, 0x1DED60u);
    ctx->pc = 0x154480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154480u, 0x1DED58u, 0x1DED60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DED60u;
label_1ded60:
    // 0x1ded60: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1ded60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ded64: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1ded64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ded68: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1ded68u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1ded6c: 0x0  nop
    ctx->pc = 0x1ded6cu;
    // NOP
label_1ded70:
    // 0x1ded70: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1ded70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ded74: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ded74u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ded78: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1ded78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ded7c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ded7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ded80: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1ded80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ded84: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1DED84u;
    {
        const bool branch_taken_0x1ded84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ded84) {
            ctx->pc = 0x1DED20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ded20;
        }
    }
    ctx->pc = 0x1DED8Cu;
    // 0x1ded8c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1ded8cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ded90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ded90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ded94: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ded94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ded98: 0x3e00008  jr          $ra
    ctx->pc = 0x1DED98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DED98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEDA0u;
}
