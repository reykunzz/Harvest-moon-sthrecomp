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

// Function: sub_001226F0
// Address: 0x1226f0 - 0x122760
void sub_001226F0_0x1226f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001226F0_0x1226f0");
#endif

    ctx->pc = 0x1226f0u;

    // 0x1226f0: 0x8f8b8760  lw          $t3, -0x78A0($gp)
    ctx->pc = 0x1226f0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1226f4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1226f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1226f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1226f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1226fc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1226fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x122700: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x122700u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x122704: 0x8b1821  addu        $v1, $a0, $t3
    ctx->pc = 0x122704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x122708: 0xac650154  sw          $a1, 0x154($v1)
    ctx->pc = 0x122708u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 340), GPR_U32(ctx, 5));
    // 0x12270c: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x12270cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122710: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x122710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x122714: 0xac660158  sw          $a2, 0x158($v1)
    ctx->pc = 0x122714u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 344), GPR_U32(ctx, 6));
    // 0x122718: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12271c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12271cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x122720: 0xac67015c  sw          $a3, 0x15C($v1)
    ctx->pc = 0x122720u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 348), GPR_U32(ctx, 7));
    // 0x122724: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122728: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x122728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12272c: 0xac680160  sw          $t0, 0x160($v1)
    ctx->pc = 0x12272cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 352), GPR_U32(ctx, 8));
    // 0x122730: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122734: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x122734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x122738: 0xac690164  sw          $t1, 0x164($v1)
    ctx->pc = 0x122738u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 356), GPR_U32(ctx, 9));
    // 0x12273c: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x12273cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122740: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x122740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x122744: 0xa46a0168  sh          $t2, 0x168($v1)
    ctx->pc = 0x122744u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 360), (uint16_t)GPR_U32(ctx, 10));
    // 0x122748: 0x8f838760  lw          $v1, -0x78A0($gp)
    ctx->pc = 0x122748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x12274c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x12274cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x122750: 0x908301bf  lbu         $v1, 0x1BF($a0)
    ctx->pc = 0x122750u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 447)));
    // 0x122754: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x122754u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x122758: 0x3e00008  jr          $ra
    ctx->pc = 0x122758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122758u;
        // 0x12275c: 0xa08301bf  sb          $v1, 0x1BF($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 447), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122760u;
}
