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

// Function: sub_0021E560
// Address: 0x21e560 - 0x21e5a0
void sub_0021E560_0x21e560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E560_0x21e560");
#endif

    switch (ctx->pc) {
        case 0x21e57cu: goto label_21e57c;
        case 0x21e58cu: goto label_21e58c;
        default: break;
    }

    ctx->pc = 0x21e560u;

    // 0x21e560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21e560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21e564: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21e564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21e568: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e568u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e56c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x21e56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21e570: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21e570u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e574: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x21E574u;
    SET_GPR_U32(ctx, 31, 0x21E57Cu);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x21E574u, 0x21E57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E57Cu;
label_21e57c:
    // 0x21e57c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x21e57cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x21e580: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x21e580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21e584: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21E584u;
    SET_GPR_U32(ctx, 31, 0x21E58Cu);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21E584u, 0x21E58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E58Cu;
label_21e58c:
    // 0x21e58c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21e58cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e590: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21e590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21e594: 0x3e00008  jr          $ra
    ctx->pc = 0x21E594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E59Cu;
    // 0x21e59c: 0x0  nop
    ctx->pc = 0x21e59cu;
    // NOP
    ctx->pc = 0x21e5a0u;
}
