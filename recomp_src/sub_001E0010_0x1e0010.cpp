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

// Function: sub_001E0010
// Address: 0x1e0010 - 0x1e0070
void sub_001E0010_0x1e0010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0010_0x1e0010");
#endif

    switch (ctx->pc) {
        case 0x1e0024u: goto label_1e0024;
        case 0x1e0030u: goto label_1e0030;
        case 0x1e003cu: goto label_1e003c;
        case 0x1e0058u: goto label_1e0058;
        default: break;
    }

    ctx->pc = 0x1e0010u;

    // 0x1e0010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e0010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e0014: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e0014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e0018: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e0018u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e001c: 0xc049994  jal         func_126650
    ctx->pc = 0x1E001Cu;
    SET_GPR_U32(ctx, 31, 0x1E0024u);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x1E001Cu, 0x1E0024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0024u;
label_1e0024:
    // 0x1e0024: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e0024u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0028: 0xc0499a8  jal         func_1266A0
    ctx->pc = 0x1E0028u;
    SET_GPR_U32(ctx, 31, 0x1E0030u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x1E0028u, 0x1E0030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0030u;
label_1e0030:
    // 0x1e0030: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e0030u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0034: 0xc049ba8  jal         func_126EA0
    ctx->pc = 0x1E0034u;
    SET_GPR_U32(ctx, 31, 0x1E003Cu);
    ctx->pc = 0x126EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126EA0u, 0x1E0034u, 0x1E003Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E003Cu;
label_1e003c:
    // 0x1e003c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e003cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e0040: 0xa020d070  sb          $zero, -0x2F90($at)
    ctx->pc = 0x1e0040u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x83D070u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x83D070u, _value); } while (0);
    // 0x1e0044: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e0044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e0048: 0xa020d071  sb          $zero, -0x2F8F($at)
    ctx->pc = 0x1e0048u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x83D071u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x83D071u, _value); } while (0);
    // 0x1e004c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e004cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e0050: 0xc049a34  jal         func_1268D0
    ctx->pc = 0x1E0050u;
    SET_GPR_U32(ctx, 31, 0x1E0058u);
    ctx->pc = 0x1268D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1268D0u, 0x1E0050u, 0x1E0058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0058u;
label_1e0058:
    // 0x1e0058: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e0058u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e005c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e005cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e0060: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0068u;
    // 0x1e0068: 0x0  nop
    ctx->pc = 0x1e0068u;
    // NOP
    // 0x1e006c: 0x0  nop
    ctx->pc = 0x1e006cu;
    // NOP
    ctx->pc = 0x1e0070u;
}
