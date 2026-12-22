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

// Function: sub_0010FBC8
// Address: 0x10fbc8 - 0x10fc10
void sub_0010FBC8_0x10fbc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010FBC8_0x10fbc8");
#endif

    switch (ctx->pc) {
        case 0x10fbf0u: goto label_10fbf0;
        case 0x10fbf8u: goto label_10fbf8;
        case 0x10fc04u: goto label_10fc04;
        default: break;
    }

    ctx->pc = 0x10fbc8u;

    // 0x10fbc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10fbc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10fbcc: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x10fbccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x10fbd0: 0x240200f9  addiu       $v0, $zero, 0xF9
    ctx->pc = 0x10fbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
    // 0x10fbd4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10FBD4u;
    {
        const bool branch_taken_0x10fbd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10FBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FBD4u;
        // 0x10fbd8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fbd4) {
            ctx->pc = 0x10FBF0u;
            goto label_10fbf0;
        }
    }
    ctx->pc = 0x10FBDCu;
    // 0x10fbdc: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x10fbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x10fbe0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10FBE0u;
    {
        const bool branch_taken_0x10fbe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x10FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FBE0u;
        // 0x10fbe4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fbe0) {
            ctx->pc = 0x10FBF8u;
            goto label_10fbf8;
        }
    }
    ctx->pc = 0x10FBE8u;
    // 0x10fbe8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x10FBE8u;
    {
        const bool branch_taken_0x10fbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FBE8u;
        // 0x10fbec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fbe8) {
            ctx->pc = 0x10FC08u;
            goto label_10fc08;
        }
    }
    ctx->pc = 0x10FBF0u;
label_10fbf0:
    // 0x10fbf0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10FBF0u;
    {
        const bool branch_taken_0x10fbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FBF0u;
        // 0x10fbf4: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10fbf0) {
            ctx->pc = 0x10FBFCu;
            goto label_10fbfc;
        }
    }
    ctx->pc = 0x10FBF8u;
label_10fbf8:
    // 0x10fbf8: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x10fbf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_10fbfc:
    // 0x10fbfc: 0xc043e82  jal         func_10FA08
    ctx->pc = 0x10FBFCu;
    SET_GPR_U32(ctx, 31, 0x10FC04u);
    ctx->pc = 0x10FA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FA08u, 0x10FBFCu, 0x10FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FC04u;
label_10fc04:
    // 0x10fc04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10fc04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10fc08:
    // 0x10fc08: 0x3e00008  jr          $ra
    ctx->pc = 0x10FC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FC08u;
        // 0x10fc0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FC10u;
}
