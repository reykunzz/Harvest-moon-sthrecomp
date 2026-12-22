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

// Function: sub_0014C130
// Address: 0x14c130 - 0x14c160
void sub_0014C130_0x14c130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C130_0x14c130");
#endif

    ctx->pc = 0x14c130u;

    // 0x14c130: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14c130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14c134: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x14c134u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x14c138: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x14c138u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14c13c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14c13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14c140: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x14c140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x14c144: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x14c144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x14c148: 0x24429ea0  addiu       $v0, $v0, -0x6160
    ctx->pc = 0x14c148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942368));
    // 0x14c14c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14c14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14c150: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x14c150u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14c154: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x14c154u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14c158: 0x3e00008  jr          $ra
    ctx->pc = 0x14C158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C160u;
}
