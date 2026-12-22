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

// Function: sub_0021E4D0
// Address: 0x21e4d0 - 0x21e560
void sub_0021E4D0_0x21e4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E4D0_0x21e4d0");
#endif

    switch (ctx->pc) {
        case 0x21e500u: goto label_21e500;
        case 0x21e510u: goto label_21e510;
        case 0x21e524u: goto label_21e524;
        case 0x21e538u: goto label_21e538;
        case 0x21e548u: goto label_21e548;
        default: break;
    }

    ctx->pc = 0x21e4d0u;

    // 0x21e4d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21e4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21e4d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21e4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21e4d8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21e4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e4dc: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x21e4dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x21e4e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21e4e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e4e4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x21E4E4u;
    {
        const bool branch_taken_0x21e4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e4e4) {
            ctx->pc = 0x21E524u;
            goto label_21e524;
        }
    }
    ctx->pc = 0x21E4ECu;
    // 0x21e4ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e4ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e4f0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x21e4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21e4f4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x21e4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21e4f8: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x21E4F8u;
    SET_GPR_U32(ctx, 31, 0x21E500u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x21E4F8u, 0x21E500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E500u;
label_21e500:
    // 0x21e500: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x21e500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x21e504: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21e504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e508: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21E508u;
    SET_GPR_U32(ctx, 31, 0x21E510u);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21E508u, 0x21E510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E510u;
label_21e510:
    // 0x21e510: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21e510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e514: 0x8f8386e0  lw          $v1, -0x7920($gp)
    ctx->pc = 0x21e514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21e518: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x21e518u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x21e51c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21E51Cu;
    {
        const bool branch_taken_0x21e51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e51c) {
            ctx->pc = 0x21E548u;
            goto label_21e548;
        }
    }
    ctx->pc = 0x21E524u;
label_21e524:
    // 0x21e524: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21e524u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e528: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x21e528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21e52c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21e52cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21e530: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x21E530u;
    SET_GPR_U32(ctx, 31, 0x21E538u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x21E530u, 0x21E538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E538u;
label_21e538:
    // 0x21e538: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x21e538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x21e53c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x21e53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21e540: 0xc087fbc  jal         func_21FEF0
    ctx->pc = 0x21E540u;
    SET_GPR_U32(ctx, 31, 0x21E548u);
    ctx->pc = 0x21FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEF0u, 0x21E540u, 0x21E548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E548u;
label_21e548:
    // 0x21e548: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21e548u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e54c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21e54cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21e550: 0x3e00008  jr          $ra
    ctx->pc = 0x21E550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E558u;
    // 0x21e558: 0x0  nop
    ctx->pc = 0x21e558u;
    // NOP
    // 0x21e55c: 0x0  nop
    ctx->pc = 0x21e55cu;
    // NOP
    ctx->pc = 0x21e560u;
}
