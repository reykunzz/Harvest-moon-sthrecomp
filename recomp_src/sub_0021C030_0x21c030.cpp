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

// Function: sub_0021C030
// Address: 0x21c030 - 0x21c070
void sub_0021C030_0x21c030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C030_0x21c030");
#endif

    switch (ctx->pc) {
        case 0x21c04cu: goto label_21c04c;
        default: break;
    }

    ctx->pc = 0x21c030u;

    // 0x21c030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21c030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21c034: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21c034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21c038: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21c038u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21c03c: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x21c03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x21c040: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21c040u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21c044: 0xc0877c0  jal         func_21DF00
    ctx->pc = 0x21C044u;
    SET_GPR_U32(ctx, 31, 0x21C04Cu);
    ctx->pc = 0x21DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DF00u, 0x21C044u, 0x21C04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C04Cu;
label_21c04c:
    // 0x21c04c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x21c04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x21c050: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c054: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x21c054u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x21c058: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21c058u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c05c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21c05cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21c060: 0x3e00008  jr          $ra
    ctx->pc = 0x21C060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C068u;
    // 0x21c068: 0x0  nop
    ctx->pc = 0x21c068u;
    // NOP
    // 0x21c06c: 0x0  nop
    ctx->pc = 0x21c06cu;
    // NOP
    ctx->pc = 0x21c070u;
}
