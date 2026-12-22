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

// Function: sub_00149820
// Address: 0x149820 - 0x149860
void sub_00149820_0x149820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149820_0x149820");
#endif

    ctx->pc = 0x149820u;

    // 0x149820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x149820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x149824: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x149824u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x149828: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x149828u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x14982c: 0x97a50008  lhu         $a1, 0x8($sp)
    ctx->pc = 0x14982cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x149830: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x149830u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x149834: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x149834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x149838: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x149838u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14983c: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x14983cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x149840: 0x2463dc40  addiu       $v1, $v1, -0x23C0
    ctx->pc = 0x149840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958144));
    // 0x149844: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x149844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x149848: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x149848u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x14984c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x14984cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x149850: 0x3e00008  jr          $ra
    ctx->pc = 0x149850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x149850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149858u;
    // 0x149858: 0x0  nop
    ctx->pc = 0x149858u;
    // NOP
    // 0x14985c: 0x0  nop
    ctx->pc = 0x14985cu;
    // NOP
    ctx->pc = 0x149860u;
}
