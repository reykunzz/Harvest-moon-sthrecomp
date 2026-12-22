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

// Function: sub_00218F20
// Address: 0x218f20 - 0x218f60
void sub_00218F20_0x218f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218F20_0x218f20");
#endif

    switch (ctx->pc) {
        case 0x218f50u: goto label_218f50;
        default: break;
    }

    ctx->pc = 0x218f20u;

    // 0x218f20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x218f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x218f24: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x218f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x218f28: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x218f28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x218f2c: 0xe7ac0020  swc1        $f12, 0x20($sp)
    ctx->pc = 0x218f2cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x218f30: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x218f30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x218f34: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x218f34u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x218f38: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x218f38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x218f3c: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x218f3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x218f40: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x218f40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x218f44: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x218f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x218f48: 0xc04bb00  jal         func_12EC00
    ctx->pc = 0x218F48u;
    SET_GPR_U32(ctx, 31, 0x218F50u);
    ctx->pc = 0x12EC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC00u, 0x218F48u, 0x218F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F50u;
label_218f50:
    // 0x218f50: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x218f50u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218f54: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x218f54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x218f58: 0x3e00008  jr          $ra
    ctx->pc = 0x218F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218F60u;
}
