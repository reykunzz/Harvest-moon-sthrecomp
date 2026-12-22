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

// Function: sub_00216FC0
// Address: 0x216fc0 - 0x217020
void sub_00216FC0_0x216fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216FC0_0x216fc0");
#endif

    switch (ctx->pc) {
        case 0x216fecu: goto label_216fec;
        case 0x216ff4u: goto label_216ff4;
        case 0x216ffcu: goto label_216ffc;
        case 0x217004u: goto label_217004;
        default: break;
    }

    ctx->pc = 0x216fc0u;

    // 0x216fc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x216fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x216fc4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x216fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x216fc8: 0x938288a0  lbu         $v0, -0x7760($gp)
    ctx->pc = 0x216fc8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936736)));
    // 0x216fcc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x216fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x216fd0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x216fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x216fd4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x216FD4u;
    {
        const bool branch_taken_0x216fd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x216fd4) {
            ctx->pc = 0x216FFCu;
            goto label_216ffc;
        }
    }
    ctx->pc = 0x216FDCu;
    // 0x216fdc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x216fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216fe0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x216fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216fe4: 0xc059b64  jal         func_166D90
    ctx->pc = 0x216FE4u;
    SET_GPR_U32(ctx, 31, 0x216FECu);
    ctx->pc = 0x166D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D90u, 0x216FE4u, 0x216FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216FECu;
label_216fec:
    // 0x216fec: 0xc088a44  jal         func_222910
    ctx->pc = 0x216FECu;
    SET_GPR_U32(ctx, 31, 0x216FF4u);
    ctx->pc = 0x222910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222910u, 0x216FECu, 0x216FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216FF4u;
label_216ff4:
    // 0x216ff4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x216FF4u;
    {
        const bool branch_taken_0x216ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216ff4) {
            ctx->pc = 0x217004u;
            goto label_217004;
        }
    }
    ctx->pc = 0x216FFCu;
label_216ffc:
    // 0x216ffc: 0xc085b7c  jal         func_216DF0
    ctx->pc = 0x216FFCu;
    SET_GPR_U32(ctx, 31, 0x217004u);
    ctx->pc = 0x216DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216DF0u, 0x216FFCu, 0x217004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217004u;
label_217004:
    // 0x217004: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x217004u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217008: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x217008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21700c: 0x3e00008  jr          $ra
    ctx->pc = 0x21700Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21700Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217014u;
    // 0x217014: 0x0  nop
    ctx->pc = 0x217014u;
    // NOP
    // 0x217018: 0x0  nop
    ctx->pc = 0x217018u;
    // NOP
    // 0x21701c: 0x0  nop
    ctx->pc = 0x21701cu;
    // NOP
    ctx->pc = 0x217020u;
}
