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

// Function: sub_001EF860
// Address: 0x1ef860 - 0x1ef8d0
void sub_001EF860_0x1ef860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF860_0x1ef860");
#endif

    ctx->pc = 0x1ef860u;

    // 0x1ef860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ef860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ef864: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x1ef864u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ef868: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x1ef868u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ef86c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ef86cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ef870: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1ef870u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ef874: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ef874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ef878: 0x2463a730  addiu       $v1, $v1, -0x58D0
    ctx->pc = 0x1ef878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944560));
    // 0x1ef87c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ef87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef880: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x1ef880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1ef884: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1ef884u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ef888: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ef888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef88c: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1EF88Cu;
    {
        const bool branch_taken_0x1ef88c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ef88c) {
            ctx->pc = 0x1EF8B8u;
            goto label_1ef8b8;
        }
    }
    ctx->pc = 0x1EF894u;
    // 0x1ef894: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x1ef894u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ef898: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ef898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ef89c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1ef89cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ef8a0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ef8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ef8a4: 0x2463a730  addiu       $v1, $v1, -0x58D0
    ctx->pc = 0x1ef8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944560));
    // 0x1ef8a8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1ef8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef8ac: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x1ef8acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1ef8b0: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1ef8b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1ef8b4: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x1ef8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
label_1ef8b8:
    // 0x1ef8b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ef8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ef8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF8C4u;
    // 0x1ef8c4: 0x0  nop
    ctx->pc = 0x1ef8c4u;
    // NOP
    // 0x1ef8c8: 0x0  nop
    ctx->pc = 0x1ef8c8u;
    // NOP
    // 0x1ef8cc: 0x0  nop
    ctx->pc = 0x1ef8ccu;
    // NOP
    ctx->pc = 0x1ef8d0u;
}
