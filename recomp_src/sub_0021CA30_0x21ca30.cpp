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

// Function: sub_0021CA30
// Address: 0x21ca30 - 0x21cad0
void sub_0021CA30_0x21ca30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021CA30_0x21ca30");
#endif

    switch (ctx->pc) {
        case 0x21cab4u: goto label_21cab4;
        default: break;
    }

    ctx->pc = 0x21ca30u;

    // 0x21ca30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21ca30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21ca34: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x21ca34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x21ca38: 0xa7a50010  sh          $a1, 0x10($sp)
    ctx->pc = 0x21ca38u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x21ca3c: 0xa7a60018  sh          $a2, 0x18($sp)
    ctx->pc = 0x21ca3cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 6));
    // 0x21ca40: 0x87a20008  lh          $v0, 0x8($sp)
    ctx->pc = 0x21ca40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21ca44: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21ca44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ca48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21ca48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21ca4c: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x21ca4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21ca50: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21ca50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ca54: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21ca54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ca58: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x21ca58u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21ca5c: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x21ca5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ca60: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21ca60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ca64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21ca64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ca68: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x21ca68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x21ca6c: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x21CA6Cu;
    {
        const bool branch_taken_0x21ca6c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ca6c) {
            ctx->pc = 0x21CAB4u;
            goto label_21cab4;
        }
    }
    ctx->pc = 0x21CA74u;
    // 0x21ca74: 0x87a20008  lh          $v0, 0x8($sp)
    ctx->pc = 0x21ca74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21ca78: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21ca78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ca7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21ca7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21ca80: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x21ca80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21ca84: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21ca84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ca88: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21ca88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ca8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21ca8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21ca90: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x21ca90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ca94: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21ca94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21ca98: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21ca98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21ca9c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x21ca9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21caa0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21CAA0u;
    {
        const bool branch_taken_0x21caa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21caa0) {
            ctx->pc = 0x21CAB4u;
            goto label_21cab4;
        }
    }
    ctx->pc = 0x21CAA8u;
    // 0x21caa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21caa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21caac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21CAACu;
    {
        const bool branch_taken_0x21caac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21caac) {
            ctx->pc = 0x21CAB8u;
            goto label_21cab8;
        }
    }
    ctx->pc = 0x21CAB4u;
label_21cab4:
    // 0x21cab4: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x21cab4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_21cab8:
    // 0x21cab8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21cab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21cabc: 0x3e00008  jr          $ra
    ctx->pc = 0x21CABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CAC4u;
    // 0x21cac4: 0x0  nop
    ctx->pc = 0x21cac4u;
    // NOP
    // 0x21cac8: 0x0  nop
    ctx->pc = 0x21cac8u;
    // NOP
    // 0x21cacc: 0x0  nop
    ctx->pc = 0x21caccu;
    // NOP
    ctx->pc = 0x21cad0u;
}
