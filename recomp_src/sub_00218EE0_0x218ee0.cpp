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

// Function: sub_00218EE0
// Address: 0x218ee0 - 0x218f20
void sub_00218EE0_0x218ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218EE0_0x218ee0");
#endif

    switch (ctx->pc) {
        case 0x218f04u: goto label_218f04;
        default: break;
    }

    ctx->pc = 0x218ee0u;

    // 0x218ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x218ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x218ee4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x218ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x218ee8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x218ee8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x218eec: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x218eecu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x218ef0: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x218ef0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x218ef4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x218ef4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x218ef8: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x218ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x218efc: 0xc04bae8  jal         func_12EBA0
    ctx->pc = 0x218EFCu;
    SET_GPR_U32(ctx, 31, 0x218F04u);
    ctx->pc = 0x12EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EBA0u, 0x218EFCu, 0x218F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F04u;
label_218f04:
    // 0x218f04: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x218f04u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218f08: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x218f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x218f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x218F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218F14u;
    // 0x218f14: 0x0  nop
    ctx->pc = 0x218f14u;
    // NOP
    // 0x218f18: 0x0  nop
    ctx->pc = 0x218f18u;
    // NOP
    // 0x218f1c: 0x0  nop
    ctx->pc = 0x218f1cu;
    // NOP
    ctx->pc = 0x218f20u;
}
