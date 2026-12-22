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

// Function: sub_001E54D0
// Address: 0x1e54d0 - 0x1e5580
void sub_001E54D0_0x1e54d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E54D0_0x1e54d0");
#endif

    switch (ctx->pc) {
        case 0x1e54e0u: goto label_1e54e0;
        case 0x1e5510u: goto label_1e5510;
        case 0x1e5518u: goto label_1e5518;
        case 0x1e5524u: goto label_1e5524;
        case 0x1e5538u: goto label_1e5538;
        case 0x1e5548u: goto label_1e5548;
        case 0x1e555cu: goto label_1e555c;
        case 0x1e5568u: goto label_1e5568;
        default: break;
    }

    ctx->pc = 0x1e54d0u;

    // 0x1e54d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e54d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e54d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e54d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e54d8: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x1E54D8u;
    SET_GPR_U32(ctx, 31, 0x1E54E0u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x1E54D8u, 0x1E54E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E54E0u;
label_1e54e0:
    // 0x1e54e0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e54e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e54e4: 0x24030068  addiu       $v1, $zero, 0x68
    ctx->pc = 0x1e54e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1e54e8: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1E54E8u;
    {
        const bool branch_taken_0x1e54e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e54e8) {
            ctx->pc = 0x1E555Cu;
            goto label_1e555c;
        }
    }
    ctx->pc = 0x1E54F0u;
    // 0x1e54f0: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x1e54f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x1e54f4: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E54F4u;
    {
        const bool branch_taken_0x1e54f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e54f4) {
            ctx->pc = 0x1E5510u;
            goto label_1e5510;
        }
    }
    ctx->pc = 0x1E54FCu;
    // 0x1e54fc: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1e54fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1e5500: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E5500u;
    {
        const bool branch_taken_0x1e5500 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5500) {
            ctx->pc = 0x1E5568u;
            goto label_1e5568;
        }
    }
    ctx->pc = 0x1E5508u;
    // 0x1e5508: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1E5508u;
    {
        const bool branch_taken_0x1e5508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5508) {
            ctx->pc = 0x1E5568u;
            goto label_1e5568;
        }
    }
    ctx->pc = 0x1E5510u;
label_1e5510:
    // 0x1e5510: 0xc079e10  jal         func_1E7840
    ctx->pc = 0x1E5510u;
    SET_GPR_U32(ctx, 31, 0x1E5518u);
    ctx->pc = 0x1E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7840u, 0x1E5510u, 0x1E5518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5518u;
label_1e5518:
    // 0x1e5518: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e5518u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e551c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E551Cu;
    SET_GPR_U32(ctx, 31, 0x1E5524u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E551Cu, 0x1E5524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5524u;
label_1e5524:
    // 0x1e5524: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5528: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5528u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e552c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e552cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5530: 0xc079c50  jal         func_1E7140
    ctx->pc = 0x1E5530u;
    SET_GPR_U32(ctx, 31, 0x1E5538u);
    ctx->pc = 0x1E7140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7140u, 0x1E5530u, 0x1E5538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5538u;
label_1e5538:
    // 0x1e5538: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x1e5538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x1e553c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e553cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e5540: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E5540u;
    SET_GPR_U32(ctx, 31, 0x1E5548u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E5540u, 0x1E5548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5548u;
label_1e5548:
    // 0x1e5548: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x1e5548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1e554c: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e554cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5550: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e5550u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e5554: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E5554u;
    {
        const bool branch_taken_0x1e5554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5554) {
            ctx->pc = 0x1E5568u;
            goto label_1e5568;
        }
    }
    ctx->pc = 0x1E555Cu;
label_1e555c:
    // 0x1e555c: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1e555cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1e5560: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E5560u;
    SET_GPR_U32(ctx, 31, 0x1E5568u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E5560u, 0x1E5568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5568u;
label_1e5568:
    // 0x1e5568: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e5568u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e556c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e556cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e5570: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5578u;
    // 0x1e5578: 0x0  nop
    ctx->pc = 0x1e5578u;
    // NOP
    // 0x1e557c: 0x0  nop
    ctx->pc = 0x1e557cu;
    // NOP
    ctx->pc = 0x1e5580u;
}
