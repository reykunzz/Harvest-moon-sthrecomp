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

// Function: sub_00163FC0
// Address: 0x163fc0 - 0x164000
void sub_00163FC0_0x163fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163FC0_0x163fc0");
#endif

    switch (ctx->pc) {
        case 0x163fd8u: goto label_163fd8;
        case 0x163fe8u: goto label_163fe8;
        default: break;
    }

    ctx->pc = 0x163fc0u;

    // 0x163fc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x163fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x163fc4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x163fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x163fc8: 0x27a40018  addiu       $a0, $sp, 0x18
    ctx->pc = 0x163fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x163fcc: 0x27a5001c  addiu       $a1, $sp, 0x1C
    ctx->pc = 0x163fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x163fd0: 0xc058eb8  jal         func_163AE0
    ctx->pc = 0x163FD0u;
    SET_GPR_U32(ctx, 31, 0x163FD8u);
    ctx->pc = 0x163AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163AE0u, 0x163FD0u, 0x163FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163FD8u;
label_163fd8:
    // 0x163fd8: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x163fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x163fdc: 0xc7ad001c  lwc1        $f13, 0x1C($sp)
    ctx->pc = 0x163fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x163fe0: 0xc052df0  jal         func_14B7C0
    ctx->pc = 0x163FE0u;
    SET_GPR_U32(ctx, 31, 0x163FE8u);
    ctx->pc = 0x14B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7C0u, 0x163FE0u, 0x163FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163FE8u;
label_163fe8:
    // 0x163fe8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x163fe8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163fec: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x163fecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x163ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x163FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163FF8u;
    // 0x163ff8: 0x0  nop
    ctx->pc = 0x163ff8u;
    // NOP
    // 0x163ffc: 0x0  nop
    ctx->pc = 0x163ffcu;
    // NOP
    ctx->pc = 0x164000u;
}
