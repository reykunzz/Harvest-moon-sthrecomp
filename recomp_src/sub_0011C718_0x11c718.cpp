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

// Function: sub_0011C718
// Address: 0x11c718 - 0x11cd68
void sub_0011C718_0x11c718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C718_0x11c718");
#endif

    switch (ctx->pc) {
        case 0x11c72cu: goto label_11c72c;
        case 0x11c734u: goto label_11c734;
        case 0x11c740u: goto label_11c740;
        case 0x11c748u: goto label_11c748;
        case 0x11c770u: goto label_11c770;
        case 0x11c7c0u: goto label_11c7c0;
        case 0x11c800u: goto label_11c800;
        case 0x11c824u: goto label_11c824;
        case 0x11c838u: goto label_11c838;
        case 0x11c85cu: goto label_11c85c;
        case 0x11c874u: goto label_11c874;
        case 0x11c8acu: goto label_11c8ac;
        case 0x11c8e0u: goto label_11c8e0;
        case 0x11c90cu: goto label_11c90c;
        case 0x11c950u: goto label_11c950;
        case 0x11c970u: goto label_11c970;
        case 0x11c980u: goto label_11c980;
        case 0x11c990u: goto label_11c990;
        case 0x11c998u: goto label_11c998;
        case 0x11c9a8u: goto label_11c9a8;
        case 0x11c9c8u: goto label_11c9c8;
        case 0x11c9d8u: goto label_11c9d8;
        case 0x11c9f4u: goto label_11c9f4;
        case 0x11c9fcu: goto label_11c9fc;
        case 0x11ca10u: goto label_11ca10;
        case 0x11ca30u: goto label_11ca30;
        case 0x11ca40u: goto label_11ca40;
        case 0x11ca80u: goto label_11ca80;
        case 0x11ca9cu: goto label_11ca9c;
        case 0x11cac0u: goto label_11cac0;
        case 0x11cae4u: goto label_11cae4;
        case 0x11cb48u: goto label_11cb48;
        case 0x11cb90u: goto label_11cb90;
        case 0x11cbd8u: goto label_11cbd8;
        case 0x11cbf4u: goto label_11cbf4;
        case 0x11cc08u: goto label_11cc08;
        case 0x11cc28u: goto label_11cc28;
        case 0x11cc38u: goto label_11cc38;
        case 0x11cc50u: goto label_11cc50;
        case 0x11cc98u: goto label_11cc98;
        case 0x11ccb0u: goto label_11ccb0;
        case 0x11ccc8u: goto label_11ccc8;
        case 0x11cd00u: goto label_11cd00;
        case 0x11cd44u: goto label_11cd44;
        case 0x11cd58u: goto label_11cd58;
        default: break;
    }

    ctx->pc = 0x11c718u;

label_11c718:
    // 0x11c718: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x11c718u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c71c: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x11c71cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x11c720: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x11c720u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11c724: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C724u;
    {
        const bool branch_taken_0x11c724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c724) {
            ctx->pc = 0x11C728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C724u;
            // 0x11c728: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C734u;
            goto label_11c734;
        }
    }
    ctx->pc = 0x11C72Cu;
label_11c72c:
    // 0x11c72c: 0x3e00008  jr          $ra
    ctx->pc = 0x11C72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C72Cu;
        // 0x11c730: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C734u;
label_11c734:
    // 0x11c734: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x11c734u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11c738: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C738u;
    {
        const bool branch_taken_0x11c738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C738u;
        // 0x11c73c: 0x38820004  xori        $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c738) {
            ctx->pc = 0x11C748u;
            goto label_11c748;
        }
    }
    ctx->pc = 0x11C740u;
label_11c740:
    // 0x11c740: 0x3e00008  jr          $ra
    ctx->pc = 0x11C740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C740u;
        // 0x11c744: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C748u;
label_11c748:
    // 0x11c748: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11C748u;
    {
        const bool branch_taken_0x11c748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C748u;
        // 0x11c74c: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c748) {
            ctx->pc = 0x11C770u;
            goto label_11c770;
        }
    }
    ctx->pc = 0x11C750u;
    // 0x11c750: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x11C750u;
    {
        const bool branch_taken_0x11c750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c750) {
            ctx->pc = 0x11C72Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c72c;
        }
    }
    ctx->pc = 0x11C758u;
    // 0x11c758: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x11c758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11c75c: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x11c75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x11c760: 0x1043fff2  beq         $v0, $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x11C760u;
    {
        const bool branch_taken_0x11c760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x11C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C760u;
        // 0x11c764: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c760) {
            ctx->pc = 0x11C72Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c72c;
        }
    }
    ctx->pc = 0x11C768u;
    // 0x11c768: 0x3e00008  jr          $ra
    ctx->pc = 0x11C768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C768u;
        // 0x11c76c: 0x2442ed80  addiu       $v0, $v0, -0x1280 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C770u;
