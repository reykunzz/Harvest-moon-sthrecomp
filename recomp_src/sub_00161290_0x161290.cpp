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

// Function: sub_00161290
// Address: 0x161290 - 0x1612e0
void sub_00161290_0x161290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161290_0x161290");
#endif

    ctx->pc = 0x161290u;

    // 0x161290: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x161290u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x161294: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x161294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x161298: 0xe420a2f0  swc1        $f0, -0x5D10($at)
    ctx->pc = 0x161298u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A2F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A2F0u, _value); } while (0); }
    // 0x16129c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x16129cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1612a0: 0xa020a2f4  sb          $zero, -0x5D0C($at)
    ctx->pc = 0x1612a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85A2F4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F4u, _value); } while (0);
    // 0x1612a4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1612a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1612a8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1612a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1612ac: 0xa023a2f5  sb          $v1, -0x5D0B($at)
    ctx->pc = 0x1612acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x85A2F5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F5u, _value); } while (0);
    // 0x1612b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1612b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1612b4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1612b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1612b8: 0xa023a2f6  sb          $v1, -0x5D0A($at)
    ctx->pc = 0x1612b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x85A2F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F6u, _value); } while (0);
    // 0x1612bc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1612bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1612c0: 0xa020a2f7  sb          $zero, -0x5D09($at)
    ctx->pc = 0x1612c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85A2F7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F7u, _value); } while (0);
    // 0x1612c4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1612c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1612c8: 0xa020a2f8  sb          $zero, -0x5D08($at)
    ctx->pc = 0x1612c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85A2F8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F8u, _value); } while (0);
    // 0x1612cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1612CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1612CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1612D4u;
    // 0x1612d4: 0x0  nop
    ctx->pc = 0x1612d4u;
    // NOP
    // 0x1612d8: 0x0  nop
    ctx->pc = 0x1612d8u;
    // NOP
    // 0x1612dc: 0x0  nop
    ctx->pc = 0x1612dcu;
    // NOP
    ctx->pc = 0x1612e0u;
}
