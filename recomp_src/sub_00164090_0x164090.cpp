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

// Function: sub_00164090
// Address: 0x164090 - 0x1640c0
void sub_00164090_0x164090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164090_0x164090");
#endif

    switch (ctx->pc) {
        case 0x1640b0u: goto label_1640b0;
        default: break;
    }

    ctx->pc = 0x164090u;

    // 0x164090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x164090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x164094: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x164094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x164098: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x164098u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x16409c: 0x3c023d8f  lui         $v0, 0x3D8F
    ctx->pc = 0x16409cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15759 << 16));
    // 0x1640a0: 0x34425c29  ori         $v0, $v0, 0x5C29
    ctx->pc = 0x1640a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23593);
    // 0x1640a4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1640a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1640a8: 0xc052df0  jal         func_14B7C0
    ctx->pc = 0x1640A8u;
    SET_GPR_U32(ctx, 31, 0x1640B0u);
    ctx->pc = 0x14B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7C0u, 0x1640A8u, 0x1640B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1640B0u;
label_1640b0:
    // 0x1640b0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1640b0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1640b4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1640b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1640b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1640B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1640B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1640C0u;
}
