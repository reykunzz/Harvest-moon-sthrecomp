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

// Function: sub_001E19F0
// Address: 0x1e19f0 - 0x1e1d30
void sub_001E19F0_0x1e19f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E19F0_0x1e19f0");
#endif

    switch (ctx->pc) {
        case 0x1e1a88u: goto label_1e1a88;
        case 0x1e1a9cu: goto label_1e1a9c;
        case 0x1e1b08u: goto label_1e1b08;
        case 0x1e1b34u: goto label_1e1b34;
        case 0x1e1b40u: goto label_1e1b40;
        case 0x1e1b48u: goto label_1e1b48;
        case 0x1e1b7cu: goto label_1e1b7c;
        case 0x1e1b8cu: goto label_1e1b8c;
        case 0x1e1bf8u: goto label_1e1bf8;
        case 0x1e1c20u: goto label_1e1c20;
        case 0x1e1c34u: goto label_1e1c34;
        case 0x1e1c40u: goto label_1e1c40;
        case 0x1e1c48u: goto label_1e1c48;
        case 0x1e1c84u: goto label_1e1c84;
        case 0x1e1c9cu: goto label_1e1c9c;
        case 0x1e1cdcu: goto label_1e1cdc;
        case 0x1e1d00u: goto label_1e1d00;
        case 0x1e1d0cu: goto label_1e1d0c;
        default: break;
    }

    ctx->pc = 0x1e19f0u;

    // 0x1e19f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e19f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e19f4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1e19f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1e19f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e19f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e19fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e19fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e1a00: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e1a00u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e1a04: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1a08: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x1e1a08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1e1a0c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e1a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1a10: 0x30420044  andi        $v0, $v0, 0x44
    ctx->pc = 0x1e1a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)68);
    // 0x1e1a14: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x1E1A14u;
    {
        const bool branch_taken_0x1e1a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1a14) {
            ctx->pc = 0x1E1B48u;
            goto label_1e1b48;
        }
    }
    ctx->pc = 0x1E1A1Cu;
    // 0x1e1a1c: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e1a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1a20: 0x80620009  lb          $v0, 0x9($v1)
    ctx->pc = 0x1e1a20u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1e1a24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e1a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e1a28: 0xa0620009  sb          $v0, 0x9($v1)
    ctx->pc = 0x1e1a28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e1a2c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e1a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1a30: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e1a30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e1a34: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e1a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1a38: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e1a38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e1a3c: 0x441003d  bgez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1E1A3Cu;
    {
        const bool branch_taken_0x1e1a3c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1e1a3c) {
            ctx->pc = 0x1E1B34u;
            goto label_1e1b34;
        }
    }
    ctx->pc = 0x1E1A44u;
    // 0x1e1a44: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1a48: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x1e1a48u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e1a4c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1a50: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e1a50u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e1a54: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e1a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1a58: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e1a58u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e1a5c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E1A5Cu;
    {
        const bool branch_taken_0x1e1a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1a5c) {
            ctx->pc = 0x1E1A9Cu;
            goto label_1e1a9c;
        }
    }
    ctx->pc = 0x1E1A64u;
    // 0x1e1a64: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1a68: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1e1a68u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1e1a6c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e1a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1a70: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e1a70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e1a74: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E1A74u;
    {
        const bool branch_taken_0x1e1a74 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1e1a74) {
            ctx->pc = 0x1E1A9Cu;
            goto label_1e1a9c;
        }
    }
    ctx->pc = 0x1E1A7Cu;
    // 0x1e1a7c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e1a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1a80: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E1A80u;
    SET_GPR_U32(ctx, 31, 0x1E1A88u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E1A80u, 0x1E1A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1A88u;
label_1e1a88:
    // 0x1e1a88: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e1a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e1a8c: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1e1a8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1a90: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1e1a90u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x1e1a94: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x1E1A94u;
    {
        const bool branch_taken_0x1e1a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1a94) {
            ctx->pc = 0x1E1CECu;
            goto label_1e1cec;
        }
    }
    ctx->pc = 0x1E1A9Cu;
