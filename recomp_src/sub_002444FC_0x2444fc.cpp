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

// Function: sub_002444FC
// Address: 0x2444fc - 0x24452c
void sub_002444FC_0x2444fc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002444FC_0x2444fc");
#endif

    switch (ctx->pc) {
        case 0x244508u: goto label_244508;
        case 0x24450cu: goto label_24450c;
        case 0x244514u: goto label_244514;
        case 0x244518u: goto label_244518;
        case 0x244520u: goto label_244520;
        case 0x244524u: goto label_244524;
        default: break;
    }

    ctx->pc = 0x2444fcu;

    // 0x2444fc: 0x5c00ce  .word       0x005C00CE                   # INVALID     $v0, $gp, 0xCE # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x2444fcu;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0xE at 0x2444FC raw=0x005C00CE");
    // 0x244500: 0x900302c  j           func_400C0B0
    ctx->pc = 0x244500u;
    ctx->pc = 0x244504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244500u;
    // 0x244504: 0x8040402  j           func_101008 (Delay Slot)
    // J 0x101008 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x400C0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400C0B0u, 0x244500u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x244508u;
label_244508:
    // 0x244508: 0x5c00de  .word       0x005C00DE                   # ddiv        $zero, $v0, $gp # 000000C0 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244508u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x1E at 0x244508 raw=0x005C00DE");
label_24450c:
    // 0x24450c: 0xa00302c  j           func_800C0B0
    ctx->pc = 0x24450Cu;
    ctx->pc = 0x244510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24450Cu;
    // 0x244510: 0x8040402  j           func_101008 (Delay Slot)
    // J 0x101008 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0x800C0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x800C0B0u, 0x24450Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x244514u;
label_244514:
    // 0x244514: 0x5c005a  .word       0x005C005A                   # div         $zero, $v0, $gp # 00000040 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244514u;
    { int32_t divisor = GPR_S32(ctx, 28);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_244518:
    // 0x244518: 0xb003000  j           func_C00C000
    ctx->pc = 0x244518u;
    ctx->pc = 0x24451Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244518u;
    // 0x24451c: 0x8080404  j           func_201010 (Delay Slot)
    // J 0x201010 - Handled by branch logic
    ctx->in_delay_slot = false;
    ctx->pc = 0xC00C000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC00C000u, 0x244518u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x244520u;
label_244520:
    // 0x244520: 0x8e0040  .word       0x008E0040                   # sll         $zero, $t6, 1 # 00800000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x244520u;
    
label_244524:
    // 0x244524: 0x12814  dsllv       $a1, $at, $zero
    ctx->pc = 0x244524u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 1) << (GPR_U32(ctx, 0) & 0x3F));
    // 0x244528: 0x10300818  beq         $at, $s0, . + 4 + (0x818 << 2)
    ctx->pc = 0x244528u;
    {
        const bool branch_taken_0x244528 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 16));
        ctx->pc = 0x24452Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244528u;
        // 0x24452c: 0xa0006e  .word       0x00A0006E                   # dsub        $zero, $a1, $zero # 00000040 <InstrIdType: CPU_SPECIAL> (Delay Slot)
        { int64_t a = (int64_t)GPR_S64(ctx, 5); int64_t b = (int64_t)GPR_S64(ctx, 0); int64_t r = a - b; if (((a ^ b) < 0) && ((a ^ r) < 0)) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S64(ctx, 0, r); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x244528) {
            ctx->pc = 0x24658Cu;
            return;
        }
    }
    ctx->pc = 0x244530u;
}
