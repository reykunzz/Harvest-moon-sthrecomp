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

// Function: sub_00109068
// Address: 0x109068 - 0x109168
void sub_00109068_0x109068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109068_0x109068");
#endif

    switch (ctx->pc) {
        case 0x109090u: goto label_109090;
        case 0x1090a4u: goto label_1090a4;
        case 0x1090b4u: goto label_1090b4;
        case 0x1090e8u: goto label_1090e8;
        case 0x1090fcu: goto label_1090fc;
        case 0x10911cu: goto label_10911c;
        case 0x109128u: goto label_109128;
        case 0x10914cu: goto label_10914c;
        default: break;
    }

    ctx->pc = 0x109068u;

    // 0x109068: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x109068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x10906c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x10906cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x109070: 0x3c120022  lui         $s2, 0x22
    ctx->pc = 0x109070u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)34 << 16));
    // 0x109074: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x109074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x109078: 0x8e427fc8  lw          $v0, 0x7FC8($s2)
    ctx->pc = 0x109078u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x227FC8u));
    // 0x10907c: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x10907cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x109080: 0x4410032  bgez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x109080u;
    {
        const bool branch_taken_0x109080 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x109084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109080u;
        // 0x109084: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109080) {
            ctx->pc = 0x10914Cu;
            goto label_10914c;
        }
    }
    ctx->pc = 0x109088u;
    // 0x109088: 0x3c110027  lui         $s1, 0x27
    ctx->pc = 0x109088u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)39 << 16));
    // 0x10908c: 0x2630bb40  addiu       $s0, $s1, -0x44C0
    ctx->pc = 0x10908cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949696));
label_109090:
    // 0x109090: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x109090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x109094: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x109094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x109098: 0x34a50006  ori         $a1, $a1, 0x6
    ctx->pc = 0x109098u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
    // 0x10909c: 0xc0413fa  jal         func_104FE8
    ctx->pc = 0x10909Cu;
    SET_GPR_U32(ctx, 31, 0x1090A4u);
    ctx->pc = 0x1090A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10909Cu;
    // 0x1090a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104FE8u, 0x10909Cu, 0x1090A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1090A4u;
label_1090a4:
    // 0x1090a4: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1090A4u;
    {
        const bool branch_taken_0x1090a4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1090a4) {
            ctx->pc = 0x1090A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1090A4u;
            // 0x1090a8: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1090B4u;
            goto label_1090b4;
        }
    }
    ctx->pc = 0x1090ACu;
    // 0x1090ac: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1090ACu;
    {
        const bool branch_taken_0x1090ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1090B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1090ACu;
        // 0x1090b0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1090ac) {
            ctx->pc = 0x109150u;
            goto label_109150;
        }
    }
    ctx->pc = 0x1090B4u;
label_1090b4:
    // 0x1090b4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1090B4u;
    {
        const bool branch_taken_0x1090b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1090B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1090B4u;
        // 0x1090b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1090b4) {
            ctx->pc = 0x10911Cu;
            goto label_10911c;
        }
    }
    ctx->pc = 0x1090BCu;
    // 0x1090bc: 0x3c110027  lui         $s1, 0x27
    ctx->pc = 0x1090bcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)39 << 16));
    // 0x1090c0: 0xae407fc8  sw          $zero, 0x7FC8($s2)
    ctx->pc = 0x1090c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32712), GPR_U32(ctx, 0));
    // 0x1090c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1090c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1090c8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x1090c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1090cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1090ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1090d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1090d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1090d8: 0x2629b940  addiu       $t1, $s1, -0x46C0
    ctx->pc = 0x1090d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949184));
    // 0x1090dc: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x1090dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1090e0: 0xc04146e  jal         func_1051B8
    ctx->pc = 0x1090E0u;
    SET_GPR_U32(ctx, 31, 0x1090E8u);
    ctx->pc = 0x1090E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1090E0u;
    // 0x1090e4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051B8u, 0x1090E0u, 0x1090E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1090E8u;
label_1090e8:
    // 0x1090e8: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1090E8u;
    {
        const bool branch_taken_0x1090e8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1090ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1090E8u;
        // 0x1090ec: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1090e8) {
            ctx->pc = 0x1090FCu;
            goto label_1090fc;
        }
    }
    ctx->pc = 0x1090F0u;
    // 0x1090f0: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x1090f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x1090f4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1090F4u;
    {
        const bool branch_taken_0x1090f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1090F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1090F4u;
        // 0x1090f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1090f4) {
            ctx->pc = 0x109150u;
            goto label_109150;
        }
    }
    ctx->pc = 0x1090FCu;
label_1090fc:
    // 0x1090fc: 0x2627b940  addiu       $a3, $s1, -0x46C0
    ctx->pc = 0x1090fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949184));
    // 0x109100: 0x2466bb68  addiu       $a2, $v1, -0x4498
    ctx->pc = 0x109100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949736));
    // 0x109104: 0x88e40003  lwl         $a0, 0x3($a3)
    ctx->pc = 0x109104u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x109108: 0x98e40000  lwr         $a0, 0x0($a3)
    ctx->pc = 0x109108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x10910c: 0xa8c40003  swl         $a0, 0x3($a2)
    ctx->pc = 0x10910cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109110: 0xb8c40000  swr         $a0, 0x0($a2)
    ctx->pc = 0x109110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x109114: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x109114u;
    {
        const bool branch_taken_0x109114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109114u;
        // 0x109118: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109114) {
            ctx->pc = 0x109150u;
            goto label_109150;
        }
    }
    ctx->pc = 0x10911Cu;
label_10911c:
    // 0x10911c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x10911cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x109120: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x109120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x109124: 0x0  nop
    ctx->pc = 0x109124u;
    // NOP
label_109128:
    // 0x109128: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x109128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x10912c: 0x0  nop
    ctx->pc = 0x10912cu;
    // NOP
    // 0x109130: 0x0  nop
    ctx->pc = 0x109130u;
    // NOP
    // 0x109134: 0x0  nop
    ctx->pc = 0x109134u;
    // NOP
    // 0x109138: 0x0  nop
    ctx->pc = 0x109138u;
    // NOP
    // 0x10913c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x10913Cu;
    {
        const bool branch_taken_0x10913c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x10913c) {
            ctx->pc = 0x109128u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109128;
        }
    }
    ctx->pc = 0x109144u;
    // 0x109144: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x109144u;
    {
        const bool branch_taken_0x109144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x109148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109144u;
        // 0x109148: 0x2630bb40  addiu       $s0, $s1, -0x44C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x109144) {
            ctx->pc = 0x109090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_109090;
        }
    }
    ctx->pc = 0x10914Cu;
label_10914c:
    // 0x10914c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10914cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_109150:
    // 0x109150: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x109150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x109154: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x109154u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x109158: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x109158u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10915c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10915cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x109160: 0x3e00008  jr          $ra
    ctx->pc = 0x109160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109160u;
        // 0x109164: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109168u;
}
