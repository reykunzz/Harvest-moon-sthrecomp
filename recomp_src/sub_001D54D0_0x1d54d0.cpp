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

// Function: sub_001D54D0
// Address: 0x1d54d0 - 0x1d5560
void sub_001D54D0_0x1d54d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D54D0_0x1d54d0");
#endif

    switch (ctx->pc) {
        case 0x1d5544u: goto label_1d5544;
        default: break;
    }

    ctx->pc = 0x1d54d0u;

    // 0x1d54d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d54d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d54d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d54d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d54d8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1d54d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x1d54dc: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x1d54dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x1d54e0: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1d54e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1d54e4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1d54e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d54e8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x1d54e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d54ec: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1d54ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d54f0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1d54f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d54f4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d54f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d54f8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1d54f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d54fc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1d54fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1d5500: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1d5500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d5504: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x1d5504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5508: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1d5508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d550c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x1d550cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5510: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d5510u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d5514: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1d5514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d5518: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x1d5518u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x1d551c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1d551cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d5520: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1d5520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d5524: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1d5524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d5528: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x1d5528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d552c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1d552cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1d5530: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1d5530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d5534: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x1d5534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x1d5538: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1d5538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d553c: 0xc04a240  jal         func_128900
    ctx->pc = 0x1D553Cu;
    SET_GPR_U32(ctx, 31, 0x1D5544u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1D553Cu, 0x1D5544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5544u;
label_1d5544:
    // 0x1d5544: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d5544u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d5548: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d5548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d554c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D554Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D554Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5554u;
    // 0x1d5554: 0x0  nop
    ctx->pc = 0x1d5554u;
    // NOP
    // 0x1d5558: 0x0  nop
    ctx->pc = 0x1d5558u;
    // NOP
    // 0x1d555c: 0x0  nop
    ctx->pc = 0x1d555cu;
    // NOP
    ctx->pc = 0x1d5560u;
}
