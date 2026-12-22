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

// Function: sub_00180F40
// Address: 0x180f40 - 0x180fe0
void sub_00180F40_0x180f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180F40_0x180f40");
#endif

    switch (ctx->pc) {
        case 0x180f90u: goto label_180f90;
        case 0x180fa8u: goto label_180fa8;
        case 0x180fb0u: goto label_180fb0;
        case 0x180fd0u: goto label_180fd0;
        default: break;
    }

    ctx->pc = 0x180f40u;

    // 0x180f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180f44: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x180f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x180f48: 0x938288ca  lbu         $v0, -0x7736($gp)
    ctx->pc = 0x180f48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936778)));
    // 0x180f4c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x180f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180f50: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x180f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x180f54: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x180F54u;
    {
        const bool branch_taken_0x180f54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x180f54) {
            ctx->pc = 0x180FB0u;
            goto label_180fb0;
        }
    }
    ctx->pc = 0x180F5Cu;
    // 0x180f5c: 0x938288c8  lbu         $v0, -0x7738($gp)
    ctx->pc = 0x180f5cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936776)));
    // 0x180f60: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x180f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x180f64: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x180f64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x180f68: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x180f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x180f6c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x180F6Cu;
    {
        const bool branch_taken_0x180f6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x180f6c) {
            ctx->pc = 0x180FB0u;
            goto label_180fb0;
        }
    }
    ctx->pc = 0x180F74u;
    // 0x180f74: 0x278488c8  addiu       $a0, $gp, -0x7738
    ctx->pc = 0x180f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936776));
    // 0x180f78: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x180f78u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x180f7c: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x180f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x180f80: 0x2407000d  addiu       $a3, $zero, 0xD
    ctx->pc = 0x180f80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x180f84: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x180f84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x180f88: 0xc061244  jal         func_184910
    ctx->pc = 0x180F88u;
    SET_GPR_U32(ctx, 31, 0x180F90u);
    ctx->pc = 0x184910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184910u, 0x180F88u, 0x180F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180F90u;
label_180f90:
    // 0x180f90: 0xa38088c8  sb          $zero, -0x7738($gp)
    ctx->pc = 0x180f90u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936776), (uint8_t)GPR_U32(ctx, 0));
    // 0x180f94: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x180f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x180f98: 0xa38288c9  sb          $v0, -0x7737($gp)
    ctx->pc = 0x180f98u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936777), (uint8_t)GPR_U32(ctx, 2));
    // 0x180f9c: 0x24040041  addiu       $a0, $zero, 0x41
    ctx->pc = 0x180f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x180fa0: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x180FA0u;
    SET_GPR_U32(ctx, 31, 0x180FA8u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x180FA0u, 0x180FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180FA8u;
label_180fa8:
    // 0x180fa8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x180FA8u;
    {
        const bool branch_taken_0x180fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180fa8) {
            ctx->pc = 0x180FD0u;
            goto label_180fd0;
        }
    }
    ctx->pc = 0x180FB0u;
label_180fb0:
    // 0x180fb0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x180fb0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x180fb4: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x180fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x180fb8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x180fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x180fbc: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x180fbcu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x180fc0: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x180fc0u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x180fc4: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x180fc4u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x180fc8: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x180FC8u;
    SET_GPR_U32(ctx, 31, 0x180FD0u);
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x180FC8u, 0x180FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180FD0u;
label_180fd0:
    // 0x180fd0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x180fd0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180fd4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x180fd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x180fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x180FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180FE0u;
}
