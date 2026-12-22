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

// Function: sub_0021E980
// Address: 0x21e980 - 0x21ea00
void sub_0021E980_0x21e980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E980_0x21e980");
#endif

    switch (ctx->pc) {
        case 0x21e9b0u: goto label_21e9b0;
        case 0x21e9c0u: goto label_21e9c0;
        case 0x21e9c8u: goto label_21e9c8;
        case 0x21e9dcu: goto label_21e9dc;
        case 0x21e9ecu: goto label_21e9ec;
        default: break;
    }

    ctx->pc = 0x21e980u;

    // 0x21e980: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21e980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21e984: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21e984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21e988: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e98c: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x21e98cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x21e990: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21e990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e994: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x21E994u;
    {
        const bool branch_taken_0x21e994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e994) {
            ctx->pc = 0x21E9C8u;
            goto label_21e9c8;
        }
    }
    ctx->pc = 0x21E99Cu;
    // 0x21e99c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e99cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e9a0: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x21e9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x21e9a4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21e9a4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e9a8: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x21E9A8u;
    SET_GPR_U32(ctx, 31, 0x21E9B0u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x21E9A8u, 0x21E9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E9B0u;
label_21e9b0:
    // 0x21e9b0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x21e9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x21e9b4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x21e9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21e9b8: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21E9B8u;
    SET_GPR_U32(ctx, 31, 0x21E9C0u);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21E9B8u, 0x21E9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E9C0u;
label_21e9c0:
    // 0x21e9c0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21E9C0u;
    {
        const bool branch_taken_0x21e9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e9c0) {
            ctx->pc = 0x21E9ECu;
            goto label_21e9ec;
        }
    }
    ctx->pc = 0x21E9C8u;
label_21e9c8:
    // 0x21e9c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e9c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e9cc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x21e9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x21e9d0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21e9d0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e9d4: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x21E9D4u;
    SET_GPR_U32(ctx, 31, 0x21E9DCu);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x21E9D4u, 0x21E9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E9DCu;
label_21e9dc:
    // 0x21e9dc: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x21e9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x21e9e0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x21e9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x21e9e4: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21E9E4u;
    SET_GPR_U32(ctx, 31, 0x21E9ECu);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21E9E4u, 0x21E9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E9ECu;
label_21e9ec:
    // 0x21e9ec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21e9ecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e9f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21e9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21e9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x21E9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E9FCu;
    // 0x21e9fc: 0x0  nop
    ctx->pc = 0x21e9fcu;
    // NOP
    ctx->pc = 0x21ea00u;
}
