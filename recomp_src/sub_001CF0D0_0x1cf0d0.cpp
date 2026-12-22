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

// Function: sub_001CF0D0
// Address: 0x1cf0d0 - 0x1cf140
void sub_001CF0D0_0x1cf0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF0D0_0x1cf0d0");
#endif

    switch (ctx->pc) {
        case 0x1cf0e8u: goto label_1cf0e8;
        case 0x1cf11cu: goto label_1cf11c;
        case 0x1cf128u: goto label_1cf128;
        default: break;
    }

    ctx->pc = 0x1cf0d0u;

    // 0x1cf0d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cf0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cf0d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cf0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cf0d8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1cf0d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1cf0dc: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1cf0dcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1cf0e0: 0xc048f44  jal         func_123D10
    ctx->pc = 0x1CF0E0u;
    SET_GPR_U32(ctx, 31, 0x1CF0E8u);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1CF0E0u, 0x1CF0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF0E8u;
label_1cf0e8:
    // 0x1cf0e8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1CF0E8u;
    {
        const bool branch_taken_0x1cf0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf0e8) {
            ctx->pc = 0x1CF128u;
            goto label_1cf128;
        }
    }
    ctx->pc = 0x1CF0F0u;
    // 0x1cf0f0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1cf0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1cf0f4: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cf0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf0f8: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1cf0f8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cf0fc: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cf0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cf100: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1cf100u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1cf104: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cf104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cf108: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1cf108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1cf10c: 0x24450015  addiu       $a1, $v0, 0x15
    ctx->pc = 0x1cf10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21));
    // 0x1cf110: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cf110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf114: 0xc048e54  jal         func_123950
    ctx->pc = 0x1CF114u;
    SET_GPR_U32(ctx, 31, 0x1CF11Cu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x1CF114u, 0x1CF11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF11Cu;
label_1cf11c:
    // 0x1cf11c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf11cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf120: 0xc04e6b0  jal         func_139AC0
    ctx->pc = 0x1CF120u;
    SET_GPR_U32(ctx, 31, 0x1CF128u);
    ctx->pc = 0x139AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139AC0u, 0x1CF120u, 0x1CF128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF128u;
label_1cf128:
    // 0x1cf128: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cf128u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf12c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cf12cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cf130: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF138u;
    // 0x1cf138: 0x0  nop
    ctx->pc = 0x1cf138u;
    // NOP
    // 0x1cf13c: 0x0  nop
    ctx->pc = 0x1cf13cu;
    // NOP
    ctx->pc = 0x1cf140u;
}