label_11c770:
    // 0x11c770: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x11C770u;
    {
        const bool branch_taken_0x11c770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C770u;
        // 0x11c774: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c770) {
            ctx->pc = 0x11C740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c740;
        }
    }
    ctx->pc = 0x11C778u;
    // 0x11c778: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x11C778u;
    {
        const bool branch_taken_0x11c778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C778u;
        // 0x11c77c: 0x38820002  xori        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c778) {
            ctx->pc = 0x11C7C0u;
            goto label_11c7c0;
        }
    }
    ctx->pc = 0x11C780u;
    // 0x11c780: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x11C780u;
    {
        const bool branch_taken_0x11c780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c780) {
            ctx->pc = 0x11C72Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c72c;
        }
    }
    ctx->pc = 0x11C788u;
    // 0x11c788: 0x69220007  ldl         $v0, 0x7($t1)
    ctx->pc = 0x11c788u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x11c78c: 0x6d220000  ldr         $v0, 0x0($t1)
    ctx->pc = 0x11c78cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x11c790: 0x6923000f  ldl         $v1, 0xF($t1)
    ctx->pc = 0x11c790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x11c794: 0x6d230008  ldr         $v1, 0x8($t1)
    ctx->pc = 0x11c794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x11c798: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x11c798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x11c79c: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x11c79cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x11c7a0: 0xb0c3000f  sdl         $v1, 0xF($a2)
    ctx->pc = 0x11c7a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x11c7a4: 0xb4c30008  sdr         $v1, 0x8($a2)
    ctx->pc = 0x11c7a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x11c7a8: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x11c7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x11c7ac: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x11c7acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c7b0: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x11c7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11c7b4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x11c7b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x11c7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x11C7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C7B8u;
        // 0x11c7bc: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C7C0u;
label_11c7c0:
    // 0x11c7c0: 0x1040ffdf  beqz        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x11C7C0u;
    {
        const bool branch_taken_0x11c7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C7C0u;
        // 0x11c7c4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c7c0) {
            ctx->pc = 0x11C740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c740;
        }
    }
    ctx->pc = 0x11C7C8u;
    // 0x11c7c8: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x11c7c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x11c7cc: 0x8ca80008  lw          $t0, 0x8($a1)
    ctx->pc = 0x11c7ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x11c7d0: 0x8d2b000c  lw          $t3, 0xC($t1)
    ctx->pc = 0x11c7d0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x11c7d4: 0xe81823  subu        $v1, $a3, $t0
    ctx->pc = 0x11c7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x11c7d8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x11c7d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x11c7dc: 0x32023  negu        $a0, $v1
    ctx->pc = 0x11c7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x11c7e0: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x11c7e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4));
    // 0x11c7e4: 0x28630020  slti        $v1, $v1, 0x20
    ctx->pc = 0x11c7e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x11c7e8: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x11C7E8u;
    {
        const bool branch_taken_0x11c7e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C7E8u;
        // 0x11c7ec: 0x8caa000c  lw          $t2, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c7e8) {
            ctx->pc = 0x11C85Cu;
            goto label_11c85c;
        }
    }
    ctx->pc = 0x11C7F0u;
    // 0x11c7f0: 0x107102a  slt         $v0, $t0, $a3
    ctx->pc = 0x11c7f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x11c7f4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x11C7F4u;
    {
        const bool branch_taken_0x11c7f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C7F4u;
        // 0x11c7f8: 0x8d290004  lw          $t1, 0x4($t1) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c7f4) {
            ctx->pc = 0x11C824u;
            goto label_11c824;
        }
    }
    ctx->pc = 0x11C7FCu;
    // 0x11c7fc: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x11c7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_11c800:
    // 0x11c800: 0xa1042  srl         $v0, $t2, 1
    ctx->pc = 0x11c800u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 10), 1));
    // 0x11c804: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x11c804u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x11c808: 0x31430001  andi        $v1, $t2, 0x1
    ctx->pc = 0x11c808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)1);
    // 0x11c80c: 0x107202a  slt         $a0, $t0, $a3
    ctx->pc = 0x11c80cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x11c810: 0x625025  or          $t2, $v1, $v0
    ctx->pc = 0x11c810u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11c814: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11C814u;
    {
        const bool branch_taken_0x11c814 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c814) {
            ctx->pc = 0x11C800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c800;
        }
    }
    ctx->pc = 0x11C81Cu;
    // 0x11c81c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11C81Cu;
    {
        const bool branch_taken_0x11c81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C81Cu;
        // 0x11c820: 0xe8102a  slt         $v0, $a3, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c81c) {
            ctx->pc = 0x11C82Cu;
            goto label_11c82c;
        }
    }
    ctx->pc = 0x11C824u;
label_11c824:
    // 0x11c824: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x11c824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11c828: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x11c828u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_11c82c:
    // 0x11c82c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x11C82Cu;
    {
        const bool branch_taken_0x11c82c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c82c) {
            ctx->pc = 0x11C880u;
            goto label_11c880;
        }
    }
    ctx->pc = 0x11C834u;
    // 0x11c834: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x11c834u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
label_11c838:
    // 0x11c838: 0xb1842  srl         $v1, $t3, 1
    ctx->pc = 0x11c838u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 11), 1));
    // 0x11c83c: 0x31620001  andi        $v0, $t3, 0x1
    ctx->pc = 0x11c83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x11c840: 0x435825  or          $t3, $v0, $v1
    ctx->pc = 0x11c840u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x11c844: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x11c844u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x11c848: 0x0  nop
    ctx->pc = 0x11c848u;
    // NOP
    // 0x11c84c: 0x14e0fffa  bnez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11C84Cu;
    {
        const bool branch_taken_0x11c84c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c84c) {
            ctx->pc = 0x11C838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c838;
        }
    }
    ctx->pc = 0x11C854u;
    // 0x11c854: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x11C854u;
    {
        const bool branch_taken_0x11c854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C854u;
        // 0x11c858: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c854) {
            ctx->pc = 0x11C880u;
            goto label_11c880;
        }
    }
    ctx->pc = 0x11C85Cu;
