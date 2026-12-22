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

// Function: sub_001038F0
// Address: 0x1038f0 - 0x1039a0
void sub_001038F0_0x1038f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001038F0_0x1038f0");
#endif

    switch (ctx->pc) {
        case 0x103930u: goto label_103930;
        case 0x103938u: goto label_103938;
        case 0x103978u: goto label_103978;
        default: break;
    }

    ctx->pc = 0x1038f0u;

    // 0x1038f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1038f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1038f4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1038f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1038f8: 0x3c110022  lui         $s1, 0x22
    ctx->pc = 0x1038f8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)34 << 16));
    // 0x1038fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1038fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x103900: 0x8e257f10  lw          $a1, 0x7F10($s1)
    ctx->pc = 0x103900u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x227F10u));
    // 0x103904: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x103904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103908: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x103908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10390c: 0x28a2007e  slti        $v0, $a1, 0x7E
    ctx->pc = 0x10390cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)126) ? 1 : 0);
    // 0x103910: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x103910u;
    {
        const bool branch_taken_0x103910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x103914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103910u;
        // 0x103914: 0xffb20020  sd          $s2, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103910) {
            ctx->pc = 0x103938u;
            goto label_103938;
        }
    }
    ctx->pc = 0x103918u;
    // 0x103918: 0x3c120027  lui         $s2, 0x27
    ctx->pc = 0x103918u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)39 << 16));
    // 0x10391c: 0xae207f10  sw          $zero, 0x7F10($s1)
    ctx->pc = 0x10391cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32528), GPR_U32(ctx, 0));
    // 0x103920: 0x26428880  addiu       $v0, $s2, -0x7780
    ctx->pc = 0x103920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936704));
    // 0x103924: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x103924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103928: 0xc040cdc  jal         func_103370
    ctx->pc = 0x103928u;
    SET_GPR_U32(ctx, 31, 0x103930u);
    ctx->pc = 0x10392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103928u;
    // 0x10392c: 0xa040007f  sb          $zero, 0x7F($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 127), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103370u, 0x103928u, 0x103930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103930u;
label_103930:
    // 0x103930: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x103930u;
    {
        const bool branch_taken_0x103930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103930u;
        // 0x103934: 0x8e257f10  lw          $a1, 0x7F10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103930) {
            ctx->pc = 0x10393Cu;
            goto label_10393c;
        }
    }
    ctx->pc = 0x103938u;
label_103938:
    // 0x103938: 0x3c120027  lui         $s2, 0x27
    ctx->pc = 0x103938u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)39 << 16));
label_10393c:
    // 0x10393c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x10393cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x103940: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x103940u;
    {
        const bool branch_taken_0x103940 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x103944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103940u;
        // 0x103944: 0x26428880  addiu       $v0, $s2, -0x7780 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103940) {
            ctx->pc = 0x103978u;
            goto label_103978;
        }
    }
    ctx->pc = 0x103948u;
    // 0x103948: 0x26448880  addiu       $a0, $s2, -0x7780
    ctx->pc = 0x103948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936704));
    // 0x10394c: 0xae207f10  sw          $zero, 0x7F10($s1)
    ctx->pc = 0x10394cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32528), GPR_U32(ctx, 0));
    // 0x103950: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x103950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x103954: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x103954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x103958: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x103958u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x10395c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x10395cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103960: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x103960u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x103964: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x103964u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x103968: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103968u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10396c: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x10396cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x103970: 0x8040cdc  j           func_103370
    ctx->pc = 0x103970u;
    ctx->pc = 0x103974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103970u;
    // 0x103974: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103370u;
    sub_00103370_0x103370(rdram, ctx, runtime); return;
    ctx->pc = 0x103978u;
label_103978:
    // 0x103978: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x103978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x10397c: 0xae237f10  sw          $v1, 0x7F10($s1)
    ctx->pc = 0x10397cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32528), GPR_U32(ctx, 3));
    // 0x103980: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x103980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x103984: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x103984u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x103988: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x103988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10398c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10398cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x103990: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x103990u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x103994: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103994u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103998: 0x3e00008  jr          $ra
    ctx->pc = 0x103998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103998u;
        // 0x10399c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1039A0u;
}
