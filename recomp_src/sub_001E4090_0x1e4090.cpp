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

// Function: sub_001E4090
// Address: 0x1e4090 - 0x1e4140
void sub_001E4090_0x1e4090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4090_0x1e4090");
#endif

    switch (ctx->pc) {
        case 0x1e40f0u: goto label_1e40f0;
        case 0x1e4104u: goto label_1e4104;
        case 0x1e4114u: goto label_1e4114;
        case 0x1e4128u: goto label_1e4128;
        default: break;
    }

    ctx->pc = 0x1e4090u;

    // 0x1e4090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e4090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e4094: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e4094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e4098: 0x8f848b0c  lw          $a0, -0x74F4($gp)
    ctx->pc = 0x1e4098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e409c: 0x84830058  lh          $v1, 0x58($a0)
    ctx->pc = 0x1e409cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x1e40a0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e40a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e40a4: 0xa4830058  sh          $v1, 0x58($a0)
    ctx->pc = 0x1e40a4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 88), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e40a8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1e40a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e40ac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e40acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e40b0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1e40b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e40b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e40b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e40b8: 0x2861012d  slti        $at, $v1, 0x12D
    ctx->pc = 0x1e40b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)301) ? 1 : 0);
    // 0x1e40bc: 0x1420001a  bnez        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E40BCu;
    {
        const bool branch_taken_0x1e40bc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e40bc) {
            ctx->pc = 0x1E4128u;
            goto label_1e4128;
        }
    }
    ctx->pc = 0x1E40C4u;
    // 0x1e40c4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e40c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e40c8: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x1e40c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x1e40cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e40ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e40d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e40d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e40d4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E40D4u;
    {
        const bool branch_taken_0x1e40d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e40d4) {
            ctx->pc = 0x1E4104u;
            goto label_1e4104;
        }
    }
    ctx->pc = 0x1E40DCu;
    // 0x1e40dc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e40dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e40e0: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x1e40e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x1e40e4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e40e4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e40e8: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x1E40E8u;
    SET_GPR_U32(ctx, 31, 0x1E40F0u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x1E40E8u, 0x1E40F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E40F0u;
label_1e40f0:
    // 0x1e40f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e40f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e40f4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e40f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e40f8: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e40f8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e40fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E40FCu;
    {
        const bool branch_taken_0x1e40fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e40fc) {
            ctx->pc = 0x1E4120u;
            goto label_1e4120;
        }
    }
    ctx->pc = 0x1E4104u;
label_1e4104:
    // 0x1e4104: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1e4104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1e4108: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e4108u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e410c: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E410Cu;
    SET_GPR_U32(ctx, 31, 0x1E4114u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E410Cu, 0x1E4114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4114u;
label_1e4114:
    // 0x1e4114: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1e4114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e4118: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e411c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e411cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_1e4120:
    // 0x1e4120: 0xc077cd0  jal         func_1DF340
    ctx->pc = 0x1E4120u;
    SET_GPR_U32(ctx, 31, 0x1E4128u);
    ctx->pc = 0x1DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF340u, 0x1E4120u, 0x1E4128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4128u;
label_1e4128:
    // 0x1e4128: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e4128u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e412c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e412cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e4130: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4138u;
    // 0x1e4138: 0x0  nop
    ctx->pc = 0x1e4138u;
    // NOP
    // 0x1e413c: 0x0  nop
    ctx->pc = 0x1e413cu;
    // NOP
    ctx->pc = 0x1e4140u;
}
