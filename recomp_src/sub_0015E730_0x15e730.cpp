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

// Function: sub_0015E730
// Address: 0x15e730 - 0x15e770
void sub_0015E730_0x15e730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E730_0x15e730");
#endif

    ctx->pc = 0x15e730u;

    // 0x15e730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e734: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x15e734u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x15e738: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x15e738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x15e73c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x15e73cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e740: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x15e740u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e744: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x15e744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15e748: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x15e748u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x15e74c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x15e74cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x15e750: 0x246397c0  addiu       $v1, $v1, -0x6840
    ctx->pc = 0x15e750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940608));
    // 0x15e754: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15e754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15e758: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x15e758u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x15e75c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x15e75cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15e760: 0x3e00008  jr          $ra
    ctx->pc = 0x15E760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E768u;
    // 0x15e768: 0x0  nop
    ctx->pc = 0x15e768u;
    // NOP
    // 0x15e76c: 0x0  nop
    ctx->pc = 0x15e76cu;
    // NOP
    ctx->pc = 0x15e770u;
}
