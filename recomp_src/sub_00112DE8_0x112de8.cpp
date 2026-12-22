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

// Function: sub_00112DE8
// Address: 0x112de8 - 0x112e10
void sub_00112DE8_0x112de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112DE8_0x112de8");
#endif

    ctx->pc = 0x112de8u;

    // 0x112de8: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x112de8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x112dec: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x112decu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112df0: 0x3c047fff  lui         $a0, 0x7FFF
    ctx->pc = 0x112df0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32767 << 16));
    // 0x112df4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x112df4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x112df8: 0x3c037f80  lui         $v1, 0x7F80
    ctx->pc = 0x112df8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32640 << 16));
    // 0x112dfc: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x112dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x112e00: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x112e00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x112e04: 0x3e00008  jr          $ra
    ctx->pc = 0x112E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112E04u;
        // 0x112e08: 0x217c2  srl         $v0, $v0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112E0Cu;
    // 0x112e0c: 0x0  nop
    ctx->pc = 0x112e0cu;
    // NOP
    ctx->pc = 0x112e10u;
}
