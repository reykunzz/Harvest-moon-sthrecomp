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

// Function: sub_001E6A20
// Address: 0x1e6a20 - 0x1e6c80
void sub_001E6A20_0x1e6a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6A20_0x1e6a20");
#endif

    switch (ctx->pc) {
        case 0x1e6a3cu: goto label_1e6a3c;
        case 0x1e6a4cu: goto label_1e6a4c;
        case 0x1e6a5cu: goto label_1e6a5c;
        case 0x1e6a64u: goto label_1e6a64;
        case 0x1e6a6cu: goto label_1e6a6c;
        case 0x1e6a78u: goto label_1e6a78;
        case 0x1e6ab0u: goto label_1e6ab0;
        case 0x1e6ab8u: goto label_1e6ab8;
        case 0x1e6ac4u: goto label_1e6ac4;
        case 0x1e6accu: goto label_1e6acc;
        case 0x1e6ad4u: goto label_1e6ad4;
        case 0x1e6adcu: goto label_1e6adc;
        case 0x1e6ae4u: goto label_1e6ae4;
        case 0x1e6aecu: goto label_1e6aec;
        case 0x1e6b20u: goto label_1e6b20;
        case 0x1e6b28u: goto label_1e6b28;
        case 0x1e6b30u: goto label_1e6b30;
        case 0x1e6b70u: goto label_1e6b70;
        case 0x1e6b7cu: goto label_1e6b7c;
        case 0x1e6b84u: goto label_1e6b84;
        case 0x1e6b8cu: goto label_1e6b8c;
        case 0x1e6bccu: goto label_1e6bcc;
        case 0x1e6bd8u: goto label_1e6bd8;
        case 0x1e6be0u: goto label_1e6be0;
        case 0x1e6be8u: goto label_1e6be8;
        case 0x1e6bf4u: goto label_1e6bf4;
        case 0x1e6c18u: goto label_1e6c18;
        case 0x1e6c28u: goto label_1e6c28;
        case 0x1e6c30u: goto label_1e6c30;
        case 0x1e6c44u: goto label_1e6c44;
        case 0x1e6c4cu: goto label_1e6c4c;
        case 0x1e6c60u: goto label_1e6c60;
        default: break;
    }

    ctx->pc = 0x1e6a20u;

    // 0x1e6a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e6a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e6a24: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e6a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e6a28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e6a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e6a2c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e6a2cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e6a30: 0x2405003d  addiu       $a1, $zero, 0x3D
    ctx->pc = 0x1e6a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x1e6a34: 0xc0778a8  jal         func_1DE2A0
    ctx->pc = 0x1E6A34u;
    SET_GPR_U32(ctx, 31, 0x1E6A3Cu);
    ctx->pc = 0x1DE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE2A0u, 0x1E6A34u, 0x1E6A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A3Cu;
label_1e6a3c:
    // 0x1e6a3c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e6a3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e6a40: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1e6a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e6a44: 0xc077b40  jal         func_1DED00
    ctx->pc = 0x1E6A44u;
    SET_GPR_U32(ctx, 31, 0x1E6A4Cu);
    ctx->pc = 0x1DED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DED00u, 0x1E6A44u, 0x1E6A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A4Cu;
label_1e6a4c:
    // 0x1e6a4c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e6a4cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e6a50: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1e6a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e6a54: 0xc077a4c  jal         func_1DE930
    ctx->pc = 0x1E6A54u;
    SET_GPR_U32(ctx, 31, 0x1E6A5Cu);
    ctx->pc = 0x1DE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE930u, 0x1E6A54u, 0x1E6A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A5Cu;
label_1e6a5c:
    // 0x1e6a5c: 0xc07a2ec  jal         func_1E8BB0
    ctx->pc = 0x1E6A5Cu;
    SET_GPR_U32(ctx, 31, 0x1E6A64u);
    ctx->pc = 0x1E8BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8BB0u, 0x1E6A5Cu, 0x1E6A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A64u;
label_1e6a64:
    // 0x1e6a64: 0xc079e10  jal         func_1E7840
    ctx->pc = 0x1E6A64u;
    SET_GPR_U32(ctx, 31, 0x1E6A6Cu);
    ctx->pc = 0x1E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7840u, 0x1E6A64u, 0x1E6A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A6Cu;
label_1e6a6c:
    // 0x1e6a6c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e6a6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e6a70: 0xc057bc4  jal         func_15EF10
    ctx->pc = 0x1E6A70u;
    SET_GPR_U32(ctx, 31, 0x1E6A78u);
    ctx->pc = 0x15EF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EF10u, 0x1E6A70u, 0x1E6A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A78u;
