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

// Function: sub_00116D80
// Address: 0x116d80 - 0x116e08
void sub_00116D80_0x116d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116D80_0x116d80");
#endif

    ctx->pc = 0x116d80u;

    // 0x116d80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x116d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x116d84: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x116d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x116d88: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116D88u;
    {
        const bool branch_taken_0x116d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x116D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116D88u;
        // 0x116d8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116d88) {
            ctx->pc = 0x116D98u;
            goto label_116d98;
        }
    }
    ctx->pc = 0x116D90u;
    // 0x116d90: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x116d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x116d94: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x116d94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_116d98:
    // 0x116d98: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x116d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x116d9c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x116d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x116da0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116DA0u;
    {
        const bool branch_taken_0x116da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x116da0) {
            ctx->pc = 0x116DB0u;
            goto label_116db0;
        }
    }
    ctx->pc = 0x116DA8u;
    // 0x116da8: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x116da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x116dac: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x116dacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_116db0:
    // 0x116db0: 0x3c02f000  lui         $v0, 0xF000
    ctx->pc = 0x116db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61440 << 16));
    // 0x116db4: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x116db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x116db8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116DB8u;
    {
        const bool branch_taken_0x116db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x116db8) {
            ctx->pc = 0x116DC8u;
            goto label_116dc8;
        }
    }
    ctx->pc = 0x116DC0u;
    // 0x116dc0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x116dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x116dc4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x116dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_116dc8:
    // 0x116dc8: 0x3c02c000  lui         $v0, 0xC000
    ctx->pc = 0x116dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
    // 0x116dcc: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x116dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x116dd0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x116DD0u;
    {
        const bool branch_taken_0x116dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x116dd0) {
            ctx->pc = 0x116DE0u;
            goto label_116de0;
        }
    }
    ctx->pc = 0x116DD8u;
    // 0x116dd8: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x116dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x116ddc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x116ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_116de0:
    // 0x116de0: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x116DE0u;
    {
        const bool branch_taken_0x116de0 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x116DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116DE0u;
        // 0x116de4: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116de0) {
            ctx->pc = 0x116DF8u;
            goto label_116df8;
        }
    }
    ctx->pc = 0x116DE8u;
    // 0x116de8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x116de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x116dec: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x116decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x116df0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x116DF0u;
    {
        const bool branch_taken_0x116df0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x116DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116DF0u;
        // 0x116df4: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x116df0) {
            ctx->pc = 0x116DFCu;
            goto label_116dfc;
        }
    }
    ctx->pc = 0x116DF8u;
label_116df8:
    // 0x116df8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x116df8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_116dfc:
    // 0x116dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x116DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116E04u;
    // 0x116e04: 0x0  nop
    ctx->pc = 0x116e04u;
    // NOP
    ctx->pc = 0x116e08u;
}
