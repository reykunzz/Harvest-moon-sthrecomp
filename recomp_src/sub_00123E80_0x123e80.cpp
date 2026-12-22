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

// Function: sub_00123E80
// Address: 0x123e80 - 0x123ed0
void sub_00123E80_0x123e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123E80_0x123e80");
#endif

    ctx->pc = 0x123e80u;

    // 0x123e80: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x123e80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123e84: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x123e84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123e88: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x123e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x123e8c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x123e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123e90: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x123e90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x123e94: 0x46006047  neg.s       $f1, $f12
    ctx->pc = 0x123e94u;
    ctx->f[1] = FPU_NEG_S(ctx->f[12]);
    // 0x123e98: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x123e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x123e9c: 0x46006807  neg.s       $f0, $f13
    ctx->pc = 0x123e9cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[13]);
    // 0x123ea0: 0xe46100b0  swc1        $f1, 0xB0($v1)
    ctx->pc = 0x123ea0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 176), bits); }
    // 0x123ea4: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123ea8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x123ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x123eac: 0xe46000b4  swc1        $f0, 0xB4($v1)
    ctx->pc = 0x123eacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 180), bits); }
    // 0x123eb0: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123eb4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x123eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x123eb8: 0xe46e00b8  swc1        $f14, 0xB8($v1)
    ctx->pc = 0x123eb8u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 184), bits); }
    // 0x123ebc: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123ec0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x123ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x123ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x123EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123EC4u;
        // 0x123ec8: 0xac6000bc  sw          $zero, 0xBC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123ECCu;
    // 0x123ecc: 0x0  nop
    ctx->pc = 0x123eccu;
    // NOP
    ctx->pc = 0x123ed0u;
}
