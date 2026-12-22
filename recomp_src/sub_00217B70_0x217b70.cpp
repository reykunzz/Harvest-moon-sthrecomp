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

// Function: sub_00217B70
// Address: 0x217b70 - 0x217be0
void sub_00217B70_0x217b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217B70_0x217b70");
#endif

    switch (ctx->pc) {
        case 0x217b98u: goto label_217b98;
        case 0x217ba0u: goto label_217ba0;
        case 0x217bbcu: goto label_217bbc;
        default: break;
    }

    ctx->pc = 0x217b70u;

    // 0x217b70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x217b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x217b74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x217b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x217b78: 0x8f828b80  lw          $v0, -0x7480($gp)
    ctx->pc = 0x217b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217b7c: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x217b7cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x217b80: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x217b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217b84: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x217b84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x217b88: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x217b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217b8c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x217b8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217b90: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x217B90u;
    SET_GPR_U32(ctx, 31, 0x217B98u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x217B90u, 0x217B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217B98u;
label_217b98:
    // 0x217b98: 0xc085df4  jal         func_2177D0
    ctx->pc = 0x217B98u;
    SET_GPR_U32(ctx, 31, 0x217BA0u);
    ctx->pc = 0x2177D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2177D0u, 0x217B98u, 0x217BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217BA0u;
label_217ba0:
    // 0x217ba0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x217ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x217ba4: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x217ba4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x217ba8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x217ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217bac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x217bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x217bb0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x217bb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x217bb4: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x217BB4u;
    SET_GPR_U32(ctx, 31, 0x217BBCu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x217BB4u, 0x217BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217BBCu;
label_217bbc:
    // 0x217bbc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x217bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x217bc0: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x217bc4: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x217bc4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x217bc8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x217bc8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217bcc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x217bccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x217bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x217BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217BD8u;
    // 0x217bd8: 0x0  nop
    ctx->pc = 0x217bd8u;
    // NOP
    // 0x217bdc: 0x0  nop
    ctx->pc = 0x217bdcu;
    // NOP
    ctx->pc = 0x217be0u;
}
