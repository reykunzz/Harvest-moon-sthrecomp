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

// Function: sub_00261400
// Address: 0x261400 - 0x2614f0
void sub_00261400_0x261400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261400_0x261400");
#endif

    switch (ctx->pc) {
        case 0x261428u: goto label_261428;
        case 0x261438u: goto label_261438;
        case 0x26143cu: goto label_26143c;
        case 0x26145cu: goto label_26145c;
        case 0x261468u: goto label_261468;
        case 0x2614b8u: goto label_2614b8;
        case 0x2614bcu: goto label_2614bc;
        case 0x2614ccu: goto label_2614cc;
        default: break;
    }

    ctx->pc = 0x261400u;

    // 0x261400: 0xa91f8b21  swl         $ra, -0x74DF($t0)
    ctx->pc = 0x261400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 4294937377); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 31); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x261404: 0x9080727  j           func_4201C9C
    ctx->pc = 0x261404u;
    ctx->pc = 0x261408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261404u;
    // 0x261408: 0xfe  dsrl32      $zero, $zero, 3 (Delay Slot)
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4201C9Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4201C9Cu, 0x261404u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x26140Cu;
    // 0x26140c: 0x0  nop
    ctx->pc = 0x26140cu;
    // NOP
    // 0x261410: 0x11100f0e  beq         $t0, $s0, . + 4 + (0xF0E << 2)
    ctx->pc = 0x261410u;
    {
        const bool branch_taken_0x261410 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 16));
        ctx->pc = 0x261414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261410u;
        // 0x261414: 0x15141312  bne         $t0, $s4, . + 4 + (0x1312 << 2) (Delay Slot)
        // Likely branch instruction at 0x261414 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x261410) {
            ctx->pc = 0x26504Cu;
            return;
        }
    }
    ctx->pc = 0x261418u;
    // 0x261418: 0xfe  dsrl32      $zero, $zero, 3
    ctx->pc = 0x261418u;
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
    // 0x26141c: 0x0  nop
    ctx->pc = 0x26141cu;
    // NOP
    // 0x261420: 0xc020100  jal         func_080400
    ctx->pc = 0x261420u;
    SET_GPR_U32(ctx, 31, 0x261428u);
    ctx->pc = 0x261424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261420u;
    // 0x261424: 0xaa0e8c0d  swl         $t6, -0x73F3($s0) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4294937613); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 14); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x80400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80400u, 0x261420u, 0x261428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261428u;
label_261428:
    // 0x261428: 0xff0f  .word       0x0000FF0F                   # sync.p # 0000F800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261428u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x26142c: 0x0  nop
    ctx->pc = 0x26142cu;
    // NOP
    // 0x261430: 0xb0a0908  j           func_C282420
    ctx->pc = 0x261430u;
    ctx->pc = 0x261434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261430u;
    // 0x261434: 0xe8c0d0c  jal         func_A303430 (Delay Slot)
    // JAL 0xA303430 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC282420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC282420u, 0x261430u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x261438u;
label_261438:
    // 0x261438: 0xff0faa  .word       0x00FF0FAA                   # slt         $at, $a3, $ra # 00000780 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261438u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 31)) ? 1 : 0);
