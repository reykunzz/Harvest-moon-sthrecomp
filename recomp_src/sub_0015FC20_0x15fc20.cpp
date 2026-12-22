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

// Function: sub_0015FC20
// Address: 0x15fc20 - 0x15fcd0
void sub_0015FC20_0x15fc20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015FC20_0x15fc20");
#endif

    switch (ctx->pc) {
        case 0x15fc68u: goto label_15fc68;
        case 0x15fc98u: goto label_15fc98;
        default: break;
    }

    ctx->pc = 0x15fc20u;

    // 0x15fc20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x15fc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15fc24: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x15fc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x15fc28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15fc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x15fc2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15fc2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15fc30: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x15fc30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x15fc34: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x15fc34u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15fc38: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x15fc38u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15fc3c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x15fc3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15fc40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15fc40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15fc44: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15fc44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15fc48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fc4c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15fc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15fc50: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15fc50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15fc54: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15fc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15fc58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fc5c: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x15fc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x15fc60: 0xc052330  jal         func_148CC0
    ctx->pc = 0x15FC60u;
    SET_GPR_U32(ctx, 31, 0x15FC68u);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x15FC60u, 0x15FC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FC68u;
label_15fc68:
    // 0x15fc68: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x15fc68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15fc6c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x15fc6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15fc70: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15fc70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15fc74: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15fc74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15fc78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fc78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fc7c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15fc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15fc80: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x15fc80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15fc84: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x15fc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x15fc88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15fc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fc8c: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x15fc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x15fc90: 0xc052360  jal         func_148D80
    ctx->pc = 0x15FC90u;
    SET_GPR_U32(ctx, 31, 0x15FC98u);
    ctx->pc = 0x148D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D80u, 0x15FC90u, 0x15FC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FC98u;
label_15fc98:
    // 0x15fc98: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x15fc98u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15fc9c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x15fc9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x15fca0: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x15fca0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15fca4: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15fca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15fca8: 0x2463dc40  addiu       $v1, $v1, -0x23C0
    ctx->pc = 0x15fca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958144));
    // 0x15fcac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15fcacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15fcb0: 0xa4710000  sh          $s1, 0x0($v1)
    ctx->pc = 0x15fcb0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x15fcb4: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x15fcb4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15fcb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15fcb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15fcbc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15fcbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15fcc0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x15fcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x15fcc4: 0x3e00008  jr          $ra
    ctx->pc = 0x15FCC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FCC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FCCCu;
    // 0x15fccc: 0x0  nop
    ctx->pc = 0x15fcccu;
    // NOP
    ctx->pc = 0x15fcd0u;
}