label_11c85c:
    // 0x11c85c: 0x107102a  slt         $v0, $t0, $a3
    ctx->pc = 0x11c85cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x11c860: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11C860u;
    {
        const bool branch_taken_0x11c860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C860u;
        // 0x11c864: 0x8d290004  lw          $t1, 0x4($t1) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c860) {
            ctx->pc = 0x11C874u;
            goto label_11c874;
        }
    }
    ctx->pc = 0x11C868u;
    // 0x11c868: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x11c868u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c86c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x11C86Cu;
    {
        const bool branch_taken_0x11c86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C86Cu;
        // 0x11c870: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c86c) {
            ctx->pc = 0x11C880u;
            goto label_11c880;
        }
    }
    ctx->pc = 0x11C874u;
label_11c874:
    // 0x11c874: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x11c874u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c878: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x11c878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x11c87c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x11c87cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11c880:
    // 0x11c880: 0x11250022  beq         $t1, $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x11C880u;
    {
        const bool branch_taken_0x11c880 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 5));
        ctx->pc = 0x11C884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C880u;
        // 0x11c884: 0x16a1021  addu        $v0, $t3, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c880) {
            ctx->pc = 0x11C90Cu;
            goto label_11c90c;
        }
    }
    ctx->pc = 0x11C888u;
    // 0x11c888: 0x15200002  bnez        $t1, . + 4 + (0x2 << 2)
    ctx->pc = 0x11C888u;
    {
        const bool branch_taken_0x11c888 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C888u;
        // 0x11c88c: 0x14b1023  subu        $v0, $t2, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c888) {
            ctx->pc = 0x11C894u;
            goto label_11c894;
        }
    }
    ctx->pc = 0x11C890u;
    // 0x11c890: 0x16a1023  subu        $v0, $t3, $t2
    ctx->pc = 0x11c890u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
label_11c894:
    // 0x11c894: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11C894u;
    {
        const bool branch_taken_0x11c894 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x11C898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C894u;
        // 0x11c898: 0x21823  negu        $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c894) {
            ctx->pc = 0x11C8ACu;
            goto label_11c8ac;
        }
    }
    ctx->pc = 0x11C89Cu;
    // 0x11c89c: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x11c89cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x11c8a0: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x11c8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
    // 0x11c8a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x11C8A4u;
    {
        const bool branch_taken_0x11c8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C8A4u;
        // 0x11c8a8: 0xacc00004  sw          $zero, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c8a4) {
            ctx->pc = 0x11C8BCu;
            goto label_11c8bc;
        }
    }
    ctx->pc = 0x11C8ACu;
label_11c8ac:
    // 0x11c8ac: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x11c8acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x11c8b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11c8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c8b4: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x11c8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
    // 0x11c8b8: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x11c8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_11c8bc:
    // 0x11c8bc: 0x8cc5000c  lw          $a1, 0xC($a2)
    ctx->pc = 0x11c8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x11c8c0: 0x3c023fff  lui         $v0, 0x3FFF
    ctx->pc = 0x11c8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16383 << 16));
    // 0x11c8c4: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x11c8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x11c8c8: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x11c8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x11c8cc: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x11c8ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11c8d0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x11C8D0u;
    {
        const bool branch_taken_0x11c8d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C8D0u;
        // 0x11c8d4: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c8d0) {
            ctx->pc = 0x11C91Cu;
            goto label_11c91c;
        }
    }
    ctx->pc = 0x11C8D8u;
    // 0x11c8d8: 0x3c053fff  lui         $a1, 0x3FFF
    ctx->pc = 0x11c8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16383 << 16));
    // 0x11c8dc: 0x34a5fffe  ori         $a1, $a1, 0xFFFE
    ctx->pc = 0x11c8dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65534);
label_11c8e0:
    // 0x11c8e0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x11c8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x11c8e4: 0x72040  sll         $a0, $a3, 1
    ctx->pc = 0x11c8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x11c8e8: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x11c8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x11c8ec: 0xacc4000c  sw          $a0, 0xC($a2)
    ctx->pc = 0x11c8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 4));
    // 0x11c8f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11c8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11c8f4: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x11c8f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11c8f8: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x11c8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x11c8fc: 0x1060fff8  beqz        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x11C8FCu;
    {
        const bool branch_taken_0x11c8fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C8FCu;
        // 0x11c900: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c8fc) {
            ctx->pc = 0x11C8E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11c8e0;
        }
    }
    ctx->pc = 0x11C904u;
    // 0x11c904: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x11C904u;
    {
        const bool branch_taken_0x11c904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C904u;
        // 0x11c908: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c904) {
            ctx->pc = 0x11C91Cu;
            goto label_11c91c;
        }
    }
    ctx->pc = 0x11C90Cu;
label_11c90c:
    // 0x11c90c: 0xacc90004  sw          $t1, 0x4($a2)
    ctx->pc = 0x11c90cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 9));
    // 0x11c910: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x11c910u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x11c914: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x11c914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c918: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x11c918u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
label_11c91c:
    // 0x11c91c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x11c91cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11c920: 0x4a10008  bgez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x11C920u;
    {
        const bool branch_taken_0x11c920 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x11C924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C920u;
        // 0x11c924: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c920) {
            ctx->pc = 0x11C944u;
            goto label_11c944;
        }
    }
    ctx->pc = 0x11C928u;
    // 0x11c928: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x11c928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x11c92c: 0x52042  srl         $a0, $a1, 1
    ctx->pc = 0x11c92cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x11c930: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x11c930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x11c934: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11c934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11c938: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x11c938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x11c93c: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x11c93cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
    // 0x11c940: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x11c940u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
