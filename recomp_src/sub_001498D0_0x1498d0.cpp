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

// Function: sub_001498D0
// Address: 0x1498d0 - 0x149940
void sub_001498D0_0x1498d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001498D0_0x1498d0");
#endif

    ctx->pc = 0x1498d0u;

    // 0x1498d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1498d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1498d4: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x1498d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1498d8: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x1498d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1498dc: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1498dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1498e0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1498e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1498e4: 0x30a4001f  andi        $a0, $a1, 0x1F
    ctx->pc = 0x1498e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x1498e8: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1498E8u;
    {
        const bool branch_taken_0x1498e8 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x1498e8) {
            ctx->pc = 0x1498FCu;
            goto label_1498fc;
        }
    }
    ctx->pc = 0x1498F0u;
    // 0x1498f0: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1498F0u;
    {
        const bool branch_taken_0x1498f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1498f0) {
            ctx->pc = 0x1498FCu;
            goto label_1498fc;
        }
    }
    ctx->pc = 0x1498F8u;
    // 0x1498f8: 0x2484ffe0  addiu       $a0, $a0, -0x20
    ctx->pc = 0x1498f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967264));
label_1498fc:
    // 0x1498fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1498fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149900: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x149900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x149904: 0x602827  not         $a1, $v1
    ctx->pc = 0x149904u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 3) | GPR_U64(ctx, 0)));
    // 0x149908: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x149908u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14990c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x14990cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x149910: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x149910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x149914: 0x41943  sra         $v1, $a0, 5
    ctx->pc = 0x149914u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 5));
    // 0x149918: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x149918u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14991c: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x14991cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x149920: 0x2463d980  addiu       $v1, $v1, -0x2680
    ctx->pc = 0x149920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957440));
    // 0x149924: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x149924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x149928: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x149928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14992c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x14992cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x149930: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x149930u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x149934: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x149934u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x149938: 0x3e00008  jr          $ra
    ctx->pc = 0x149938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149940u;
}
