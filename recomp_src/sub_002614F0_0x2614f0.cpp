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

// Function: sub_002614F0
// Address: 0x2614f0 - 0x261530
void sub_002614F0_0x2614f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002614F0_0x2614f0");
#endif

    switch (ctx->pc) {
        case 0x2614f0u: goto label_2614f0;
        case 0x2614f4u: goto label_2614f4;
        case 0x2614f8u: goto label_2614f8;
        case 0x2614fcu: goto label_2614fc;
        case 0x261500u: goto label_261500;
        case 0x261504u: goto label_261504;
        case 0x261508u: goto label_261508;
        case 0x26150cu: goto label_26150c;
        case 0x261510u: goto label_261510;
        case 0x261514u: goto label_261514;
        case 0x261518u: goto label_261518;
        case 0x26151cu: goto label_26151c;
        case 0x261520u: goto label_261520;
        case 0x261524u: goto label_261524;
        case 0x261528u: goto label_261528;
        case 0x26152cu: goto label_26152c;
        default: break;
    }

    ctx->pc = 0x2614f0u;

label_2614f0:
    // 0x2614f0: 0x6051019  .word       0x06051019                   # INVALID     $s0, $a1, 0x1019 # 00000000 <InstrIdType: CPU_REGIMM>
    ctx->pc = 0x2614f0u;
    throw std::runtime_error("Unhandled REGIMM instruction: 0x5 at 0x2614F0 raw=0x06051019");
label_2614f4:
    // 0x2614f4: 0x8ae0790  j           func_2B81E40
label_2614f8:
    if (ctx->pc == 0x2614F8u) {
        ctx->pc = 0x2614F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2614F4u;
        // 0x2614f8: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
        SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2614FCu;
        goto label_2614fc;
    }
    ctx->pc = 0x2614F4u;
    ctx->pc = 0x2614F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2614F4u;
    // 0x2614f8: 0xff  dsra32      $zero, $zero, 3 (Delay Slot)
    SET_GPR_S64(ctx, 0, GPR_S64(ctx, 0) >> (32 + 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B81E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B81E40u, 0x2614F4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2614FCu;
label_2614fc:
    // 0x2614fc: 0x0  nop
    ctx->pc = 0x2614fcu;
    // NOP
label_261500:
    // 0x261500: 0x5101b1a  bltzal      $t0, . + 4 + (0x1B1A << 2)
label_261504:
    if (ctx->pc == 0x261504u) {
        ctx->pc = 0x261504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261500u;
        // 0x261504: 0xae079006  sw          $a3, -0x6FFA($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294938630), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x261508u;
        goto label_261508;
    }
    ctx->pc = 0x261500u;
    {
        const bool branch_taken_0x261500 = (GPR_S64(ctx, 8) < 0);
        SET_GPR_U32(ctx, 31, 0x261508u);
        ctx->pc = 0x261504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261500u;
        // 0x261504: 0xae079006  sw          $a3, -0x6FFA($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294938630), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261500) {
            ctx->pc = 0x26816Cu;
            return;
        }
    }
    ctx->pc = 0x261508u;
label_261508:
    // 0x261508: 0xff08  .word       0x0000FF08                   # jr          $zero # 0000FF00 <InstrIdType: CPU_SPECIAL>
label_26150c:
    if (ctx->pc == 0x26150Cu) {
        ctx->pc = 0x261510u;
        goto label_261510;
    }
    ctx->pc = 0x261508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 0);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261508u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x261510u;
label_261510:
    // 0x261510: 0xaf069108  sw          $a2, -0x6EF8($t8)
    ctx->pc = 0x261510u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 4294938888), GPR_U32(ctx, 6));
label_261514:
    // 0x261514: 0x1b10110a  .word       0x1B10110A                   # blez        $t8, . + 4 + (0x110A << 2) # 00100000 <InstrIdType: CPU_NORMAL>
label_261518:
    if (ctx->pc == 0x261518u) {
        ctx->pc = 0x261518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261514u;
        // 0x261518: 0xff1a  .word       0x0000FF1A                   # div         $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        ctx->in_delay_slot = false;
        ctx->pc = 0x26151Cu;
        goto label_26151c;
    }
    ctx->pc = 0x261514u;
    {
        const bool branch_taken_0x261514 = (GPR_S64(ctx, 24) <= 0);
        ctx->pc = 0x261518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261514u;
        // 0x261518: 0xff1a  .word       0x0000FF1A                   # div         $ra, $zero, $zero # 00000700 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int32_t divisor = GPR_S32(ctx, 0);    int32_t dividend = GPR_S32(ctx, 0);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x261514) {
            ctx->pc = 0x265940u;
            return;
        }
    }
    ctx->pc = 0x26151Cu;
label_26151c:
    // 0x26151c: 0x0  nop
    ctx->pc = 0x26151cu;
    // NOP
label_261520:
    // 0x261520: 0x13101b1a  beq         $t8, $s0, . + 4 + (0x1B1A << 2)
label_261524:
    if (ctx->pc == 0x261524u) {
        ctx->pc = 0x261524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261520u;
        // 0x261524: 0x16921514  bne         $s4, $s2, . + 4 + (0x1514 << 2) (Delay Slot)
        // Likely branch instruction at 0x261524 - Handled by branch logic
        ctx->in_delay_slot = false;
        ctx->pc = 0x261528u;
        goto label_261528;
    }
    ctx->pc = 0x261520u;
    {
        const bool branch_taken_0x261520 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 16));
        ctx->pc = 0x261524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261520u;
        // 0x261524: 0x16921514  bne         $s4, $s2, . + 4 + (0x1514 << 2) (Delay Slot)
        // Likely branch instruction at 0x261524 - Handled by branch logic
        ctx->in_delay_slot = false;
        if (branch_taken_0x261520) {
            ctx->pc = 0x26818Cu;
            return;
        }
    }
    ctx->pc = 0x261528u;
label_261528:
    // 0x261528: 0xff17b0  tge         $a3, $ra, 94
    ctx->pc = 0x261528u;
    if (GPR_S64(ctx, 7) >= GPR_S64(ctx, 31)) { runtime->handleTrap(rdram, ctx); }
label_26152c:
    // 0x26152c: 0x0  nop
    ctx->pc = 0x26152cu;
    // NOP
    ctx->pc = 0x261530u;
}
