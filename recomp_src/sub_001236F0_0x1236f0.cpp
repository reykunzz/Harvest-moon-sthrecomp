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

// Function: sub_001236F0
// Address: 0x1236f0 - 0x123750
void sub_001236F0_0x1236f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001236F0_0x1236f0");
#endif

    switch (ctx->pc) {
        case 0x12373cu: goto label_12373c;
        default: break;
    }

    ctx->pc = 0x1236f0u;

    // 0x1236f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1236f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1236f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1236f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1236f8: 0x8f858760  lw          $a1, -0x78A0($gp)
    ctx->pc = 0x1236f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x1236fc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1236fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x123700: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x123700u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x123704: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x123704u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x123708: 0x33180  sll         $a2, $v1, 6
    ctx->pc = 0x123708u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x12370c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x12370cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x123710: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x123710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x123714: 0x94a401a4  lhu         $a0, 0x1A4($a1)
    ctx->pc = 0x123714u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 420)));
    // 0x123718: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x123718u;
    {
        const bool branch_taken_0x123718 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x123718) {
            ctx->pc = 0x12373Cu;
            goto label_12373c;
        }
    }
    ctx->pc = 0x123720u;
    // 0x123720: 0x94a201b8  lhu         $v0, 0x1B8($a1)
    ctx->pc = 0x123720u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 440)));
    // 0x123724: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x123724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x123728: 0xa4a201b8  sh          $v0, 0x1B8($a1)
    ctx->pc = 0x123728u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 440), (uint16_t)GPR_U32(ctx, 2));
    // 0x12372c: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x12372cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x123730: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x123730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x123734: 0xc047f64  jal         func_11FD90
    ctx->pc = 0x123734u;
    SET_GPR_U32(ctx, 31, 0x12373Cu);
    ctx->pc = 0x123738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123734u;
    // 0x123738: 0x944401a4  lhu         $a0, 0x1A4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 420)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD90u, 0x123734u, 0x12373Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12373Cu;
label_12373c:
    // 0x12373c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12373cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123740: 0x3e00008  jr          $ra
    ctx->pc = 0x123740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123740u;
        // 0x123744: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123748u;
    // 0x123748: 0x0  nop
    ctx->pc = 0x123748u;
    // NOP
    // 0x12374c: 0x0  nop
    ctx->pc = 0x12374cu;
    // NOP
    ctx->pc = 0x123750u;
}
