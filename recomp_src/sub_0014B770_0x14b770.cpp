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

// Function: sub_0014B770
// Address: 0x14b770 - 0x14b7c0
void sub_0014B770_0x14b770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B770_0x14b770");
#endif

    ctx->pc = 0x14b770u;

    // 0x14b770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14b770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14b774: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x14b774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x14b778: 0xe7ac0008  swc1        $f12, 0x8($sp)
    ctx->pc = 0x14b778u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x14b77c: 0xe7ad0010  swc1        $f13, 0x10($sp)
    ctx->pc = 0x14b77cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x14b780: 0xe7ae0018  swc1        $f14, 0x18($sp)
    ctx->pc = 0x14b780u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x14b784: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x14b784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b788: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14b788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b78c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x14b78cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x14b790: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x14b790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b794: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14b794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b798: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x14b798u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x14b79c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x14b79cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b7a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14b7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b7a4: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x14b7a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x14b7a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14b7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14b7ac: 0x3e00008  jr          $ra
    ctx->pc = 0x14B7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B7B4u;
    // 0x14b7b4: 0x0  nop
    ctx->pc = 0x14b7b4u;
    // NOP
    // 0x14b7b8: 0x0  nop
    ctx->pc = 0x14b7b8u;
    // NOP
    // 0x14b7bc: 0x0  nop
    ctx->pc = 0x14b7bcu;
    // NOP
    ctx->pc = 0x14b7c0u;
}
