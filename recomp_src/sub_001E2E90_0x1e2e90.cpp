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

// Function: sub_001E2E90
// Address: 0x1e2e90 - 0x1e2f30
void sub_001E2E90_0x1e2e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2E90_0x1e2e90");
#endif

    switch (ctx->pc) {
        case 0x1e2eb0u: goto label_1e2eb0;
        case 0x1e2ee0u: goto label_1e2ee0;
        case 0x1e2f04u: goto label_1e2f04;
        case 0x1e2f10u: goto label_1e2f10;
        default: break;
    }

    ctx->pc = 0x1e2e90u;

    // 0x1e2e90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e2e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e2e94: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1e2e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1e2e98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e2e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e2e9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e2e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e2ea0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e2ea0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2ea4: 0x93858950  lbu         $a1, -0x76B0($gp)
    ctx->pc = 0x1e2ea4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1e2ea8: 0xc077e58  jal         func_1DF960
    ctx->pc = 0x1E2EA8u;
    SET_GPR_U32(ctx, 31, 0x1E2EB0u);
    ctx->pc = 0x1DF960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF960u, 0x1E2EA8u, 0x1E2EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2EB0u;
label_1e2eb0:
    // 0x1e2eb0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e2eb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2eb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e2eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2eb8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e2eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2ebc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e2ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e2ec0: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E2EC0u;
    {
        const bool branch_taken_0x1e2ec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e2ec0) {
            ctx->pc = 0x1E2F10u;
            goto label_1e2f10;
        }
    }
    ctx->pc = 0x1E2EC8u;
    // 0x1e2ec8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2ecc: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e2eccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e2ed0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e2ed0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2ed4: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1e2ed4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e2ed8: 0xc077f24  jal         func_1DFC90
    ctx->pc = 0x1E2ED8u;
    SET_GPR_U32(ctx, 31, 0x1E2EE0u);
    ctx->pc = 0x1DFC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFC90u, 0x1E2ED8u, 0x1E2EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2EE0u;
label_1e2ee0:
    // 0x1e2ee0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1e2ee0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2ee4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1e2ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e2ee8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e2ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e2eec: 0x28410064  slti        $at, $v0, 0x64
    ctx->pc = 0x1e2eecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1e2ef0: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E2EF0u;
    {
        const bool branch_taken_0x1e2ef0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2ef0) {
            ctx->pc = 0x1E2F04u;
            goto label_1e2f04;
        }
    }
    ctx->pc = 0x1E2EF8u;
    // 0x1e2ef8: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x1e2ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1e2efc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E2EFCu;
    {
        const bool branch_taken_0x1e2efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2efc) {
            ctx->pc = 0x1E2F14u;
            goto label_1e2f14;
        }
    }
    ctx->pc = 0x1E2F04u;
label_1e2f04:
    // 0x1e2f04: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1e2f04u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e2f08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2F08u;
    {
        const bool branch_taken_0x1e2f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2f08) {
            ctx->pc = 0x1E2F14u;
            goto label_1e2f14;
        }
    }
    ctx->pc = 0x1E2F10u;
label_1e2f10:
    // 0x1e2f10: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e2f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1e2f14:
    // 0x1e2f14: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1e2f14u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2f18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e2f18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2f1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e2f1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2f20: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1e2f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e2f24: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2F2Cu;
    // 0x1e2f2c: 0x0  nop
    ctx->pc = 0x1e2f2cu;
    // NOP
    ctx->pc = 0x1e2f30u;
}
