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

// Function: sub_0014B7F0
// Address: 0x14b7f0 - 0x14b840
void sub_0014B7F0_0x14b7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B7F0_0x14b7f0");
#endif

    ctx->pc = 0x14b7f0u;

    // 0x14b7f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14b7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14b7f4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x14b7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x14b7f8: 0xe7ac0008  swc1        $f12, 0x8($sp)
    ctx->pc = 0x14b7f8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x14b7fc: 0xe7ad0010  swc1        $f13, 0x10($sp)
    ctx->pc = 0x14b7fcu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x14b800: 0xe7ae0018  swc1        $f14, 0x18($sp)
    ctx->pc = 0x14b800u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x14b804: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x14b804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b808: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14b808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b80c: 0xe4600030  swc1        $f0, 0x30($v1)
    ctx->pc = 0x14b80cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
    // 0x14b810: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x14b810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b814: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14b814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b818: 0xe4600034  swc1        $f0, 0x34($v1)
    ctx->pc = 0x14b818u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 52), bits); }
    // 0x14b81c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x14b81cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b820: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14b820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b824: 0xe4600038  swc1        $f0, 0x38($v1)
    ctx->pc = 0x14b824u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
    // 0x14b828: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14b828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14b82c: 0x3e00008  jr          $ra
    ctx->pc = 0x14B82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B834u;
    // 0x14b834: 0x0  nop
    ctx->pc = 0x14b834u;
    // NOP
    // 0x14b838: 0x0  nop
    ctx->pc = 0x14b838u;
    // NOP
    // 0x14b83c: 0x0  nop
    ctx->pc = 0x14b83cu;
    // NOP
    ctx->pc = 0x14b840u;
}
