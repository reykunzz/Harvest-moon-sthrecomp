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

// Function: sub_001E5580
// Address: 0x1e5580 - 0x1e55f0
void sub_001E5580_0x1e5580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5580_0x1e5580");
#endif

    switch (ctx->pc) {
        case 0x1e5590u: goto label_1e5590;
        case 0x1e55a0u: goto label_1e55a0;
        case 0x1e55d4u: goto label_1e55d4;
        default: break;
    }

    ctx->pc = 0x1e5580u;

    // 0x1e5580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e5580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e5584: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e5584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e5588: 0xc079eb8  jal         func_1E7AE0
    ctx->pc = 0x1E5588u;
    SET_GPR_U32(ctx, 31, 0x1E5590u);
    ctx->pc = 0x1E7AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7AE0u, 0x1E5588u, 0x1E5590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5590u;
label_1e5590:
    // 0x1e5590: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E5590u;
    {
        const bool branch_taken_0x1e5590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5590) {
            ctx->pc = 0x1E55D4u;
            goto label_1e55d4;
        }
    }
    ctx->pc = 0x1E5598u;
    // 0x1e5598: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E5598u;
    SET_GPR_U32(ctx, 31, 0x1E55A0u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E5598u, 0x1E55A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E55A0u;
label_1e55a0:
    // 0x1e55a0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E55A0u;
    {
        const bool branch_taken_0x1e55a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e55a0) {
            ctx->pc = 0x1E55D4u;
            goto label_1e55d4;
        }
    }
    ctx->pc = 0x1E55A8u;
    // 0x1e55a8: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1e55a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1e55ac: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e55acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e55b0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e55b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e55b4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e55b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e55b8: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e55b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e55bc: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e55bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e55c0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e55c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e55c4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e55c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e55c8: 0xa0430006  sb          $v1, 0x6($v0)
    ctx->pc = 0x1e55c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e55cc: 0xc079e10  jal         func_1E7840
    ctx->pc = 0x1E55CCu;
    SET_GPR_U32(ctx, 31, 0x1E55D4u);
    ctx->pc = 0x1E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7840u, 0x1E55CCu, 0x1E55D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E55D4u;
label_1e55d4:
    // 0x1e55d4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e55d4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e55d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e55d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e55dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E55DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E55DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E55E4u;
    // 0x1e55e4: 0x0  nop
    ctx->pc = 0x1e55e4u;
    // NOP
    // 0x1e55e8: 0x0  nop
    ctx->pc = 0x1e55e8u;
    // NOP
    // 0x1e55ec: 0x0  nop
    ctx->pc = 0x1e55ecu;
    // NOP
    ctx->pc = 0x1e55f0u;
}
