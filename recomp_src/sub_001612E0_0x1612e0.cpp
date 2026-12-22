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

// Function: sub_001612E0
// Address: 0x1612e0 - 0x161310
void sub_001612E0_0x1612e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001612E0_0x1612e0");
#endif

    ctx->pc = 0x1612e0u;

    // 0x1612e0: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x1612e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x1612e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1612e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1612e8: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1612e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1612ec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1612ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1612f0: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1612F0u;
    {
        const bool branch_taken_0x1612f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1612f0) {
            ctx->pc = 0x161304u;
            goto label_161304;
        }
    }
    ctx->pc = 0x1612F8u;
    // 0x1612f8: 0x938389dc  lbu         $v1, -0x7624($gp)
    ctx->pc = 0x1612f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x1612fc: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1612fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x161300: 0xa38389dc  sb          $v1, -0x7624($gp)
    ctx->pc = 0x161300u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937052), (uint8_t)GPR_U32(ctx, 3));
label_161304:
    // 0x161304: 0x3e00008  jr          $ra
    ctx->pc = 0x161304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16130Cu;
    // 0x16130c: 0x0  nop
    ctx->pc = 0x16130cu;
    // NOP
    ctx->pc = 0x161310u;
}
