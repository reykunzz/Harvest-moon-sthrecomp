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

// Function: sub_001E7F40
// Address: 0x1e7f40 - 0x1e7fe0
void sub_001E7F40_0x1e7f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7F40_0x1e7f40");
#endif

    switch (ctx->pc) {
        case 0x1e7f5cu: goto label_1e7f5c;
        case 0x1e7f84u: goto label_1e7f84;
        case 0x1e7fb8u: goto label_1e7fb8;
        case 0x1e7fc0u: goto label_1e7fc0;
        default: break;
    }

    ctx->pc = 0x1e7f40u;

    // 0x1e7f40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e7f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e7f44: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e7f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e7f48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e7f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e7f4c: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x1e7f4cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e7f50: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e7f50u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e7f54: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1E7F54u;
    {
        const bool branch_taken_0x1e7f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7f54) {
            ctx->pc = 0x1E7F98u;
            goto label_1e7f98;
        }
    }
    ctx->pc = 0x1E7F5Cu;
label_1e7f5c:
    // 0x1e7f5c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1e7f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e7f60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e7f60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e7f64: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x1e7f64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e7f68: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1e7f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7f6c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e7f6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e7f70: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E7F70u;
    {
        const bool branch_taken_0x1e7f70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e7f70) {
            ctx->pc = 0x1E7F88u;
            goto label_1e7f88;
        }
    }
    ctx->pc = 0x1E7F78u;
    // 0x1e7f78: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1e7f78u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e7f7c: 0xc079f9c  jal         func_1E7E70
    ctx->pc = 0x1E7F7Cu;
    SET_GPR_U32(ctx, 31, 0x1E7F84u);
    ctx->pc = 0x1E7E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7E70u, 0x1E7F7Cu, 0x1E7F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7F84u;
label_1e7f84:
    // 0x1e7f84: 0x0  nop
    ctx->pc = 0x1e7f84u;
    // NOP
label_1e7f88:
    // 0x1e7f88: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1e7f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e7f8c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e7f8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e7f90: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e7f90u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e7f94: 0x0  nop
    ctx->pc = 0x1e7f94u;
    // NOP
label_1e7f98:
    // 0x1e7f98: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e7f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e7f9c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e7f9cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e7fa0: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x1e7fa0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e7fa4: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1E7FA4u;
    {
        const bool branch_taken_0x1e7fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e7fa4) {
            ctx->pc = 0x1E7F5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e7f5c;
        }
    }
    ctx->pc = 0x1E7FACu;
    // 0x1e7fac: 0x87a40028  lh          $a0, 0x28($sp)
    ctx->pc = 0x1e7facu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e7fb0: 0xc079f38  jal         func_1E7CE0
    ctx->pc = 0x1E7FB0u;
    SET_GPR_U32(ctx, 31, 0x1E7FB8u);
    ctx->pc = 0x1E7CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7CE0u, 0x1E7FB0u, 0x1E7FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7FB8u;
label_1e7fb8:
    // 0x1e7fb8: 0xc079ff8  jal         func_1E7FE0
    ctx->pc = 0x1E7FB8u;
    SET_GPR_U32(ctx, 31, 0x1E7FC0u);
    ctx->pc = 0x1E7FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7FE0u, 0x1E7FB8u, 0x1E7FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7FC0u;
label_1e7fc0:
    // 0x1e7fc0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e7fc0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7fc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e7fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7fc8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1e7fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e7fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7FD4u;
    // 0x1e7fd4: 0x0  nop
    ctx->pc = 0x1e7fd4u;
    // NOP
    // 0x1e7fd8: 0x0  nop
    ctx->pc = 0x1e7fd8u;
    // NOP
    // 0x1e7fdc: 0x0  nop
    ctx->pc = 0x1e7fdcu;
    // NOP
    ctx->pc = 0x1e7fe0u;
}
