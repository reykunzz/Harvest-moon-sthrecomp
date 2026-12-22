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

// Function: sub_001382C0
// Address: 0x1382c0 - 0x138310
void sub_001382C0_0x1382c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001382C0_0x1382c0");
#endif

    switch (ctx->pc) {
        case 0x1382f8u: goto label_1382f8;
        default: break;
    }

    ctx->pc = 0x1382c0u;

    // 0x1382c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1382c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1382c4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1382c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1382c8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1382c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1382cc: 0xe7ac0020  swc1        $f12, 0x20($sp)
    ctx->pc = 0x1382ccu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1382d0: 0xe7ad0028  swc1        $f13, 0x28($sp)
    ctx->pc = 0x1382d0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1382d4: 0xe7ae0030  swc1        $f14, 0x30($sp)
    ctx->pc = 0x1382d4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1382d8: 0xe7af0038  swc1        $f15, 0x38($sp)
    ctx->pc = 0x1382d8u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1382dc: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1382dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1382e0: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x1382e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1382e4: 0xc7ad0028  lwc1        $f13, 0x28($sp)
    ctx->pc = 0x1382e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1382e8: 0xc7ae0030  lwc1        $f14, 0x30($sp)
    ctx->pc = 0x1382e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1382ec: 0xc7af0038  lwc1        $f15, 0x38($sp)
    ctx->pc = 0x1382ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1382f0: 0xc05171c  jal         func_145C70
    ctx->pc = 0x1382F0u;
    SET_GPR_U32(ctx, 31, 0x1382F8u);
    ctx->pc = 0x145C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145C70u, 0x1382F0u, 0x1382F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1382F8u;
label_1382f8:
    // 0x1382f8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1382f8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1382fc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1382fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x138300: 0x3e00008  jr          $ra
    ctx->pc = 0x138300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138308u;
    // 0x138308: 0x0  nop
    ctx->pc = 0x138308u;
    // NOP
    // 0x13830c: 0x0  nop
    ctx->pc = 0x13830cu;
    // NOP
    ctx->pc = 0x138310u;
}
