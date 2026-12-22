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

// Function: sub_001D2100
// Address: 0x1d2100 - 0x1d2160
void sub_001D2100_0x1d2100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2100_0x1d2100");
#endif

    switch (ctx->pc) {
        case 0x1d2140u: goto label_1d2140;
        case 0x1d2148u: goto label_1d2148;
        default: break;
    }

    ctx->pc = 0x1d2100u;

    // 0x1d2100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d2100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d2104: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d2104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d2108: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x1d2108u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1d210c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d210cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d2110: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1d2110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1d2114: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D2114u;
    {
        const bool branch_taken_0x1d2114 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d2114) {
            ctx->pc = 0x1D2140u;
            goto label_1d2140;
        }
    }
    ctx->pc = 0x1D211Cu;
    // 0x1d211c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d211cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d2120: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x1d2120u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x1d2124: 0x30430400  andi        $v1, $v0, 0x400
    ctx->pc = 0x1d2124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x1d2128: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1d2128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1d212c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D212Cu;
    {
        const bool branch_taken_0x1d212c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d212c) {
            ctx->pc = 0x1D2140u;
            goto label_1d2140;
        }
    }
    ctx->pc = 0x1D2134u;
    // 0x1d2134: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d2134u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d2138: 0xc04f018  jal         func_13C060
    ctx->pc = 0x1D2138u;
    SET_GPR_U32(ctx, 31, 0x1D2140u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x1D2138u, 0x1D2140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2140u;
label_1d2140:
    // 0x1d2140: 0xc053030  jal         func_14C0C0
    ctx->pc = 0x1D2140u;
    SET_GPR_U32(ctx, 31, 0x1D2148u);
    ctx->pc = 0x14C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C0C0u, 0x1D2140u, 0x1D2148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2148u;
label_1d2148:
    // 0x1d2148: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d2148u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d214c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d214cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d2150: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2158u;
    // 0x1d2158: 0x0  nop
    ctx->pc = 0x1d2158u;
    // NOP
    // 0x1d215c: 0x0  nop
    ctx->pc = 0x1d215cu;
    // NOP
    ctx->pc = 0x1d2160u;
}
