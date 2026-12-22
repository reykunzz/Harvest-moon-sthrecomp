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

// Function: sub_00126750
// Address: 0x126750 - 0x126780
void sub_00126750_0x126750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126750_0x126750");
#endif

    ctx->pc = 0x126750u;

    // 0x126750: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126754: 0xe42cee9c  swc1        $f12, -0x1164($at)
    ctx->pc = 0x126754u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE9Cu, _value); } while (0); }
    // 0x126758: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12675c: 0xac20eea0  sw          $zero, -0x1160($at)
    ctx->pc = 0x12675cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26EEA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEA0u, _value); } while (0);
    // 0x126760: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126764: 0xac20eea4  sw          $zero, -0x115C($at)
    ctx->pc = 0x126764u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26EEA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEA4u, _value); } while (0);
    // 0x126768: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12676c: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x12676cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x126770: 0x3063ffbf  andi        $v1, $v1, 0xFFBF
    ctx->pc = 0x126770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65471);
    // 0x126774: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126778: 0x3e00008  jr          $ra
    ctx->pc = 0x126778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126778u;
        // 0x12677c: 0xa423eec4  sh          $v1, -0x113C($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 4294962884), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126780u;
}