label_11c944:
    // 0x11c944: 0x3e00008  jr          $ra
    ctx->pc = 0x11C944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C944u;
        // 0x11c948: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C94Cu;
    // 0x11c94c: 0x0  nop
    ctx->pc = 0x11c94cu;
    // NOP
label_11c950:
    // 0x11c950: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x11c950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x11c954: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x11c954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x11c958: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x11c958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x11c95c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x11c95cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x11c960: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x11c960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c964: 0xe7ac0030  swc1        $f12, 0x30($sp)
    ctx->pc = 0x11c964u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x11c968: 0xc0471a2  jal         func_11C688
    ctx->pc = 0x11C968u;
    SET_GPR_U32(ctx, 31, 0x11C970u);
    ctx->pc = 0x11C96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C968u;
    // 0x11c96c: 0xe7ad0034  swc1        $f13, 0x34($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C688u, 0x11C968u, 0x11C970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C970u;
label_11c970:
    // 0x11c970: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x11c970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x11c974: 0x27a40034  addiu       $a0, $sp, 0x34
    ctx->pc = 0x11c974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x11c978: 0xc0471a2  jal         func_11C688
    ctx->pc = 0x11C978u;
    SET_GPR_U32(ctx, 31, 0x11C980u);
    ctx->pc = 0x11C97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C978u;
    // 0x11c97c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C688u, 0x11C978u, 0x11C980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C980u;
label_11c980:
    // 0x11c980: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11c980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c984: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x11c984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11c988: 0xc0471c6  jal         func_11C718
    ctx->pc = 0x11C988u;
    SET_GPR_U32(ctx, 31, 0x11C990u);
    ctx->pc = 0x11C98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C988u;
    // 0x11c98c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C718u;
    goto label_11c718;
    ctx->pc = 0x11C990u;
label_11c990:
    // 0x11c990: 0xc04715e  jal         func_11C578
    ctx->pc = 0x11C990u;
    SET_GPR_U32(ctx, 31, 0x11C998u);
    ctx->pc = 0x11C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C990u;
    // 0x11c994: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C578u, 0x11C990u, 0x11C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C998u;
label_11c998:
    // 0x11c998: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x11c998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11c99c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x11c99cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11c9a0: 0x3e00008  jr          $ra
    ctx->pc = 0x11C9A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C9A0u;
        // 0x11c9a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C9A8u;
label_11c9a8:
    // 0x11c9a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x11c9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x11c9ac: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x11c9acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x11c9b0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x11c9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x11c9b4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x11c9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x11c9b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x11c9b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c9bc: 0xe7ac0030  swc1        $f12, 0x30($sp)
    ctx->pc = 0x11c9bcu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x11c9c0: 0xc0471a2  jal         func_11C688
    ctx->pc = 0x11C9C0u;
    SET_GPR_U32(ctx, 31, 0x11C9C8u);
    ctx->pc = 0x11C9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C9C0u;
    // 0x11c9c4: 0xe7ad0034  swc1        $f13, 0x34($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C688u, 0x11C9C0u, 0x11C9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C9C8u;
label_11c9c8:
    // 0x11c9c8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x11c9c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x11c9cc: 0x27a40034  addiu       $a0, $sp, 0x34
    ctx->pc = 0x11c9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x11c9d0: 0xc0471a2  jal         func_11C688
    ctx->pc = 0x11C9D0u;
    SET_GPR_U32(ctx, 31, 0x11C9D8u);
    ctx->pc = 0x11C9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C9D0u;
    // 0x11c9d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C688u, 0x11C9D0u, 0x11C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C9D8u;
label_11c9d8:
    // 0x11c9d8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x11c9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x11c9dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11c9dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c9e0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x11c9e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11c9e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11c9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c9e8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x11c9e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x11c9ec: 0xc0471c6  jal         func_11C718
    ctx->pc = 0x11C9ECu;
    SET_GPR_U32(ctx, 31, 0x11C9F4u);
    ctx->pc = 0x11C9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C9ECu;
    // 0x11c9f0: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C718u;
    goto label_11c718;
    ctx->pc = 0x11C9F4u;
label_11c9f4:
    // 0x11c9f4: 0xc04715e  jal         func_11C578
    ctx->pc = 0x11C9F4u;
    SET_GPR_U32(ctx, 31, 0x11C9FCu);
    ctx->pc = 0x11C9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C9F4u;
    // 0x11c9f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C578u, 0x11C9F4u, 0x11C9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C9FCu;
label_11c9fc:
    // 0x11c9fc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x11c9fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11ca00: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x11ca00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11ca04: 0x3e00008  jr          $ra
    ctx->pc = 0x11CA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA04u;
        // 0x11ca08: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CA0Cu;
    // 0x11ca0c: 0x0  nop
    ctx->pc = 0x11ca0cu;
    // NOP