label_26143c:
    // 0x26143c: 0x0  nop
    ctx->pc = 0x26143cu;
    // NOP
    // 0x261440: 0xab0d8d0f  swl         $t5, -0x72F1($t8)
    ctx->pc = 0x261440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 24), 4294937871); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 13); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x261444: 0x1312180c  beq         $t8, $s2, . + 4 + (0x180C << 2)
    ctx->pc = 0x261444u;
    {
        const bool branch_taken_0x261444 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 18));
        ctx->pc = 0x261448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261444u;
        // 0x261448: 0xac158e14  sw          $s5, -0x71EC($zero) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 0), 4294938132), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261444) {
            ctx->pc = 0x267478u;
            return;
        }
    }
    ctx->pc = 0x26144Cu;
    // 0x26144c: 0xff16  .word       0x0000FF16                   # dsrlv       $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26144cu;
    SET_GPR_U64(ctx, 31, GPR_U64(ctx, 0) >> (GPR_U32(ctx, 0) & 0x3F));
    // 0x261450: 0xad148f16  sw          $s4, -0x70EA($t0)
    ctx->pc = 0x261450u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4294938390), GPR_U32(ctx, 20));
    // 0x261454: 0xc181213  jal         func_60484C
    ctx->pc = 0x261454u;
    SET_GPR_U32(ctx, 31, 0x26145Cu);
    ctx->pc = 0x261458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261454u;
    // 0x261458: 0xaa0e8c0d  swl         $t6, -0x73F3($s0) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 4294937613); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 14); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x60484Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60484Cu, 0x261454u, 0x26145Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26145Cu;
label_26145c:
    // 0x26145c: 0xff0f  .word       0x0000FF0F                   # sync.p # 0000F800 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x26145cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x261460: 0xb0a0908  j           func_C282420
    ctx->pc = 0x261460u;
    ctx->pc = 0x261464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261460u;
    // 0x261464: 0x8e141312  lw          $s4, 0x1312($s0) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4882)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC282420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC282420u, 0x261460u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x261468u;
label_261468:
    // 0x261468: 0xff16ac15  sd          $s6, -0x53EB($t8)
    ctx->pc = 0x261468u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294945813), GPR_U64(ctx, 22));
    // 0x26146c: 0x0  nop
    ctx->pc = 0x26146cu;
    // NOP
    // 0x261470: 0xab0d8d0f  swl         $t5, -0x72F1($t8)
    ctx->pc = 0x261470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 24), 4294937871); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 13); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x261474: 0x605040c  .word       0x0605040C                   # INVALID     $s0, $a1, 0x40C # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x261474u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x261474 raw=0x0605040C");
    // 0x261478: 0xfe07  .word       0x0000FE07                   # srav        $ra, $zero, $zero # 00000600 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x261478u;
    SET_GPR_S32(ctx, 31, SRA32(GPR_S32(ctx, 0), GPR_U32(ctx, 0) & 0x1F));
    // 0x26147c: 0x0  nop
    ctx->pc = 0x26147cu;
    // NOP
    // 0x261480: 0x14131b1a  bne         $zero, $s3, . + 4 + (0x1B1A << 2)
    ctx->pc = 0x261480u;
    {
        const bool branch_taken_0x261480 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 19));
        ctx->pc = 0x261484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261480u;
        // 0x261484: 0x16ac158e  bne         $s5, $t4, . + 4 + (0x158E << 2) (Delay Slot)
        // Likely branch instruction at 0x261484 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x261480) {
            ctx->pc = 0x2680ECu;
            return;
        }
    }
    ctx->pc = 0x261488u;
    // 0x261488: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x261488u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
    // 0x26148c: 0x0  nop
    ctx->pc = 0x26148cu;
    // NOP
    // 0x261490: 0x14131203  bne         $zero, $s3, . + 4 + (0x1203 << 2)
    ctx->pc = 0x261490u;
    {
        const bool branch_taken_0x261490 = (GPR_U64(ctx, 0) != GPR_U64(ctx, 19));
        ctx->pc = 0x261494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261490u;
        // 0x261494: 0x16ac158e  bne         $s5, $t4, . + 4 + (0x158E << 2) (Delay Slot)
        // Likely branch instruction at 0x261494 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x261490) {
            ctx->pc = 0x265CA0u;
            return;
        }
    }
    ctx->pc = 0x261498u;
    // 0x261498: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x261498u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
    // 0x26149c: 0x0  nop
    ctx->pc = 0x26149cu;
    // NOP
    // 0x2614a0: 0xad148f16  sw          $s4, -0x70EA($t0)
    ctx->pc = 0x2614a0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4294938390), GPR_U32(ctx, 20));
    // 0x2614a4: 0x5041213  .word       0x05041213                   # INVALID     $t0, $a0, 0x1213 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2614a4u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x4 at 0x2614A4 raw=0x05041213");
    // 0x2614a8: 0xfe0706  .word       0x00FE0706                   # srlv        $zero, $fp, $a3 # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2614a8u;
    SET_GPR_S32(ctx, 0, (int32_t)SRL32(GPR_U32(ctx, 30), GPR_U32(ctx, 7) & 0x1F));
    // 0x2614ac: 0x0  nop
    ctx->pc = 0x2614acu;
    // NOP
    // 0x2614b0: 0xd0c181d  jal         func_4306074
    ctx->pc = 0x2614B0u;
    SET_GPR_U32(ctx, 31, 0x2614B8u);
    ctx->pc = 0x2614B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2614B0u;
    // 0x2614b4: 0xfaa0e8c  jal         func_EA83A30 (Delay Slot)
    // JAL 0xEA83A30 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x4306074u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4306074u, 0x2614B0u, 0x2614B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2614B8u;
