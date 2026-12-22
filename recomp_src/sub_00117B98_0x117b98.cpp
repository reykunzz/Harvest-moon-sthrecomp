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

// Function: sub_00117B98
// Address: 0x117b98 - 0x117bf8
void sub_00117B98_0x117b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117B98_0x117b98");
#endif

    switch (ctx->pc) {
        case 0x117bbcu: goto label_117bbc;
        default: break;
    }

    ctx->pc = 0x117b98u;

    // 0x117b98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x117b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x117b9c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x117b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x117ba0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x117ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117ba4: 0x3c110086  lui         $s1, 0x86
    ctx->pc = 0x117ba4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
    // 0x117ba8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x117ba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117bac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x117bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x117bb0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x117bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117bb4: 0xc0409ce  jal         func_102738
    ctx->pc = 0x117BB4u;
    SET_GPR_U32(ctx, 31, 0x117BBCu);
    ctx->pc = 0x117BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117BB4u;
    // 0x117bb8: 0xae20f410  sw          $zero, -0xBF0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294964240), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102738u, 0x117BB4u, 0x117BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117BBCu;
label_117bbc:
    // 0x117bbc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x117bbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117bc0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x117bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x117bc4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x117bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x117bc8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x117BC8u;
    {
        const bool branch_taken_0x117bc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x117BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117BC8u;
        // 0x117bcc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117bc8) {
            ctx->pc = 0x117BE0u;
            goto label_117be0;
        }
    }
    ctx->pc = 0x117BD0u;
    // 0x117bd0: 0x8e22f410  lw          $v0, -0xBF0($s1)
    ctx->pc = 0x117bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294964240)));
    // 0x117bd4: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x117BD4u;
    {
        const bool branch_taken_0x117bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x117bd4) {
            ctx->pc = 0x117BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117BD4u;
            // 0x117bd8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117BE0u;
            goto label_117be0;
        }
    }
    ctx->pc = 0x117BDCu;
    // 0x117bdc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x117bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_117be0:
    // 0x117be0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x117be0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117be4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x117be4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117be8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117be8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117bec: 0x3e00008  jr          $ra
    ctx->pc = 0x117BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117BECu;
        // 0x117bf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117BF4u;
    // 0x117bf4: 0x0  nop
    ctx->pc = 0x117bf4u;
    // NOP
    ctx->pc = 0x117bf8u;
}
