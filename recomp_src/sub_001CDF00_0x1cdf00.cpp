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

// Function: sub_001CDF00
// Address: 0x1cdf00 - 0x1ce040
void sub_001CDF00_0x1cdf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDF00_0x1cdf00");
#endif

    switch (ctx->pc) {
        case 0x1cdf3cu: goto label_1cdf3c;
        case 0x1cdf54u: goto label_1cdf54;
        case 0x1cdf70u: goto label_1cdf70;
        case 0x1cdf8cu: goto label_1cdf8c;
        case 0x1cdfbcu: goto label_1cdfbc;
        case 0x1ce014u: goto label_1ce014;
        default: break;
    }

    ctx->pc = 0x1cdf00u;

    // 0x1cdf00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cdf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cdf04: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1cdf04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1cdf08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cdf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cdf0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cdf0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cdf10: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1cdf10u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cdf14: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cdf14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cdf18: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1cdf18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1cdf1c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1cdf1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1cdf20: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1cdf20u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1cdf24: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1cdf24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1cdf28: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CDF28u;
    {
        const bool branch_taken_0x1cdf28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdf28) {
            ctx->pc = 0x1CDF3Cu;
            goto label_1cdf3c;
        }
    }
    ctx->pc = 0x1CDF30u;
    // 0x1cdf30: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1cdf30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cdf34: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1CDF34u;
    {
        const bool branch_taken_0x1cdf34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdf34) {
            ctx->pc = 0x1CE020u;
            goto label_1ce020;
        }
    }
    ctx->pc = 0x1CDF3Cu;
label_1cdf3c:
    // 0x1cdf3c: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cdf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cdf40: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1cdf40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1cdf44: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1cdf44u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cdf48: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1cdf48u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cdf4c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1CDF4Cu;
    {
        const bool branch_taken_0x1cdf4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdf4c) {
            ctx->pc = 0x1CDFC8u;
            goto label_1cdfc8;
        }
    }
    ctx->pc = 0x1CDF54u;
label_1cdf54:
    // 0x1cdf54: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cdf54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cdf58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cdf58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cdf5c: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cdf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cdf60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cdf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cdf64: 0x90440008  lbu         $a0, 0x8($v0)
    ctx->pc = 0x1cdf64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1cdf68: 0xc073724  jal         func_1CDC90
    ctx->pc = 0x1CDF68u;
    SET_GPR_U32(ctx, 31, 0x1CDF70u);
    ctx->pc = 0x1CDC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDC90u, 0x1CDF68u, 0x1CDF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDF70u;
label_1cdf70:
    // 0x1cdf70: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cdf70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cdf74: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x1cdf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x1cdf78: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CDF78u;
    {
        const bool branch_taken_0x1cdf78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cdf78) {
            ctx->pc = 0x1CDF8Cu;
            goto label_1cdf8c;
        }
    }
    ctx->pc = 0x1CDF80u;
    // 0x1cdf80: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1cdf80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cdf84: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1CDF84u;
    {
        const bool branch_taken_0x1cdf84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdf84) {
            ctx->pc = 0x1CE020u;
            goto label_1ce020;
        }
    }
    ctx->pc = 0x1CDF8Cu;
label_1cdf8c:
    // 0x1cdf8c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1cdf8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1cdf90: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cdf90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cdf94: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cdf94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cdf98: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cdf98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cdf9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cdf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cdfa0: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1cdfa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1cdfa4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cdfa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cdfa8: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CDFA8u;
    {
        const bool branch_taken_0x1cdfa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cdfa8) {
            ctx->pc = 0x1CDFBCu;
            goto label_1cdfbc;
        }
    }
    ctx->pc = 0x1CDFB0u;
    // 0x1cdfb0: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x1cdfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x1cdfb4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1CDFB4u;
    {
        const bool branch_taken_0x1cdfb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdfb4) {
            ctx->pc = 0x1CE020u;
            goto label_1ce020;
        }
    }
    ctx->pc = 0x1CDFBCu;
label_1cdfbc:
    // 0x1cdfbc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1cdfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cdfc0: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1cdfc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cdfc4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1cdfc4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1cdfc8:
    // 0x1cdfc8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cdfc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cdfcc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cdfccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cdfd0: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cdfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cdfd4: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1cdfd4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1cdfd8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1cdfd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1cdfdc: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1cdfdcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1cdfe0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1cdfe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cdfe4: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1CDFE4u;
    {
        const bool branch_taken_0x1cdfe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdfe4) {
            ctx->pc = 0x1CDF54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cdf54;
        }
    }
    ctx->pc = 0x1CDFECu;
    // 0x1cdfec: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cdfecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cdff0: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1cdff0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1cdff4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1cdff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1cdff8: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1cdff8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1cdffc: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1cdffcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1ce000: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CE000u;
    {
        const bool branch_taken_0x1ce000 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce000) {
            ctx->pc = 0x1CE014u;
            goto label_1ce014;
        }
    }
    ctx->pc = 0x1CE008u;
    // 0x1ce008: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce00c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CE00Cu;
    {
        const bool branch_taken_0x1ce00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce00c) {
            ctx->pc = 0x1CE020u;
            goto label_1ce020;
        }
    }
    ctx->pc = 0x1CE014u;
label_1ce014:
    // 0x1ce014: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1ce014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1ce018: 0x2442001c  addiu       $v0, $v0, 0x1C
    ctx->pc = 0x1ce018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x1ce01c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1ce01cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1ce020:
    // 0x1ce020: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1ce020u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ce024: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ce024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ce028: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ce028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce02c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1ce02cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ce030: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE038u;
    // 0x1ce038: 0x0  nop
    ctx->pc = 0x1ce038u;
    // NOP
    // 0x1ce03c: 0x0  nop
    ctx->pc = 0x1ce03cu;
    // NOP
    ctx->pc = 0x1ce040u;
}
