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

// Function: sub_00112420
// Address: 0x112420 - 0x112468
void sub_00112420_0x112420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112420_0x112420");
#endif

    ctx->pc = 0x112420u;

    // 0x112420: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x112420u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112424: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x112424u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x112428: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x112428u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11242c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x11242cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112430: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x112430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x112434: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x112434u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x112438: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x112438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11243c: 0xa42824  and         $a1, $a1, $a0
    ctx->pc = 0x11243cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x112440: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x112440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x112444: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x112444u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x112448: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x112448u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x11244c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x11244cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x112450: 0xc43024  and         $a2, $a2, $a0
    ctx->pc = 0x112450u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x112454: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x112454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x112458: 0xc22025  or          $a0, $a2, $v0
    ctx->pc = 0x112458u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x11245c: 0x3e00008  jr          $ra
    ctx->pc = 0x11245Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11245Cu;
        // 0x112460: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11245Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x112464u;
    // 0x112464: 0x0  nop
    ctx->pc = 0x112464u;
    // NOP
    ctx->pc = 0x112468u;
}
