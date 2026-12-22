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

// Function: sub_001EF6F0
// Address: 0x1ef6f0 - 0x1ef720
void sub_001EF6F0_0x1ef6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF6F0_0x1ef6f0");
#endif

    ctx->pc = 0x1ef6f0u;

    // 0x1ef6f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ef6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ef6f4: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x1ef6f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ef6f8: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x1ef6f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ef6fc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ef6fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ef700: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1ef700u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ef704: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ef704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ef708: 0x2463a730  addiu       $v1, $v1, -0x58D0
    ctx->pc = 0x1ef708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944560));
    // 0x1ef70c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ef70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef710: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1ef710u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x1ef714: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ef714u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ef718: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF720u;
}
