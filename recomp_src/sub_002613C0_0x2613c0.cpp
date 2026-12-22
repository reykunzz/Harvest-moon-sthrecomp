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

// Function: sub_002613C0
// Address: 0x2613c0 - 0x261400
void sub_002613C0_0x2613c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002613C0_0x2613c0");
#endif

    ctx->pc = 0x2613c0u;

    // 0x2613c0: 0xa3028504  sb          $v0, -0x7AFC($t8)
    ctx->pc = 0x2613c0u;
    WRITE8(ADD32(GPR_U32(ctx, 24), 4294935812), (uint8_t)GPR_U32(ctx, 2));
    // 0x2613c4: 0x9080701  j           func_4201C04
    ctx->pc = 0x2613C4u;
    ctx->pc = 0x2613C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2613C4u;
    // 0x2613c8: 0xfe  dsrl32      $zero, $zero, 3 (Delay Slot)
    SET_GPR_U64(ctx, 0, GPR_U64(ctx, 0) >> (32 + 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4201C04u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4201C04u, 0x2613C4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2613CCu;
    // 0x2613cc: 0x0  nop
    ctx->pc = 0x2613ccu;
    // NOP
    // 0x2613d0: 0xa91f8b21  swl         $ra, -0x74DF($t0)
    ctx->pc = 0x2613d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 4294937377); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 31); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2613d4: 0x1d881c27  .word       0x1D881C27                   # bgtz        $t4, . + 4 + (0x1C27 << 2) # 00080000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x2613D4u;
    {
        const bool branch_taken_0x2613d4 = (GPR_S64(ctx, 12) > 0);
        ctx->pc = 0x2613D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2613D4u;
        // 0x2613d8: 0xff1ea6  .word       0x00FF1EA6                   # xor         $v1, $a3, $ra # 00000680 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2613d4) {
            ctx->pc = 0x268474u;
            return;
        }
    }
    ctx->pc = 0x2613DCu;
    // 0x2613dc: 0x0  nop
    ctx->pc = 0x2613dcu;
    // NOP
    // 0x2613e0: 0xa71c891e  sh          $gp, -0x76E2($t8)
    ctx->pc = 0x2613e0u;
    WRITE16(ADD32(GPR_U32(ctx, 24), 4294936862), (uint16_t)GPR_U32(ctx, 28));
    // 0x2613e4: 0x208a1f27  addi        $t2, $a0, 0x1F27
    ctx->pc = 0x2613e4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 4), (int32_t)7975, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 10, (int32_t)tmp); }
    // 0x2613e8: 0xff21a8  .word       0x00FF21A8                   # mfsa        $a0 # 00FF0180 <InstrIdType: R5900_SPECIAL>
    ctx->pc = 0x2613e8u;
    SET_GPR_U32(ctx, 4, ctx->sa);
    // 0x2613ec: 0x0  nop
    ctx->pc = 0x2613ecu;
    // NOP
    // 0x2613f0: 0x1b100f0e  .word       0x1B100F0E                   # blez        $t8, . + 4 + (0xF0E << 2) # 00100000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x2613F0u;
    {
        const bool branch_taken_0x2613f0 = (GPR_S64(ctx, 24) <= 0);
        ctx->pc = 0x2613F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2613F0u;
        // 0x2613f4: 0xa8208a1f  swl         $zero, -0x75E1($at) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 1), 4294937119); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 0); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2613f0) {
            ctx->pc = 0x26502Cu;
            return;
        }
    }
    ctx->pc = 0x2613F8u;
    // 0x2613f8: 0xff21  .word       0x0000FF21                   # addu        $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2613f8u;
    SET_GPR_S32(ctx, 31, (int32_t)ADD32(GPR_U32(ctx, 0), GPR_U32(ctx, 0)));
    // 0x2613fc: 0x0  nop
    ctx->pc = 0x2613fcu;
    // NOP
    ctx->pc = 0x261400u;
}
