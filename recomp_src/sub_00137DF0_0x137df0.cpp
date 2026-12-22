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

// Function: sub_00137DF0
// Address: 0x137df0 - 0x137e70
void sub_00137DF0_0x137df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137DF0_0x137df0");
#endif

    switch (ctx->pc) {
        case 0x137e54u: goto label_137e54;
        default: break;
    }

    ctx->pc = 0x137df0u;

    // 0x137df0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x137df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x137df4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x137df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x137df8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x137df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x137dfc: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x137dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x137e00: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x137e00u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x137e04: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x137e04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137e08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137e0c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137e10: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137e14: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137e18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137e1c: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x137e1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x137e20: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x137e20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x137e24: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x137e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x137e28: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x137E28u;
    {
        const bool branch_taken_0x137e28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x137e28) {
            ctx->pc = 0x137E58u;
            goto label_137e58;
        }
    }
    ctx->pc = 0x137E30u;
    // 0x137e30: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x137e30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x137e34: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x137e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x137e38: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x137e38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x137e3c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x137e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x137e40: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x137e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x137e44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x137e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x137e48: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x137e48u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x137e4c: 0xc049324  jal         func_124C90
    ctx->pc = 0x137E4Cu;
    SET_GPR_U32(ctx, 31, 0x137E54u);
    ctx->pc = 0x124C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124C90u, 0x137E4Cu, 0x137E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137E54u;
label_137e54:
    // 0x137e54: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x137e54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_137e58:
    // 0x137e58: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x137e58u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x137e5c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x137e5cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137e60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x137e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137e64: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x137e64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x137e68: 0x3e00008  jr          $ra
    ctx->pc = 0x137E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137E70u;
}
