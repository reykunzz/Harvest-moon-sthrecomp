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

// Function: sub_001DEC80
// Address: 0x1dec80 - 0x1ded00
void sub_001DEC80_0x1dec80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEC80_0x1dec80");
#endif

    switch (ctx->pc) {
        case 0x1deca0u: goto label_1deca0;
        case 0x1decc0u: goto label_1decc0;
        default: break;
    }

    ctx->pc = 0x1dec80u;

    // 0x1dec80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dec80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dec84: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1dec84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1dec88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dec88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dec8c: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x1dec8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dec90: 0xa3a50028  sb          $a1, 0x28($sp)
    ctx->pc = 0x1dec90u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dec94: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1dec94u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dec98: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1DEC98u;
    {
        const bool branch_taken_0x1dec98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dec98) {
            ctx->pc = 0x1DECD0u;
            goto label_1decd0;
        }
    }
    ctx->pc = 0x1DECA0u;
label_1deca0:
    // 0x1deca0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1deca0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1deca4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1deca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1deca8: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1deca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1decac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1decacu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1decb0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1decb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1decb4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1decb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1decb8: 0xc0550ec  jal         func_1543B0
    ctx->pc = 0x1DECB8u;
    SET_GPR_U32(ctx, 31, 0x1DECC0u);
    ctx->pc = 0x1543B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1543B0u, 0x1DECB8u, 0x1DECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DECC0u;
label_1decc0:
    // 0x1decc0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1decc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1decc4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1decc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1decc8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1decc8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1deccc: 0x0  nop
    ctx->pc = 0x1decccu;
    // NOP
label_1decd0:
    // 0x1decd0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1decd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1decd4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1decd4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1decd8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1decd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1decdc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1decdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1dece0: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1dece0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1dece4: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1DECE4u;
    {
        const bool branch_taken_0x1dece4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dece4) {
            ctx->pc = 0x1DECA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1deca0;
        }
    }
    ctx->pc = 0x1DECECu;
    // 0x1decec: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1dececu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1decf0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1decf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1decf4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1decf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1decf8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DECF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DECF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DED00u;
}
