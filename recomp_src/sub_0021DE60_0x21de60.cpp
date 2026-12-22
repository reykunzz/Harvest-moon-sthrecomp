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

// Function: sub_0021DE60
// Address: 0x21de60 - 0x21deb0
void sub_0021DE60_0x21de60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021DE60_0x21de60");
#endif

    switch (ctx->pc) {
        case 0x21de80u: goto label_21de80;
        case 0x21de9cu: goto label_21de9c;
        default: break;
    }

    ctx->pc = 0x21de60u;

    // 0x21de60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21de60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21de64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21de64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21de68: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21de68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21de6c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21de6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21de70: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21de70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21de74: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21de74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21de78: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x21DE78u;
    SET_GPR_U32(ctx, 31, 0x21DE80u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x21DE78u, 0x21DE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DE80u;
label_21de80:
    // 0x21de80: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21de80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21de84: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21de84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21de88: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21de88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21de8c: 0x24420021  addiu       $v0, $v0, 0x21
    ctx->pc = 0x21de8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 33));
    // 0x21de90: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21de90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21de94: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x21DE94u;
    SET_GPR_U32(ctx, 31, 0x21DE9Cu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x21DE94u, 0x21DE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DE9Cu;
label_21de9c:
    // 0x21de9c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21de9cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21dea0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21dea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21dea4: 0x3e00008  jr          $ra
    ctx->pc = 0x21DEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DEACu;
    // 0x21deac: 0x0  nop
    ctx->pc = 0x21deacu;
    // NOP
    ctx->pc = 0x21deb0u;
}
