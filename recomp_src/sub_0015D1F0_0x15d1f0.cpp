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

// Function: sub_0015D1F0
// Address: 0x15d1f0 - 0x15d260
void sub_0015D1F0_0x15d1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015D1F0_0x15d1f0");
#endif

    switch (ctx->pc) {
        case 0x15d250u: goto label_15d250;
        default: break;
    }

    ctx->pc = 0x15d1f0u;

    // 0x15d1f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15d1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15d1f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15d1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15d1f8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x15d1f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x15d1fc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x15d1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x15d200: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x15d200u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15d204: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15d204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15d208: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15d208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15d20c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15d20cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d210: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d214: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d218: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d21c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d220: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x15d220u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x15d224: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x15d224u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15d228: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15d228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15d22c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15d22cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15d230: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15d230u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d234: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15d234u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15d238: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15d238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15d23c: 0x24423cc0  addiu       $v0, $v0, 0x3CC0
    ctx->pc = 0x15d23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15552));
    // 0x15d240: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15d240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15d244: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x15d244u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x15d248: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x15D248u;
    SET_GPR_U32(ctx, 31, 0x15D250u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x15D248u, 0x15D250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15D250u;
label_15d250:
    // 0x15d250: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15d250u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15d254: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15d254u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15d258: 0x3e00008  jr          $ra
    ctx->pc = 0x15D258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15D258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15D260u;
}
