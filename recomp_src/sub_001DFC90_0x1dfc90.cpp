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

// Function: sub_001DFC90
// Address: 0x1dfc90 - 0x1dfce0
void sub_001DFC90_0x1dfc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFC90_0x1dfc90");
#endif

    switch (ctx->pc) {
        case 0x1dfcacu: goto label_1dfcac;
        case 0x1dfcc8u: goto label_1dfcc8;
        default: break;
    }

    ctx->pc = 0x1dfc90u;

    // 0x1dfc90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dfc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dfc94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1dfc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1dfc98: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x1dfc98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dfc9c: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x1dfc9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dfca0: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x1dfca0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dfca4: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1DFCA4u;
    SET_GPR_U32(ctx, 31, 0x1DFCACu);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1DFCA4u, 0x1DFCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFCACu;
label_1dfcac:
    // 0x1dfcac: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1dfcacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dfcb0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1dfcb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1dfcb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1dfcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dfcb8: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x1dfcb8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dfcbc: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1dfcbcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dfcc0: 0xc077eec  jal         func_1DFBB0
    ctx->pc = 0x1DFCC0u;
    SET_GPR_U32(ctx, 31, 0x1DFCC8u);
    ctx->pc = 0x1DFBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFBB0u, 0x1DFCC0u, 0x1DFCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFCC8u;
label_1dfcc8:
    // 0x1dfcc8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1dfcc8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dfccc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1dfcccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1dfcd0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFCD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFCD8u;
    // 0x1dfcd8: 0x0  nop
    ctx->pc = 0x1dfcd8u;
    // NOP
    // 0x1dfcdc: 0x0  nop
    ctx->pc = 0x1dfcdcu;
    // NOP
    ctx->pc = 0x1dfce0u;
}
