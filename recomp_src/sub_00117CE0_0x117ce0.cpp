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

// Function: sub_00117CE0
// Address: 0x117ce0 - 0x117d48
void sub_00117CE0_0x117ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117CE0_0x117ce0");
#endif

    switch (ctx->pc) {
        case 0x117d08u: goto label_117d08;
        case 0x117d20u: goto label_117d20;
        default: break;
    }

    ctx->pc = 0x117ce0u;

    // 0x117ce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x117ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x117ce4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x117ce4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ce8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x117ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x117cec: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x117cecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117cf0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x117cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x117cf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x117cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117cf8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x117cf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117cfc: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x117cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x117d00: 0xc0456a2  jal         func_115A88
    ctx->pc = 0x117D00u;
    SET_GPR_U32(ctx, 31, 0x117D08u);
    ctx->pc = 0x117D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117D00u;
    // 0x117d04: 0x8605000e  lh          $a1, 0xE($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115A88u, 0x117D00u, 0x117D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117D08u;
label_117d08:
    // 0x117d08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x117d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d0c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x117d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x117d10: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x117D10u;
    {
        const bool branch_taken_0x117d10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x117D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117D10u;
        // 0x117d14: 0x9602000c  lhu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117d10) {
            ctx->pc = 0x117D20u;
            goto label_117d20;
        }
    }
    ctx->pc = 0x117D18u;
    // 0x117d18: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x117D18u;
    {
        const bool branch_taken_0x117d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117D18u;
        // 0x117d1c: 0x3042efff  andi        $v0, $v0, 0xEFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)61439);
        ctx->in_delay_slot = false;
        if (branch_taken_0x117d18) {
            ctx->pc = 0x117D30u;
            goto label_117d30;
        }
    }
    ctx->pc = 0x117D20u;
label_117d20:
    // 0x117d20: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x117d20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
    // 0x117d24: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x117d24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x117d28: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x117d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
    // 0x117d2c: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x117d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_117d30:
    // 0x117d30: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x117d30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x117d34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x117d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117d38: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x117d38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x117d3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x117d40: 0x3e00008  jr          $ra
    ctx->pc = 0x117D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117D40u;
        // 0x117d44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117D48u;
}
