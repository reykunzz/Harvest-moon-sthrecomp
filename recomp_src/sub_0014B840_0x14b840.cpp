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

// Function: sub_0014B840
// Address: 0x14b840 - 0x14b880
void sub_0014B840_0x14b840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B840_0x14b840");
#endif

    ctx->pc = 0x14b840u;

    // 0x14b840: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14b840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14b844: 0xe7ac0008  swc1        $f12, 0x8($sp)
    ctx->pc = 0x14b844u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x14b848: 0xe7ad0010  swc1        $f13, 0x10($sp)
    ctx->pc = 0x14b848u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x14b84c: 0xe7ae0018  swc1        $f14, 0x18($sp)
    ctx->pc = 0x14b84cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x14b850: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x14b850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b854: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x14b854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x14b858: 0xe420d900  swc1        $f0, -0x2700($at)
    ctx->pc = 0x14b858u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D900u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D900u, _value); } while (0); }
    // 0x14b85c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x14b85cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b860: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x14b860u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x14b864: 0xe420d904  swc1        $f0, -0x26FC($at)
    ctx->pc = 0x14b864u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D904u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D904u, _value); } while (0); }
    // 0x14b868: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x14b868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14b86c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x14b86cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x14b870: 0xe420d908  swc1        $f0, -0x26F8($at)
    ctx->pc = 0x14b870u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D908u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D908u, _value); } while (0); }
    // 0x14b874: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14b874u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14b878: 0x3e00008  jr          $ra
    ctx->pc = 0x14B878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B880u;
}