label_11ca10:
    // 0x11ca10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x11ca10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x11ca14: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x11ca14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x11ca18: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x11ca18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x11ca1c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x11ca1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x11ca20: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x11ca20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ca24: 0xe7ac0030  swc1        $f12, 0x30($sp)
    ctx->pc = 0x11ca24u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x11ca28: 0xc0471a2  jal         func_11C688
    ctx->pc = 0x11CA28u;
    SET_GPR_U32(ctx, 31, 0x11CA30u);
    ctx->pc = 0x11CA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CA28u;
    // 0x11ca2c: 0xe7ad0034  swc1        $f13, 0x34($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C688u, 0x11CA28u, 0x11CA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CA30u;
label_11ca30:
    // 0x11ca30: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x11ca30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x11ca34: 0x27a40034  addiu       $a0, $sp, 0x34
    ctx->pc = 0x11ca34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x11ca38: 0xc0471a2  jal         func_11C688
    ctx->pc = 0x11CA38u;
    SET_GPR_U32(ctx, 31, 0x11CA40u);
    ctx->pc = 0x11CA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CA38u;
    // 0x11ca3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C688u, 0x11CA38u, 0x11CA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CA40u;
label_11ca40:
    // 0x11ca40: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x11ca40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11ca44: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x11ca44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11ca48: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x11CA48u;
    {
        const bool branch_taken_0x11ca48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA48u;
        // 0x11ca4c: 0x27a90020  addiu       $t1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca48) {
            ctx->pc = 0x11CAA4u;
            goto label_11caa4;
        }
    }
    ctx->pc = 0x11CA50u;
    // 0x11ca50: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x11ca50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11ca54: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x11ca54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11ca58: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x11CA58u;
    {
        const bool branch_taken_0x11ca58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11ca58) {
            ctx->pc = 0x11CA5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CA58u;
            // 0x11ca5c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CACCu;
            goto label_11cacc;
        }
    }
    ctx->pc = 0x11CA60u;
    // 0x11ca60: 0x38820004  xori        $v0, $a0, 0x4
    ctx->pc = 0x11ca60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
    // 0x11ca64: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11CA64u;
    {
        const bool branch_taken_0x11ca64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA64u;
        // 0x11ca68: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca64) {
            ctx->pc = 0x11CA80u;
            goto label_11ca80;
        }
    }
    ctx->pc = 0x11CA6Cu;
    // 0x11ca6c: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x11ca6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x11ca70: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11CA70u;
    {
        const bool branch_taken_0x11ca70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA70u;
        // 0x11ca74: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca70) {
            ctx->pc = 0x11CA90u;
            goto label_11ca90;
        }
    }
    ctx->pc = 0x11CA78u;
    // 0x11ca78: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x11CA78u;
    {
        const bool branch_taken_0x11ca78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA78u;
        // 0x11ca7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca78) {
            ctx->pc = 0x11CAACu;
            goto label_11caac;
        }
    }
    ctx->pc = 0x11CA80u;
label_11ca80:
    // 0x11ca80: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11CA80u;
    {
        const bool branch_taken_0x11ca80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA80u;
        // 0x11ca84: 0x38820002  xori        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca80) {
            ctx->pc = 0x11CA9Cu;
            goto label_11ca9c;
        }
    }
    ctx->pc = 0x11CA88u;
    // 0x11ca88: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x11CA88u;
    {
        const bool branch_taken_0x11ca88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA88u;
        // 0x11ca8c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca88) {
            ctx->pc = 0x11CACCu;
            goto label_11cacc;
        }
    }
    ctx->pc = 0x11CA90u;
label_11ca90:
    // 0x11ca90: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x11ca90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x11ca94: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x11CA94u;
    {
        const bool branch_taken_0x11ca94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA94u;
        // 0x11ca98: 0x2444ed80  addiu       $a0, $v0, -0x1280 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca94) {
            ctx->pc = 0x11CBECu;
            goto label_11cbec;
        }
    }
    ctx->pc = 0x11CA9Cu;
label_11ca9c:
    // 0x11ca9c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11CA9Cu;
    {
        const bool branch_taken_0x11ca9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CA9Cu;
        // 0x11caa0: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ca9c) {
            ctx->pc = 0x11CAC0u;
            goto label_11cac0;
        }
    }
    ctx->pc = 0x11CAA4u;
label_11caa4:
    // 0x11caa4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x11caa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11caa8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11caa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_11caac:
    // 0x11caac: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x11caacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x11cab0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x11cab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x11cab4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11cab4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11cab8: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x11CAB8u;
    {
        const bool branch_taken_0x11cab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CAB8u;
        // 0x11cabc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cab8) {
            ctx->pc = 0x11CBECu;
            goto label_11cbec;
        }
    }
    ctx->pc = 0x11CAC0u;
label_11cac0:
    // 0x11cac0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11CAC0u;
    {
        const bool branch_taken_0x11cac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CAC0u;
        // 0x11cac4: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cac0) {
            ctx->pc = 0x11CAE4u;
            goto label_11cae4;
        }
    }
    ctx->pc = 0x11CAC8u;
    // 0x11cac8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x11cac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_11cacc:
    // 0x11cacc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11caccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cad0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x11cad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11cad4: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x11cad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x11cad8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11cad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11cadc: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x11CADCu;
    {
        const bool branch_taken_0x11cadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CADCu;
        // 0x11cae0: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cadc) {
            ctx->pc = 0x11CBECu;
            goto label_11cbec;
        }
    }
    ctx->pc = 0x11CAE4u;
