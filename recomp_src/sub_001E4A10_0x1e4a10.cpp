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

// Function: sub_001E4A10
// Address: 0x1e4a10 - 0x1e4cc0
void sub_001E4A10_0x1e4a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4A10_0x1e4a10");
#endif

    switch (ctx->pc) {
        case 0x1e4a34u: goto label_1e4a34;
        case 0x1e4a64u: goto label_1e4a64;
        case 0x1e4a6cu: goto label_1e4a6c;
        case 0x1e4a74u: goto label_1e4a74;
        case 0x1e4a84u: goto label_1e4a84;
        case 0x1e4aa0u: goto label_1e4aa0;
        case 0x1e4ab4u: goto label_1e4ab4;
        case 0x1e4abcu: goto label_1e4abc;
        case 0x1e4ad4u: goto label_1e4ad4;
        case 0x1e4b00u: goto label_1e4b00;
        case 0x1e4b08u: goto label_1e4b08;
        case 0x1e4b14u: goto label_1e4b14;
        case 0x1e4b1cu: goto label_1e4b1c;
        case 0x1e4b24u: goto label_1e4b24;
        case 0x1e4bc0u: goto label_1e4bc0;
        case 0x1e4c00u: goto label_1e4c00;
        case 0x1e4c08u: goto label_1e4c08;
        case 0x1e4c58u: goto label_1e4c58;
        case 0x1e4c98u: goto label_1e4c98;
        case 0x1e4ca0u: goto label_1e4ca0;
        default: break;
    }

    ctx->pc = 0x1e4a10u;

    // 0x1e4a10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e4a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e4a14: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1e4a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1e4a18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e4a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e4a1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e4a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e4a20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e4a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e4a24: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e4a24u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e4a28: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1e4a28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e4a2c: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1E4A2Cu;
    SET_GPR_U32(ctx, 31, 0x1E4A34u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E4A2Cu, 0x1E4A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4A34u;
label_1e4a34:
    // 0x1e4a34: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E4A34u;
    {
        const bool branch_taken_0x1e4a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4a34) {
            ctx->pc = 0x1E4AB4u;
            goto label_1e4ab4;
        }
    }
    ctx->pc = 0x1E4A3Cu;
    // 0x1e4a3c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4a40: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1e4a40u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1e4a44: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e4a44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e4a48: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e4a48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e4a4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e4a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4a50: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E4A50u;
    {
        const bool branch_taken_0x1e4a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e4a50) {
            ctx->pc = 0x1E4A74u;
            goto label_1e4a74;
        }
    }
    ctx->pc = 0x1E4A58u;
    // 0x1e4a58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e4a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e4a5c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E4A5Cu;
    SET_GPR_U32(ctx, 31, 0x1E4A64u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E4A5Cu, 0x1E4A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4A64u;
label_1e4a64:
    // 0x1e4a64: 0xc07a0c4  jal         func_1E8310
    ctx->pc = 0x1E4A64u;
    SET_GPR_U32(ctx, 31, 0x1E4A6Cu);
    ctx->pc = 0x1E8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8310u, 0x1E4A64u, 0x1E4A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4A6Cu;
label_1e4a6c:
    // 0x1e4a6c: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x1E4A6Cu;
    {
        const bool branch_taken_0x1e4a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4a6c) {
            ctx->pc = 0x1E4C98u;
            goto label_1e4c98;
        }
    }
    ctx->pc = 0x1E4A74u;
label_1e4a74:
    // 0x1e4a74: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x1e4a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e4a78: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e4a78u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e4a7c: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E4A7Cu;
    SET_GPR_U32(ctx, 31, 0x1E4A84u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E4A7Cu, 0x1E4A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4A84u;
label_1e4a84:
    // 0x1e4a84: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4a88: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e4a88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e4a8c: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1e4a8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e4a90: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e4a90u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e4a94: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e4a94u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e4a98: 0xc079e44  jal         func_1E7910
    ctx->pc = 0x1E4A98u;
    SET_GPR_U32(ctx, 31, 0x1E4AA0u);
    ctx->pc = 0x1E7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7910u, 0x1E4A98u, 0x1E4AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4AA0u;
label_1e4aa0:
    // 0x1e4aa0: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x1e4aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1e4aa4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4aa8: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e4aa8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e4aac: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x1E4AACu;
    {
        const bool branch_taken_0x1e4aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4aac) {
            ctx->pc = 0x1E4C98u;
            goto label_1e4c98;
        }
    }
    ctx->pc = 0x1E4AB4u;
label_1e4ab4:
    // 0x1e4ab4: 0xc079eb8  jal         func_1E7AE0
    ctx->pc = 0x1E4AB4u;
    SET_GPR_U32(ctx, 31, 0x1E4ABCu);
    ctx->pc = 0x1E7AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7AE0u, 0x1E4AB4u, 0x1E4ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4ABCu;