label_1e6a78:
    // 0x1e6a78: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e6a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6a7c: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x1e6a7cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
    // 0x1e6a80: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1e6a80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1e6a84: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e6a84u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e6a88: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e6a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e6a8c: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E6A8Cu;
    {
        const bool branch_taken_0x1e6a8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6a8c) {
            ctx->pc = 0x1E6AECu;
            goto label_1e6aec;
        }
    }
    ctx->pc = 0x1E6A94u;
    // 0x1e6a94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e6a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6a98: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1E6A98u;
    {
        const bool branch_taken_0x1e6a98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6a98) {
            ctx->pc = 0x1E6ACCu;
            goto label_1e6acc;
        }
    }
    ctx->pc = 0x1E6AA0u;
    // 0x1e6aa0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6AA0u;
    {
        const bool branch_taken_0x1e6aa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6aa0) {
            ctx->pc = 0x1E6AB0u;
            goto label_1e6ab0;
        }
    }
    ctx->pc = 0x1E6AA8u;
    // 0x1e6aa8: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x1E6AA8u;
    {
        const bool branch_taken_0x1e6aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6aa8) {
            ctx->pc = 0x1E6C60u;
            goto label_1e6c60;
        }
    }
    ctx->pc = 0x1E6AB0u;
label_1e6ab0:
    // 0x1e6ab0: 0xc077f50  jal         func_1DFD40
    ctx->pc = 0x1E6AB0u;
    SET_GPR_U32(ctx, 31, 0x1E6AB8u);
    ctx->pc = 0x1DFD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFD40u, 0x1E6AB0u, 0x1E6AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6AB8u;
label_1e6ab8:
    // 0x1e6ab8: 0x978489e0  lhu         $a0, -0x7620($gp)
    ctx->pc = 0x1e6ab8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937056)));
    // 0x1e6abc: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1E6ABCu;
    SET_GPR_U32(ctx, 31, 0x1E6AC4u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1E6ABCu, 0x1E6AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6AC4u;
label_1e6ac4:
    // 0x1e6ac4: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x1E6AC4u;
    {
        const bool branch_taken_0x1e6ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6ac4) {
            ctx->pc = 0x1E6C60u;
            goto label_1e6c60;
        }
    }
    ctx->pc = 0x1E6ACCu;
label_1e6acc:
    // 0x1e6acc: 0xc077f50  jal         func_1DFD40
    ctx->pc = 0x1E6ACCu;
    SET_GPR_U32(ctx, 31, 0x1E6AD4u);
    ctx->pc = 0x1DFD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFD40u, 0x1E6ACCu, 0x1E6AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6AD4u;
label_1e6ad4:
    // 0x1e6ad4: 0xc059384  jal         func_164E10
    ctx->pc = 0x1E6AD4u;
    SET_GPR_U32(ctx, 31, 0x1E6ADCu);
    ctx->pc = 0x164E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164E10u, 0x1E6AD4u, 0x1E6ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6ADCu;
label_1e6adc:
    // 0x1e6adc: 0xc085b38  jal         func_216CE0
    ctx->pc = 0x1E6ADCu;
    SET_GPR_U32(ctx, 31, 0x1E6AE4u);
    ctx->pc = 0x216CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216CE0u, 0x1E6ADCu, 0x1E6AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6AE4u;
label_1e6ae4:
    // 0x1e6ae4: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x1E6AE4u;
    {
        const bool branch_taken_0x1e6ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6ae4) {
            ctx->pc = 0x1E6C60u;
            goto label_1e6c60;
        }
    }
    ctx->pc = 0x1E6AECu;
label_1e6aec:
    // 0x1e6aec: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6af0: 0x9042002b  lbu         $v0, 0x2B($v0)
    ctx->pc = 0x1e6af0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 43)));
    // 0x1e6af4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e6af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6af8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e6af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e6afc: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1E6AFCu;
    {
        const bool branch_taken_0x1e6afc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e6afc) {
            ctx->pc = 0x1E6B8Cu;
            goto label_1e6b8c;
        }
    }
    ctx->pc = 0x1E6B04u;
    // 0x1e6b04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e6b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6b08: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E6B08u;
    {
        const bool branch_taken_0x1e6b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e6b08) {
            ctx->pc = 0x1E6B30u;
            goto label_1e6b30;
        }
    }
    ctx->pc = 0x1E6B10u;
    // 0x1e6b10: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6B10u;
    {
        const bool branch_taken_0x1e6b10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6b10) {
            ctx->pc = 0x1E6B20u;
            goto label_1e6b20;
        }
    }
    ctx->pc = 0x1E6B18u;
    // 0x1e6b18: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1E6B18u;
    {
        const bool branch_taken_0x1e6b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6b18) {
            ctx->pc = 0x1E6BE8u;
            goto label_1e6be8;
        }
    }
    ctx->pc = 0x1E6B20u;
