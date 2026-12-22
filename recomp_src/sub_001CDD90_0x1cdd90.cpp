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

// Function: sub_001CDD90
// Address: 0x1cdd90 - 0x1cdf00
void sub_001CDD90_0x1cdd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDD90_0x1cdd90");
#endif

    switch (ctx->pc) {
        case 0x1cddb8u: goto label_1cddb8;
        case 0x1cddd4u: goto label_1cddd4;
        case 0x1cddf0u: goto label_1cddf0;
        case 0x1cdea0u: goto label_1cdea0;
        case 0x1cdeacu: goto label_1cdeac;
        case 0x1cdec8u: goto label_1cdec8;
        case 0x1cdee0u: goto label_1cdee0;
        default: break;
    }

    ctx->pc = 0x1cdd90u;

    // 0x1cdd90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cdd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cdd94: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1cdd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1cdd98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cdd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cdd9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cdd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cdda0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cdda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cdda4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1cdda4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cdda8: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1cdda8u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cddac: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1cddacu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cddb0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1CDDB0u;
    {
        const bool branch_taken_0x1cddb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cddb0) {
            ctx->pc = 0x1CDE58u;
            goto label_1cde58;
        }
    }
    ctx->pc = 0x1CDDB8u;
label_1cddb8:
    // 0x1cddb8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cddb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cddbc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cddbcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cddc0: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cddc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cddc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cddc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cddc8: 0x90440008  lbu         $a0, 0x8($v0)
    ctx->pc = 0x1cddc8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1cddcc: 0xc073724  jal         func_1CDC90
    ctx->pc = 0x1CDDCCu;
    SET_GPR_U32(ctx, 31, 0x1CDDD4u);
    ctx->pc = 0x1CDC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDC90u, 0x1CDDCCu, 0x1CDDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDDD4u;
label_1cddd4:
    // 0x1cddd4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cddd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cddd8: 0x240200fb  addiu       $v0, $zero, 0xFB
    ctx->pc = 0x1cddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    // 0x1cdddc: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CDDDCu;
    {
        const bool branch_taken_0x1cdddc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cdddc) {
            ctx->pc = 0x1CDDF0u;
            goto label_1cddf0;
        }
    }
    ctx->pc = 0x1CDDE4u;
    // 0x1cdde4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1cdde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cdde8: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1CDDE8u;
    {
        const bool branch_taken_0x1cdde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdde8) {
            ctx->pc = 0x1CDEE4u;
            goto label_1cdee4;
        }
    }
    ctx->pc = 0x1CDDF0u;
label_1cddf0:
    // 0x1cddf0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cddf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cddf4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cddf4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cddf8: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cddfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cddfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cde00: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1cde00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1cde04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cde04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cde08: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x1cde08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x1cde0c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1cde0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cde10: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1cde10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1cde14: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1cde14u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cde18: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cde18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cde1c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cde1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cde20: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cde20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cde24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cde24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cde28: 0x90420008  lbu         $v0, 0x8($v0)
    ctx->pc = 0x1cde28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1cde2c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1cde2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cde30: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1cde30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1cde34: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CDE34u;
    {
        const bool branch_taken_0x1cde34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cde34) {
            ctx->pc = 0x1CDE48u;
            goto label_1cde48;
        }
    }
    ctx->pc = 0x1CDE3Cu;
    // 0x1cde3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cde3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cde40: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1cde40u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cde44: 0x0  nop
    ctx->pc = 0x1cde44u;
    // NOP
label_1cde48:
    // 0x1cde48: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1cde48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cde4c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1cde4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cde50: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1cde50u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1cde54: 0x0  nop
    ctx->pc = 0x1cde54u;
    // NOP
label_1cde58:
    // 0x1cde58: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1cde58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cde5c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cde5cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cde60: 0x8f828af4  lw          $v0, -0x750C($gp)
    ctx->pc = 0x1cde60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937332)));
    // 0x1cde64: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1cde64u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1cde68: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1cde68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1cde6c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1cde6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1cde70: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1cde70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cde74: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x1CDE74u;
    {
        const bool branch_taken_0x1cde74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cde74) {
            ctx->pc = 0x1CDDB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cddb8;
        }
    }
    ctx->pc = 0x1CDE7Cu;
    // 0x1cde7c: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1cde7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1cde80: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x1cde80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1cde84: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CDE84u;
    {
        const bool branch_taken_0x1cde84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cde84) {
            ctx->pc = 0x1CDEACu;
            goto label_1cdeac;
        }
    }
    ctx->pc = 0x1CDE8Cu;
    // 0x1cde8c: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CDE8Cu;
    {
        const bool branch_taken_0x1cde8c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cde8c) {
            ctx->pc = 0x1CDEA0u;
            goto label_1cdea0;
        }
    }
    ctx->pc = 0x1CDE94u;
    // 0x1cde94: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x1cde94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1cde98: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1CDE98u;
    {
        const bool branch_taken_0x1cde98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cde98) {
            ctx->pc = 0x1CDEE4u;
            goto label_1cdee4;
        }
    }
    ctx->pc = 0x1CDEA0u;
label_1cdea0:
    // 0x1cdea0: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x1cdea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1cdea4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1CDEA4u;
    {
        const bool branch_taken_0x1cdea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdea4) {
            ctx->pc = 0x1CDEE4u;
            goto label_1cdee4;
        }
    }
    ctx->pc = 0x1CDEACu;
label_1cdeac:
    // 0x1cdeac: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1cdeacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1cdeb0: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1cdeb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1cdeb4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CDEB4u;
    {
        const bool branch_taken_0x1cdeb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cdeb4) {
            ctx->pc = 0x1CDEC8u;
            goto label_1cdec8;
        }
    }
    ctx->pc = 0x1CDEBCu;
    // 0x1cdebc: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x1cdebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1cdec0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CDEC0u;
    {
        const bool branch_taken_0x1cdec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdec0) {
            ctx->pc = 0x1CDEE4u;
            goto label_1cdee4;
        }
    }
    ctx->pc = 0x1CDEC8u;
label_1cdec8:
    // 0x1cdec8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x1cdec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1cdecc: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CDECCu;
    {
        const bool branch_taken_0x1cdecc = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1cdecc) {
            ctx->pc = 0x1CDEE0u;
            goto label_1cdee0;
        }
    }
    ctx->pc = 0x1CDED4u;
    // 0x1cded4: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x1cded4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x1cded8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CDED8u;
    {
        const bool branch_taken_0x1cded8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cded8) {
            ctx->pc = 0x1CDEE4u;
            goto label_1cdee4;
        }
    }
    ctx->pc = 0x1CDEE0u;
label_1cdee0:
    // 0x1cdee0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1cdee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1cdee4:
    // 0x1cdee4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1cdee4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cdee8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cdee8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cdeec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cdeecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cdef0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cdef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cdef4: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1cdef4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1cdef8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDEF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDEF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDF00u;
}
