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

// Function: sub_001EF780
// Address: 0x1ef780 - 0x1ef7f0
void sub_001EF780_0x1ef780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF780_0x1ef780");
#endif

    ctx->pc = 0x1ef780u;

    // 0x1ef780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ef780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ef784: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x1ef784u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ef788: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x1ef788u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ef78c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ef78cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ef790: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1ef790u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ef794: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ef794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ef798: 0x2463a730  addiu       $v1, $v1, -0x58D0
    ctx->pc = 0x1ef798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944560));
    // 0x1ef79c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ef79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef7a0: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x1ef7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1ef7a4: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1ef7a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1ef7a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ef7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ef7ac: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1EF7ACu;
    {
        const bool branch_taken_0x1ef7ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1ef7ac) {
            ctx->pc = 0x1EF7D8u;
            goto label_1ef7d8;
        }
    }
    ctx->pc = 0x1EF7B4u;
    // 0x1ef7b4: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x1ef7b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ef7b8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ef7b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ef7bc: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x1ef7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1ef7c0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1ef7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1ef7c4: 0x2463a730  addiu       $v1, $v1, -0x58D0
    ctx->pc = 0x1ef7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944560));
    // 0x1ef7c8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1ef7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ef7cc: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x1ef7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1ef7d0: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1ef7d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1ef7d4: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x1ef7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
label_1ef7d8:
    // 0x1ef7d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ef7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ef7dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF7E4u;
    // 0x1ef7e4: 0x0  nop
    ctx->pc = 0x1ef7e4u;
    // NOP
    // 0x1ef7e8: 0x0  nop
    ctx->pc = 0x1ef7e8u;
    // NOP
    // 0x1ef7ec: 0x0  nop
    ctx->pc = 0x1ef7ecu;
    // NOP
    ctx->pc = 0x1ef7f0u;
}
