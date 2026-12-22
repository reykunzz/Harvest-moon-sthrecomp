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

// Function: sub_00112768
// Address: 0x112768 - 0x112920
void sub_00112768_0x112768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00112768_0x112768");
#endif

    switch (ctx->pc) {
        case 0x1127c8u: goto label_1127c8;
        case 0x1127f8u: goto label_1127f8;
        case 0x11280cu: goto label_11280c;
        case 0x112814u: goto label_112814;
        case 0x112830u: goto label_112830;
        case 0x11283cu: goto label_11283c;
        case 0x1128a0u: goto label_1128a0;
        case 0x1128acu: goto label_1128ac;
        case 0x1128c0u: goto label_1128c0;
        case 0x1128ccu: goto label_1128cc;
        case 0x112908u: goto label_112908;
        default: break;
    }

    ctx->pc = 0x112768u;

    // 0x112768: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x112768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11276c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11276cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x112770: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x112770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x112774: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x112774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112778: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x112778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x11277c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x11277cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112780: 0x2303f  dsra32      $a2, $v0, 0
    ctx->pc = 0x112780u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x112784: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x112784u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x112788: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x112788u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x11278c: 0x3c117ff0  lui         $s1, 0x7FF0
    ctx->pc = 0x11278cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32752 << 16));
    // 0x112790: 0xd11024  and         $v0, $a2, $s1
    ctx->pc = 0x112790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 17));
    // 0x112794: 0x21d03  sra         $v1, $v0, 20
    ctx->pc = 0x112794u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 20));
    // 0x112798: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x112798u;
    {
        const bool branch_taken_0x112798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11279Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112798u;
        // 0x11279c: 0x240207ff  addiu       $v0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112798) {
            ctx->pc = 0x1127FCu;
            goto label_1127fc;
        }
    }
    ctx->pc = 0x1127A0u;
    // 0x1127a0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1127a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1127a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1127a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1127a8: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x1127a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x1127ac: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x1127acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x1127b0: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x1127B0u;
    {
        const bool branch_taken_0x1127b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1127B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1127B0u;
        // 0x1127b4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1127b0) {
            ctx->pc = 0x112908u;
            goto label_112908;
        }
    }
    ctx->pc = 0x1127B8u;
    // 0x1127b8: 0x340586a0  ori         $a1, $zero, 0x86A0
    ctx->pc = 0x1127b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34464);
    // 0x1127bc: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x1127bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x1127c0: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x1127C0u;
    SET_GPR_U32(ctx, 31, 0x1127C8u);
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x1127C0u, 0x1127C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1127C8u;
label_1127c8:
    // 0x1127c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1127c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1127cc: 0x2303f  dsra32      $a2, $v0, 0
    ctx->pc = 0x1127ccu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1127d0: 0xd11824  and         $v1, $a2, $s1
    ctx->pc = 0x1127d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 17));
    // 0x1127d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1127d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1127d8: 0x31d03  sra         $v1, $v1, 20
    ctx->pc = 0x1127d8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 20));
    // 0x1127dc: 0x34423cb0  ori         $v0, $v0, 0x3CB0
    ctx->pc = 0x1127dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15536);
    // 0x1127e0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1127e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1127e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1127E4u;
    {
        const bool branch_taken_0x1127e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1127E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1127E4u;
        // 0x1127e8: 0x2463ffca  addiu       $v1, $v1, -0x36 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967242));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1127e4) {
            ctx->pc = 0x1127F8u;
            goto label_1127f8;
        }
    }
    ctx->pc = 0x1127ECu;
    // 0x1127ec: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1127ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1127f0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1127F0u;
    {
        const bool branch_taken_0x1127f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1127F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1127F0u;
        // 0x1127f4: 0xdc454660  ld          $a1, 0x4660($v0) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 18016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1127f0) {
            ctx->pc = 0x112900u;
            goto label_112900;
        }
    }
    ctx->pc = 0x1127F8u;
label_1127f8:
    // 0x1127f8: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x1127f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_1127fc:
    // 0x1127fc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1127FCu;
    {
        const bool branch_taken_0x1127fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x112800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1127FCu;
        // 0x112800: 0x701821  addu        $v1, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1127fc) {
            ctx->pc = 0x112814u;
            goto label_112814;
        }
    }
    ctx->pc = 0x112804u;
    // 0x112804: 0xc046f24  jal         func_11BC90
    ctx->pc = 0x112804u;
    SET_GPR_U32(ctx, 31, 0x11280Cu);
    ctx->pc = 0x112808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112804u;
    // 0x112808: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BC90u, 0x112804u, 0x11280Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11280Cu;
label_11280c:
    // 0x11280c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x11280Cu;
    {
        const bool branch_taken_0x11280c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11280Cu;
        // 0x112810: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11280c) {
            ctx->pc = 0x11290Cu;
            goto label_11290c;
        }
    }
    ctx->pc = 0x112814u;
label_112814:
    // 0x112814: 0x286207ff  slti        $v0, $v1, 0x7FF
    ctx->pc = 0x112814u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2047) ? 1 : 0);
    // 0x112818: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x112818u;
    {
        const bool branch_taken_0x112818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112818u;
        // 0x11281c: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112818) {
            ctx->pc = 0x11283Cu;
            goto label_11283c;
        }
    }
    ctx->pc = 0x112820u;
    // 0x112820: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x112820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112824: 0xdc504668  ld          $s0, 0x4668($v0)
    ctx->pc = 0x112824u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 18024)));
    // 0x112828: 0xc044908  jal         func_112420
    ctx->pc = 0x112828u;
    SET_GPR_U32(ctx, 31, 0x112830u);
    ctx->pc = 0x11282Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112828u;
    // 0x11282c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112420u, 0x112828u, 0x112830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112830u;
