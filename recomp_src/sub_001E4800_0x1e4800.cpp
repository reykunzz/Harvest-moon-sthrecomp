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

// Function: sub_001E4800
// Address: 0x1e4800 - 0x1e49c0
void sub_001E4800_0x1e4800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4800_0x1e4800");
#endif

    switch (ctx->pc) {
        case 0x1e4818u: goto label_1e4818;
        case 0x1e4854u: goto label_1e4854;
        case 0x1e4894u: goto label_1e4894;
        case 0x1e48acu: goto label_1e48ac;
        case 0x1e48b4u: goto label_1e48b4;
        case 0x1e48c4u: goto label_1e48c4;
        case 0x1e48dcu: goto label_1e48dc;
        case 0x1e48e4u: goto label_1e48e4;
        case 0x1e48f0u: goto label_1e48f0;
        case 0x1e48f8u: goto label_1e48f8;
        case 0x1e491cu: goto label_1e491c;
        case 0x1e4924u: goto label_1e4924;
        case 0x1e499cu: goto label_1e499c;
        default: break;
    }

    ctx->pc = 0x1e4800u;

    // 0x1e4800: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e4800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e4804: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1e4804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1e4808: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e4808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e480c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e480cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e4810: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x1E4810u;
    SET_GPR_U32(ctx, 31, 0x1E4818u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x1E4810u, 0x1E4818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4818u;
label_1e4818:
    // 0x1e4818: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e4818u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e481c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e481cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4820: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1e4820u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e4824: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1e4824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1e4828: 0x1083005c  beq         $a0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x1E4828u;
    {
        const bool branch_taken_0x1e4828 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e4828) {
            ctx->pc = 0x1E499Cu;
            goto label_1e499c;
        }
    }
    ctx->pc = 0x1E4830u;
    // 0x1e4830: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1e4830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e4834: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x1e4834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1e4838: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1E4838u;
    {
        const bool branch_taken_0x1e4838 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e4838) {
            ctx->pc = 0x1E48DCu;
            goto label_1e48dc;
        }
    }
    ctx->pc = 0x1E4840u;
    // 0x1e4840: 0x24020051  addiu       $v0, $zero, 0x51
    ctx->pc = 0x1e4840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1e4844: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4844u;
    {
        const bool branch_taken_0x1e4844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e4844) {
            ctx->pc = 0x1E4854u;
            goto label_1e4854;
        }
    }
    ctx->pc = 0x1E484Cu;
    // 0x1e484c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1E484Cu;
    {
        const bool branch_taken_0x1e484c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e484c) {
            ctx->pc = 0x1E48F8u;
            goto label_1e48f8;
        }
    }
    ctx->pc = 0x1E4854u;
label_1e4854:
    // 0x1e4854: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4858: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1e4858u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e485c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1e485cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e4860: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e4860u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e4864: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e4864u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e4868: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e4868u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e486c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e486cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e4870: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e4870u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4874: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e4874u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e4878: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e487c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e487cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4880: 0x8c510fcc  lw          $s1, 0xFCC($v0)
    ctx->pc = 0x1e4880u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4044)));
    // 0x1e4884: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4888: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x1e4888u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e488c: 0xc079ee0  jal         func_1E7B80
    ctx->pc = 0x1E488Cu;
    SET_GPR_U32(ctx, 31, 0x1E4894u);
    ctx->pc = 0x1E7B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7B80u, 0x1E488Cu, 0x1E4894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4894u;
label_1e4894:
    // 0x1e4894: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E4894u;
    {
        const bool branch_taken_0x1e4894 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e4894) {
            ctx->pc = 0x1E48B4u;
            goto label_1e48b4;
        }
    }
    ctx->pc = 0x1E489Cu;
    // 0x1e489c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e489cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e48a0: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x1e48a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e48a4: 0xc079cb4  jal         func_1E72D0
    ctx->pc = 0x1E48A4u;
    SET_GPR_U32(ctx, 31, 0x1E48ACu);
    ctx->pc = 0x1E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E72D0u, 0x1E48A4u, 0x1E48ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E48ACu;
label_1e48ac:
    // 0x1e48ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E48ACu;
    {
        const bool branch_taken_0x1e48ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e48ac) {
            ctx->pc = 0x1E48C4u;
            goto label_1e48c4;
        }
    }
    ctx->pc = 0x1E48B4u;
