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

// Function: sub_00119BE0
// Address: 0x119be0 - 0x119c40
void sub_00119BE0_0x119be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119BE0_0x119be0");
#endif

    switch (ctx->pc) {
        case 0x119c0cu: goto label_119c0c;
        default: break;
    }

    ctx->pc = 0x119be0u;

    // 0x119be0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x119be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x119be4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x119be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x119be8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x119be8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119bec: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x119becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x119bf0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x119bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119bf4: 0x3c110086  lui         $s1, 0x86
    ctx->pc = 0x119bf4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
    // 0x119bf8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x119bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119bfc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x119bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x119c00: 0xae20f410  sw          $zero, -0xBF0($s1)
    ctx->pc = 0x119c00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x85F410u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85F410u, _value); } while (0);
    // 0x119c04: 0xc040980  jal         func_102600
    ctx->pc = 0x119C04u;
    SET_GPR_U32(ctx, 31, 0x119C0Cu);
    ctx->pc = 0x119C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119C04u;
    // 0x119c08: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102600u, 0x119C04u, 0x119C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119C0Cu;
label_119c0c:
    // 0x119c0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x119c0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119c10: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x119c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119c14: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x119C14u;
    {
        const bool branch_taken_0x119c14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x119C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C14u;
        // 0x119c18: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119c14) {
            ctx->pc = 0x119C2Cu;
            goto label_119c2c;
        }
    }
    ctx->pc = 0x119C1Cu;
    // 0x119c1c: 0x8e22f410  lw          $v0, -0xBF0($s1)
    ctx->pc = 0x119c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294964240)));
    // 0x119c20: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x119C20u;
    {
        const bool branch_taken_0x119c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x119c20) {
            ctx->pc = 0x119C24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119C20u;
            // 0x119c24: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119C2Cu;
            goto label_119c2c;
        }
    }
    ctx->pc = 0x119C28u;
    // 0x119c28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x119c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_119c2c:
    // 0x119c2c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x119c2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119c30: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x119c30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x119c34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x119c34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x119c38: 0x3e00008  jr          $ra
    ctx->pc = 0x119C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C38u;
        // 0x119c3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119C40u;
}
