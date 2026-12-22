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

// Function: sub_00216A20
// Address: 0x216a20 - 0x216aa0
void sub_00216A20_0x216a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216A20_0x216a20");
#endif

    switch (ctx->pc) {
        case 0x216a48u: goto label_216a48;
        case 0x216a5cu: goto label_216a5c;
        case 0x216a84u: goto label_216a84;
        default: break;
    }

    ctx->pc = 0x216a20u;

    // 0x216a20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x216a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x216a24: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x216a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x216a28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x216a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x216a2c: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x216a2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x216a30: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x216a30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x216a34: 0xa7a60038  sh          $a2, 0x38($sp)
    ctx->pc = 0x216a34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 6));
    // 0x216a38: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x216a38u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x216a3c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x216a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x216a40: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x216A40u;
    SET_GPR_U32(ctx, 31, 0x216A48u);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x216A40u, 0x216A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216A48u;
label_216a48:
    // 0x216a48: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x216a48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x216a4c: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x216a4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x216a50: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x216a50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x216a54: 0xc061bc4  jal         func_186F10
    ctx->pc = 0x216A54u;
    SET_GPR_U32(ctx, 31, 0x216A5Cu);
    ctx->pc = 0x186F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186F10u, 0x216A54u, 0x216A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216A5Cu;
label_216a5c:
    // 0x216a5c: 0x87a30030  lh          $v1, 0x30($sp)
    ctx->pc = 0x216a5cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x216a60: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x216a60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x216a64: 0x87a30038  lh          $v1, 0x38($sp)
    ctx->pc = 0x216a64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x216a68: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x216a68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x216a6c: 0x87a30028  lh          $v1, 0x28($sp)
    ctx->pc = 0x216a6cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x216a70: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x216a70u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x216a74: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x216a74u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x216a78: 0x70404628  paddub      $t0, $v0, $zero
    ctx->pc = 0x216a78u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x216a7c: 0xc061b60  jal         func_186D80
    ctx->pc = 0x216A7Cu;
    SET_GPR_U32(ctx, 31, 0x216A84u);
    ctx->pc = 0x186D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186D80u, 0x216A7Cu, 0x216A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216A84u;
label_216a84:
    // 0x216a84: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x216a84u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216a88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216a8c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x216a8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x216a90: 0x3e00008  jr          $ra
    ctx->pc = 0x216A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216A98u;
    // 0x216a98: 0x0  nop
    ctx->pc = 0x216a98u;
    // NOP
    // 0x216a9c: 0x0  nop
    ctx->pc = 0x216a9cu;
    // NOP
    ctx->pc = 0x216aa0u;
}
