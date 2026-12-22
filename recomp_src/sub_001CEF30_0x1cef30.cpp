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

// Function: sub_001CEF30
// Address: 0x1cef30 - 0x1cefa0
void sub_001CEF30_0x1cef30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEF30_0x1cef30");
#endif

    switch (ctx->pc) {
        case 0x1cef44u: goto label_1cef44;
        case 0x1cef80u: goto label_1cef80;
        default: break;
    }

    ctx->pc = 0x1cef30u;

    // 0x1cef30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cef30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cef34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cef34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cef38: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cef38u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cef3c: 0xc04df7c  jal         func_137DF0
    ctx->pc = 0x1CEF3Cu;
    SET_GPR_U32(ctx, 31, 0x1CEF44u);
    ctx->pc = 0x137DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DF0u, 0x1CEF3Cu, 0x1CEF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEF44u;
label_1cef44:
    // 0x1cef44: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cef44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cef48: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CEF48u;
    {
        const bool branch_taken_0x1cef48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cef48) {
            ctx->pc = 0x1CEF90u;
            goto label_1cef90;
        }
    }
    ctx->pc = 0x1CEF50u;
    // 0x1cef50: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cef50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cef54: 0x90630011  lbu         $v1, 0x11($v1)
    ctx->pc = 0x1cef54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
    // 0x1cef58: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cef58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cef5c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CEF5Cu;
    {
        const bool branch_taken_0x1cef5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cef5c) {
            ctx->pc = 0x1CEF80u;
            goto label_1cef80;
        }
    }
    ctx->pc = 0x1CEF64u;
    // 0x1cef64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cef64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cef68: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cef68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cef6c: 0xa0640011  sb          $a0, 0x11($v1)
    ctx->pc = 0x1cef6cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cef70: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cef70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cef74: 0xa4600002  sh          $zero, 0x2($v1)
    ctx->pc = 0x1cef74u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cef78: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CEF78u;
    {
        const bool branch_taken_0x1cef78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cef78) {
            ctx->pc = 0x1CEF90u;
            goto label_1cef90;
        }
    }
    ctx->pc = 0x1CEF80u;
label_1cef80:
    // 0x1cef80: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cef80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cef84: 0x94640002  lhu         $a0, 0x2($v1)
    ctx->pc = 0x1cef84u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1cef88: 0x8f838af4  lw          $v1, -0x750C($gp)
    ctx->pc = 0x1cef88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cef8c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1cef8cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1cef90:
    // 0x1cef90: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cef90u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cef94: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cef94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cef98: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEFA0u;
}
