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

// Function: sub_0019DAB0
// Address: 0x19dab0 - 0x19db10
void sub_0019DAB0_0x19dab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DAB0_0x19dab0");
#endif

    switch (ctx->pc) {
        case 0x19dac0u: goto label_19dac0;
        case 0x19dad0u: goto label_19dad0;
        case 0x19dad8u: goto label_19dad8;
        case 0x19dae0u: goto label_19dae0;
        case 0x19dae8u: goto label_19dae8;
        case 0x19daf4u: goto label_19daf4;
        default: break;
    }

    ctx->pc = 0x19dab0u;

    // 0x19dab0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19dab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19dab4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19dab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x19dab8: 0xc059d88  jal         func_167620
    ctx->pc = 0x19DAB8u;
    SET_GPR_U32(ctx, 31, 0x19DAC0u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x19DAB8u, 0x19DAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DAC0u;
label_19dac0:
    // 0x19dac0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x19DAC0u;
    {
        const bool branch_taken_0x19dac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19dac0) {
            ctx->pc = 0x19DAFCu;
            goto label_19dafc;
        }
    }
    ctx->pc = 0x19DAC8u;
    // 0x19dac8: 0xc053988  jal         func_14E620
    ctx->pc = 0x19DAC8u;
    SET_GPR_U32(ctx, 31, 0x19DAD0u);
    ctx->pc = 0x14E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E620u, 0x19DAC8u, 0x19DAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DAD0u;
label_19dad0:
    // 0x19dad0: 0xc04de94  jal         func_137A50
    ctx->pc = 0x19DAD0u;
    SET_GPR_U32(ctx, 31, 0x19DAD8u);
    ctx->pc = 0x137A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A50u, 0x19DAD0u, 0x19DAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DAD8u;
label_19dad8:
    // 0x19dad8: 0xc07fe54  jal         func_1FF950
    ctx->pc = 0x19DAD8u;
    SET_GPR_U32(ctx, 31, 0x19DAE0u);
    ctx->pc = 0x1FF950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF950u, 0x19DAD8u, 0x19DAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DAE0u;
label_19dae0:
    // 0x19dae0: 0xc0579e4  jal         func_15E790
    ctx->pc = 0x19DAE0u;
    SET_GPR_U32(ctx, 31, 0x19DAE8u);
    ctx->pc = 0x15E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E790u, 0x19DAE0u, 0x19DAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DAE8u;
label_19dae8:
    // 0x19dae8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x19dae8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19daec: 0xc07b4a8  jal         func_1ED2A0
    ctx->pc = 0x19DAECu;
    SET_GPR_U32(ctx, 31, 0x19DAF4u);
    ctx->pc = 0x1ED2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED2A0u, 0x19DAECu, 0x19DAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DAF4u;
label_19daf4:
    // 0x19daf4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x19daf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x19daf8: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19daf8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
label_19dafc:
    // 0x19dafc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x19dafcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19db00: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x19db00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19db04: 0x3e00008  jr          $ra
    ctx->pc = 0x19DB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DB0Cu;
    // 0x19db0c: 0x0  nop
    ctx->pc = 0x19db0cu;
    // NOP
    ctx->pc = 0x19db10u;
}
