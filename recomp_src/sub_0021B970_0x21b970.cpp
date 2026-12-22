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

// Function: sub_0021B970
// Address: 0x21b970 - 0x21ba00
void sub_0021B970_0x21b970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B970_0x21b970");
#endif

    switch (ctx->pc) {
        case 0x21b988u: goto label_21b988;
        case 0x21b9acu: goto label_21b9ac;
        case 0x21b9ccu: goto label_21b9cc;
        case 0x21b9e0u: goto label_21b9e0;
        default: break;
    }

    ctx->pc = 0x21b970u;

    // 0x21b970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21b970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21b974: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21b974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21b978: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21b978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21b97c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21b97cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b980: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x21B980u;
    SET_GPR_U32(ctx, 31, 0x21B988u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x21B980u, 0x21B988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B988u;
label_21b988:
    // 0x21b988: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21b988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b98c: 0x90420007  lbu         $v0, 0x7($v0)
    ctx->pc = 0x21b98cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x21b990: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21B990u;
    {
        const bool branch_taken_0x21b990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b990) {
            ctx->pc = 0x21B9CCu;
            goto label_21b9cc;
        }
    }
    ctx->pc = 0x21B998u;
    // 0x21b998: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b998u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b99c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21b99cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b9a0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21b9a0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b9a4: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x21B9A4u;
    SET_GPR_U32(ctx, 31, 0x21B9ACu);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x21B9A4u, 0x21B9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B9ACu;
label_21b9ac:
    // 0x21b9ac: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x21b9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x21b9b0: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21b9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b9b4: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x21b9b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x21b9b8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21b9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21b9bc: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21b9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b9c0: 0xa0640018  sb          $a0, 0x18($v1)
    ctx->pc = 0x21b9c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x21b9c4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x21B9C4u;
    {
        const bool branch_taken_0x21b9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b9c4) {
            ctx->pc = 0x21B9ECu;
            goto label_21b9ec;
        }
    }
    ctx->pc = 0x21B9CCu;
label_21b9cc:
    // 0x21b9cc: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b9ccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b9d0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21b9d0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b9d4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21b9d4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b9d8: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x21B9D8u;
    SET_GPR_U32(ctx, 31, 0x21B9E0u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x21B9D8u, 0x21B9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B9E0u;
label_21b9e0:
    // 0x21b9e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21b9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b9e4: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21b9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b9e8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x21b9e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_21b9ec:
    // 0x21b9ec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21b9ecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b9f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21b9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21b9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x21B9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B9FCu;
    // 0x21b9fc: 0x0  nop
    ctx->pc = 0x21b9fcu;
    // NOP
    ctx->pc = 0x21ba00u;
}
