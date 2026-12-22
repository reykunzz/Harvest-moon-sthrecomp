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

// Function: sub_001D1BC0
// Address: 0x1d1bc0 - 0x1d1c00
void sub_001D1BC0_0x1d1bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1BC0_0x1d1bc0");
#endif

    switch (ctx->pc) {
        case 0x1d1becu: goto label_1d1bec;
        default: break;
    }

    ctx->pc = 0x1d1bc0u;

    // 0x1d1bc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d1bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d1bc4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d1bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d1bc8: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x1d1bc8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1d1bcc: 0xe7ad0018  swc1        $f13, 0x18($sp)
    ctx->pc = 0x1d1bccu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d1bd0: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x1d1bd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1bd4: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1d1bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1bd8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d1bd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d1bdc: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1d1bdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1d1be0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1d1be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d1be4: 0xc077fd4  jal         func_1DFF50
    ctx->pc = 0x1D1BE4u;
    SET_GPR_U32(ctx, 31, 0x1D1BECu);
    ctx->pc = 0x1DFF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFF50u, 0x1D1BE4u, 0x1D1BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1BECu;
label_1d1bec:
    // 0x1d1bec: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1d1becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1bf0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d1bf0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d1bf4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d1bf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d1bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1C00u;
}
