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

// Function: sub_0013A2C0
// Address: 0x13a2c0 - 0x13a350
void sub_0013A2C0_0x13a2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A2C0_0x13a2c0");
#endif

    switch (ctx->pc) {
        case 0x13a320u: goto label_13a320;
        case 0x13a32cu: goto label_13a32c;
        default: break;
    }

    ctx->pc = 0x13a2c0u;

    // 0x13a2c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13a2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13a2c4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x13a2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x13a2c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13a2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13a2cc: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x13a2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x13a2d0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x13a2d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13a2d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a2d8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a2dc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a2e0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a2e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a2e8: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13a2e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a2ec: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13a2ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a2f0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13a2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13a2f4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x13A2F4u;
    {
        const bool branch_taken_0x13a2f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13a2f4) {
            ctx->pc = 0x13A32Cu;
            goto label_13a32c;
        }
    }
    ctx->pc = 0x13A2FCu;
    // 0x13a2fc: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x13a2fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13a300: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a304: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a304u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a308: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a30c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a310: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a314: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13a314u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a318: 0xc048f58  jal         func_123D60
    ctx->pc = 0x13A318u;
    SET_GPR_U32(ctx, 31, 0x13A320u);
    ctx->pc = 0x123D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D60u, 0x13A318u, 0x13A320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A320u;
label_13a320:
    // 0x13a320: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x13a320u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a324: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x13A324u;
    {
        const bool branch_taken_0x13a324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a324) {
            ctx->pc = 0x13A330u;
            goto label_13a330;
        }
    }
    ctx->pc = 0x13A32Cu;
label_13a32c:
    // 0x13a32c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x13a32cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_13a330:
    // 0x13a330: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13a330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13a334: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x13a334u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a338: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13a338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13a33c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x13a33cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x13a340: 0x3e00008  jr          $ra
    ctx->pc = 0x13A340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A348u;
    // 0x13a348: 0x0  nop
    ctx->pc = 0x13a348u;
    // NOP
    // 0x13a34c: 0x0  nop
    ctx->pc = 0x13a34cu;
    // NOP
    ctx->pc = 0x13a350u;
}
