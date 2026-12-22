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

// Function: sub_0020FFF0
// Address: 0x20fff0 - 0x210040
void sub_0020FFF0_0x20fff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020FFF0_0x20fff0");
#endif

    ctx->pc = 0x20fff0u;

    // 0x20fff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20fff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20fff4: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x20fff4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x20fff8: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x20fff8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x20fffc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x20fffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x210000: 0xa3a20008  sb          $v0, 0x8($sp)
    ctx->pc = 0x210000u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x210004: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x210004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x210008: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x210008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21000c: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x21000cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x210010: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x210010u;
    {
        const bool branch_taken_0x210010 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x210010) {
            ctx->pc = 0x210024u;
            goto label_210024;
        }
    }
    ctx->pc = 0x210018u;
    // 0x210018: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x210018u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21001c: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x21001cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x210020: 0xa3a20008  sb          $v0, 0x8($sp)
    ctx->pc = 0x210020u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 2));
label_210024:
    // 0x210024: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x210024u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x210028: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x210028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21002c: 0x3e00008  jr          $ra
    ctx->pc = 0x21002Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21002Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210034u;
    // 0x210034: 0x0  nop
    ctx->pc = 0x210034u;
    // NOP
    // 0x210038: 0x0  nop
    ctx->pc = 0x210038u;
    // NOP
    // 0x21003c: 0x0  nop
    ctx->pc = 0x21003cu;
    // NOP
    ctx->pc = 0x210040u;
}
