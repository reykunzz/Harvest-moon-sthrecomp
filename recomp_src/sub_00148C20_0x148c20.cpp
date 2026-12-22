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

// Function: sub_00148C20
// Address: 0x148c20 - 0x148cc0
void sub_00148C20_0x148c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148C20_0x148c20");
#endif

    switch (ctx->pc) {
        case 0x148c48u: goto label_148c48;
        case 0x148c64u: goto label_148c64;
        case 0x148c74u: goto label_148c74;
        case 0x148c80u: goto label_148c80;
        default: break;
    }

    ctx->pc = 0x148c20u;

    // 0x148c20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x148c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x148c24: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x148c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x148c28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x148c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x148c2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x148c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x148c30: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x148c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x148c34: 0xa7a40048  sh          $a0, 0x48($sp)
    ctx->pc = 0x148c34u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x148c38: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x148c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x148c3c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x148c3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x148c40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x148c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148c44: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x148c44u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_148c48:
    // 0x148c48: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x148c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x148c4c: 0x2903c  dsll32      $s2, $v0, 0
    ctx->pc = 0x148c4cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 0));
    // 0x148c50: 0x72202628  paddub      $a0, $s1, $zero
    ctx->pc = 0x148c50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x148c54: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x148c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x148c58: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x148c58u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x148c5c: 0xc040054  jal         func_100150
    ctx->pc = 0x148C5Cu;
    SET_GPR_U32(ctx, 31, 0x148C64u);
    ctx->pc = 0x100150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100150u, 0x148C5Cu, 0x148C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148C64u;
label_148c64:
    // 0x148c64: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x148c64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x148c68: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x148c68u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148c6c: 0xc044c18  jal         func_113060
    ctx->pc = 0x148C6Cu;
    SET_GPR_U32(ctx, 31, 0x148C74u);
    ctx->pc = 0x113060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113060u, 0x148C6Cu, 0x148C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148C74u;
label_148c74:
    // 0x148c74: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x148c74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x148c78: 0xc047106  jal         func_11C418
    ctx->pc = 0x148C78u;
    SET_GPR_U32(ctx, 31, 0x148C80u);
    ctx->pc = 0x11C418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C418u, 0x148C78u, 0x148C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148C80u;
label_148c80:
    // 0x148c80: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x148c80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x148c84: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x148c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x148c88: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x148c88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x148c8c: 0x97a20048  lhu         $v0, 0x48($sp)
    ctx->pc = 0x148c8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x148c90: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x148c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x148c94: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x148c94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x148c98: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x148C98u;
    {
        const bool branch_taken_0x148c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x148c98) {
            ctx->pc = 0x148C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148c48;
        }
    }
    ctx->pc = 0x148CA0u;
    // 0x148ca0: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x148ca0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x148ca4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x148ca4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x148ca8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x148ca8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x148cac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x148cacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x148cb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x148cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148cb4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x148cb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x148cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x148CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148CC0u;
}
