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

// Function: sub_0011F3D0
// Address: 0x11f3d0 - 0x11f440
void sub_0011F3D0_0x11f3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F3D0_0x11f3d0");
#endif

    switch (ctx->pc) {
        case 0x11f3e0u: goto label_11f3e0;
        case 0x11f410u: goto label_11f410;
        default: break;
    }

    ctx->pc = 0x11f3d0u;

    // 0x11f3d0: 0x30a7ffff  andi        $a3, $a1, 0xFFFF
    ctx->pc = 0x11f3d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x11f3d4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x11f3d4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11f3d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11F3D8u;
    {
        const bool branch_taken_0x11f3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F3D8u;
        // 0x11f3dc: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f3d8) {
            ctx->pc = 0x11F3F8u;
            goto label_11f3f8;
        }
    }
    ctx->pc = 0x11F3E0u;
label_11f3e0:
    // 0x11f3e0: 0xa4850000  sh          $a1, 0x0($a0)
    ctx->pc = 0x11f3e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x11f3e4: 0xa4850004  sh          $a1, 0x4($a0)
    ctx->pc = 0x11f3e4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x11f3e8: 0xa4850002  sh          $a1, 0x2($a0)
    ctx->pc = 0x11f3e8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x11f3ec: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x11f3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x11f3f0: 0x24840006  addiu       $a0, $a0, 0x6
    ctx->pc = 0x11f3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x11f3f4: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x11f3f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_11f3f8:
    // 0x11f3f8: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x11f3f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x11f3fc: 0x67182a  slt         $v1, $v1, $a3
    ctx->pc = 0x11f3fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x11f400: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11F400u;
    {
        const bool branch_taken_0x11f400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f400) {
            ctx->pc = 0x11F3E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f3e0;
        }
    }
    ctx->pc = 0x11F408u;
    // 0x11f408: 0x3e00008  jr          $ra
    ctx->pc = 0x11F408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F410u;
label_11f410:
    // 0x11f410: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x11f410u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x11f414: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x11f414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x11f418: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x11f418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11f41c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x11f41cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x11f420: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x11f420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x11f424: 0xa4660000  sh          $a2, 0x0($v1)
    ctx->pc = 0x11f424u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x11f428: 0xa4670002  sh          $a3, 0x2($v1)
    ctx->pc = 0x11f428u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x11f42c: 0x3e00008  jr          $ra
    ctx->pc = 0x11F42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F42Cu;
        // 0x11f430: 0xa4680004  sh          $t0, 0x4($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F434u;
    // 0x11f434: 0x0  nop
    ctx->pc = 0x11f434u;
    // NOP
    // 0x11f438: 0x0  nop
    ctx->pc = 0x11f438u;
    // NOP
    // 0x11f43c: 0x0  nop
    ctx->pc = 0x11f43cu;
    // NOP
    ctx->pc = 0x11f440u;
}