label_1e1a9c:
    // 0x1e1a9c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1aa0: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e1aa0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e1aa4: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e1aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1aa8: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e1aa8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e1aac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e1aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1ab0: 0x1062008e  beq         $v1, $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x1E1AB0u;
    {
        const bool branch_taken_0x1e1ab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e1ab0) {
            ctx->pc = 0x1E1CECu;
            goto label_1e1cec;
        }
    }
    ctx->pc = 0x1E1AB8u;
    // 0x1e1ab8: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1abc: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e1abcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e1ac0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e1ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1ac4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e1ac4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e1ac8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E1AC8u;
    {
        const bool branch_taken_0x1e1ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1ac8) {
            ctx->pc = 0x1E1AE4u;
            goto label_1e1ae4;
        }
    }
    ctx->pc = 0x1E1AD0u;
    // 0x1e1ad0: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1ad4: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x1e1ad4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1e1ad8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e1ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1adc: 0x14400083  bnez        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x1E1ADCu;
    {
        const bool branch_taken_0x1e1adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1adc) {
            ctx->pc = 0x1E1CECu;
            goto label_1e1cec;
        }
    }
    ctx->pc = 0x1E1AE4u;
label_1e1ae4:
    // 0x1e1ae4: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1ae8: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1e1ae8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e1aec: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e1aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1af0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e1af0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e1af4: 0x1440007d  bnez        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x1E1AF4u;
    {
        const bool branch_taken_0x1e1af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1af4) {
            ctx->pc = 0x1E1CECu;
            goto label_1e1cec;
        }
    }
    ctx->pc = 0x1E1AFCu;
    // 0x1e1afc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e1afcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1b00: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E1B00u;
    SET_GPR_U32(ctx, 31, 0x1E1B08u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E1B00u, 0x1E1B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1B08u;
label_1e1b08:
    // 0x1e1b08: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1b0c: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e1b0cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e1b10: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e1b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1b14: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e1b14u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e1b18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e1b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e1b1c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1e1b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1b20: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1e1b20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1e1b24: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1b28: 0xa0430006  sb          $v1, 0x6($v0)
    ctx->pc = 0x1e1b28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e1b2c: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x1E1B2Cu;
    {
        const bool branch_taken_0x1e1b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1b2c) {
            ctx->pc = 0x1E1CECu;
            goto label_1e1cec;
        }
    }
    ctx->pc = 0x1E1B34u;
label_1e1b34:
    // 0x1e1b34: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e1b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1b38: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E1B38u;
    SET_GPR_U32(ctx, 31, 0x1E1B40u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E1B38u, 0x1E1B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1B40u;
label_1e1b40:
    // 0x1e1b40: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x1E1B40u;
    {
        const bool branch_taken_0x1e1b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1b40) {
            ctx->pc = 0x1E1CECu;
            goto label_1e1cec;
        }
    }
    ctx->pc = 0x1E1B48u;
label_1e1b48:
    // 0x1e1b48: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1b4c: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x1e1b4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1e1b50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e1b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1b54: 0x30420088  andi        $v0, $v0, 0x88
    ctx->pc = 0x1e1b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)136);
    // 0x1e1b58: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1E1B58u;
    {
        const bool branch_taken_0x1e1b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1b58) {
            ctx->pc = 0x1E1C48u;
            goto label_1e1c48;
        }
    }
    ctx->pc = 0x1E1B60u;
    // 0x1e1b60: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1b64: 0x80420006  lb          $v0, 0x6($v0)
    ctx->pc = 0x1e1b64u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e1b68: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1B68u;
    {
        const bool branch_taken_0x1e1b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1b68) {
            ctx->pc = 0x1E1B8Cu;
            goto label_1e1b8c;
        }
    }
    ctx->pc = 0x1E1B70u;
    // 0x1e1b70: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e1b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1b74: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E1B74u;
    SET_GPR_U32(ctx, 31, 0x1E1B7Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E1B74u, 0x1E1B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1B7Cu;
label_1e1b7c:
    // 0x1e1b7c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1b80: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x1e1b80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e1b84: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x1E1B84u;
    {
        const bool branch_taken_0x1e1b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1b84) {
            ctx->pc = 0x1E1CECu;
            goto label_1e1cec;
        }
    }
    ctx->pc = 0x1E1B8Cu;
