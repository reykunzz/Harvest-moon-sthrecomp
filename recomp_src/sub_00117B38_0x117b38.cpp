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

// Function: sub_00117B38
// Address: 0x117b38 - 0x117b98
void sub_00117B38_0x117b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117B38_0x117b38");
#endif

    switch (ctx->pc) {
        case 0x117b64u: goto label_117b64;
        default: break;
    }

    ctx->pc = 0x117b38u;

    // 0x117b38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x117b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x117b3c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x117b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117b40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x117b40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b44: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x117b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x117b48: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x117b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b4c: 0x3c110086  lui         $s1, 0x86
    ctx->pc = 0x117b4cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
    // 0x117b50: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x117b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x117b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x117b58: 0xae20f410  sw          $zero, -0xBF0($s1)
    ctx->pc = 0x117b58u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85F410u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F410u, _value); } while (0);
    // 0x117b5c: 0xc0409a0  jal         func_102680
    ctx->pc = 0x117B5Cu;
    SET_GPR_U32(ctx, 31, 0x117B64u);
    ctx->pc = 0x117B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117B5Cu;
    // 0x117b60: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102680u, 0x117B5Cu, 0x117B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117B64u;
label_117b64:
    // 0x117b64: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x117b64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b68: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x117b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x117b6c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x117B6Cu;
    {
        const bool branch_taken_0x117b6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x117B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117B6Cu;
        // 0x117b70: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117b6c) {
            ctx->pc = 0x117B84u;
            goto label_117b84;
        }
    }
    ctx->pc = 0x117B74u;
    // 0x117b74: 0x8e22f410  lw          $v0, -0xBF0($s1)
    ctx->pc = 0x117b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294964240)));
    // 0x117b78: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x117B78u;
    {
        const bool branch_taken_0x117b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x117b78) {
            ctx->pc = 0x117B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117B78u;
            // 0x117b7c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117B84u;
            goto label_117b84;
        }
    }
    ctx->pc = 0x117B80u;
    // 0x117b80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x117b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_117b84:
    // 0x117b84: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x117b84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117b88: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x117b88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117b8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117b8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117b90: 0x3e00008  jr          $ra
    ctx->pc = 0x117B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117B90u;
        // 0x117b94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117B98u;
}
