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

// Function: sub_002186F0
// Address: 0x2186f0 - 0x218770
void sub_002186F0_0x2186f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002186F0_0x2186f0");
#endif

    switch (ctx->pc) {
        case 0x218704u: goto label_218704;
        case 0x218714u: goto label_218714;
        case 0x218738u: goto label_218738;
        case 0x218740u: goto label_218740;
        case 0x218748u: goto label_218748;
        case 0x218754u: goto label_218754;
        default: break;
    }

    ctx->pc = 0x2186f0u;

    // 0x2186f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2186f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2186f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2186f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2186f8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2186f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2186fc: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x2186FCu;
    SET_GPR_U32(ctx, 31, 0x218704u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x2186FCu, 0x218704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218704u;
label_218704:
    // 0x218704: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x218704u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x218708: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x218708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x21870c: 0xc0778a8  jal         func_1DE2A0
    ctx->pc = 0x21870Cu;
    SET_GPR_U32(ctx, 31, 0x218714u);
    ctx->pc = 0x1DE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE2A0u, 0x21870Cu, 0x218714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218714u;
label_218714:
    // 0x218714: 0x8f828b8c  lw          $v0, -0x7474($gp)
    ctx->pc = 0x218714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937484)));
    // 0x218718: 0x80420003  lb          $v0, 0x3($v0)
    ctx->pc = 0x218718u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x21871c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x21871cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x218720: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x218720u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x218724: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x218724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x218728: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218728u;
    {
        const bool branch_taken_0x218728 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x218728) {
            ctx->pc = 0x218740u;
            goto label_218740;
        }
    }
    ctx->pc = 0x218730u;
    // 0x218730: 0xc085b50  jal         func_216D40
    ctx->pc = 0x218730u;
    SET_GPR_U32(ctx, 31, 0x218738u);
    ctx->pc = 0x216D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216D40u, 0x218730u, 0x218738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218738u;
label_218738:
    // 0x218738: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x218738u;
    {
        const bool branch_taken_0x218738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x218738) {
            ctx->pc = 0x218754u;
            goto label_218754;
        }
    }
    ctx->pc = 0x218740u;
label_218740:
    // 0x218740: 0xc077f50  jal         func_1DFD40
    ctx->pc = 0x218740u;
    SET_GPR_U32(ctx, 31, 0x218748u);
    ctx->pc = 0x1DFD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFD40u, 0x218740u, 0x218748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218748u;
label_218748:
    // 0x218748: 0x978489e0  lhu         $a0, -0x7620($gp)
    ctx->pc = 0x218748u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937056)));
    // 0x21874c: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x21874Cu;
    SET_GPR_U32(ctx, 31, 0x218754u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x21874Cu, 0x218754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x218754u;
label_218754:
    // 0x218754: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x218754u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x218758: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x218758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21875c: 0x3e00008  jr          $ra
    ctx->pc = 0x21875Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21875Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218764u;
    // 0x218764: 0x0  nop
    ctx->pc = 0x218764u;
    // NOP
    // 0x218768: 0x0  nop
    ctx->pc = 0x218768u;
    // NOP
    // 0x21876c: 0x0  nop
    ctx->pc = 0x21876cu;
    // NOP
    ctx->pc = 0x218770u;
}