label_1e48b4:
    // 0x1e48b4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e48b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e48b8: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x1e48b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e48bc: 0xc079b38  jal         func_1E6CE0
    ctx->pc = 0x1E48BCu;
    SET_GPR_U32(ctx, 31, 0x1E48C4u);
    ctx->pc = 0x1E6CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6CE0u, 0x1E48BCu, 0x1E48C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E48C4u;
label_1e48c4:
    // 0x1e48c4: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e48c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e48c8: 0x84620002  lh          $v0, 0x2($v1)
    ctx->pc = 0x1e48c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1e48cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e48ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e48d0: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x1e48d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e48d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E48D4u;
    {
        const bool branch_taken_0x1e48d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e48d4) {
            ctx->pc = 0x1E48F8u;
            goto label_1e48f8;
        }
    }
    ctx->pc = 0x1E48DCu;
label_1e48dc:
    // 0x1e48dc: 0xc079ea0  jal         func_1E7A80
    ctx->pc = 0x1E48DCu;
    SET_GPR_U32(ctx, 31, 0x1E48E4u);
    ctx->pc = 0x1E7A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7A80u, 0x1E48DCu, 0x1E48E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E48E4u;
label_1e48e4:
    // 0x1e48e4: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x1e48e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1e48e8: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E48E8u;
    SET_GPR_U32(ctx, 31, 0x1E48F0u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E48E8u, 0x1E48F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E48F0u;
label_1e48f0:
    // 0x1e48f0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1E48F0u;
    {
        const bool branch_taken_0x1e48f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e48f0) {
            ctx->pc = 0x1E499Cu;
            goto label_1e499c;
        }
    }
    ctx->pc = 0x1E48F8u;
label_1e48f8:
    // 0x1e48f8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e48f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e48fc: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1e48fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e4900: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1e4900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e4904: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e4904u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e4908: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e4908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e490c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E490Cu;
    {
        const bool branch_taken_0x1e490c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e490c) {
            ctx->pc = 0x1E4924u;
            goto label_1e4924;
        }
    }
    ctx->pc = 0x1E4914u;
    // 0x1e4914: 0xc07a10c  jal         func_1E8430
    ctx->pc = 0x1E4914u;
    SET_GPR_U32(ctx, 31, 0x1E491Cu);
    ctx->pc = 0x1E8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8430u, 0x1E4914u, 0x1E491Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E491Cu;
label_1e491c:
    // 0x1e491c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1E491Cu;
    {
        const bool branch_taken_0x1e491c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e491c) {
            ctx->pc = 0x1E499Cu;
            goto label_1e499c;
        }
    }
    ctx->pc = 0x1E4924u;
label_1e4924:
    // 0x1e4924: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4928: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1e4928u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e492c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1e492cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e4930: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e4930u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e4934: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e4934u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e4938: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e4938u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e493c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e493cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e4940: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e4940u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4944: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e4944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e4948: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e494c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1e494cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4950: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4954: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x1e4954u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1e4958: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1e4958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e495c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1e495cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1e4960: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e4960u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e4964: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e4964u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4968: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e4968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e496c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e496cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4970: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e4970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e4974: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4978: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e4978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e497c: 0x24430ee8  addiu       $v1, $v0, 0xEE8
    ctx->pc = 0x1e497cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3816));
    // 0x1e4980: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4984: 0x244200c8  addiu       $v0, $v0, 0xC8
    ctx->pc = 0x1e4984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x1e4988: 0x623023  subu        $a2, $v1, $v0
    ctx->pc = 0x1e4988u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e498c: 0x24840ee8  addiu       $a0, $a0, 0xEE8
    ctx->pc = 0x1e498cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3816));
    // 0x1e4990: 0x240500e8  addiu       $a1, $zero, 0xE8
    ctx->pc = 0x1e4990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
    // 0x1e4994: 0xc07f6c0  jal         func_1FDB00
    ctx->pc = 0x1E4994u;
    SET_GPR_U32(ctx, 31, 0x1E499Cu);
    ctx->pc = 0x1FDB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB00u, 0x1E4994u, 0x1E499Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E499Cu;
label_1e499c:
    // 0x1e499c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1e499cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e49a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e49a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e49a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e49a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e49a8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1e49a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e49ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1E49ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E49ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E49B4u;
    // 0x1e49b4: 0x0  nop
    ctx->pc = 0x1e49b4u;
    // NOP
    // 0x1e49b8: 0x0  nop
    ctx->pc = 0x1e49b8u;
    // NOP
    // 0x1e49bc: 0x0  nop
    ctx->pc = 0x1e49bcu;
    // NOP
    ctx->pc = 0x1e49c0u;
}
