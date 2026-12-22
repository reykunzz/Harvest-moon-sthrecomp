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

// Function: sub_002207F0
// Address: 0x2207f0 - 0x220840
void sub_002207F0_0x2207f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002207F0_0x2207f0");
#endif

    ctx->pc = 0x2207f0u;

    // 0x2207f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2207f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2207f4: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x2207f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x2207f8: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x2207f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x2207fc: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x2207fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220800: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x220800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x220804: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x220804u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x220808: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x220808u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22080c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22080cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220810: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x220810u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x220814: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x220814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x220818: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x220818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22081c: 0x87a20008  lh          $v0, 0x8($sp)
    ctx->pc = 0x22081cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x220820: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x220820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x220824: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x220824u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x220828: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x220828u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22082c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x22082cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x220830: 0x84420024  lh          $v0, 0x24($v0)
    ctx->pc = 0x220830u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x220834: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x220834u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x220838: 0x3e00008  jr          $ra
    ctx->pc = 0x220838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220840u;
}
