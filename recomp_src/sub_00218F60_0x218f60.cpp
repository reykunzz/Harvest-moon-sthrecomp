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

// Function: sub_00218F60
// Address: 0x218f60 - 0x218fc0
void sub_00218F60_0x218f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00218F60_0x218f60");
#endif

    switch (ctx->pc) {
        case 0x218f94u: goto label_218f94;
        case 0x218fa8u: goto label_218fa8;
        default: break;
    }

    ctx->pc = 0x218f60u;

    // 0x218f60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x218f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x218f64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x218f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x218f68: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x218f68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x218f6c: 0xe7ac0028  swc1        $f12, 0x28($sp)
    ctx->pc = 0x218f6cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x218f70: 0xe7ad0030  swc1        $f13, 0x30($sp)
    ctx->pc = 0x218f70u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x218f74: 0xe7ae0038  swc1        $f14, 0x38($sp)
    ctx->pc = 0x218f74u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x218f78: 0x27a40018  addiu       $a0, $sp, 0x18
    ctx->pc = 0x218f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x218f7c: 0x27a5001e  addiu       $a1, $sp, 0x1E
    ctx->pc = 0x218f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 30));
    // 0x218f80: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x218f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x218f84: 0xc7ad0030  lwc1        $f13, 0x30($sp)
    ctx->pc = 0x218f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x218f88: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x218f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x218f8c: 0xc0863fc  jal         func_218FF0
    ctx->pc = 0x218F8Cu;
    SET_GPR_U32(ctx, 31, 0x218F94u);
    ctx->pc = 0x218FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FF0u, 0x218F8Cu, 0x218F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218F94u;
label_218f94:
    // 0x218f94: 0x97a40020  lhu         $a0, 0x20($sp)
    ctx->pc = 0x218f94u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x218f98: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x218f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x218f9c: 0x97a5001e  lhu         $a1, 0x1E($sp)
    ctx->pc = 0x218f9cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x218fa0: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x218FA0u;
    SET_GPR_U32(ctx, 31, 0x218FA8u);
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x218FA0u, 0x218FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218FA8u;
label_218fa8:
    // 0x218fa8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x218fa8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218fac: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x218facu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x218fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x218FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x218FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218FB8u;
    // 0x218fb8: 0x0  nop
    ctx->pc = 0x218fb8u;
    // NOP
    // 0x218fbc: 0x0  nop
    ctx->pc = 0x218fbcu;
    // NOP
    ctx->pc = 0x218fc0u;
}