label_11cae4:
    // 0x11cae4: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x11cae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x11cae8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x11cae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11caec: 0x820019  multu       $a0, $v0
    ctx->pc = 0x11caecu;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x11caf0: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x11caf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x11caf4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x11caf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11caf8: 0x461026  xor         $v0, $v0, $a2
    ctx->pc = 0x11caf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 6));
    // 0x11cafc: 0x2812  mflo        $a1
    ctx->pc = 0x11cafcu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x11cb00: 0x2010  mfhi        $a0
    ctx->pc = 0x11cb00u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x11cb04: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x11cb04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x11cb08: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x11cb08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11cb0c: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x11cb0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x11cb10: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11cb10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11cb14: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x11cb14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x11cb18: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x11cb18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x11cb1c: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x11cb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11cb20: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x11cb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11cb24: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x11cb24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x11cb28: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x11cb28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x11cb2c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x11cb2cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11cb30: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x11cb30u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x11cb34: 0x481000c  bgez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x11CB34u;
    {
        const bool branch_taken_0x11cb34 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x11CB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB34u;
        // 0x11cb38: 0xafa30028  sw          $v1, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cb34) {
            ctx->pc = 0x11CB68u;
            goto label_11cb68;
        }
    }
    ctx->pc = 0x11CB3Cu;
    // 0x11cb3c: 0x3c068000  lui         $a2, 0x8000
    ctx->pc = 0x11cb3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
    // 0x11cb40: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x11cb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x11cb44: 0x0  nop
    ctx->pc = 0x11cb44u;
    // NOP
label_11cb48:
    // 0x11cb48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11CB48u;
    {
        const bool branch_taken_0x11cb48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB48u;
        // 0x11cb4c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cb48) {
            ctx->pc = 0x11CB58u;
            goto label_11cb58;
        }
    }
    ctx->pc = 0x11CB50u;
    // 0x11cb50: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x11cb50u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x11cb54: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x11cb54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
label_11cb58:
    // 0x11cb58: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x11cb58u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x11cb5c: 0x480fffa  bltz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11CB5Cu;
    {
        const bool branch_taken_0x11cb5c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x11CB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB5Cu;
        // 0x11cb60: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cb5c) {
            ctx->pc = 0x11CB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cb48;
        }
    }
    ctx->pc = 0x11CB64u;
    // 0x11cb64: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x11cb64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_11cb68:
    // 0x11cb68: 0x3c023fff  lui         $v0, 0x3FFF
    ctx->pc = 0x11cb68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16383 << 16));
    // 0x11cb6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11cb6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11cb70: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x11cb70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11cb74: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x11CB74u;
    {
        const bool branch_taken_0x11cb74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CB74u;
        // 0x11cb78: 0x3083007f  andi        $v1, $a0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cb74) {
            ctx->pc = 0x11CBB8u;
            goto label_11cbb8;
        }
    }
    ctx->pc = 0x11CB7Cu;
    // 0x11cb7c: 0x3c073fff  lui         $a3, 0x3FFF
    ctx->pc = 0x11cb7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16383 << 16));
    // 0x11cb80: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x11cb80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11cb84: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x11cb84u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x11cb88: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x11cb88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x11cb8c: 0x0  nop
    ctx->pc = 0x11cb8cu;
    // NOP
label_11cb90:
    // 0x11cb90: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x11cb90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x11cb94: 0xa81824  and         $v1, $a1, $t0
    ctx->pc = 0x11cb94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 8));
    // 0x11cb98: 0x34820001  ori         $v0, $a0, 0x1
    ctx->pc = 0x11cb98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x11cb9c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x11cb9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x11cba0: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x11cba0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2));
    // 0x11cba4: 0xe4102b  sltu        $v0, $a3, $a0
    ctx->pc = 0x11cba4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11cba8: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11CBA8u;
    {
        const bool branch_taken_0x11cba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CBA8u;
        // 0x11cbac: 0x52840  sll         $a1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cba8) {
            ctx->pc = 0x11CB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cb90;
        }
    }
    ctx->pc = 0x11CBB0u;
    // 0x11cbb0: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x11cbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x11cbb4: 0x3083007f  andi        $v1, $a0, 0x7F
    ctx->pc = 0x11cbb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
label_11cbb8:
    // 0x11cbb8: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x11cbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x11cbbc: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11CBBCu;
    {
        const bool branch_taken_0x11cbbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x11cbbc) {
            ctx->pc = 0x11CBC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CBBCu;
            // 0x11cbc0: 0xafa4002c  sw          $a0, 0x2C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CBE0u;
            goto label_11cbe0;
        }
    }
    ctx->pc = 0x11CBC4u;
    // 0x11cbc4: 0x30820080  andi        $v0, $a0, 0x80
    ctx->pc = 0x11cbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
    // 0x11cbc8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11CBC8u;
    {
        const bool branch_taken_0x11cbc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CBC8u;
        // 0x11cbcc: 0x24820040  addiu       $v0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cbc8) {
            ctx->pc = 0x11CBD8u;
            goto label_11cbd8;
        }
    }
    ctx->pc = 0x11CBD0u;
    // 0x11cbd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11CBD0u;
    {
        const bool branch_taken_0x11cbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CBD0u;
        // 0x11cbd4: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cbd0) {
            ctx->pc = 0x11CBDCu;
            goto label_11cbdc;
        }
    }
    ctx->pc = 0x11CBD8u;
label_11cbd8:
    // 0x11cbd8: 0x45200b  movn        $a0, $v0, $a1
    ctx->pc = 0x11cbd8u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2));
