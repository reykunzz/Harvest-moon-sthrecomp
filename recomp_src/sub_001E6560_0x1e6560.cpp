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

// Function: sub_001E6560
// Address: 0x1e6560 - 0x1e6600
void sub_001E6560_0x1e6560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6560_0x1e6560");
#endif

    switch (ctx->pc) {
        case 0x1e6570u: goto label_1e6570;
        case 0x1e65a0u: goto label_1e65a0;
        case 0x1e65acu: goto label_1e65ac;
        case 0x1e65b4u: goto label_1e65b4;
        case 0x1e65d8u: goto label_1e65d8;
        case 0x1e65e0u: goto label_1e65e0;
        case 0x1e65ecu: goto label_1e65ec;
        default: break;
    }

    ctx->pc = 0x1e6560u;

    // 0x1e6560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6564: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e6564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e6568: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x1E6568u;
    SET_GPR_U32(ctx, 31, 0x1E6570u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x1E6568u, 0x1E6570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6570u;
label_1e6570:
    // 0x1e6570: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e6570u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6574: 0x24030068  addiu       $v1, $zero, 0x68
    ctx->pc = 0x1e6574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1e6578: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E6578u;
    {
        const bool branch_taken_0x1e6578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6578) {
            ctx->pc = 0x1E65E0u;
            goto label_1e65e0;
        }
    }
    ctx->pc = 0x1E6580u;
    // 0x1e6580: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x1e6580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x1e6584: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E6584u;
    {
        const bool branch_taken_0x1e6584 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6584) {
            ctx->pc = 0x1E65A0u;
            goto label_1e65a0;
        }
    }
    ctx->pc = 0x1E658Cu;
    // 0x1e658c: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1e658cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1e6590: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E6590u;
    {
        const bool branch_taken_0x1e6590 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6590) {
            ctx->pc = 0x1E65ECu;
            goto label_1e65ec;
        }
    }
    ctx->pc = 0x1E6598u;
    // 0x1e6598: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1E6598u;
    {
        const bool branch_taken_0x1e6598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6598) {
            ctx->pc = 0x1E65ECu;
            goto label_1e65ec;
        }
    }
    ctx->pc = 0x1E65A0u;
label_1e65a0:
    // 0x1e65a0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e65a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e65a4: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E65A4u;
    SET_GPR_U32(ctx, 31, 0x1E65ACu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E65A4u, 0x1E65ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E65ACu;
label_1e65ac:
    // 0x1e65ac: 0xc079b20  jal         func_1E6C80
    ctx->pc = 0x1E65ACu;
    SET_GPR_U32(ctx, 31, 0x1E65B4u);
    ctx->pc = 0x1E6C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6C80u, 0x1E65ACu, 0x1E65B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E65B4u;
label_1e65b4:
    // 0x1e65b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e65b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e65b8: 0xa3828b10  sb          $v0, -0x74F0($gp)
    ctx->pc = 0x1e65b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937360), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e65bc: 0x24030029  addiu       $v1, $zero, 0x29
    ctx->pc = 0x1e65bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x1e65c0: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e65c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e65c4: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e65c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e65c8: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x1e65c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1e65cc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e65ccu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e65d0: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E65D0u;
    SET_GPR_U32(ctx, 31, 0x1E65D8u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E65D0u, 0x1E65D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E65D8u;
label_1e65d8:
    // 0x1e65d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E65D8u;
    {
        const bool branch_taken_0x1e65d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e65d8) {
            ctx->pc = 0x1E65ECu;
            goto label_1e65ec;
        }
    }
    ctx->pc = 0x1E65E0u;
label_1e65e0:
    // 0x1e65e0: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x1e65e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1e65e4: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E65E4u;
    SET_GPR_U32(ctx, 31, 0x1E65ECu);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E65E4u, 0x1E65ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E65ECu;
label_1e65ec:
    // 0x1e65ec: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e65ecu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e65f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e65f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e65f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E65F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E65F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E65FCu;
    // 0x1e65fc: 0x0  nop
    ctx->pc = 0x1e65fcu;
    // NOP
    ctx->pc = 0x1e6600u;
}