label_1e1b8c:
    // 0x1e1b8c: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e1b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1b90: 0x80620009  lb          $v0, 0x9($v1)
    ctx->pc = 0x1e1b90u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1e1b94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e1b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e1b98: 0xa0620009  sb          $v0, 0x9($v1)
    ctx->pc = 0x1e1b98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e1b9c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e1b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1ba0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e1ba0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e1ba4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e1ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1ba8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e1ba8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e1bac: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x1e1bacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e1bb0: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E1BB0u;
    {
        const bool branch_taken_0x1e1bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1bb0) {
            ctx->pc = 0x1E1C34u;
            goto label_1e1c34;
        }
    }
    ctx->pc = 0x1E1BB8u;
    // 0x1e1bb8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1e1bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e1bbc: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1bc0: 0xa0430009  sb          $v1, 0x9($v0)
    ctx->pc = 0x1e1bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e1bc4: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1bc8: 0x80420004  lb          $v0, 0x4($v0)
    ctx->pc = 0x1e1bc8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e1bcc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e1bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1bd0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e1bd0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e1bd4: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1E1BD4u;
    {
        const bool branch_taken_0x1e1bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1bd4) {
            ctx->pc = 0x1E1CECu;
            goto label_1e1cec;
        }
    }
    ctx->pc = 0x1E1BDCu;
    // 0x1e1bdc: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1be0: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1e1be0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1e1be4: 0x28e3c  dsll32      $s1, $v0, 24
    ctx->pc = 0x1e1be4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1be8: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x1e1be8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
    // 0x1e1bec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e1becu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e1bf0: 0xc077e4c  jal         func_1DF930
    ctx->pc = 0x1E1BF0u;
    SET_GPR_U32(ctx, 31, 0x1E1BF8u);
    ctx->pc = 0x1DF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF930u, 0x1E1BF0u, 0x1E1BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1BF8u;
label_1e1bf8:
    // 0x1e1bf8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e1bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1bfc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e1bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e1c00: 0x31083  sra         $v0, $v1, 2
    ctx->pc = 0x1e1c00u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 2));
    // 0x1e1c04: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x1e1c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x1e1c08: 0x222082a  slt         $at, $s1, $v0
    ctx->pc = 0x1e1c08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e1c0c: 0x10200037  beqz        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x1E1C0Cu;
    {
        const bool branch_taken_0x1e1c0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1c0c) {
            ctx->pc = 0x1E1CECu;
            goto label_1e1cec;
        }
    }
    ctx->pc = 0x1E1C14u;
    // 0x1e1c14: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e1c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1c18: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E1C18u;
    SET_GPR_U32(ctx, 31, 0x1E1C20u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E1C18u, 0x1E1C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1C20u;
label_1e1c20:
    // 0x1e1c20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e1c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1c24: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1e1c24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1c28: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1e1c28u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x1e1c2c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1E1C2Cu;
    {
        const bool branch_taken_0x1e1c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1c2c) {
            ctx->pc = 0x1E1CECu;
            goto label_1e1cec;
        }
    }
    ctx->pc = 0x1E1C34u;
label_1e1c34:
    // 0x1e1c34: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e1c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1c38: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E1C38u;
    SET_GPR_U32(ctx, 31, 0x1E1C40u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E1C38u, 0x1E1C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1C40u;
label_1e1c40:
    // 0x1e1c40: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1E1C40u;
    {
        const bool branch_taken_0x1e1c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1c40) {
            ctx->pc = 0x1E1CECu;
            goto label_1e1cec;
        }
    }
    ctx->pc = 0x1E1C48u;
