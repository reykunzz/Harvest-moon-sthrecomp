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

// Function: sub_001E46B0
// Address: 0x1e46b0 - 0x1e4800
void sub_001E46B0_0x1e46b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E46B0_0x1e46b0");
#endif

    switch (ctx->pc) {
        case 0x1e46c0u: goto label_1e46c0;
        case 0x1e46c8u: goto label_1e46c8;
        case 0x1e470cu: goto label_1e470c;
        case 0x1e4734u: goto label_1e4734;
        case 0x1e4748u: goto label_1e4748;
        case 0x1e4750u: goto label_1e4750;
        case 0x1e4778u: goto label_1e4778;
        case 0x1e4780u: goto label_1e4780;
        case 0x1e4788u: goto label_1e4788;
        case 0x1e4790u: goto label_1e4790;
        case 0x1e47b8u: goto label_1e47b8;
        case 0x1e47c0u: goto label_1e47c0;
        case 0x1e47c8u: goto label_1e47c8;
        case 0x1e47d0u: goto label_1e47d0;
        case 0x1e47d8u: goto label_1e47d8;
        case 0x1e47e4u: goto label_1e47e4;
        default: break;
    }

    ctx->pc = 0x1e46b0u;

    // 0x1e46b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e46b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e46b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e46b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e46b8: 0xc079ea0  jal         func_1E7A80
    ctx->pc = 0x1E46B8u;
    SET_GPR_U32(ctx, 31, 0x1E46C0u);
    ctx->pc = 0x1E7A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7A80u, 0x1E46B8u, 0x1E46C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E46C0u;
label_1e46c0:
    // 0x1e46c0: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E46C0u;
    SET_GPR_U32(ctx, 31, 0x1E46C8u);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E46C0u, 0x1E46C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E46C8u;
label_1e46c8:
    // 0x1e46c8: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x1e46c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1e46cc: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1E46CCu;
    {
        const bool branch_taken_0x1e46cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e46cc) {
            ctx->pc = 0x1E4790u;
            goto label_1e4790;
        }
    }
    ctx->pc = 0x1E46D4u;
    // 0x1e46d4: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x1e46d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1e46d8: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E46D8u;
    {
        const bool branch_taken_0x1e46d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e46d8) {
            ctx->pc = 0x1E4790u;
            goto label_1e4790;
        }
    }
    ctx->pc = 0x1E46E0u;
    // 0x1e46e0: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x1e46e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1e46e4: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E46E4u;
    {
        const bool branch_taken_0x1e46e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e46e4) {
            ctx->pc = 0x1E4748u;
            goto label_1e4748;
        }
    }
    ctx->pc = 0x1E46ECu;
    // 0x1e46ec: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x1e46ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1e46f0: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E46F0u;
    {
        const bool branch_taken_0x1e46f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e46f0) {
            ctx->pc = 0x1E4748u;
            goto label_1e4748;
        }
    }
    ctx->pc = 0x1E46F8u;
    // 0x1e46f8: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x1e46f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1e46fc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E46FCu;
    {
        const bool branch_taken_0x1e46fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e46fc) {
            ctx->pc = 0x1E470Cu;
            goto label_1e470c;
        }
    }
    ctx->pc = 0x1E4704u;
    // 0x1e4704: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1E4704u;
    {
        const bool branch_taken_0x1e4704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4704) {
            ctx->pc = 0x1E47D0u;
            goto label_1e47d0;
        }
    }
    ctx->pc = 0x1E470Cu;
label_1e470c:
    // 0x1e470c: 0x8f848b0c  lw          $a0, -0x74F4($gp)
    ctx->pc = 0x1e470cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4710: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4714: 0x24430ee8  addiu       $v1, $v0, 0xEE8
    ctx->pc = 0x1e4714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3816));
    // 0x1e4718: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e471c: 0x244200c8  addiu       $v0, $v0, 0xC8
    ctx->pc = 0x1e471cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x1e4720: 0x623023  subu        $a2, $v1, $v0
    ctx->pc = 0x1e4720u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e4724: 0x24840ee8  addiu       $a0, $a0, 0xEE8
    ctx->pc = 0x1e4724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3816));
    // 0x1e4728: 0x240500e8  addiu       $a1, $zero, 0xE8
    ctx->pc = 0x1e4728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
    // 0x1e472c: 0xc07f6c0  jal         func_1FDB00
    ctx->pc = 0x1E472Cu;
    SET_GPR_U32(ctx, 31, 0x1E4734u);
    ctx->pc = 0x1FDB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB00u, 0x1E472Cu, 0x1E4734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4734u;
