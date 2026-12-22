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

// Function: sub_00154550
// Address: 0x154550 - 0x1545a0
void sub_00154550_0x154550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00154550_0x154550");
#endif

    switch (ctx->pc) {
        case 0x154588u: goto label_154588;
        default: break;
    }

    ctx->pc = 0x154550u;

    // 0x154550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x154550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x154554: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x154554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x154558: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x154558u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x15455c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x15455cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x154560: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x154560u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x154564: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x154564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x154568: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x154568u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x15456c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15456cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x154570: 0x24423e50  addiu       $v0, $v0, 0x3E50
    ctx->pc = 0x154570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
    // 0x154574: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x154574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x154578: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x154578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15457c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x15457cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x154580: 0xc055168  jal         func_1545A0
    ctx->pc = 0x154580u;
    SET_GPR_U32(ctx, 31, 0x154588u);
    ctx->pc = 0x1545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1545A0u, 0x154580u, 0x154588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154588u;
label_154588:
    // 0x154588: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x154588u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15458c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15458cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x154590: 0x3e00008  jr          $ra
    ctx->pc = 0x154590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x154598u;
    // 0x154598: 0x0  nop
    ctx->pc = 0x154598u;
    // NOP
    // 0x15459c: 0x0  nop
    ctx->pc = 0x15459cu;
    // NOP
    ctx->pc = 0x1545a0u;
}
