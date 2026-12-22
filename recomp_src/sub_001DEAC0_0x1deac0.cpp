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

// Function: sub_001DEAC0
// Address: 0x1deac0 - 0x1deb50
void sub_001DEAC0_0x1deac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEAC0_0x1deac0");
#endif

    switch (ctx->pc) {
        case 0x1deadcu: goto label_1deadc;
        case 0x1deb08u: goto label_1deb08;
        default: break;
    }

    ctx->pc = 0x1deac0u;

    // 0x1deac0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1deac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1deac4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1deac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1deac8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1deac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1deacc: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x1deaccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x1dead0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1dead0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dead4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1DEAD4u;
    {
        const bool branch_taken_0x1dead4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dead4) {
            ctx->pc = 0x1DEB10u;
            goto label_1deb10;
        }
    }
    ctx->pc = 0x1DEADCu;
label_1deadc:
    // 0x1deadc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1deadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1deae0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1deae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1deae4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1deae4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1deae8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1deae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1deaec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1deaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1deaf0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DEAF0u;
    {
        const bool branch_taken_0x1deaf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1deaf0) {
            ctx->pc = 0x1DEB08u;
            goto label_1deb08;
        }
    }
    ctx->pc = 0x1DEAF8u;
    // 0x1deaf8: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x1deaf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1deafc: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1deafcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1deb00: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1DEB00u;
    {
        const bool branch_taken_0x1deb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1deb00) {
            ctx->pc = 0x1DEB34u;
            goto label_1deb34;
        }
    }
    ctx->pc = 0x1DEB08u;
label_1deb08:
    // 0x1deb08: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1deb08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1deb0c: 0x0  nop
    ctx->pc = 0x1deb0cu;
    // NOP
label_1deb10:
    // 0x1deb10: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x1deb10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1deb14: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1deb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1deb18: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1deb18u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1deb1c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1deb1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1deb20: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1DEB20u;
    {
        const bool branch_taken_0x1deb20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1deb20) {
            ctx->pc = 0x1DEADCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1deadc;
        }
    }
    ctx->pc = 0x1DEB28u;
    // 0x1deb28: 0x87a20018  lh          $v0, 0x18($sp)
    ctx->pc = 0x1deb28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1deb2c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1deb2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1deb30: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1deb30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
label_1deb34:
    // 0x1deb34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1deb34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1deb38: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1deb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1deb3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEB44u;
    // 0x1deb44: 0x0  nop
    ctx->pc = 0x1deb44u;
    // NOP
    // 0x1deb48: 0x0  nop
    ctx->pc = 0x1deb48u;
    // NOP
    // 0x1deb4c: 0x0  nop
    ctx->pc = 0x1deb4cu;
    // NOP
    ctx->pc = 0x1deb50u;
}
