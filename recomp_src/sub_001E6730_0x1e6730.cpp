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

// Function: sub_001E6730
// Address: 0x1e6730 - 0x1e67d0
void sub_001E6730_0x1e6730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6730_0x1e6730");
#endif

    switch (ctx->pc) {
        case 0x1e6740u: goto label_1e6740;
        case 0x1e6764u: goto label_1e6764;
        case 0x1e6790u: goto label_1e6790;
        case 0x1e6798u: goto label_1e6798;
        case 0x1e67a8u: goto label_1e67a8;
        default: break;
    }

    ctx->pc = 0x1e6730u;

    // 0x1e6730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6734: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e6734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e6738: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E6738u;
    SET_GPR_U32(ctx, 31, 0x1E6740u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E6738u, 0x1E6740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6740u;
label_1e6740:
    // 0x1e6740: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1E6740u;
    {
        const bool branch_taken_0x1e6740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6740) {
            ctx->pc = 0x1E67B4u;
            goto label_1e67b4;
        }
    }
    ctx->pc = 0x1E6748u;
    // 0x1e6748: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e674c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e674cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e6750: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1e6750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e6754: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e6754u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e6758: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e6758u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e675c: 0xc079e44  jal         func_1E7910
    ctx->pc = 0x1E675Cu;
    SET_GPR_U32(ctx, 31, 0x1E6764u);
    ctx->pc = 0x1E7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7910u, 0x1E675Cu, 0x1E6764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6764u;
label_1e6764:
    // 0x1e6764: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6768: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1e6768u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1e676c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e676cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e6770: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e6770u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e6774: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e6774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e6778: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E6778u;
    {
        const bool branch_taken_0x1e6778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e6778) {
            ctx->pc = 0x1E6798u;
            goto label_1e6798;
        }
    }
    ctx->pc = 0x1E6780u;
    // 0x1e6780: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x1e6780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1e6784: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e6784u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e6788: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E6788u;
    SET_GPR_U32(ctx, 31, 0x1E6790u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E6788u, 0x1E6790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6790u;
label_1e6790:
    // 0x1e6790: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E6790u;
    {
        const bool branch_taken_0x1e6790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6790) {
            ctx->pc = 0x1E67A8u;
            goto label_1e67a8;
        }
    }
    ctx->pc = 0x1E6798u;
label_1e6798:
    // 0x1e6798: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1e6798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e679c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e679cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e67a0: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E67A0u;
    SET_GPR_U32(ctx, 31, 0x1E67A8u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E67A0u, 0x1E67A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E67A8u;
label_1e67a8:
    // 0x1e67a8: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1e67a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1e67ac: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e67acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e67b0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e67b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e67b4:
    // 0x1e67b4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e67b4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e67b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e67b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e67bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E67BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E67BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E67C4u;
    // 0x1e67c4: 0x0  nop
    ctx->pc = 0x1e67c4u;
    // NOP
    // 0x1e67c8: 0x0  nop
    ctx->pc = 0x1e67c8u;
    // NOP
    // 0x1e67cc: 0x0  nop
    ctx->pc = 0x1e67ccu;
    // NOP
    ctx->pc = 0x1e67d0u;
}
