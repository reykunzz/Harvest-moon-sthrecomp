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

// Function: sub_00117BF8
// Address: 0x117bf8 - 0x117c60
void sub_00117BF8_0x117bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117BF8_0x117bf8");
#endif

    switch (ctx->pc) {
        case 0x117c20u: goto label_117c20;
        case 0x117c40u: goto label_117c40;
        default: break;
    }

    ctx->pc = 0x117bf8u;

    // 0x117bf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x117bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x117bfc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x117bfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c00: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x117c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117c04: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x117c04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x117c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x117c0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x117c0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x117c10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c14: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x117c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x117c18: 0xc045ece  jal         func_117B38
    ctx->pc = 0x117C18u;
    SET_GPR_U32(ctx, 31, 0x117C20u);
    ctx->pc = 0x117C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117C18u;
    // 0x117c1c: 0x8605000e  lh          $a1, 0xE($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117B38u, 0x117C18u, 0x117C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117C20u;
label_117c20:
    // 0x117c20: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x117c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x117c24: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x117c24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x117c28: 0x4620005  bltzl       $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x117C28u;
    {
        const bool branch_taken_0x117c28 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x117c28) {
            ctx->pc = 0x117C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117C28u;
            // 0x117c2c: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117C40u;
            goto label_117c40;
        }
    }
    ctx->pc = 0x117C30u;
    // 0x117c30: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x117c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x117c34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x117c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x117c38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x117C38u;
    {
        const bool branch_taken_0x117c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117C38u;
        // 0x117c3c: 0xae020050  sw          $v0, 0x50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117c38) {
            ctx->pc = 0x117C48u;
            goto label_117c48;
        }
    }
    ctx->pc = 0x117C40u;
label_117c40:
    // 0x117c40: 0x3042efff  andi        $v0, $v0, 0xEFFF
    ctx->pc = 0x117c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)61439);
    // 0x117c44: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x117c44u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
label_117c48:
    // 0x117c48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x117c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117c4c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x117c4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117c50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117c54: 0x3e00008  jr          $ra
    ctx->pc = 0x117C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117C54u;
        // 0x117c58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117C5Cu;
    // 0x117c5c: 0x0  nop
    ctx->pc = 0x117c5cu;
    // NOP
    ctx->pc = 0x117c60u;
}
