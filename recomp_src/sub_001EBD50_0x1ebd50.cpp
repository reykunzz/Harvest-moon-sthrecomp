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

// Function: sub_001EBD50
// Address: 0x1ebd50 - 0x1ebdf0
void sub_001EBD50_0x1ebd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBD50_0x1ebd50");
#endif

    switch (ctx->pc) {
        case 0x1ebd7cu: goto label_1ebd7c;
        case 0x1ebda0u: goto label_1ebda0;
        case 0x1ebdbcu: goto label_1ebdbc;
        case 0x1ebdd8u: goto label_1ebdd8;
        default: break;
    }

    ctx->pc = 0x1ebd50u;

    // 0x1ebd50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebd54: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1ebd54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1ebd58: 0x8f838b1c  lw          $v1, -0x74E4($gp)
    ctx->pc = 0x1ebd58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebd5c: 0x90630006  lbu         $v1, 0x6($v1)
    ctx->pc = 0x1ebd5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1ebd60: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1ebd60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1ebd64: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1EBD64u;
    {
        const bool branch_taken_0x1ebd64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ebd64) {
            ctx->pc = 0x1EBDD8u;
            goto label_1ebdd8;
        }
    }
    ctx->pc = 0x1EBD6Cu;
    // 0x1ebd6c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1ebd6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ebd70: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x1ebd70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1ebd74: 0xc04e648  jal         func_139920
    ctx->pc = 0x1EBD74u;
    SET_GPR_U32(ctx, 31, 0x1EBD7Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1EBD74u, 0x1EBD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBD7Cu;
label_1ebd7c:
    // 0x1ebd7c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1ebd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ebd80: 0x8f828b1c  lw          $v0, -0x74E4($gp)
    ctx->pc = 0x1ebd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937372)));
    // 0x1ebd84: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1ebd84u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1ebd88: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ebd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ebd8c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1ebd8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1ebd90: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ebd90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ebd94: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ebd94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ebd98: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1EBD98u;
    SET_GPR_U32(ctx, 31, 0x1EBDA0u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1EBD98u, 0x1EBDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBDA0u;
label_1ebda0:
    // 0x1ebda0: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ebda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ebda4: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1ebda4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1ebda8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ebda8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ebdac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ebdacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ebdb0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ebdb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ebdb4: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1EBDB4u;
    SET_GPR_U32(ctx, 31, 0x1EBDBCu);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1EBDB4u, 0x1EBDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBDBCu;
label_1ebdbc:
    // 0x1ebdbc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1ebdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1ebdc0: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1ebdc0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1ebdc4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ebdc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ebdc8: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1ebdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1ebdcc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ebdccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ebdd0: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1EBDD0u;
    SET_GPR_U32(ctx, 31, 0x1EBDD8u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1EBDD0u, 0x1EBDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBDD8u;
label_1ebdd8:
    // 0x1ebdd8: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1ebdd8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebddc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1ebddcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ebde0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBDE8u;
    // 0x1ebde8: 0x0  nop
    ctx->pc = 0x1ebde8u;
    // NOP
    // 0x1ebdec: 0x0  nop
    ctx->pc = 0x1ebdecu;
    // NOP
    ctx->pc = 0x1ebdf0u;
}