label_1e4734:
    // 0x1e4734: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1e4734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1e4738: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e4738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e473c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e473cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e4740: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1E4740u;
    {
        const bool branch_taken_0x1e4740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4740) {
            ctx->pc = 0x1E47E4u;
            goto label_1e47e4;
        }
    }
    ctx->pc = 0x1E4748u;
label_1e4748:
    // 0x1e4748: 0xc079ca0  jal         func_1E7280
    ctx->pc = 0x1E4748u;
    SET_GPR_U32(ctx, 31, 0x1E4750u);
    ctx->pc = 0x1E7280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7280u, 0x1E4748u, 0x1E4750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4750u;
label_1e4750:
    // 0x1e4750: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4754: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1e4754u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1e4758: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e4758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e475c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e475cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e4760: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e4760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e4764: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E4764u;
    {
        const bool branch_taken_0x1e4764 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e4764) {
            ctx->pc = 0x1E4780u;
            goto label_1e4780;
        }
    }
    ctx->pc = 0x1E476Cu;
    // 0x1e476c: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x1e476cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1e4770: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E4770u;
    SET_GPR_U32(ctx, 31, 0x1E4778u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E4770u, 0x1E4778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4778u;
label_1e4778:
    // 0x1e4778: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1E4778u;
    {
        const bool branch_taken_0x1e4778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4778) {
            ctx->pc = 0x1E47E4u;
            goto label_1e47e4;
        }
    }
    ctx->pc = 0x1E4780u;
label_1e4780:
    // 0x1e4780: 0xc07a10c  jal         func_1E8430
    ctx->pc = 0x1E4780u;
    SET_GPR_U32(ctx, 31, 0x1E4788u);
    ctx->pc = 0x1E8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8430u, 0x1E4780u, 0x1E4788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4788u;
label_1e4788:
    // 0x1e4788: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1E4788u;
    {
        const bool branch_taken_0x1e4788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4788) {
            ctx->pc = 0x1E47E4u;
            goto label_1e47e4;
        }
    }
    ctx->pc = 0x1E4790u;
label_1e4790:
    // 0x1e4790: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4794: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1e4794u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1e4798: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e4798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e479c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e479cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e47a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e47a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e47a4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E47A4u;
    {
        const bool branch_taken_0x1e47a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e47a4) {
            ctx->pc = 0x1E47C0u;
            goto label_1e47c0;
        }
    }
    ctx->pc = 0x1E47ACu;
    // 0x1e47ac: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x1e47acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1e47b0: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E47B0u;
    SET_GPR_U32(ctx, 31, 0x1E47B8u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E47B0u, 0x1E47B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47B8u;
label_1e47b8:
    // 0x1e47b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1E47B8u;
    {
        const bool branch_taken_0x1e47b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e47b8) {
            ctx->pc = 0x1E47E4u;
            goto label_1e47e4;
        }
    }
    ctx->pc = 0x1E47C0u;
label_1e47c0:
    // 0x1e47c0: 0xc07a10c  jal         func_1E8430
    ctx->pc = 0x1E47C0u;
    SET_GPR_U32(ctx, 31, 0x1E47C8u);
    ctx->pc = 0x1E8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8430u, 0x1E47C0u, 0x1E47C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47C8u;
label_1e47c8:
    // 0x1e47c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E47C8u;
    {
        const bool branch_taken_0x1e47c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e47c8) {
            ctx->pc = 0x1E47E4u;
            goto label_1e47e4;
        }
    }
    ctx->pc = 0x1E47D0u;
label_1e47d0:
    // 0x1e47d0: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E47D0u;
    SET_GPR_U32(ctx, 31, 0x1E47D8u);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E47D0u, 0x1E47D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47D8u;
label_1e47d8:
    // 0x1e47d8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e47d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e47dc: 0xc07a13c  jal         func_1E84F0
    ctx->pc = 0x1E47DCu;
    SET_GPR_U32(ctx, 31, 0x1E47E4u);
    ctx->pc = 0x1E84F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E84F0u, 0x1E47DCu, 0x1E47E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E47E4u;
label_1e47e4:
    // 0x1e47e4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e47e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e47e8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e47e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e47ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1E47ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E47ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E47F4u;
    // 0x1e47f4: 0x0  nop
    ctx->pc = 0x1e47f4u;
    // NOP
    // 0x1e47f8: 0x0  nop
    ctx->pc = 0x1e47f8u;
    // NOP
    // 0x1e47fc: 0x0  nop
    ctx->pc = 0x1e47fcu;
    // NOP
    ctx->pc = 0x1e4800u;
}
