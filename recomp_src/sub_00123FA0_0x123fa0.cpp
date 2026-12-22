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

// Function: sub_00123FA0
// Address: 0x123fa0 - 0x124010
void sub_00123FA0_0x123fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123FA0_0x123fa0");
#endif

    ctx->pc = 0x123fa0u;

    // 0x123fa0: 0x8f888760  lw          $t0, -0x78A0($gp)
    ctx->pc = 0x123fa0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123fa4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x123fa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123fa8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x123fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x123fac: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x123facu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123fb0: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x123fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x123fb4: 0x46006047  neg.s       $f1, $f12
    ctx->pc = 0x123fb4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[12]);
    // 0x123fb8: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x123fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x123fbc: 0x46006807  neg.s       $f0, $f13
    ctx->pc = 0x123fbcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[13]);
    // 0x123fc0: 0xa46501a6  sh          $a1, 0x1A6($v1)
    ctx->pc = 0x123fc0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 422), (uint16_t)GPR_U32(ctx, 5));
    // 0x123fc4: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123fc8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x123fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x123fcc: 0xa46601a8  sh          $a2, 0x1A8($v1)
    ctx->pc = 0x123fccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 424), (uint16_t)GPR_U32(ctx, 6));
    // 0x123fd0: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123fd4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x123fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x123fd8: 0xe4610040  swc1        $f1, 0x40($v1)
    ctx->pc = 0x123fd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
    // 0x123fdc: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123fe0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x123fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x123fe4: 0xe4600044  swc1        $f0, 0x44($v1)
    ctx->pc = 0x123fe4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 68), bits); }
    // 0x123fe8: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123fec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x123fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x123ff0: 0xe46e0048  swc1        $f14, 0x48($v1)
    ctx->pc = 0x123ff0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
    // 0x123ff4: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x123ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123ff8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x123ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x123ffc: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x123ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
    // 0x124000: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x124000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124004: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x124004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x124008: 0x3e00008  jr          $ra
    ctx->pc = 0x124008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124008u;
        // 0x12400c: 0xa06701bd  sb          $a3, 0x1BD($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 445), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124010u;
}
