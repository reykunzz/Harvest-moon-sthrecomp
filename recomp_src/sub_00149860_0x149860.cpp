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

// Function: sub_00149860
// Address: 0x149860 - 0x1498d0
void sub_00149860_0x149860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149860_0x149860");
#endif

    ctx->pc = 0x149860u;

    // 0x149860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x149860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x149864: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x149864u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x149868: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x149868u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14986c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x14986cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x149870: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x149870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x149874: 0x30a4001f  andi        $a0, $a1, 0x1F
    ctx->pc = 0x149874u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x149878: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x149878u;
    {
        const bool branch_taken_0x149878 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x149878) {
            ctx->pc = 0x14988Cu;
            goto label_14988c;
        }
    }
    ctx->pc = 0x149880u;
    // 0x149880: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x149880u;
    {
        const bool branch_taken_0x149880 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x149880) {
            ctx->pc = 0x14988Cu;
            goto label_14988c;
        }
    }
    ctx->pc = 0x149888u;
    // 0x149888: 0x2484ffe0  addiu       $a0, $a0, -0x20
    ctx->pc = 0x149888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967264));
label_14988c:
    // 0x14988c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14988cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149890: 0x832804  sllv        $a1, $v1, $a0
    ctx->pc = 0x149890u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x149894: 0x97a30008  lhu         $v1, 0x8($sp)
    ctx->pc = 0x149894u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x149898: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x149898u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x14989c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x14989cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1498a0: 0x41943  sra         $v1, $a0, 5
    ctx->pc = 0x1498a0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 5));
    // 0x1498a4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1498a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1498a8: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x1498a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x1498ac: 0x2463d980  addiu       $v1, $v1, -0x2680
    ctx->pc = 0x1498acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957440));
    // 0x1498b0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1498b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1498b4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1498b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1498b8: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1498b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1498bc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1498bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1498c0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1498c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1498c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1498C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1498C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1498CCu;
    // 0x1498cc: 0x0  nop
    ctx->pc = 0x1498ccu;
    // NOP
    ctx->pc = 0x1498d0u;
}