label_112830:
    // 0x112830: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x112830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112834: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x112834u;
    {
        const bool branch_taken_0x112834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112834u;
        // 0x112838: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112834) {
            ctx->pc = 0x112900u;
            goto label_112900;
        }
    }
    ctx->pc = 0x11283Cu;
label_11283c:
    // 0x11283c: 0x1860000e  blez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x11283Cu;
    {
        const bool branch_taken_0x11283c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x112840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11283Cu;
        // 0x112840: 0x32d00  sll         $a1, $v1, 20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11283c) {
            ctx->pc = 0x112878u;
            goto label_112878;
        }
    }
    ctx->pc = 0x112844u;
    // 0x112844: 0x3c02800f  lui         $v0, 0x800F
    ctx->pc = 0x112844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32783 << 16));
    // 0x112848: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x112848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11284c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x11284cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112850: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x112850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x112854: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x112854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x112858: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x112858u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x11285c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x11285cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x112860: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x112860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x112864: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x112864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x112868: 0x622025  or          $a0, $v1, $v0
    ctx->pc = 0x112868u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11286c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x11286Cu;
    {
        const bool branch_taken_0x11286c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x112870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11286Cu;
        // 0x112870: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11286c) {
            ctx->pc = 0x112908u;
            goto label_112908;
        }
    }
    ctx->pc = 0x112874u;
    // 0x112874: 0x0  nop
    ctx->pc = 0x112874u;
    // NOP
label_112878:
    // 0x112878: 0x2862ffcb  slti        $v0, $v1, -0x35
    ctx->pc = 0x112878u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967243) ? 1 : 0);
    // 0x11287c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x11287Cu;
    {
        const bool branch_taken_0x11287c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x112880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11287Cu;
        // 0x112880: 0x3402c350  ori         $v0, $zero, 0xC350 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)50000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11287c) {
            ctx->pc = 0x1128CCu;
            goto label_1128cc;
        }
    }
    ctx->pc = 0x112884u;
    // 0x112884: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x112884u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x112888: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x112888u;
    {
        const bool branch_taken_0x112888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112888u;
        // 0x11288c: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x112888) {
            ctx->pc = 0x1128ACu;
            goto label_1128ac;
        }
    }
    ctx->pc = 0x112890u;
    // 0x112890: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x112890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x112894: 0xdc504668  ld          $s0, 0x4668($v0)
    ctx->pc = 0x112894u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 18024)));
    // 0x112898: 0xc044908  jal         func_112420
    ctx->pc = 0x112898u;
    SET_GPR_U32(ctx, 31, 0x1128A0u);
    ctx->pc = 0x11289Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x112898u;
    // 0x11289c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112420u, 0x112898u, 0x1128A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1128A0u;
label_1128a0:
    // 0x1128a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1128a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1128a4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1128A4u;
    {
        const bool branch_taken_0x1128a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1128A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1128A4u;
        // 0x1128a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1128a4) {
            ctx->pc = 0x112900u;
            goto label_112900;
        }
    }
    ctx->pc = 0x1128ACu;
label_1128ac:
    // 0x1128ac: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1128acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1128b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1128b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1128b4: 0xdc504660  ld          $s0, 0x4660($v0)
    ctx->pc = 0x1128b4u;
    SET_GPR_U64(ctx, 16, FAST_READ64(0x264660u));
    // 0x1128b8: 0xc044908  jal         func_112420
    ctx->pc = 0x1128B8u;
    SET_GPR_U32(ctx, 31, 0x1128C0u);
    ctx->pc = 0x1128BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1128B8u;
    // 0x1128bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112420u, 0x1128B8u, 0x1128C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1128C0u;
label_1128c0:
    // 0x1128c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1128c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1128c4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1128C4u;
    {
        const bool branch_taken_0x1128c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1128C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1128C4u;
        // 0x1128c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1128c4) {
            ctx->pc = 0x112900u;
            goto label_112900;
        }
    }
    ctx->pc = 0x1128CCu;
label_1128cc:
    // 0x1128cc: 0x24630036  addiu       $v1, $v1, 0x36
    ctx->pc = 0x1128ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 54));
    // 0x1128d0: 0x3c02800f  lui         $v0, 0x800F
    ctx->pc = 0x1128d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32783 << 16));
    // 0x1128d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1128d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1128d8: 0x32d00  sll         $a1, $v1, 20
    ctx->pc = 0x1128d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
    // 0x1128dc: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x1128dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x1128e0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1128e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1128e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1128e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1128e8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1128e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1128ec: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1128ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1128f0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1128f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1128f4: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x1128f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x1128f8: 0x3405f240  ori         $a1, $zero, 0xF240
    ctx->pc = 0x1128f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62016);
    // 0x1128fc: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x1128fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_112900:
    // 0x112900: 0xc046f54  jal         func_11BD50
    ctx->pc = 0x112900u;
    SET_GPR_U32(ctx, 31, 0x112908u);
    ctx->pc = 0x11BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BD50u, 0x112900u, 0x112908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x112908u;
label_112908:
    // 0x112908: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x112908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_11290c:
    // 0x11290c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x11290cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x112910: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x112910u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x112914: 0x3e00008  jr          $ra
    ctx->pc = 0x112914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x112918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x112914u;
        // 0x112918: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x112914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11291Cu;
    // 0x11291c: 0x0  nop
    ctx->pc = 0x11291cu;
    // NOP
    ctx->pc = 0x112920u;
}
