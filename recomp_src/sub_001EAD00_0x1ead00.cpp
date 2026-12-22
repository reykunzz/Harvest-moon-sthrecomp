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

// Function: sub_001EAD00
// Address: 0x1ead00 - 0x1ead60
void sub_001EAD00_0x1ead00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAD00_0x1ead00");
#endif

    switch (ctx->pc) {
        case 0x1ead10u: goto label_1ead10;
        case 0x1ead3cu: goto label_1ead3c;
        default: break;
    }

    ctx->pc = 0x1ead00u;

    // 0x1ead00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ead00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ead04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ead04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ead08: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x1EAD08u;
    SET_GPR_U32(ctx, 31, 0x1EAD10u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x1EAD08u, 0x1EAD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAD10u;
label_1ead10:
    // 0x1ead10: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1EAD10u;
    {
        const bool branch_taken_0x1ead10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ead10) {
            ctx->pc = 0x1EAD48u;
            goto label_1ead48;
        }
    }
    ctx->pc = 0x1EAD18u;
    // 0x1ead18: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1ead18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ead1c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x1ead1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1ead20: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EAD20u;
    {
        const bool branch_taken_0x1ead20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ead20) {
            ctx->pc = 0x1EAD3Cu;
            goto label_1ead3c;
        }
    }
    ctx->pc = 0x1EAD28u;
    // 0x1ead28: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ead28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ead2c: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1ead2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ead30: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1ead30u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ead34: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EAD34u;
    {
        const bool branch_taken_0x1ead34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ead34) {
            ctx->pc = 0x1EAD48u;
            goto label_1ead48;
        }
    }
    ctx->pc = 0x1EAD3Cu;
label_1ead3c:
    // 0x1ead3c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1ead3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ead40: 0x8f838b18  lw          $v1, -0x74E8($gp)
    ctx->pc = 0x1ead40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937368)));
    // 0x1ead44: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1ead44u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1ead48:
    // 0x1ead48: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ead48u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ead4c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ead4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ead50: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAD58u;
    // 0x1ead58: 0x0  nop
    ctx->pc = 0x1ead58u;
    // NOP
    // 0x1ead5c: 0x0  nop
    ctx->pc = 0x1ead5cu;
    // NOP
    ctx->pc = 0x1ead60u;
}