label_11cbdc:
    // 0x11cbdc: 0xafa4002c  sw          $a0, 0x2C($sp)
    ctx->pc = 0x11cbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
label_11cbe0:
    // 0x11cbe0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x11cbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11cbe4: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x11cbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x11cbe8: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x11cbe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_11cbec:
    // 0x11cbec: 0xc04715e  jal         func_11C578
    ctx->pc = 0x11CBECu;
    SET_GPR_U32(ctx, 31, 0x11CBF4u);
    ctx->pc = 0x11C578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C578u, 0x11CBECu, 0x11CBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CBF4u;
label_11cbf4:
    // 0x11cbf4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x11cbf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11cbf8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x11cbf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11cbfc: 0x3e00008  jr          $ra
    ctx->pc = 0x11CBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CBFCu;
        // 0x11cc00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CBFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CC04u;
    // 0x11cc04: 0x0  nop
    ctx->pc = 0x11cc04u;
    // NOP
label_11cc08:
    // 0x11cc08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11cc08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x11cc0c: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x11cc0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x11cc10: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x11cc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11cc14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x11cc14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x11cc18: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x11cc18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cc1c: 0xe7ac0020  swc1        $f12, 0x20($sp)
    ctx->pc = 0x11cc1cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x11cc20: 0xc0471a2  jal         func_11C688
    ctx->pc = 0x11CC20u;
    SET_GPR_U32(ctx, 31, 0x11CC28u);
    ctx->pc = 0x11CC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CC20u;
    // 0x11cc24: 0xe7ad0024  swc1        $f13, 0x24($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C688u, 0x11CC20u, 0x11CC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CC28u;
label_11cc28:
    // 0x11cc28: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x11cc28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x11cc2c: 0x27a40024  addiu       $a0, $sp, 0x24
    ctx->pc = 0x11cc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x11cc30: 0xc0471a2  jal         func_11C688
    ctx->pc = 0x11CC30u;
    SET_GPR_U32(ctx, 31, 0x11CC38u);
    ctx->pc = 0x11CC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11CC30u;
    // 0x11cc34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C688u, 0x11CC30u, 0x11CC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CC38u;
label_11cc38:
    // 0x11cc38: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x11cc38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11cc3c: 0x2ce20002  sltiu       $v0, $a3, 0x2
    ctx->pc = 0x11cc3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11cc40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11CC40u;
    {
        const bool branch_taken_0x11cc40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC40u;
        // 0x11cc44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cc40) {
            ctx->pc = 0x11CC50u;
            goto label_11cc50;
        }
    }
    ctx->pc = 0x11CC48u;
    // 0x11cc48: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x11CC48u;
    {
        const bool branch_taken_0x11cc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC48u;
        // 0x11cc4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cc48) {
            ctx->pc = 0x11CD50u;
            goto label_11cd50;
        }
    }
    ctx->pc = 0x11CC50u;
label_11cc50:
    // 0x11cc50: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x11cc50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11cc54: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x11cc54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11cc58: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x11CC58u;
    {
        const bool branch_taken_0x11cc58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC58u;
        // 0x11cc5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cc58) {
            ctx->pc = 0x11CD50u;
            goto label_11cd50;
        }
    }
    ctx->pc = 0x11CC60u;
    // 0x11cc60: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x11cc60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11cc64: 0x38e40004  xori        $a0, $a3, 0x4
    ctx->pc = 0x11cc64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)4);
    // 0x11cc68: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x11cc68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x11cc6c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x11cc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x11cc70: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11CC70u;
    {
        const bool branch_taken_0x11cc70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC70u;
        // 0x11cc74: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cc70) {
            ctx->pc = 0x11CC84u;
            goto label_11cc84;
        }
    }
    ctx->pc = 0x11CC78u;
    // 0x11cc78: 0x38e20002  xori        $v0, $a3, 0x2
    ctx->pc = 0x11cc78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)2);
    // 0x11cc7c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11CC7Cu;
    {
        const bool branch_taken_0x11cc7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC7Cu;
        // 0x11cc80: 0x38c20004  xori        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cc7c) {
            ctx->pc = 0x11CC98u;
            goto label_11cc98;
        }
    }
    ctx->pc = 0x11CC84u;
label_11cc84:
    // 0x11cc84: 0x14e60032  bne         $a3, $a2, . + 4 + (0x32 << 2)
    ctx->pc = 0x11CC84u;
    {
        const bool branch_taken_0x11cc84 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        ctx->pc = 0x11CC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC84u;
        // 0x11cc88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cc84) {
            ctx->pc = 0x11CD50u;
            goto label_11cd50;
        }
    }
    ctx->pc = 0x11CC8Cu;
    // 0x11cc8c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x11cc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x11cc90: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x11CC90u;
    {
        const bool branch_taken_0x11cc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC90u;
        // 0x11cc94: 0x2444ed80  addiu       $a0, $v0, -0x1280 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cc90) {
            ctx->pc = 0x11CD50u;
            goto label_11cd50;
        }
    }
    ctx->pc = 0x11CC98u;
label_11cc98:
    // 0x11cc98: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11CC98u;
    {
        const bool branch_taken_0x11cc98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CC98u;
        // 0x11cc9c: 0x38c20002  xori        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cc98) {
            ctx->pc = 0x11CCB0u;
            goto label_11ccb0;
        }
    }
    ctx->pc = 0x11CCA0u;
    // 0x11cca0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x11cca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x11cca4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11cca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11cca8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x11CCA8u;
    {
        const bool branch_taken_0x11cca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CCA8u;
        // 0x11ccac: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cca8) {
            ctx->pc = 0x11CD50u;
            goto label_11cd50;
        }
    }
    ctx->pc = 0x11CCB0u;
