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

// Function: sub_001FF910
// Address: 0x1ff910 - 0x1ff950
void sub_001FF910_0x1ff910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FF910_0x1ff910");
#endif

    ctx->pc = 0x1ff910u;

    // 0x1ff910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ff910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ff914: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x1ff914u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ff918: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x1ff918u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ff91c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ff91cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ff920: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1ff920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1ff924: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ff924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff928: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ff928u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ff92c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ff92cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ff930: 0x2463ab30  addiu       $v1, $v1, -0x54D0
    ctx->pc = 0x1ff930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945584));
    // 0x1ff934: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1ff934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ff938: 0x94830022  lhu         $v1, 0x22($a0)
    ctx->pc = 0x1ff938u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 34)));
    // 0x1ff93c: 0x3063fffe  andi        $v1, $v1, 0xFFFE
    ctx->pc = 0x1ff93cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65534);
    // 0x1ff940: 0xa4830022  sh          $v1, 0x22($a0)
    ctx->pc = 0x1ff940u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ff944: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ff944u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ff948: 0x3e00008  jr          $ra
    ctx->pc = 0x1FF948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FF948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FF950u;
}
