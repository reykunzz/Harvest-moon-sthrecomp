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

// Function: sub_0015A250
// Address: 0x15a250 - 0x15a290
void sub_0015A250_0x15a250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015A250_0x15a250");
#endif

    ctx->pc = 0x15a250u;

    // 0x15a250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15a250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15a254: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x15a254u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x15a258: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x15a258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x15a25c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x15a25cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15a260: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x15a260u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15a264: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15a264u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15a268: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15a268u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15a26c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a270: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15a270u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15a274: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15a274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15a278: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15a278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15a27c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15a27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15a280: 0xac650020  sw          $a1, 0x20($v1)
    ctx->pc = 0x15a280u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 5));
    // 0x15a284: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x15a284u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15a288: 0x3e00008  jr          $ra
    ctx->pc = 0x15A288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15A288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15A290u;
}
