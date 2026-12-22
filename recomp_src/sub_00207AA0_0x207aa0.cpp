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

// Function: sub_00207AA0
// Address: 0x207aa0 - 0x207b00
void sub_00207AA0_0x207aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207AA0_0x207aa0");
#endif

    ctx->pc = 0x207aa0u;

    // 0x207aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x207aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x207aa4: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x207aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x207aa8: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x207aa8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x207aac: 0x938288c0  lbu         $v0, -0x7740($gp)
    ctx->pc = 0x207aacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936768)));
    // 0x207ab0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x207ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207ab4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x207ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207ab8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x207ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x207abc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x207abcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207ac0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x207ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x207ac4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x207ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x207ac8: 0x2442ed30  addiu       $v0, $v0, -0x12D0
    ctx->pc = 0x207ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962480));
    // 0x207acc: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x207accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x207ad0: 0x93a20008  lbu         $v0, 0x8($sp)
    ctx->pc = 0x207ad0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x207ad4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x207ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207ad8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x207ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x207adc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x207adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x207ae0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x207ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x207ae4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x207ae4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x207ae8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x207ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x207aec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x207aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x207af0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x207af0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x207af4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x207af4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x207af8: 0x3e00008  jr          $ra
    ctx->pc = 0x207AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207B00u;
}
