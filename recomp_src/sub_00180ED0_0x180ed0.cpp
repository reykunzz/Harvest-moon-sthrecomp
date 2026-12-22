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

// Function: sub_00180ED0
// Address: 0x180ed0 - 0x180f40
void sub_00180ED0_0x180ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180ED0_0x180ed0");
#endif

    switch (ctx->pc) {
        case 0x180f00u: goto label_180f00;
        case 0x180f2cu: goto label_180f2c;
        default: break;
    }

    ctx->pc = 0x180ed0u;

    // 0x180ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180ed4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x180ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x180ed8: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x180ed8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
    // 0x180edc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x180edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180ee0: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x180ee0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x180ee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x180ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180ee8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x180EE8u;
    {
        const bool branch_taken_0x180ee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x180ee8) {
            ctx->pc = 0x180F00u;
            goto label_180f00;
        }
    }
    ctx->pc = 0x180EF0u;
    // 0x180ef0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x180ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180ef4: 0xa38288c8  sb          $v0, -0x7738($gp)
    ctx->pc = 0x180ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936776), (uint8_t)GPR_U32(ctx, 2));
    // 0x180ef8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x180EF8u;
    {
        const bool branch_taken_0x180ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180ef8) {
            ctx->pc = 0x180F04u;
            goto label_180f04;
        }
    }
    ctx->pc = 0x180F00u;
label_180f00:
    // 0x180f00: 0xa38088c8  sb          $zero, -0x7738($gp)
    ctx->pc = 0x180f00u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936776), (uint8_t)GPR_U32(ctx, 0));
label_180f04:
    // 0x180f04: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x180f04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
    // 0x180f08: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x180f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x180f0c: 0xa38288c8  sb          $v0, -0x7738($gp)
    ctx->pc = 0x180f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936776), (uint8_t)GPR_U32(ctx, 2));
    // 0x180f10: 0x278488c8  addiu       $a0, $gp, -0x7738
    ctx->pc = 0x180f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936776));
    // 0x180f14: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x180f14u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x180f18: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x180f18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x180f1c: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x180f1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x180f20: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x180f20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x180f24: 0xc061198  jal         func_184660
    ctx->pc = 0x180F24u;
    SET_GPR_U32(ctx, 31, 0x180F2Cu);
    ctx->pc = 0x184660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184660u, 0x180F24u, 0x180F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180F2Cu;
label_180f2c:
    // 0x180f2c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x180f2cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180f30: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x180f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x180f34: 0x3e00008  jr          $ra
    ctx->pc = 0x180F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180F3Cu;
    // 0x180f3c: 0x0  nop
    ctx->pc = 0x180f3cu;
    // NOP
    ctx->pc = 0x180f40u;
}
