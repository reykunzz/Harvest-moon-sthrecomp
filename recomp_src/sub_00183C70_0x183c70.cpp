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

// Function: sub_00183C70
// Address: 0x183c70 - 0x183cf0
void sub_00183C70_0x183c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183C70_0x183c70");
#endif

    ctx->pc = 0x183c70u;

    // 0x183c70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x183c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x183c74: 0xa3a40008  sb          $a0, 0x8($sp)
    ctx->pc = 0x183c74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x183c78: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x183c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x183c7c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x183c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x183c80: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x183c80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x183c84: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x183c84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x183c88: 0x28610040  slti        $at, $v1, 0x40
    ctx->pc = 0x183c88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x183c8c: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x183C8Cu;
    {
        const bool branch_taken_0x183c8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x183c8c) {
            ctx->pc = 0x183CDCu;
            goto label_183cdc;
        }
    }
    ctx->pc = 0x183C94u;
    // 0x183c94: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x183c94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x183c98: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x183c98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x183c9c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x183c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x183ca0: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x183ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x183ca4: 0x24633c60  addiu       $v1, $v1, 0x3C60
    ctx->pc = 0x183ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15456));
    // 0x183ca8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x183ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x183cac: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x183cacu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x183cb0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x183cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183cb4: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x183cb4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x183cb8: 0x93a30008  lbu         $v1, 0x8($sp)
    ctx->pc = 0x183cb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x183cbc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x183cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x183cc0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x183cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x183cc4: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x183cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x183cc8: 0x24633c60  addiu       $v1, $v1, 0x3C60
    ctx->pc = 0x183cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15456));
    // 0x183ccc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x183cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x183cd0: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x183cd0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x183cd4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x183cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x183cd8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x183cd8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_183cdc:
    // 0x183cdc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x183cdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x183ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x183CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183CE8u;
    // 0x183ce8: 0x0  nop
    ctx->pc = 0x183ce8u;
    // NOP
    // 0x183cec: 0x0  nop
    ctx->pc = 0x183cecu;
    // NOP
    ctx->pc = 0x183cf0u;
}
