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

// Function: sub_001269F0
// Address: 0x1269f0 - 0x126a30
void sub_001269F0_0x1269f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001269F0_0x1269f0");
#endif

    ctx->pc = 0x1269f0u;

    // 0x1269f0: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x1269f0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x1269f4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1269f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1269f8: 0xe420ee80  swc1        $f0, -0x1180($at)
    ctx->pc = 0x1269f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE80u, _value); } while (0); }
    // 0x1269fc: 0x46006807  neg.s       $f0, $f13
    ctx->pc = 0x1269fcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[13]);
    // 0x126a00: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126a00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126a04: 0xe420ee84  swc1        $f0, -0x117C($at)
    ctx->pc = 0x126a04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE84u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE84u, _value); } while (0); }
    // 0x126a08: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126a08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126a0c: 0xe42eee88  swc1        $f14, -0x1178($at)
    ctx->pc = 0x126a0cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE88u, _value); } while (0); }
    // 0x126a10: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x126a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x126a14: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126a14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126a18: 0xac22ee8c  sw          $v0, -0x1174($at)
    ctx->pc = 0x126a18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26EE8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE8Cu, _value); } while (0);
    // 0x126a1c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x126a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x126a20: 0x804a240  j           func_128900
    ctx->pc = 0x126A20u;
    ctx->pc = 0x126A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126A20u;
    // 0x126a24: 0x2444ee80  addiu       $a0, $v0, -0x1180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    sub_00128900_0x128900(rdram, ctx, runtime); return;
    ctx->pc = 0x126A28u;
    // 0x126a28: 0x0  nop
    ctx->pc = 0x126a28u;
    // NOP
    // 0x126a2c: 0x0  nop
    ctx->pc = 0x126a2cu;
    // NOP
    ctx->pc = 0x126a30u;
}
