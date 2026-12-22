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

// Function: sub_0021B280
// Address: 0x21b280 - 0x21b310
void sub_0021B280_0x21b280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B280_0x21b280");
#endif

    switch (ctx->pc) {
        case 0x21b298u: goto label_21b298;
        case 0x21b2d8u: goto label_21b2d8;
        default: break;
    }

    ctx->pc = 0x21b280u;

    // 0x21b280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21b280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21b284: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x21b284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x21b288: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21b288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21b28c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x21b28cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b290: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x21B290u;
    {
        const bool branch_taken_0x21b290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b290) {
            ctx->pc = 0x21B2E0u;
            goto label_21b2e0;
        }
    }
    ctx->pc = 0x21B298u;
label_21b298:
    // 0x21b298: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21b298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21b29c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x21b29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x21b2a0: 0x2442f360  addiu       $v0, $v0, -0xCA0
    ctx->pc = 0x21b2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964064));
    // 0x21b2a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b2a8: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x21b2a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x21b2ac: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21b2acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21b2b0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x21b2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21b2b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b2b8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x21b2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x21b2bc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x21b2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x21b2c0: 0x24423030  addiu       $v0, $v0, 0x3030
    ctx->pc = 0x21b2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12336));
    // 0x21b2c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b2c8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21b2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b2cc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21b2ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21b2d0: 0xc0863f0  jal         func_218FC0
    ctx->pc = 0x21B2D0u;
    SET_GPR_U32(ctx, 31, 0x21B2D8u);
    ctx->pc = 0x218FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218FC0u, 0x21B2D0u, 0x21B2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B2D8u;
label_21b2d8:
    // 0x21b2d8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x21b2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21b2dc: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x21b2dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21b2e0:
    // 0x21b2e0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21b2e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21b2e4: 0x28630010  slti        $v1, $v1, 0x10
    ctx->pc = 0x21b2e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x21b2e8: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x21B2E8u;
    {
        const bool branch_taken_0x21b2e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21b2e8) {
            ctx->pc = 0x21B298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21b298;
        }
    }
    ctx->pc = 0x21B2F0u;
    // 0x21b2f0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x21b2f0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21b2f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21b2f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b2f8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21b2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21b2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x21B2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B304u;
    // 0x21b304: 0x0  nop
    ctx->pc = 0x21b304u;
    // NOP
    // 0x21b308: 0x0  nop
    ctx->pc = 0x21b308u;
    // NOP
    // 0x21b30c: 0x0  nop
    ctx->pc = 0x21b30cu;
    // NOP
    ctx->pc = 0x21b310u;
}