label_1e6b20:
    // 0x1e6b20: 0xc085b50  jal         func_216D40
    ctx->pc = 0x1E6B20u;
    SET_GPR_U32(ctx, 31, 0x1E6B28u);
    ctx->pc = 0x216D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216D40u, 0x1E6B20u, 0x1E6B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6B28u;
label_1e6b28:
    // 0x1e6b28: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x1E6B28u;
    {
        const bool branch_taken_0x1e6b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6b28) {
            ctx->pc = 0x1E6C60u;
            goto label_1e6c60;
        }
    }
    ctx->pc = 0x1E6B30u;
label_1e6b30:
    // 0x1e6b30: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x1e6b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x1e6b34: 0x3444f000  ori         $a0, $v0, 0xF000
    ctx->pc = 0x1e6b34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1e6b38: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6b3c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e6b3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e6b40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e6b40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6b44: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e6b44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e6b48: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e6b48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6b4c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e6b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e6b50: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e6b50u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6b54: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e6b54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e6b58: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6b5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e6b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6b60: 0x24450ee8  addiu       $a1, $v0, 0xEE8
    ctx->pc = 0x1e6b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3816));
    // 0x1e6b64: 0x240600e4  addiu       $a2, $zero, 0xE4
    ctx->pc = 0x1e6b64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    // 0x1e6b68: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1E6B68u;
    SET_GPR_U32(ctx, 31, 0x1E6B70u);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1E6B68u, 0x1E6B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6B70u;
label_1e6b70:
    // 0x1e6b70: 0x24043cc0  addiu       $a0, $zero, 0x3CC0
    ctx->pc = 0x1e6b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15552));
    // 0x1e6b74: 0xc077fac  jal         func_1DFEB0
    ctx->pc = 0x1E6B74u;
    SET_GPR_U32(ctx, 31, 0x1E6B7Cu);
    ctx->pc = 0x1DFEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFEB0u, 0x1E6B74u, 0x1E6B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6B7Cu;
label_1e6b7c:
    // 0x1e6b7c: 0xc07b4f0  jal         func_1ED3C0
    ctx->pc = 0x1E6B7Cu;
    SET_GPR_U32(ctx, 31, 0x1E6B84u);
    ctx->pc = 0x1ED3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED3C0u, 0x1E6B7Cu, 0x1E6B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6B84u;
label_1e6b84:
    // 0x1e6b84: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1E6B84u;
    {
        const bool branch_taken_0x1e6b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6b84) {
            ctx->pc = 0x1E6C60u;
            goto label_1e6c60;
        }
    }
    ctx->pc = 0x1E6B8Cu;
label_1e6b8c:
    // 0x1e6b8c: 0x3c02011f  lui         $v0, 0x11F
    ctx->pc = 0x1e6b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)287 << 16));
    // 0x1e6b90: 0x3444f000  ori         $a0, $v0, 0xF000
    ctx->pc = 0x1e6b90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1e6b94: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6b98: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e6b98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e6b9c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e6b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6ba0: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e6ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e6ba4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e6ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6ba8: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e6ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e6bac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e6bacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6bb0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e6bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e6bb4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6bb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e6bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e6bbc: 0x24450ee8  addiu       $a1, $v0, 0xEE8
    ctx->pc = 0x1e6bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3816));
    // 0x1e6bc0: 0x240600e4  addiu       $a2, $zero, 0xE4
    ctx->pc = 0x1e6bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    // 0x1e6bc4: 0xc0459f0  jal         func_1167C0
    ctx->pc = 0x1E6BC4u;
    SET_GPR_U32(ctx, 31, 0x1E6BCCu);
    ctx->pc = 0x1167C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1167C0u, 0x1E6BC4u, 0x1E6BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6BCCu;
label_1e6bcc:
    // 0x1e6bcc: 0x24043cc0  addiu       $a0, $zero, 0x3CC0
    ctx->pc = 0x1e6bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15552));
    // 0x1e6bd0: 0xc077fac  jal         func_1DFEB0
    ctx->pc = 0x1E6BD0u;
    SET_GPR_U32(ctx, 31, 0x1E6BD8u);
    ctx->pc = 0x1DFEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFEB0u, 0x1E6BD0u, 0x1E6BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6BD8u;
