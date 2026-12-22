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

// Function: sub_00122420
// Address: 0x122420 - 0x122460
void sub_00122420_0x122420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122420_0x122420");
#endif

    ctx->pc = 0x122420u;

    // 0x122420: 0x8f868760  lw          $a2, -0x78A0($gp)
    ctx->pc = 0x122420u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122424: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x122424u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122428: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x122428u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12242c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12242cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x122430: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x122430u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x122434: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x122434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x122438: 0xa06501bb  sb          $a1, 0x1BB($v1)
    ctx->pc = 0x122438u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 443), (uint8_t)GPR_U32(ctx, 5));
    // 0x12243c: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x12243cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122440: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x122440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x122444: 0xe46c0188  swc1        $f12, 0x188($v1)
    ctx->pc = 0x122444u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 392), bits); }
    // 0x122448: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12244c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12244cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x122450: 0x3e00008  jr          $ra
    ctx->pc = 0x122450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122450u;
        // 0x122454: 0xe46d018c  swc1        $f13, 0x18C($v1) (Delay Slot)
        { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 396), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122458u;
    // 0x122458: 0x0  nop
    ctx->pc = 0x122458u;
    // NOP
    // 0x12245c: 0x0  nop
    ctx->pc = 0x12245cu;
    // NOP
    ctx->pc = 0x122460u;
}
