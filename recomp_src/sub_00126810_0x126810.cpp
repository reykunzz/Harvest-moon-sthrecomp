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

// Function: sub_00126810
// Address: 0x126810 - 0x126840
void sub_00126810_0x126810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126810_0x126810");
#endif

    ctx->pc = 0x126810u;

    // 0x126810: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126814: 0xe42ceea8  swc1        $f12, -0x1158($at)
    ctx->pc = 0x126814u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EEA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEA8u, _value); } while (0); }
    // 0x126818: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12681c: 0xac20eeac  sw          $zero, -0x1154($at)
    ctx->pc = 0x12681cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26EEACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEACu, _value); } while (0);
    // 0x126820: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126820u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126824: 0xac20eeb0  sw          $zero, -0x1150($at)
    ctx->pc = 0x126824u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26EEB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EEB0u, _value); } while (0);
    // 0x126828: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12682c: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x12682cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x126830: 0x3063ff7f  andi        $v1, $v1, 0xFF7F
    ctx->pc = 0x126830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65407);
    // 0x126834: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126838: 0x3e00008  jr          $ra
    ctx->pc = 0x126838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126838u;
        // 0x12683c: 0xa423eec4  sh          $v1, -0x113C($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 4294962884), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126840u;
}
