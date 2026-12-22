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

// Function: sub_00126EF0
// Address: 0x126ef0 - 0x126f50
void sub_00126EF0_0x126ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126EF0_0x126ef0");
#endif

    ctx->pc = 0x126ef0u;

    // 0x126ef0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126ef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126ef4: 0xe42ced90  swc1        $f12, -0x1270($at)
    ctx->pc = 0x126ef4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26ED90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26ED90u, _value); } while (0); }
    // 0x126ef8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126efc: 0xe42ded94  swc1        $f13, -0x126C($at)
    ctx->pc = 0x126efcu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26ED94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26ED94u, _value); } while (0); }
    // 0x126f00: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126f04: 0xe42eed98  swc1        $f14, -0x1268($at)
    ctx->pc = 0x126f04u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26ED98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26ED98u, _value); } while (0); }
    // 0x126f08: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x126f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x126f0c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126f0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126f10: 0xac23ed9c  sw          $v1, -0x1264($at)
    ctx->pc = 0x126f10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26ED9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26ED9Cu, _value); } while (0);
    // 0x126f14: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126f14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126f18: 0xe42feda0  swc1        $f15, -0x1260($at)
    ctx->pc = 0x126f18u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EDA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EDA0u, _value); } while (0); }
    // 0x126f1c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126f1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126f20: 0xac24eda4  sw          $a0, -0x125C($at)
    ctx->pc = 0x126f20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x26EDA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EDA4u, _value); } while (0);
    // 0x126f24: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126f24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126f28: 0xac25eda8  sw          $a1, -0x1258($at)
    ctx->pc = 0x126f28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x26EDA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EDA8u, _value); } while (0);
    // 0x126f2c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126f30: 0xac26edac  sw          $a2, -0x1254($at)
    ctx->pc = 0x126f30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x26EDACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EDACu, _value); } while (0);
    // 0x126f34: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126f34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126f38: 0xac27edb0  sw          $a3, -0x1250($at)
    ctx->pc = 0x126f38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x26EDB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EDB0u, _value); } while (0);
    // 0x126f3c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126f3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126f40: 0xac28edb4  sw          $t0, -0x124C($at)
    ctx->pc = 0x126f40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x26EDB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EDB4u, _value); } while (0);
    // 0x126f44: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126f44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126f48: 0x3e00008  jr          $ra
    ctx->pc = 0x126F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126F48u;
        // 0x126f4c: 0xa429edb8  sh          $t1, -0x1248($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 4294962616), (uint16_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126F50u;
}
