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

// Function: sub_00115998
// Address: 0x115998 - 0x115a20
void sub_00115998_0x115998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115998_0x115998");
#endif

    switch (ctx->pc) {
        case 0x1159d0u: goto label_1159d0;
        case 0x1159e4u: goto label_1159e4;
        case 0x1159f8u: goto label_1159f8;
        default: break;
    }

    ctx->pc = 0x115998u;

    // 0x115998: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x115998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11599c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x11599cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1159a0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1159a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1159a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1159a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1159a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1159a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1159ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1159acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1159b0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1159b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1159b4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1159b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1159b8: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1159B8u;
    {
        const bool branch_taken_0x1159b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1159BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1159B8u;
        // 0x1159bc: 0xffb30030  sd          $s3, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1159b8) {
            ctx->pc = 0x1159F8u;
            goto label_1159f8;
        }
    }
    ctx->pc = 0x1159C0u;
    // 0x1159c0: 0x3c130026  lui         $s3, 0x26
    ctx->pc = 0x1159c0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)38 << 16));
    // 0x1159c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1159c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1159c8: 0xc045f5a  jal         func_117D68
    ctx->pc = 0x1159C8u;
    SET_GPR_U32(ctx, 31, 0x1159D0u);
    ctx->pc = 0x1159CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1159C8u;
    // 0x1159cc: 0x266547b0  addiu       $a1, $s3, 0x47B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 18352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117D68u, 0x1159C8u, 0x1159D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1159D0u;
label_1159d0:
    // 0x1159d0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1159D0u;
    {
        const bool branch_taken_0x1159d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1159D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1159D0u;
        // 0x1159d4: 0x3c050026  lui         $a1, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1159d0) {
            ctx->pc = 0x1159ECu;
            goto label_1159ec;
        }
    }
    ctx->pc = 0x1159D8u;
    // 0x1159d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1159d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1159dc: 0xc045f5a  jal         func_117D68
    ctx->pc = 0x1159DCu;
    SET_GPR_U32(ctx, 31, 0x1159E4u);
    ctx->pc = 0x1159E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1159DCu;
    // 0x1159e0: 0x24a547a0  addiu       $a1, $a1, 0x47A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117D68u, 0x1159DCu, 0x1159E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1159E4u;
label_1159e4:
    // 0x1159e4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1159E4u;
    {
        const bool branch_taken_0x1159e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1159E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1159E4u;
        // 0x1159e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1159e4) {
            ctx->pc = 0x115A00u;
            goto label_115a00;
        }
    }
    ctx->pc = 0x1159ECu;
label_1159ec:
    // 0x1159ec: 0xae300034  sw          $s0, 0x34($s1)
    ctx->pc = 0x1159ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16));
    // 0x1159f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1159F0u;
    {
        const bool branch_taken_0x1159f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1159F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1159F0u;
        // 0x1159f4: 0xae320030  sw          $s2, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1159f0) {
            ctx->pc = 0x1159FCu;
            goto label_1159fc;
        }
    }
    ctx->pc = 0x1159F8u;
label_1159f8:
    // 0x1159f8: 0x3c130026  lui         $s3, 0x26
    ctx->pc = 0x1159f8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)38 << 16));
label_1159fc:
    // 0x1159fc: 0x266247b0  addiu       $v0, $s3, 0x47B0
    ctx->pc = 0x1159fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 18352));
label_115a00:
    // 0x115a00: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x115a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x115a04: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x115a04u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x115a08: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x115a08u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x115a0c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x115a0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x115a10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x115a10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x115a14: 0x3e00008  jr          $ra
    ctx->pc = 0x115A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115A14u;
        // 0x115a18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115A1Cu;
    // 0x115a1c: 0x0  nop
    ctx->pc = 0x115a1cu;
    // NOP
    ctx->pc = 0x115a20u;
}
