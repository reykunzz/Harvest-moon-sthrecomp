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

// Function: sub_00224780
// Address: 0x224780 - 0x2247b0
void sub_00224780_0x224780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224780_0x224780");
#endif

    switch (ctx->pc) {
        case 0x224788u: goto label_224788;
        default: break;
    }

    ctx->pc = 0x224780u;

    // 0x224780: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x224780u;
    {
        const bool branch_taken_0x224780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224780) {
            ctx->pc = 0x224788u;
            goto label_224788;
        }
    }
    ctx->pc = 0x224788u;
label_224788:
    // 0x224788: 0x1000404  .word       0x01000404                   # sllv        $zero, $zero, $t0 # 00000400 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x224788u;
    SET_GPR_S32(ctx, 0, (int32_t)SLL32(GPR_U32(ctx, 0), GPR_U32(ctx, 8) & 0x1F));
    // 0x22478c: 0x20000000  addi        $zero, $zero, 0x0
    ctx->pc = 0x22478cu;
    // NOP (addi to $zero)
    // 0x224790: 0x0  nop
    ctx->pc = 0x224790u;
    // NOP
    // 0x224794: 0x5000000  bltz        $t0, . + 4 + (0x0 << 2)
label_224798:
    if (ctx->pc == 0x224798u) {
        ctx->pc = 0x22479Cu;
        goto label_fallthrough_0x224794;
    }
    ctx->pc = 0x224794u;
    {
        const bool branch_taken_0x224794 = (GPR_S64(ctx, 8) < 0);
        if (branch_taken_0x224794) {
            ctx->pc = 0x224798u;
            goto label_224798;
        }
    }
label_fallthrough_0x224794:
    ctx->pc = 0x22479Cu;
    // 0x22479c: 0x2000200  .word       0x02000200                   # sll         $zero, $zero, 8 # 02000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x22479cu;
    
    // 0x2247a0: 0x70000000  madd        $zero, $zero, $zero
    ctx->pc = 0x2247a0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 0) * (int64_t)GPR_S32(ctx, 0); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x2247a4: 0x0  nop
    ctx->pc = 0x2247a4u;
    // NOP
    // 0x2247a8: 0x0  nop
    ctx->pc = 0x2247a8u;
    // NOP
    // 0x2247ac: 0x0  nop
    ctx->pc = 0x2247acu;
    // NOP
    ctx->pc = 0x2247b0u;
}
