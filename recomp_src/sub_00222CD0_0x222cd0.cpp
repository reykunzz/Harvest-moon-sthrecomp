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

// Function: sub_00222CD0
// Address: 0x222cd0 - 0x222d40
void sub_00222CD0_0x222cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222CD0_0x222cd0");
#endif

    switch (ctx->pc) {
        case 0x222ce4u: goto label_222ce4;
        case 0x222d10u: goto label_222d10;
        case 0x222d24u: goto label_222d24;
        default: break;
    }

    ctx->pc = 0x222cd0u;

    // 0x222cd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x222cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x222cd4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x222cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x222cd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x222cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x222cdc: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x222CDCu;
    SET_GPR_U32(ctx, 31, 0x222CE4u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x222CDCu, 0x222CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222CE4u;
label_222ce4:
    // 0x222ce4: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x222ce4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x222ce8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x222CE8u;
    {
        const bool branch_taken_0x222ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222ce8) {
            ctx->pc = 0x222D2Cu;
            goto label_222d2c;
        }
    }
    ctx->pc = 0x222CF0u;
    // 0x222cf0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x222cf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x222cf4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x222CF4u;
    {
        const bool branch_taken_0x222cf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x222cf4) {
            ctx->pc = 0x222D10u;
            goto label_222d10;
        }
    }
    ctx->pc = 0x222CFCu;
    // 0x222cfc: 0xa38088a0  sb          $zero, -0x7760($gp)
    ctx->pc = 0x222cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936736), (uint8_t)GPR_U32(ctx, 0));
    // 0x222d00: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x222d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x222d04: 0xa7838b98  sh          $v1, -0x7468($gp)
    ctx->pc = 0x222d04u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937496), (uint16_t)GPR_U32(ctx, 3));
    // 0x222d08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x222D08u;
    {
        const bool branch_taken_0x222d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222d08) {
            ctx->pc = 0x222D2Cu;
            goto label_222d2c;
        }
    }
    ctx->pc = 0x222D10u;
label_222d10:
    // 0x222d10: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x222d10u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x222d14: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x222d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x222d18: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x222d18u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x222d1c: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x222D1Cu;
    SET_GPR_U32(ctx, 31, 0x222D24u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x222D1Cu, 0x222D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222D24u;
label_222d24:
    // 0x222d24: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x222d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x222d28: 0xa7838b98  sh          $v1, -0x7468($gp)
    ctx->pc = 0x222d28u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937496), (uint16_t)GPR_U32(ctx, 3));
label_222d2c:
    // 0x222d2c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x222d2cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x222d30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x222d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x222d34: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x222d34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x222d38: 0x3e00008  jr          $ra
    ctx->pc = 0x222D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222D40u;
}