label_1e4abc:
    // 0x1e4abc: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x1E4ABCu;
    {
        const bool branch_taken_0x1e4abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4abc) {
            ctx->pc = 0x1E4CA0u;
            goto label_1e4ca0;
        }
    }
    ctx->pc = 0x1E4AC4u;
    // 0x1e4ac4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e4ac4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e4ac8: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1e4ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1e4acc: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1E4ACCu;
    SET_GPR_U32(ctx, 31, 0x1E4AD4u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1E4ACCu, 0x1E4AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4AD4u;
label_1e4ad4:
    // 0x1e4ad4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E4AD4u;
    {
        const bool branch_taken_0x1e4ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4ad4) {
            ctx->pc = 0x1E4B24u;
            goto label_1e4b24;
        }
    }
    ctx->pc = 0x1E4ADCu;
    // 0x1e4adc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4ae0: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1e4ae0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1e4ae4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e4ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e4ae8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e4ae8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e4aec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e4aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e4af0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4AF0u;
    {
        const bool branch_taken_0x1e4af0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e4af0) {
            ctx->pc = 0x1E4B08u;
            goto label_1e4b08;
        }
    }
    ctx->pc = 0x1E4AF8u;
    // 0x1e4af8: 0xc07935c  jal         func_1E4D70
    ctx->pc = 0x1E4AF8u;
    SET_GPR_U32(ctx, 31, 0x1E4B00u);
    ctx->pc = 0x1E4D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4D70u, 0x1E4AF8u, 0x1E4B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B00u;
label_1e4b00:
    // 0x1e4b00: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x1E4B00u;
    {
        const bool branch_taken_0x1e4b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b00) {
            ctx->pc = 0x1E4C98u;
            goto label_1e4c98;
        }
    }
    ctx->pc = 0x1E4B08u;
label_1e4b08:
    // 0x1e4b08: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e4b08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e4b0c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E4B0Cu;
    SET_GPR_U32(ctx, 31, 0x1E4B14u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E4B0Cu, 0x1E4B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B14u;
label_1e4b14:
    // 0x1e4b14: 0xc079330  jal         func_1E4CC0
    ctx->pc = 0x1E4B14u;
    SET_GPR_U32(ctx, 31, 0x1E4B1Cu);
    ctx->pc = 0x1E4CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4CC0u, 0x1E4B14u, 0x1E4B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4B1Cu;
label_1e4b1c:
    // 0x1e4b1c: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x1E4B1Cu;
    {
        const bool branch_taken_0x1e4b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b1c) {
            ctx->pc = 0x1E4C98u;
            goto label_1e4c98;
        }
    }
    ctx->pc = 0x1E4B24u;
label_1e4b24:
    // 0x1e4b24: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4b28: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x1e4b28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e4b2c: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x1E4B2Cu;
    {
        const bool branch_taken_0x1e4b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b2c) {
            ctx->pc = 0x1E4C98u;
            goto label_1e4c98;
        }
    }
    ctx->pc = 0x1E4B34u;
    // 0x1e4b34: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4b38: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e4b38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e4b3c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e4b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4b40: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1e4b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1e4b44: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e4b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4b48: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e4b48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4b4c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4b50: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e4b50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e4b54: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e4b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4b58: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e4b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e4b5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e4b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4b60: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1e4b60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4b64: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4b68: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e4b68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e4b6c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1e4b6cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4b70: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4b74: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x1e4b74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e4b78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e4b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4b7c: 0x30420011  andi        $v0, $v0, 0x11
    ctx->pc = 0x1e4b7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)17);
    // 0x1e4b80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4B80u;
    {
        const bool branch_taken_0x1e4b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b80) {
            ctx->pc = 0x1E4B90u;
            goto label_1e4b90;
        }
    }
    ctx->pc = 0x1E4B88u;
    // 0x1e4b88: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E4B88u;
    {
        const bool branch_taken_0x1e4b88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4b88) {
            ctx->pc = 0x1E4BB4u;
            goto label_1e4bb4;
        }
    }
    ctx->pc = 0x1E4B90u;
label_1e4b90:
    // 0x1e4b90: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4b94: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x1e4b94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e4b98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e4b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4b9c: 0x30420022  andi        $v0, $v0, 0x22
    ctx->pc = 0x1e4b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)34);
    // 0x1e4ba0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E4BA0u;
    {
        const bool branch_taken_0x1e4ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4ba0) {
            ctx->pc = 0x1E4C08u;
            goto label_1e4c08;
        }
    }
    ctx->pc = 0x1E4BA8u;
    // 0x1e4ba8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1e4ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e4bac: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E4BACu;
    {
        const bool branch_taken_0x1e4bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4bac) {
            ctx->pc = 0x1E4C08u;
            goto label_1e4c08;
        }
    }
    ctx->pc = 0x1E4BB4u;