label_2614b8:
    // 0x2614b8: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x2614b8u;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
label_2614bc:
    // 0x2614bc: 0x0  nop
    ctx->pc = 0x2614bcu;
    // NOP
    // 0x2614c0: 0xaf069108  sw          $a2, -0x6EF8($t8)
    ctx->pc = 0x2614c0u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 4294938888), GPR_U32(ctx, 6));
    // 0x2614c4: 0xd0c0b0a  jal         func_4302C28
    ctx->pc = 0x2614C4u;
    SET_GPR_U32(ctx, 31, 0x2614CCu);
    ctx->pc = 0x2614C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2614C4u;
    // 0x2614c8: 0xfe0f0e  .word       0x00FE0F0E                   # INVALID     $a3, $fp, 0xF0E # 00000000 <InstrIdType: CPU_SPECIAL> (Delay Slot)
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x2614C8 raw=0x00FE0F0E");
    ctx->in_delay_slot = false;
    ctx->pc = 0x4302C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4302C28u, 0x2614C4u, 0x2614CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2614CCu;
label_2614cc:
    // 0x2614cc: 0x0  nop
    ctx->pc = 0x2614ccu;
    // NOP
    // 0x2614d0: 0x3020100  .word       0x03020100                   # sll         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2614d0u;
    
    // 0x2614d4: 0x15141304  bne         $t0, $s4, . + 4 + (0x1304 << 2)
    ctx->pc = 0x2614D4u;
    {
        const bool branch_taken_0x2614d4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 20));
        ctx->pc = 0x2614D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2614D4u;
        // 0x2614d8: 0x17b01692  bne         $sp, $s0, . + 4 + (0x1692 << 2) (Delay Slot)
        // Likely branch instruction at 0x2614D8 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x2614d4) {
            ctx->pc = 0x2660E8u;
            return;
        }
    }
    ctx->pc = 0x2614DCu;
    // 0x2614dc: 0xff  dsra32      $zero, $zero, 3
    ctx->pc = 0x2614dcu;
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
    // 0x2614e0: 0x3020100  .word       0x03020100                   # sll         $zero, $v0, 4 # 03000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2614e0u;
    
    // 0x2614e4: 0x90060504  lbu         $a2, 0x504($zero)
    ctx->pc = 0x2614e4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x504u));
    // 0x2614e8: 0xff08ae07  sd          $t0, -0x51F9($t8)
    ctx->pc = 0x2614e8u;
    WRITE64(ADD32(GPR_U32(ctx, 24), 4294946311), GPR_U64(ctx, 8));
    // 0x2614ec: 0x0  nop
    ctx->pc = 0x2614ecu;
    // NOP
    ctx->pc = 0x2614f0u;
}