label_1e6bd8:
    // 0x1e6bd8: 0xc07a924  jal         func_1EA490
    ctx->pc = 0x1E6BD8u;
    SET_GPR_U32(ctx, 31, 0x1E6BE0u);
    ctx->pc = 0x1EA490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA490u, 0x1E6BD8u, 0x1E6BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6BE0u;
label_1e6be0:
    // 0x1e6be0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1E6BE0u;
    {
        const bool branch_taken_0x1e6be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6be0) {
            ctx->pc = 0x1E6C60u;
            goto label_1e6c60;
        }
    }
    ctx->pc = 0x1E6BE8u;
label_1e6be8:
    // 0x1e6be8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e6be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6bec: 0xc08660c  jal         func_219830
    ctx->pc = 0x1E6BECu;
    SET_GPR_U32(ctx, 31, 0x1E6BF4u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x1E6BECu, 0x1E6BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6BF4u;
label_1e6bf4:
    // 0x1e6bf4: 0x938288bc  lbu         $v0, -0x7744($gp)
    ctx->pc = 0x1e6bf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936764)));
    // 0x1e6bf8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e6bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6bfc: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1e6bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e6c00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e6c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6c04: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E6C04u;
    {
        const bool branch_taken_0x1e6c04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e6c04) {
            ctx->pc = 0x1E6C18u;
            goto label_1e6c18;
        }
    }
    ctx->pc = 0x1E6C0Cu;
    // 0x1e6c0c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1e6c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6c10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E6C10u;
    {
        const bool branch_taken_0x1e6c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6c10) {
            ctx->pc = 0x1E6C1Cu;
            goto label_1e6c1c;
        }
    }
    ctx->pc = 0x1E6C18u;
label_1e6c18:
    // 0x1e6c18: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e6c18u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1e6c1c:
    // 0x1e6c1c: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x1e6c1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x1e6c20: 0xc086358  jal         func_218D60
    ctx->pc = 0x1E6C20u;
    SET_GPR_U32(ctx, 31, 0x1E6C28u);
    ctx->pc = 0x218D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218D60u, 0x1E6C20u, 0x1E6C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6C28u;
label_1e6c28:
    // 0x1e6c28: 0xc077f50  jal         func_1DFD40
    ctx->pc = 0x1E6C28u;
    SET_GPR_U32(ctx, 31, 0x1E6C30u);
    ctx->pc = 0x1DFD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFD40u, 0x1E6C28u, 0x1E6C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6C30u;
label_1e6c30:
    // 0x1e6c30: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1e6c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e6c34: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e6c34u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e6c38: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e6c38u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e6c3c: 0xc0584f0  jal         func_1613C0
    ctx->pc = 0x1E6C3Cu;
    SET_GPR_U32(ctx, 31, 0x1E6C44u);
    ctx->pc = 0x1613C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1613C0u, 0x1E6C3Cu, 0x1E6C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6C44u;
label_1e6c44:
    // 0x1e6c44: 0xc0584c4  jal         func_161310
    ctx->pc = 0x1E6C44u;
    SET_GPR_U32(ctx, 31, 0x1E6C4Cu);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x1E6C44u, 0x1E6C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6C4Cu;
label_1e6c4c:
    // 0x1e6c4c: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x1e6c4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x1e6c50: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x1e6c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
    // 0x1e6c54: 0xa38289dc  sb          $v0, -0x7624($gp)
    ctx->pc = 0x1e6c54u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937052), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e6c58: 0xc059668  jal         func_1659A0
    ctx->pc = 0x1E6C58u;
    SET_GPR_U32(ctx, 31, 0x1E6C60u);
    ctx->pc = 0x1659A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1659A0u, 0x1E6C58u, 0x1E6C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6C60u;
label_1e6c60:
    // 0x1e6c60: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e6c60u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6c64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e6c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6c68: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e6c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e6c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6C74u;
    // 0x1e6c74: 0x0  nop
    ctx->pc = 0x1e6c74u;
    // NOP
    // 0x1e6c78: 0x0  nop
    ctx->pc = 0x1e6c78u;
    // NOP
    // 0x1e6c7c: 0x0  nop
    ctx->pc = 0x1e6c7cu;
    // NOP
    ctx->pc = 0x1e6c80u;
}