label_1e4bb4:
    // 0x1e4bb4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e4bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e4bb8: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E4BB8u;
    SET_GPR_U32(ctx, 31, 0x1E4BC0u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E4BB8u, 0x1E4BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4BC0u;
label_1e4bc0:
    // 0x1e4bc0: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1e4bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e4bc4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e4bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e4bc8: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1e4bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e4bcc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e4bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e4bd0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e4bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e4bd4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e4bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4bd8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4bdc: 0xa0430004  sb          $v1, 0x4($v0)
    ctx->pc = 0x1e4bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e4be0: 0x12263c  dsll32      $a0, $s2, 24
    ctx->pc = 0x1e4be0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 24));
    // 0x1e4be4: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e4be4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e4be8: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4bec: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e4becu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e4bf0: 0x22e3c  dsll32      $a1, $v0, 24
    ctx->pc = 0x1e4bf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e4bf4: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e4bf4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e4bf8: 0xc07a208  jal         func_1E8820
    ctx->pc = 0x1E4BF8u;
    SET_GPR_U32(ctx, 31, 0x1E4C00u);
    ctx->pc = 0x1E8820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8820u, 0x1E4BF8u, 0x1E4C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4C00u;
label_1e4c00:
    // 0x1e4c00: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1E4C00u;
    {
        const bool branch_taken_0x1e4c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4c00) {
            ctx->pc = 0x1E4C98u;
            goto label_1e4c98;
        }
    }
    ctx->pc = 0x1E4C08u;
label_1e4c08:
    // 0x1e4c08: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4c0c: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x1e4c0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e4c10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e4c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4c14: 0x30420044  andi        $v0, $v0, 0x44
    ctx->pc = 0x1e4c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)68);
    // 0x1e4c18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E4C18u;
    {
        const bool branch_taken_0x1e4c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4c18) {
            ctx->pc = 0x1E4C28u;
            goto label_1e4c28;
        }
    }
    ctx->pc = 0x1E4C20u;
    // 0x1e4c20: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E4C20u;
    {
        const bool branch_taken_0x1e4c20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4c20) {
            ctx->pc = 0x1E4C4Cu;
            goto label_1e4c4c;
        }
    }
    ctx->pc = 0x1E4C28u;
label_1e4c28:
    // 0x1e4c28: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4c2c: 0x90420028  lbu         $v0, 0x28($v0)
    ctx->pc = 0x1e4c2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1e4c30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e4c30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4c34: 0x30420088  andi        $v0, $v0, 0x88
    ctx->pc = 0x1e4c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)136);
    // 0x1e4c38: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E4C38u;
    {
        const bool branch_taken_0x1e4c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4c38) {
            ctx->pc = 0x1E4C98u;
            goto label_1e4c98;
        }
    }
    ctx->pc = 0x1E4C40u;
    // 0x1e4c40: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e4c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e4c44: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E4C44u;
    {
        const bool branch_taken_0x1e4c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e4c44) {
            ctx->pc = 0x1E4C98u;
            goto label_1e4c98;
        }
    }
    ctx->pc = 0x1E4C4Cu;
label_1e4c4c:
    // 0x1e4c4c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e4c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e4c50: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E4C50u;
    SET_GPR_U32(ctx, 31, 0x1E4C58u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E4C50u, 0x1E4C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4C58u;
label_1e4c58:
    // 0x1e4c58: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e4c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e4c5c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1e4c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1e4c60: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1e4c60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1e4c64: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1e4c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1e4c68: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e4c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e4c6c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e4c6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4c70: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4c74: 0xa0430004  sb          $v1, 0x4($v0)
    ctx->pc = 0x1e4c74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e4c78: 0x12263c  dsll32      $a0, $s2, 24
    ctx->pc = 0x1e4c78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 24));
    // 0x1e4c7c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e4c7cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e4c80: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4c84: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e4c84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e4c88: 0x22e3c  dsll32      $a1, $v0, 24
    ctx->pc = 0x1e4c88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e4c8c: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e4c8cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e4c90: 0xc07a208  jal         func_1E8820
    ctx->pc = 0x1E4C90u;
    SET_GPR_U32(ctx, 31, 0x1E4C98u);
    ctx->pc = 0x1E8820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8820u, 0x1E4C90u, 0x1E4C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4C98u;
label_1e4c98:
    // 0x1e4c98: 0xc079d18  jal         func_1E7460
    ctx->pc = 0x1E4C98u;
    SET_GPR_U32(ctx, 31, 0x1E4CA0u);
    ctx->pc = 0x1E7460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7460u, 0x1E4C98u, 0x1E4CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4CA0u;
label_1e4ca0:
    // 0x1e4ca0: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1e4ca0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e4ca4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e4ca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e4ca8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e4ca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4cac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e4cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4cb0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1e4cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1e4cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4CBCu;
    // 0x1e4cbc: 0x0  nop
    ctx->pc = 0x1e4cbcu;
    // NOP
    ctx->pc = 0x1e4cc0u;
}
