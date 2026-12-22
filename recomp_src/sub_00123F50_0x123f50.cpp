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

// Function: sub_00123F50
// Address: 0x123f50 - 0x123fa0
void sub_00123F50_0x123f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123F50_0x123f50");
#endif

    ctx->pc = 0x123f50u;

    // 0x123f50: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x123f50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123f54: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x123f54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123f58: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x123f58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x123f5c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x123f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123f60: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x123f60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x123f64: 0x46006047  neg.s       $f1, $f12
    ctx->pc = 0x123f64u;
    ctx->f[1] = FPU_NEG_S(ctx->f[12]);
    // 0x123f68: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x123f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x123f6c: 0x46006807  neg.s       $f0, $f13
    ctx->pc = 0x123f6cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[13]);
    // 0x123f70: 0xe4610040  swc1        $f1, 0x40($v1)
    ctx->pc = 0x123f70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
    // 0x123f74: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123f78: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x123f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x123f7c: 0xe4600044  swc1        $f0, 0x44($v1)
    ctx->pc = 0x123f7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 68), bits); }
    // 0x123f80: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123f84: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x123f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x123f88: 0xe46e0048  swc1        $f14, 0x48($v1)
    ctx->pc = 0x123f88u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
    // 0x123f8c: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123f90: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x123f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x123f94: 0x3e00008  jr          $ra
    ctx->pc = 0x123F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F94u;
        // 0x123f98: 0xac60004c  sw          $zero, 0x4C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123F9Cu;
    // 0x123f9c: 0x0  nop
    ctx->pc = 0x123f9cu;
    // NOP
    ctx->pc = 0x123fa0u;
}
