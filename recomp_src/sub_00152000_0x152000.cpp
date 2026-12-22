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

// Function: sub_00152000
// Address: 0x152000 - 0x152040
void sub_00152000_0x152000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152000_0x152000");
#endif

    switch (ctx->pc) {
        case 0x152030u: goto label_152030;
        default: break;
    }

    ctx->pc = 0x152000u;

    // 0x152000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x152000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x152004: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x152004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x152008: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x152008u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x15200c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x15200cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x152010: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x152010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x152014: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x152014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x152018: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x152018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15201c: 0x24423f70  addiu       $v0, $v0, 0x3F70
    ctx->pc = 0x15201cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16240));
    // 0x152020: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x152020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x152024: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x152024u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x152028: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x152028u;
    SET_GPR_U32(ctx, 31, 0x152030u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x152028u, 0x152030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152030u;
label_152030:
    // 0x152030: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x152030u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x152034: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x152034u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x152038: 0x3e00008  jr          $ra
    ctx->pc = 0x152038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152040u;
}
