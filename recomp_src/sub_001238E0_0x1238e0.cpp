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

// Function: sub_001238E0
// Address: 0x1238e0 - 0x123930
void sub_001238E0_0x1238e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001238E0_0x1238e0");
#endif

    ctx->pc = 0x1238e0u;

    // 0x1238e0: 0x8f868760  lw          $a2, -0x78A0($gp)
    ctx->pc = 0x1238e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1238e4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1238e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1238e8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1238e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1238ec: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1238ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1238f0: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1238f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1238f4: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x1238f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1238f8: 0xe46c0190  swc1        $f12, 0x190($v1)
    ctx->pc = 0x1238f8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 400), bits); }
    // 0x1238fc: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1238fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123900: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x123900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x123904: 0xe46d0194  swc1        $f13, 0x194($v1)
    ctx->pc = 0x123904u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 404), bits); }
    // 0x123908: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12390c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12390cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x123910: 0xe46e0198  swc1        $f14, 0x198($v1)
    ctx->pc = 0x123910u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 408), bits); }
    // 0x123914: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123918: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x123918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12391c: 0x3e00008  jr          $ra
    ctx->pc = 0x12391Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12391Cu;
        // 0x123920: 0xa46501aa  sh          $a1, 0x1AA($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 426), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12391Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123924u;
    // 0x123924: 0x0  nop
    ctx->pc = 0x123924u;
    // NOP
    // 0x123928: 0x0  nop
    ctx->pc = 0x123928u;
    // NOP
    // 0x12392c: 0x0  nop
    ctx->pc = 0x12392cu;
    // NOP
    ctx->pc = 0x123930u;
}
