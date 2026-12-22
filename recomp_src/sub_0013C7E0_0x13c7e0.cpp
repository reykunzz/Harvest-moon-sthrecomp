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

// Function: sub_0013C7E0
// Address: 0x13c7e0 - 0x13c820
void sub_0013C7E0_0x13c7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C7E0_0x13c7e0");
#endif

    switch (ctx->pc) {
        case 0x13c800u: goto label_13c800;
        case 0x13c810u: goto label_13c810;
        default: break;
    }

    ctx->pc = 0x13c7e0u;

    // 0x13c7e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13c7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13c7e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x13c7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x13c7e8: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x13c7e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x13c7ec: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x13c7ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x13c7f0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x13c7f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13c7f4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x13c7f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13c7f8: 0xc052fc0  jal         func_14BF00
    ctx->pc = 0x13C7F8u;
    SET_GPR_U32(ctx, 31, 0x13C800u);
    ctx->pc = 0x14BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BF00u, 0x13C7F8u, 0x13C800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C800u;
label_13c800:
    // 0x13c800: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x13c800u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c804: 0x93a50018  lbu         $a1, 0x18($sp)
    ctx->pc = 0x13c804u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13c808: 0xc04f208  jal         func_13C820
    ctx->pc = 0x13C808u;
    SET_GPR_U32(ctx, 31, 0x13C810u);
    ctx->pc = 0x13C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C820u, 0x13C808u, 0x13C810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C810u;
label_13c810:
    // 0x13c810: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13c810u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13c814: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x13c814u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x13c818: 0x3e00008  jr          $ra
    ctx->pc = 0x13C818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C820u;
}
