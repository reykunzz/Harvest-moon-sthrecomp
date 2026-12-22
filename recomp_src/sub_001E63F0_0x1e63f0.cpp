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

// Function: sub_001E63F0
// Address: 0x1e63f0 - 0x1e64d0
void sub_001E63F0_0x1e63f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E63F0_0x1e63f0");
#endif

    switch (ctx->pc) {
        case 0x1e6400u: goto label_1e6400;
        case 0x1e6450u: goto label_1e6450;
        case 0x1e645cu: goto label_1e645c;
        case 0x1e6464u: goto label_1e6464;
        case 0x1e6484u: goto label_1e6484;
        case 0x1e6498u: goto label_1e6498;
        case 0x1e64a0u: goto label_1e64a0;
        case 0x1e64a8u: goto label_1e64a8;
        case 0x1e64b4u: goto label_1e64b4;
        default: break;
    }

    ctx->pc = 0x1e63f0u;

    // 0x1e63f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e63f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e63f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e63f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e63f8: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E63F8u;
    SET_GPR_U32(ctx, 31, 0x1E6400u);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E63F8u, 0x1E6400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6400u;
label_1e6400:
    // 0x1e6400: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x1e6400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1e6404: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E6404u;
    {
        const bool branch_taken_0x1e6404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6404) {
            ctx->pc = 0x1E6464u;
            goto label_1e6464;
        }
    }
    ctx->pc = 0x1E640Cu;
    // 0x1e640c: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x1e640cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1e6410: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E6410u;
    {
        const bool branch_taken_0x1e6410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6410) {
            ctx->pc = 0x1E6464u;
            goto label_1e6464;
        }
    }
    ctx->pc = 0x1E6418u;
    // 0x1e6418: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x1e6418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1e641c: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E641Cu;
    {
        const bool branch_taken_0x1e641c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e641c) {
            ctx->pc = 0x1E6464u;
            goto label_1e6464;
        }
    }
    ctx->pc = 0x1E6424u;
    // 0x1e6424: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x1e6424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1e6428: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E6428u;
    {
        const bool branch_taken_0x1e6428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6428) {
            ctx->pc = 0x1E6450u;
            goto label_1e6450;
        }
    }
    ctx->pc = 0x1E6430u;
    // 0x1e6430: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x1e6430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1e6434: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E6434u;
    {
        const bool branch_taken_0x1e6434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6434) {
            ctx->pc = 0x1E6450u;
            goto label_1e6450;
        }
    }
    ctx->pc = 0x1E643Cu;
    // 0x1e643c: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x1e643cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1e6440: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6440u;
    {
        const bool branch_taken_0x1e6440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6440) {
            ctx->pc = 0x1E6450u;
            goto label_1e6450;
        }
    }
    ctx->pc = 0x1E6448u;
    // 0x1e6448: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1E6448u;
    {
        const bool branch_taken_0x1e6448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6448) {
            ctx->pc = 0x1E64A0u;
            goto label_1e64a0;
        }
    }
    ctx->pc = 0x1E6450u;
label_1e6450:
    // 0x1e6450: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x1e6450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1e6454: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E6454u;
    SET_GPR_U32(ctx, 31, 0x1E645Cu);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E6454u, 0x1E645Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E645Cu;
label_1e645c:
    // 0x1e645c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1E645Cu;
    {
        const bool branch_taken_0x1e645c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e645c) {
            ctx->pc = 0x1E64B4u;
            goto label_1e64b4;
        }
    }
    ctx->pc = 0x1E6464u;
label_1e6464:
    // 0x1e6464: 0x24030023  addiu       $v1, $zero, 0x23
    ctx->pc = 0x1e6464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1e6468: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e646c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e646cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e6470: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6474: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e6474u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e6478: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e6478u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e647c: 0xc079fd0  jal         func_1E7F40
    ctx->pc = 0x1E647Cu;
    SET_GPR_U32(ctx, 31, 0x1E6484u);
    ctx->pc = 0x1E7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F40u, 0x1E647Cu, 0x1E6484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6484u;
label_1e6484:
    // 0x1e6484: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6488: 0x244400c8  addiu       $a0, $v0, 0xC8
    ctx->pc = 0x1e6488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x1e648c: 0x24053bf0  addiu       $a1, $zero, 0x3BF0
    ctx->pc = 0x1e648cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15344));
    // 0x1e6490: 0xc07f6b0  jal         func_1FDAC0
    ctx->pc = 0x1E6490u;
    SET_GPR_U32(ctx, 31, 0x1E6498u);
    ctx->pc = 0x1FDAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDAC0u, 0x1E6490u, 0x1E6498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6498u;
label_1e6498:
    // 0x1e6498: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E6498u;
    {
        const bool branch_taken_0x1e6498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6498) {
            ctx->pc = 0x1E64B4u;
            goto label_1e64b4;
        }
    }
    ctx->pc = 0x1E64A0u;
label_1e64a0:
    // 0x1e64a0: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E64A0u;
    SET_GPR_U32(ctx, 31, 0x1E64A8u);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E64A0u, 0x1E64A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E64A8u;
label_1e64a8:
    // 0x1e64a8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e64a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e64ac: 0xc07a13c  jal         func_1E84F0
    ctx->pc = 0x1E64ACu;
    SET_GPR_U32(ctx, 31, 0x1E64B4u);
    ctx->pc = 0x1E84F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E84F0u, 0x1E64ACu, 0x1E64B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E64B4u;
label_1e64b4:
    // 0x1e64b4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e64b4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e64b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e64b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e64bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E64BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E64BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E64C4u;
    // 0x1e64c4: 0x0  nop
    ctx->pc = 0x1e64c4u;
    // NOP
    // 0x1e64c8: 0x0  nop
    ctx->pc = 0x1e64c8u;
    // NOP
    // 0x1e64cc: 0x0  nop
    ctx->pc = 0x1e64ccu;
    // NOP
    ctx->pc = 0x1e64d0u;
}
