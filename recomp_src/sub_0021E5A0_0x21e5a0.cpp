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

// Function: sub_0021E5A0
// Address: 0x21e5a0 - 0x21e600
void sub_0021E5A0_0x21e5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E5A0_0x21e5a0");
#endif

    switch (ctx->pc) {
        case 0x21e5b0u: goto label_21e5b0;
        case 0x21e5bcu: goto label_21e5bc;
        case 0x21e5d8u: goto label_21e5d8;
        case 0x21e5e8u: goto label_21e5e8;
        default: break;
    }

    ctx->pc = 0x21e5a0u;

    // 0x21e5a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21e5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21e5a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21e5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21e5a8: 0xc088430  jal         func_2210C0
    ctx->pc = 0x21E5A8u;
    SET_GPR_U32(ctx, 31, 0x21E5B0u);
    ctx->pc = 0x2210C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2210C0u, 0x21E5A8u, 0x21E5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E5B0u;
label_21e5b0:
    // 0x21e5b0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e5b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e5b4: 0xc08872c  jal         func_221CB0
    ctx->pc = 0x21E5B4u;
    SET_GPR_U32(ctx, 31, 0x21E5BCu);
    ctx->pc = 0x221CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221CB0u, 0x21E5B4u, 0x21E5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E5BCu;
label_21e5bc:
    // 0x21e5bc: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x21e5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x21e5c0: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e5c4: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x21e5c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x21e5c8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e5cc: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x21e5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x21e5d0: 0xc08823c  jal         func_2208F0
    ctx->pc = 0x21E5D0u;
    SET_GPR_U32(ctx, 31, 0x21E5D8u);
    ctx->pc = 0x2208F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2208F0u, 0x21E5D0u, 0x21E5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E5D8u;
label_21e5d8:
    // 0x21e5d8: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x21e5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x21e5dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x21e5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21e5e0: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21E5E0u;
    SET_GPR_U32(ctx, 31, 0x21E5E8u);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21E5E0u, 0x21E5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E5E8u;
label_21e5e8:
    // 0x21e5e8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21e5e8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e5ec: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21e5ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21e5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x21E5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E5F8u;
    // 0x21e5f8: 0x0  nop
    ctx->pc = 0x21e5f8u;
    // NOP
    // 0x21e5fc: 0x0  nop
    ctx->pc = 0x21e5fcu;
    // NOP
    ctx->pc = 0x21e600u;
}
