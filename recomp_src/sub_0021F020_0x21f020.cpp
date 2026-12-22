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

// Function: sub_0021F020
// Address: 0x21f020 - 0x21f070
void sub_0021F020_0x21f020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F020_0x21f020");
#endif

    switch (ctx->pc) {
        case 0x21f04cu: goto label_21f04c;
        case 0x21f05cu: goto label_21f05c;
        default: break;
    }

    ctx->pc = 0x21f020u;

    // 0x21f020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21f020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21f024: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21f024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21f028: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f02c: 0x9042000f  lbu         $v0, 0xF($v0)
    ctx->pc = 0x21f02cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 15)));
    // 0x21f030: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21f030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f034: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x21f034u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21f038: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21f038u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f03c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x21f03cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x21f040: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x21f040u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f044: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x21F044u;
    SET_GPR_U32(ctx, 31, 0x21F04Cu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x21F044u, 0x21F04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F04Cu;
label_21f04c:
    // 0x21f04c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21f04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21f050: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21f050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f054: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21F054u;
    SET_GPR_U32(ctx, 31, 0x21F05Cu);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21F054u, 0x21F05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F05Cu;
label_21f05c:
    // 0x21f05c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21f05cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f060: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21f060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21f064: 0x3e00008  jr          $ra
    ctx->pc = 0x21F064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F06Cu;
    // 0x21f06c: 0x0  nop
    ctx->pc = 0x21f06cu;
    // NOP
    ctx->pc = 0x21f070u;
}
