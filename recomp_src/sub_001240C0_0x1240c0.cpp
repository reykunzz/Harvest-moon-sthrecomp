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

// Function: sub_001240C0
// Address: 0x1240c0 - 0x124110
void sub_001240C0_0x1240c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001240C0_0x1240c0");
#endif

    ctx->pc = 0x1240c0u;

    // 0x1240c0: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1240c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1240c4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1240c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1240c8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1240c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1240cc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1240ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1240d0: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x1240d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1240d4: 0x46006047  neg.s       $f1, $f12
    ctx->pc = 0x1240d4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[12]);
    // 0x1240d8: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x1240d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1240dc: 0x46006807  neg.s       $f0, $f13
    ctx->pc = 0x1240dcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[13]);
    // 0x1240e0: 0xe4610090  swc1        $f1, 0x90($v1)
    ctx->pc = 0x1240e0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 144), bits); }
    // 0x1240e4: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1240e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1240e8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1240e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1240ec: 0xe4600094  swc1        $f0, 0x94($v1)
    ctx->pc = 0x1240ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 148), bits); }
    // 0x1240f0: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1240f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1240f4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1240f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1240f8: 0xe46e0098  swc1        $f14, 0x98($v1)
    ctx->pc = 0x1240f8u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 152), bits); }
    // 0x1240fc: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1240fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124100: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x124100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x124104: 0x3e00008  jr          $ra
    ctx->pc = 0x124104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124104u;
        // 0x124108: 0xac60009c  sw          $zero, 0x9C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 156), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12410Cu;
    // 0x12410c: 0x0  nop
    ctx->pc = 0x12410cu;
    // NOP
    ctx->pc = 0x124110u;
}
