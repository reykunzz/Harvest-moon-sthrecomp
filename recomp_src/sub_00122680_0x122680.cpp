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

// Function: sub_00122680
// Address: 0x122680 - 0x1226f0
void sub_00122680_0x122680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122680_0x122680");
#endif

    ctx->pc = 0x122680u;

    // 0x122680: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x122680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122684: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x122684u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x122688: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x122688u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12268c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12268cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x122690: 0x33180  sll         $a2, $v1, 6
    ctx->pc = 0x122690u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x122694: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x122694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x122698: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x122698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x12269c: 0xe46c0140  swc1        $f12, 0x140($v1)
    ctx->pc = 0x12269cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 320), bits); }
    // 0x1226a0: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1226a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1226a4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1226a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1226a8: 0xe46d0144  swc1        $f13, 0x144($v1)
    ctx->pc = 0x1226a8u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 324), bits); }
    // 0x1226ac: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1226acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1226b0: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1226b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1226b4: 0xe46e0148  swc1        $f14, 0x148($v1)
    ctx->pc = 0x1226b4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 328), bits); }
    // 0x1226b8: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1226b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1226bc: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1226bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1226c0: 0xac64014c  sw          $a0, 0x14C($v1)
    ctx->pc = 0x1226c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 332), GPR_U32(ctx, 4));
    // 0x1226c4: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1226c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1226c8: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1226c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1226cc: 0xe46f0150  swc1        $f15, 0x150($v1)
    ctx->pc = 0x1226ccu;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 336), bits); }
    // 0x1226d0: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x1226d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1226d4: 0xc32021  addu        $a0, $a2, $v1
    ctx->pc = 0x1226d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1226d8: 0x908301bf  lbu         $v1, 0x1BF($a0)
    ctx->pc = 0x1226d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 447)));
    // 0x1226dc: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1226dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1226e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1226E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1226E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1226E0u;
        // 0x1226e4: 0xa08301bf  sb          $v1, 0x1BF($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 447), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1226E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1226E8u;
    // 0x1226e8: 0x0  nop
    ctx->pc = 0x1226e8u;
    // NOP
    // 0x1226ec: 0x0  nop
    ctx->pc = 0x1226ecu;
    // NOP
    ctx->pc = 0x1226f0u;
}
