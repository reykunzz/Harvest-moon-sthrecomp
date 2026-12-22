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

// Function: sub_00102B08
// Address: 0x102b08 - 0x102bd8
void sub_00102B08_0x102b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102B08_0x102b08");
#endif

    switch (ctx->pc) {
        case 0x102b38u: goto label_102b38;
        case 0x102b40u: goto label_102b40;
        case 0x102b58u: goto label_102b58;
        case 0x102b70u: goto label_102b70;
        case 0x102ba0u: goto label_102ba0;
        case 0x102ba8u: goto label_102ba8;
        case 0x102bc0u: goto label_102bc0;
        default: break;
    }

    ctx->pc = 0x102b08u;

    // 0x102b08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x102b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x102b0c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x102b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x102b10: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x102b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x102b14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x102b14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102b18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x102b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x102b1c: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x102b1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x102b20: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x102b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x102b24: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x102b24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x102b28: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102B28u;
    {
        const bool branch_taken_0x102b28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x102b28) {
            ctx->pc = 0x102B38u;
            goto label_102b38;
        }
    }
    ctx->pc = 0x102B30u;
    // 0x102b30: 0xc04272c  jal         func_109CB0
    ctx->pc = 0x102B30u;
    SET_GPR_U32(ctx, 31, 0x102B38u);
    ctx->pc = 0x109CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CB0u, 0x102B30u, 0x102B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102B38u;
label_102b38:
    // 0x102b38: 0xc04078c  jal         func_101E30
    ctx->pc = 0x102B38u;
    SET_GPR_U32(ctx, 31, 0x102B40u);
    ctx->pc = 0x102B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102B38u;
    // 0x102b3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101E30u, 0x102B38u, 0x102B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102B40u;
label_102b40:
    // 0x102b40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x102b40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102b44: 0xf  sync
    ctx->pc = 0x102b44u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x102b48: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x102B48u;
    {
        const bool branch_taken_0x102b48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x102B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102B48u;
        // 0x102b4c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102b48) {
            ctx->pc = 0x102B5Cu;
            goto label_102b5c;
        }
    }
    ctx->pc = 0x102B50u;
    // 0x102b50: 0xc04273e  jal         func_109CF8
    ctx->pc = 0x102B50u;
    SET_GPR_U32(ctx, 31, 0x102B58u);
    ctx->pc = 0x109CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CF8u, 0x102B50u, 0x102B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102B58u;
label_102b58:
    // 0x102b58: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x102b58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_102b5c:
    // 0x102b5c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x102b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x102b60: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x102b60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102b64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102b64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102b68: 0x3e00008  jr          $ra
    ctx->pc = 0x102B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102B68u;
        // 0x102b6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102B70u;
label_102b70:
    // 0x102b70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x102b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x102b74: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x102b74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x102b78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x102b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x102b7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x102b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102b80: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x102b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x102b84: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x102b84u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x102b88: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x102b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x102b8c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x102b8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x102b90: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102B90u;
    {
        const bool branch_taken_0x102b90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x102b90) {
            ctx->pc = 0x102BA0u;
            goto label_102ba0;
        }
    }
    ctx->pc = 0x102B98u;
    // 0x102b98: 0xc04272c  jal         func_109CB0
    ctx->pc = 0x102B98u;
    SET_GPR_U32(ctx, 31, 0x102BA0u);
    ctx->pc = 0x109CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CB0u, 0x102B98u, 0x102BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102BA0u;
label_102ba0:
    // 0x102ba0: 0xc040788  jal         func_101E20
    ctx->pc = 0x102BA0u;
    SET_GPR_U32(ctx, 31, 0x102BA8u);
    ctx->pc = 0x102BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102BA0u;
    // 0x102ba4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101E20u, 0x102BA0u, 0x102BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102BA8u;
label_102ba8:
    // 0x102ba8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x102ba8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102bac: 0xf  sync
    ctx->pc = 0x102bacu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x102bb0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x102BB0u;
    {
        const bool branch_taken_0x102bb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x102BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102BB0u;
        // 0x102bb4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102bb0) {
            ctx->pc = 0x102BC4u;
            goto label_102bc4;
        }
    }
    ctx->pc = 0x102BB8u;
    // 0x102bb8: 0xc04273e  jal         func_109CF8
    ctx->pc = 0x102BB8u;
    SET_GPR_U32(ctx, 31, 0x102BC0u);
    ctx->pc = 0x109CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109CF8u, 0x102BB8u, 0x102BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102BC0u;
label_102bc0:
    // 0x102bc0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x102bc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_102bc4:
    // 0x102bc4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x102bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x102bc8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x102bc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102bcc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102bccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x102BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102BD0u;
        // 0x102bd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102BD8u;
}
