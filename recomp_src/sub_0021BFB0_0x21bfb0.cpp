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

// Function: sub_0021BFB0
// Address: 0x21bfb0 - 0x21c030
void sub_0021BFB0_0x21bfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021BFB0_0x21bfb0");
#endif

    switch (ctx->pc) {
        case 0x21bfc4u: goto label_21bfc4;
        case 0x21bfd8u: goto label_21bfd8;
        case 0x21c004u: goto label_21c004;
        default: break;
    }

    ctx->pc = 0x21bfb0u;

    // 0x21bfb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21bfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21bfb4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21bfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21bfb8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21bfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21bfbc: 0xc04df7c  jal         func_137DF0
    ctx->pc = 0x21BFBCu;
    SET_GPR_U32(ctx, 31, 0x21BFC4u);
    ctx->pc = 0x137DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DF0u, 0x21BFBCu, 0x21BFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BFC4u;
label_21bfc4:
    // 0x21bfc4: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x21BFC4u;
    {
        const bool branch_taken_0x21bfc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bfc4) {
            ctx->pc = 0x21C01Cu;
            goto label_21c01c;
        }
    }
    ctx->pc = 0x21BFCCu;
    // 0x21bfcc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21bfccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21bfd0: 0xc0877f4  jal         func_21DFD0
    ctx->pc = 0x21BFD0u;
    SET_GPR_U32(ctx, 31, 0x21BFD8u);
    ctx->pc = 0x21DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DFD0u, 0x21BFD0u, 0x21BFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BFD8u;
label_21bfd8:
    // 0x21bfd8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x21bfd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21bfdc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21bfdcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21bfe0: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x21BFE0u;
    {
        const bool branch_taken_0x21bfe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bfe0) {
            ctx->pc = 0x21C01Cu;
            goto label_21c01c;
        }
    }
    ctx->pc = 0x21BFE8u;
    // 0x21bfe8: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21bfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21bfec: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x21bfecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x21bff0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x21bff0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21bff4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21bff4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21bff8: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21bff8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21bffc: 0xc057aa8  jal         func_15EAA0
    ctx->pc = 0x21BFFCu;
    SET_GPR_U32(ctx, 31, 0x21C004u);
    ctx->pc = 0x15EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EAA0u, 0x21BFFCu, 0x21C004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C004u;
label_21c004:
    // 0x21c004: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x21c004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x21c008: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c00c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x21c00cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x21c010: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x21c010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21c014: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c018: 0xa0640018  sb          $a0, 0x18($v1)
    ctx->pc = 0x21c018u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 4));
label_21c01c:
    // 0x21c01c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21c01cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c020: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21c020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21c024: 0x3e00008  jr          $ra
    ctx->pc = 0x21C024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C02Cu;
    // 0x21c02c: 0x0  nop
    ctx->pc = 0x21c02cu;
    // NOP
    ctx->pc = 0x21c030u;
}