label_1e1c48:
    // 0x1e1c48: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1c4c: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x1e1c4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1e1c50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e1c50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1c54: 0x30420011  andi        $v0, $v0, 0x11
    ctx->pc = 0x1e1c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)17);
    // 0x1e1c58: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E1C58u;
    {
        const bool branch_taken_0x1e1c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1c58) {
            ctx->pc = 0x1E1C9Cu;
            goto label_1e1c9c;
        }
    }
    ctx->pc = 0x1E1C60u;
    // 0x1e1c60: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1c64: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1e1c64u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1e1c68: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e1c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1c6c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e1c6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e1c70: 0x1840001e  blez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E1C70u;
    {
        const bool branch_taken_0x1e1c70 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1e1c70) {
            ctx->pc = 0x1E1CECu;
            goto label_1e1cec;
        }
    }
    ctx->pc = 0x1E1C78u;
    // 0x1e1c78: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e1c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1c7c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E1C7Cu;
    SET_GPR_U32(ctx, 31, 0x1E1C84u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E1C7Cu, 0x1E1C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1C84u;
label_1e1c84:
    // 0x1e1c84: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e1c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1c88: 0x80620008  lb          $v0, 0x8($v1)
    ctx->pc = 0x1e1c88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1e1c8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e1c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e1c90: 0xa0620008  sb          $v0, 0x8($v1)
    ctx->pc = 0x1e1c90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e1c94: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1E1C94u;
    {
        const bool branch_taken_0x1e1c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1c94) {
            ctx->pc = 0x1E1CECu;
            goto label_1e1cec;
        }
    }
    ctx->pc = 0x1E1C9Cu;
label_1e1c9c:
    // 0x1e1c9c: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1ca0: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x1e1ca0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1e1ca4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e1ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e1ca8: 0x30420022  andi        $v0, $v0, 0x22
    ctx->pc = 0x1e1ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)34);
    // 0x1e1cac: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E1CACu;
    {
        const bool branch_taken_0x1e1cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1cac) {
            ctx->pc = 0x1E1CECu;
            goto label_1e1cec;
        }
    }
    ctx->pc = 0x1E1CB4u;
    // 0x1e1cb4: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e1cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1cb8: 0x80420008  lb          $v0, 0x8($v0)
    ctx->pc = 0x1e1cb8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1e1cbc: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e1cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e1cc0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e1cc0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e1cc4: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1e1cc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1e1cc8: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1CC8u;
    {
        const bool branch_taken_0x1e1cc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1cc8) {
            ctx->pc = 0x1E1CECu;
            goto label_1e1cec;
        }
    }
    ctx->pc = 0x1E1CD0u;
    // 0x1e1cd0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e1cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1cd4: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E1CD4u;
    SET_GPR_U32(ctx, 31, 0x1E1CDCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E1CD4u, 0x1E1CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1CDCu;
label_1e1cdc:
    // 0x1e1cdc: 0x8f838b08  lw          $v1, -0x74F8($gp)
    ctx->pc = 0x1e1cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e1ce0: 0x80620008  lb          $v0, 0x8($v1)
    ctx->pc = 0x1e1ce0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1e1ce4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e1ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e1ce8: 0xa0620008  sb          $v0, 0x8($v1)
    ctx->pc = 0x1e1ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 2));
label_1e1cec:
    // 0x1e1cec: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E1CECu;
    {
        const bool branch_taken_0x1e1cec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1cec) {
            ctx->pc = 0x1E1D0Cu;
            goto label_1e1d0c;
        }
    }
    ctx->pc = 0x1E1CF4u;
    // 0x1e1cf4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1e1cf4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1e1cf8: 0xc07890c  jal         func_1E2430
    ctx->pc = 0x1E1CF8u;
    SET_GPR_U32(ctx, 31, 0x1E1D00u);
    ctx->pc = 0x1E2430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2430u, 0x1E1CF8u, 0x1E1D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1D00u;
label_1e1d00:
    // 0x1e1d00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e1d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1d04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1D04u;
    {
        const bool branch_taken_0x1e1d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1d04) {
            ctx->pc = 0x1E1D10u;
            goto label_1e1d10;
        }
    }
    ctx->pc = 0x1E1D0Cu;
label_1e1d0c:
    // 0x1e1d0c: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x1e1d0cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1e1d10:
    // 0x1e1d10: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1e1d10u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1d14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e1d14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1d18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e1d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e1d1c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1e1d1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e1d20: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1D28u;
    // 0x1e1d28: 0x0  nop
    ctx->pc = 0x1e1d28u;
    // NOP
    // 0x1e1d2c: 0x0  nop
    ctx->pc = 0x1e1d2cu;
    // NOP
    ctx->pc = 0x1e1d30u;
}
