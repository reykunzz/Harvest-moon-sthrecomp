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

// Function: sub_00219900
// Address: 0x219900 - 0x219940
void sub_00219900_0x219900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219900_0x219900");
#endif

    ctx->pc = 0x219900u;

    // 0x219900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x219904: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x219904u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x219908: 0x97a20008  lhu         $v0, 0x8($sp)
    ctx->pc = 0x219908u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21990c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21990cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219910: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x219910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x219914: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x219914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x219918: 0x2442f370  addiu       $v0, $v0, -0xC90
    ctx->pc = 0x219918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964080));
    // 0x21991c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21991cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x219920: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x219920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x219924: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x219924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219928: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x219928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21992c: 0x3e00008  jr          $ra
    ctx->pc = 0x21992Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21992Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219934u;
    // 0x219934: 0x0  nop
    ctx->pc = 0x219934u;
    // NOP
    // 0x219938: 0x0  nop
    ctx->pc = 0x219938u;
    // NOP
    // 0x21993c: 0x0  nop
    ctx->pc = 0x21993cu;
    // NOP
    ctx->pc = 0x219940u;
}
