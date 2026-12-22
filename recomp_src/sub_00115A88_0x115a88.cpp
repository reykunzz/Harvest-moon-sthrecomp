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

// Function: sub_00115A88
// Address: 0x115a88 - 0x115ae8
void sub_00115A88_0x115a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115A88_0x115a88");
#endif

    switch (ctx->pc) {
        case 0x115ab4u: goto label_115ab4;
        default: break;
    }

    ctx->pc = 0x115a88u;

    // 0x115a88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x115a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x115a8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x115a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x115a90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x115a90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115a94: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x115a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x115a98: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x115a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115a9c: 0x3c110086  lui         $s1, 0x86
    ctx->pc = 0x115a9cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
    // 0x115aa0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x115aa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115aa4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x115aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x115aa8: 0xae20f410  sw          $zero, -0xBF0($s1)
    ctx->pc = 0x115aa8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85F410u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F410u, _value); } while (0);
    // 0x115aac: 0xc0409cc  jal         func_102730
    ctx->pc = 0x115AACu;
    SET_GPR_U32(ctx, 31, 0x115AB4u);
    ctx->pc = 0x115AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115AACu;
    // 0x115ab0: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102730u, 0x115AACu, 0x115AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115AB4u;
label_115ab4:
    // 0x115ab4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x115ab4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115ab8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x115ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x115abc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x115ABCu;
    {
        const bool branch_taken_0x115abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x115AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115ABCu;
        // 0x115ac0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115abc) {
            ctx->pc = 0x115AD4u;
            goto label_115ad4;
        }
    }
    ctx->pc = 0x115AC4u;
    // 0x115ac4: 0x8e22f410  lw          $v0, -0xBF0($s1)
    ctx->pc = 0x115ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294964240)));
    // 0x115ac8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x115AC8u;
    {
        const bool branch_taken_0x115ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x115ac8) {
            ctx->pc = 0x115ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115AC8u;
            // 0x115acc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115AD4u;
            goto label_115ad4;
        }
    }
    ctx->pc = 0x115AD0u;
    // 0x115ad0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x115ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_115ad4:
    // 0x115ad4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x115ad4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115ad8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x115ad8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x115adc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115adcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x115ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x115AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115AE0u;
        // 0x115ae4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115AE8u;
}
