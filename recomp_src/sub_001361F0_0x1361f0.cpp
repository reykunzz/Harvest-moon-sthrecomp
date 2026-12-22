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

// Function: sub_001361F0
// Address: 0x1361f0 - 0x136230
void sub_001361F0_0x1361f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001361F0_0x1361f0");
#endif

    switch (ctx->pc) {
        case 0x13621cu: goto label_13621c;
        default: break;
    }

    ctx->pc = 0x1361f0u;

    // 0x1361f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1361f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1361f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1361f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1361f8: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x1361f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x1361fc: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x1361fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x136200: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x136200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x136204: 0x97a40028  lhu         $a0, 0x28($sp)
    ctx->pc = 0x136204u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x136208: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x136208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13620c: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x13620cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x136210: 0x27a7001c  addiu       $a3, $sp, 0x1C
    ctx->pc = 0x136210u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x136214: 0xc04d88c  jal         func_136230
    ctx->pc = 0x136214u;
    SET_GPR_U32(ctx, 31, 0x13621Cu);
    ctx->pc = 0x136230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136230u, 0x136214u, 0x13621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13621Cu;
label_13621c:
    // 0x13621c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13621cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136220: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x136220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x136224: 0x3e00008  jr          $ra
    ctx->pc = 0x136224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13622Cu;
    // 0x13622c: 0x0  nop
    ctx->pc = 0x13622cu;
    // NOP
    ctx->pc = 0x136230u;
}