label_11ccb0:
    // 0x11ccb0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x11CCB0u;
    {
        const bool branch_taken_0x11ccb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CCB0u;
        // 0x11ccb4: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ccb0) {
            ctx->pc = 0x11CCC8u;
            goto label_11ccc8;
        }
    }
    ctx->pc = 0x11CCB8u;
    // 0x11ccb8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x11ccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11ccbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11ccbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ccc0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x11CCC0u;
    {
        const bool branch_taken_0x11ccc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CCC0u;
        // 0x11ccc4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ccc0) {
            ctx->pc = 0x11CD50u;
            goto label_11cd50;
        }
    }
    ctx->pc = 0x11CCC8u;
label_11ccc8:
    // 0x11ccc8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x11ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11cccc: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x11ccccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x11ccd0: 0x8fa8001c  lw          $t0, 0x1C($sp)
    ctx->pc = 0x11ccd0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x11ccd4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x11ccd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x11ccd8: 0x88302b  sltu        $a2, $a0, $t0
    ctx->pc = 0x11ccd8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x11ccdc: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x11CCDCu;
    {
        const bool branch_taken_0x11ccdc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CCDCu;
        // 0x11cce0: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ccdc) {
            ctx->pc = 0x11CCF4u;
            goto label_11ccf4;
        }
    }
    ctx->pc = 0x11CCE4u;
    // 0x11cce4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x11cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11cce8: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x11cce8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x11ccec: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x11ccecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x11ccf0: 0x88302b  sltu        $a2, $a0, $t0
    ctx->pc = 0x11ccf0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_11ccf4:
    // 0x11ccf4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x11ccf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x11ccf8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11CCF8u;
    {
        const bool branch_taken_0x11ccf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CCF8u;
        // 0x11ccfc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ccf8) {
            ctx->pc = 0x11CD04u;
            goto label_11cd04;
        }
    }
    ctx->pc = 0x11CD00u;
label_11cd00:
    // 0x11cd00: 0x88302b  sltu        $a2, $a0, $t0
    ctx->pc = 0x11cd00u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_11cd04:
    // 0x11cd04: 0x54c00004  bnel        $a2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11CD04u;
    {
        const bool branch_taken_0x11cd04 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x11cd04) {
            ctx->pc = 0x11CD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CD04u;
            // 0x11cd08: 0x21042  srl         $v0, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CD18u;
            goto label_11cd18;
        }
    }
    ctx->pc = 0x11CD0Cu;
    // 0x11cd0c: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x11cd0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x11cd10: 0x882023  subu        $a0, $a0, $t0
    ctx->pc = 0x11cd10u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x11cd14: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x11cd14u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_11cd18:
    // 0x11cd18: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11CD18u;
    {
        const bool branch_taken_0x11cd18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11CD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD18u;
        // 0x11cd1c: 0x42040  sll         $a0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd18) {
            ctx->pc = 0x11CD00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11cd00;
        }
    }
    ctx->pc = 0x11CD20u;
    // 0x11cd20: 0x30e3007f  andi        $v1, $a3, 0x7F
    ctx->pc = 0x11cd20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x11cd24: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x11cd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x11cd28: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11CD28u;
    {
        const bool branch_taken_0x11cd28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x11cd28) {
            ctx->pc = 0x11CD2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11CD28u;
            // 0x11cd2c: 0xaca7000c  sw          $a3, 0xC($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11CD4Cu;
            goto label_11cd4c;
        }
    }
    ctx->pc = 0x11CD30u;
    // 0x11cd30: 0x30e20080  andi        $v0, $a3, 0x80
    ctx->pc = 0x11cd30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)128);
    // 0x11cd34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11CD34u;
    {
        const bool branch_taken_0x11cd34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD34u;
        // 0x11cd38: 0x24e20040  addiu       $v0, $a3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd34) {
            ctx->pc = 0x11CD44u;
            goto label_11cd44;
        }
    }
    ctx->pc = 0x11CD3Cu;
    // 0x11cd3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11CD3Cu;
    {
        const bool branch_taken_0x11cd3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD3Cu;
        // 0x11cd40: 0x24e70040  addiu       $a3, $a3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11cd3c) {
            ctx->pc = 0x11CD48u;
            goto label_11cd48;
        }
    }
    ctx->pc = 0x11CD44u;
label_11cd44:
    // 0x11cd44: 0x44380b  movn        $a3, $v0, $a0
    ctx->pc = 0x11cd44u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2));
label_11cd48:
    // 0x11cd48: 0xaca7000c  sw          $a3, 0xC($a1)
    ctx->pc = 0x11cd48u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 7));
label_11cd4c:
    // 0x11cd4c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x11cd4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_11cd50:
    // 0x11cd50: 0xc04715e  jal         func_11C578
    ctx->pc = 0x11CD50u;
    SET_GPR_U32(ctx, 31, 0x11CD58u);
    ctx->pc = 0x11C578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C578u, 0x11CD50u, 0x11CD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11CD58u;
label_11cd58:
    // 0x11cd58: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x11cd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11cd5c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x11cd5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11cd60: 0x3e00008  jr          $ra
    ctx->pc = 0x11CD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11CD60u;
        // 0x11cd64: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11CD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11CD68u;
}
