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

// Function: sub_001DE580
// Address: 0x1de580 - 0x1de5d0
void sub_001DE580_0x1de580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE580_0x1de580");
#endif

    switch (ctx->pc) {
        case 0x1de5acu: goto label_1de5ac;
        case 0x1de5bcu: goto label_1de5bc;
        default: break;
    }

    ctx->pc = 0x1de580u;

    // 0x1de580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1de580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1de584: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1de584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1de588: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x1de588u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x1de58c: 0xa3a50018  sb          $a1, 0x18($sp)
    ctx->pc = 0x1de58cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x1de590: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x1de590u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de594: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DE594u;
    {
        const bool branch_taken_0x1de594 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de594) {
            ctx->pc = 0x1DE5BCu;
            goto label_1de5bc;
        }
    }
    ctx->pc = 0x1DE59Cu;
    // 0x1de59c: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1de59cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de5a0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1de5a0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1de5a4: 0xc0489fc  jal         func_1227F0
    ctx->pc = 0x1DE5A4u;
    SET_GPR_U32(ctx, 31, 0x1DE5ACu);
    ctx->pc = 0x1227F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1227F0u, 0x1DE5A4u, 0x1DE5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE5ACu;
label_1de5ac:
    // 0x1de5ac: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1de5acu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de5b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1de5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de5b4: 0xc048de0  jal         func_123780
    ctx->pc = 0x1DE5B4u;
    SET_GPR_U32(ctx, 31, 0x1DE5BCu);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1DE5B4u, 0x1DE5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE5BCu;
label_1de5bc:
    // 0x1de5bc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1de5bcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de5c0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1de5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de5c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE5CCu;
    // 0x1de5cc: 0x0  nop
    ctx->pc = 0x1de5ccu;
    // NOP
    ctx->pc = 0x1de5d0u;
}
