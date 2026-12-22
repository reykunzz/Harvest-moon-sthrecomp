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

// Function: sub_001CC720
// Address: 0x1cc720 - 0x1cc770
void sub_001CC720_0x1cc720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC720_0x1cc720");
#endif

    ctx->pc = 0x1cc720u;

    // 0x1cc720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cc720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cc724: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x1cc724u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cc728: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x1cc728u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x1cc72c: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x1cc72cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1cc730: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cc730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cc734: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1cc734u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc738: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cc738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cc73c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1cc73cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1cc740: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1cc740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1cc744: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1cc744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1cc748: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1cc748u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1cc74c: 0x0  nop
    ctx->pc = 0x1cc74cu;
    // NOP
    // 0x1cc750: 0x0  nop
    ctx->pc = 0x1cc750u;
    // NOP
    // 0x1cc754: 0x1010  mfhi        $v0
    ctx->pc = 0x1cc754u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1cc758: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cc758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cc75c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cc75cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cc760: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC768u;
    // 0x1cc768: 0x0  nop
    ctx->pc = 0x1cc768u;
    // NOP
    // 0x1cc76c: 0x0  nop
    ctx->pc = 0x1cc76cu;
    // NOP
    ctx->pc = 0x1cc770u;
}
