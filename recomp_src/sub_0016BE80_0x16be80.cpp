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

// Function: sub_0016BE80
// Address: 0x16be80 - 0x16bff0
void sub_0016BE80_0x16be80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BE80_0x16be80");
#endif

    switch (ctx->pc) {
        case 0x16be80u: goto label_16be80;
        case 0x16be84u: goto label_16be84;
        case 0x16be88u: goto label_16be88;
        case 0x16be8cu: goto label_16be8c;
        case 0x16be90u: goto label_16be90;
        case 0x16be94u: goto label_16be94;
        case 0x16be98u: goto label_16be98;
        case 0x16be9cu: goto label_16be9c;
        case 0x16bea0u: goto label_16bea0;
        case 0x16bea4u: goto label_16bea4;
        case 0x16bea8u: goto label_16bea8;
        case 0x16beacu: goto label_16beac;
        case 0x16beb0u: goto label_16beb0;
        case 0x16beb4u: goto label_16beb4;
        case 0x16beb8u: goto label_16beb8;
        case 0x16bebcu: goto label_16bebc;
        case 0x16bec0u: goto label_16bec0;
        case 0x16bec4u: goto label_16bec4;
        case 0x16bec8u: goto label_16bec8;
        case 0x16beccu: goto label_16becc;
        case 0x16bed0u: goto label_16bed0;
        case 0x16bed4u: goto label_16bed4;
        case 0x16bed8u: goto label_16bed8;
        case 0x16bedcu: goto label_16bedc;
        case 0x16bee0u: goto label_16bee0;
        case 0x16bee4u: goto label_16bee4;
        case 0x16bee8u: goto label_16bee8;
        case 0x16beecu: goto label_16beec;
        case 0x16bef0u: goto label_16bef0;
        case 0x16bef4u: goto label_16bef4;
        case 0x16bef8u: goto label_16bef8;
        case 0x16befcu: goto label_16befc;
        case 0x16bf00u: goto label_16bf00;
        case 0x16bf04u: goto label_16bf04;
        case 0x16bf08u: goto label_16bf08;
        case 0x16bf0cu: goto label_16bf0c;
        case 0x16bf10u: goto label_16bf10;
        case 0x16bf14u: goto label_16bf14;
        case 0x16bf18u: goto label_16bf18;
        case 0x16bf1cu: goto label_16bf1c;
        case 0x16bf20u: goto label_16bf20;
        case 0x16bf24u: goto label_16bf24;
        case 0x16bf28u: goto label_16bf28;
        case 0x16bf2cu: goto label_16bf2c;
        case 0x16bf30u: goto label_16bf30;
        case 0x16bf34u: goto label_16bf34;
        case 0x16bf38u: goto label_16bf38;
        case 0x16bf3cu: goto label_16bf3c;
        case 0x16bf40u: goto label_16bf40;
        case 0x16bf44u: goto label_16bf44;
        case 0x16bf48u: goto label_16bf48;
        case 0x16bf4cu: goto label_16bf4c;
        case 0x16bf50u: goto label_16bf50;
        case 0x16bf54u: goto label_16bf54;
        case 0x16bf58u: goto label_16bf58;
        case 0x16bf5cu: goto label_16bf5c;
        case 0x16bf60u: goto label_16bf60;
        case 0x16bf64u: goto label_16bf64;
        case 0x16bf68u: goto label_16bf68;
        case 0x16bf6cu: goto label_16bf6c;
        case 0x16bf70u: goto label_16bf70;
        case 0x16bf74u: goto label_16bf74;
        case 0x16bf78u: goto label_16bf78;
        case 0x16bf7cu: goto label_16bf7c;
        case 0x16bf80u: goto label_16bf80;
        case 0x16bf84u: goto label_16bf84;
        case 0x16bf88u: goto label_16bf88;
        case 0x16bf8cu: goto label_16bf8c;
        case 0x16bf90u: goto label_16bf90;
        case 0x16bf94u: goto label_16bf94;
        case 0x16bf98u: goto label_16bf98;
        case 0x16bf9cu: goto label_16bf9c;
        case 0x16bfa0u: goto label_16bfa0;
        case 0x16bfa4u: goto label_16bfa4;
        case 0x16bfa8u: goto label_16bfa8;
        case 0x16bfacu: goto label_16bfac;
        case 0x16bfb0u: goto label_16bfb0;
        case 0x16bfb4u: goto label_16bfb4;
        case 0x16bfb8u: goto label_16bfb8;
        case 0x16bfbcu: goto label_16bfbc;
        case 0x16bfc0u: goto label_16bfc0;
        case 0x16bfc4u: goto label_16bfc4;
        case 0x16bfc8u: goto label_16bfc8;
        case 0x16bfccu: goto label_16bfcc;
        case 0x16bfd0u: goto label_16bfd0;
        case 0x16bfd4u: goto label_16bfd4;
        case 0x16bfd8u: goto label_16bfd8;
        case 0x16bfdcu: goto label_16bfdc;
        case 0x16bfe0u: goto label_16bfe0;
        case 0x16bfe4u: goto label_16bfe4;
        case 0x16bfe8u: goto label_16bfe8;
        case 0x16bfecu: goto label_16bfec;
        default: break;
    }

    ctx->pc = 0x16be80u;

label_16be80:
    // 0x16be80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x16be80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_16be84:
    // 0x16be84: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16be84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_16be88:
    // 0x16be88: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16be88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_16be8c:
    // 0x16be8c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16be8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_16be90:
    // 0x16be90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16be90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_16be94:
    // 0x16be94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16be94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_16be98:
    // 0x16be98: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x16be98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
label_16be9c:
    // 0x16be9c: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x16be9cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bea0:
    // 0x16bea0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16bea0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bea4:
    // 0x16bea4: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x16bea4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
label_16bea8:
    // 0x16bea8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16bea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_16beac:
    // 0x16beac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x16beacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_16beb0:
    // 0x16beb0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_16beb4:
    if (ctx->pc == 0x16BEB4u) {
        ctx->pc = 0x16BEB8u;
        goto label_16beb8;
    }
    ctx->pc = 0x16BEB0u;
    {
        const bool branch_taken_0x16beb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16beb0) {
            ctx->pc = 0x16BEC4u;
            goto label_16bec4;
        }
    }
    ctx->pc = 0x16BEB8u;
label_16beb8:
    // 0x16beb8: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x16beb8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bebc:
    // 0x16bebc: 0x10000041  b           . + 4 + (0x41 << 2)
label_16bec0:
    if (ctx->pc == 0x16BEC0u) {
        ctx->pc = 0x16BEC4u;
        goto label_16bec4;
    }
    ctx->pc = 0x16BEBCu;
    {
        const bool branch_taken_0x16bebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bebc) {
            ctx->pc = 0x16BFC4u;
            goto label_16bfc4;
        }
    }
    ctx->pc = 0x16BEC4u;
label_16bec4:
    // 0x16bec4: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x16bec4u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bec8:
    // 0x16bec8: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x16bec8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
label_16becc:
    // 0x16becc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16beccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_16bed0:
    // 0x16bed0: 0x2044ffc6  addi        $a0, $v0, -0x3A
    ctx->pc = 0x16bed0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 2), (int32_t)4294967238, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
label_16bed4:
    // 0x16bed4: 0x2c810023  sltiu       $at, $a0, 0x23
    ctx->pc = 0x16bed4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
label_16bed8:
    // 0x16bed8: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
label_16bedc:
    if (ctx->pc == 0x16BEDCu) {
        ctx->pc = 0x16BEE0u;
        goto label_16bee0;
    }
    ctx->pc = 0x16BED8u;
    {
        const bool branch_taken_0x16bed8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bed8) {
            ctx->pc = 0x16BF14u;
            goto label_16bf14;
        }
    }
    ctx->pc = 0x16BEE0u;
label_16bee0:
    // 0x16bee0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x16bee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
label_16bee4:
    // 0x16bee4: 0x24435390  addiu       $v1, $v0, 0x5390
    ctx->pc = 0x16bee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 21392));
label_16bee8:
    // 0x16bee8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x16bee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_16beec:
    // 0x16beec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16beecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_16bef0:
    // 0x16bef0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x16bef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16bef4:
    // 0x16bef4: 0x400008  jr          $v0
label_16bef8:
    if (ctx->pc == 0x16BEF8u) {
        ctx->pc = 0x16BEFCu;
        goto label_16befc;
    }
    ctx->pc = 0x16BEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BEF4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x16BEFCu;
label_16befc:
    // 0x16befc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x16befcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16bf00:
    // 0x16bf00: 0x10000005  b           . + 4 + (0x5 << 2)
label_16bf04:
    if (ctx->pc == 0x16BF04u) {
        ctx->pc = 0x16BF08u;
        goto label_16bf08;
    }
    ctx->pc = 0x16BF00u;
    {
        const bool branch_taken_0x16bf00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bf00) {
            ctx->pc = 0x16BF18u;
            goto label_16bf18;
        }
    }
    ctx->pc = 0x16BF08u;
label_16bf08:
    // 0x16bf08: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x16bf08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_16bf0c:
    // 0x16bf0c: 0x10000002  b           . + 4 + (0x2 << 2)
label_16bf10:
    if (ctx->pc == 0x16BF10u) {
        ctx->pc = 0x16BF14u;
        goto label_16bf14;
    }
    ctx->pc = 0x16BF0Cu;
    {
        const bool branch_taken_0x16bf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bf0c) {
            ctx->pc = 0x16BF18u;
            goto label_16bf18;
        }
    }
    ctx->pc = 0x16BF14u;
label_16bf14:
    // 0x16bf14: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x16bf14u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bf18:
    // 0x16bf18: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x16bf18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_16bf1c:
    // 0x16bf1c: 0x12620010  beq         $s3, $v0, . + 4 + (0x10 << 2)
label_16bf20:
    if (ctx->pc == 0x16BF20u) {
        ctx->pc = 0x16BF24u;
        goto label_16bf24;
    }
    ctx->pc = 0x16BF1Cu;
    {
        const bool branch_taken_0x16bf1c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x16bf1c) {
            ctx->pc = 0x16BF60u;
            goto label_16bf60;
        }
    }
    ctx->pc = 0x16BF24u;
label_16bf24:
    // 0x16bf24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16bf24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16bf28:
    // 0x16bf28: 0x12620009  beq         $s3, $v0, . + 4 + (0x9 << 2)
label_16bf2c:
    if (ctx->pc == 0x16BF2Cu) {
        ctx->pc = 0x16BF30u;
        goto label_16bf30;
    }
    ctx->pc = 0x16BF28u;
    {
        const bool branch_taken_0x16bf28 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x16bf28) {
            ctx->pc = 0x16BF50u;
            goto label_16bf50;
        }
    }
    ctx->pc = 0x16BF30u;
label_16bf30:
    // 0x16bf30: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
label_16bf34:
    if (ctx->pc == 0x16BF34u) {
        ctx->pc = 0x16BF38u;
        goto label_16bf38;
    }
    ctx->pc = 0x16BF30u;
    {
        const bool branch_taken_0x16bf30 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bf30) {
            ctx->pc = 0x16BF40u;
            goto label_16bf40;
        }
    }
    ctx->pc = 0x16BF38u;
label_16bf38:
    // 0x16bf38: 0x1000000b  b           . + 4 + (0xB << 2)
label_16bf3c:
    if (ctx->pc == 0x16BF3Cu) {
        ctx->pc = 0x16BF40u;
        goto label_16bf40;
    }
    ctx->pc = 0x16BF38u;
    {
        const bool branch_taken_0x16bf38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bf38) {
            ctx->pc = 0x16BF68u;
            goto label_16bf68;
        }
    }
    ctx->pc = 0x16BF40u;
label_16bf40:
    // 0x16bf40: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x16bf40u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_16bf44:
    // 0x16bf44: 0x24110058  addiu       $s1, $zero, 0x58
    ctx->pc = 0x16bf44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_16bf48:
    // 0x16bf48: 0x10000007  b           . + 4 + (0x7 << 2)
label_16bf4c:
    if (ctx->pc == 0x16BF4Cu) {
        ctx->pc = 0x16BF50u;
        goto label_16bf50;
    }
    ctx->pc = 0x16BF48u;
    {
        const bool branch_taken_0x16bf48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bf48) {
            ctx->pc = 0x16BF68u;
            goto label_16bf68;
        }
    }
    ctx->pc = 0x16BF50u;
label_16bf50:
    // 0x16bf50: 0x7000a628  paddub      $s4, $zero, $zero
    ctx->pc = 0x16bf50u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_16bf54:
    // 0x16bf54: 0x24110010  addiu       $s1, $zero, 0x10
    ctx->pc = 0x16bf54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_16bf58:
    // 0x16bf58: 0x10000003  b           . + 4 + (0x3 << 2)
label_16bf5c:
    if (ctx->pc == 0x16BF5Cu) {
        ctx->pc = 0x16BF60u;
        goto label_16bf60;
    }
    ctx->pc = 0x16BF58u;
    {
        const bool branch_taken_0x16bf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bf58) {
            ctx->pc = 0x16BF68u;
            goto label_16bf68;
        }
    }
    ctx->pc = 0x16BF60u;
label_16bf60:
    // 0x16bf60: 0x24140058  addiu       $s4, $zero, 0x58
    ctx->pc = 0x16bf60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_16bf64:
    // 0x16bf64: 0x24110068  addiu       $s1, $zero, 0x68
    ctx->pc = 0x16bf64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
label_16bf68:
    // 0x16bf68: 0x72808628  paddub      $s0, $s4, $zero
    ctx->pc = 0x16bf68u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
label_16bf6c:
    // 0x16bf6c: 0x10000010  b           . + 4 + (0x10 << 2)
label_16bf70:
    if (ctx->pc == 0x16BF70u) {
        ctx->pc = 0x16BF74u;
        goto label_16bf74;
    }
    ctx->pc = 0x16BF6Cu;
    {
        const bool branch_taken_0x16bf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bf6c) {
            ctx->pc = 0x16BFB0u;
            goto label_16bfb0;
        }
    }
    ctx->pc = 0x16BF74u;
label_16bf74:
    // 0x16bf74: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x16bf74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_16bf78:
    // 0x16bf78: 0x2442a230  addiu       $v0, $v0, -0x5DD0
    ctx->pc = 0x16bf78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
label_16bf7c:
    // 0x16bf7c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x16bf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_16bf80:
    // 0x16bf80: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x16bf80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_16bf84:
    // 0x16bf84: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x16bf84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_16bf88:
    // 0x16bf88: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x16bf88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
label_16bf8c:
    // 0x16bf8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16bf8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_16bf90:
    // 0x16bf90: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_16bf94:
    if (ctx->pc == 0x16BF94u) {
        ctx->pc = 0x16BF98u;
        goto label_16bf98;
    }
    ctx->pc = 0x16BF90u;
    {
        const bool branch_taken_0x16bf90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16bf90) {
            ctx->pc = 0x16BFA8u;
            goto label_16bfa8;
        }
    }
    ctx->pc = 0x16BF98u;
label_16bf98:
    // 0x16bf98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16bf98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16bf9c:
    // 0x16bf9c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x16bf9cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_16bfa0:
    // 0x16bfa0: 0x10000007  b           . + 4 + (0x7 << 2)
label_16bfa4:
    if (ctx->pc == 0x16BFA4u) {
        ctx->pc = 0x16BFA8u;
        goto label_16bfa8;
    }
    ctx->pc = 0x16BFA0u;
    {
        const bool branch_taken_0x16bfa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16bfa0) {
            ctx->pc = 0x16BFC0u;
            goto label_16bfc0;
        }
    }
    ctx->pc = 0x16BFA8u;
label_16bfa8:
    // 0x16bfa8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x16bfa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_16bfac:
    // 0x16bfac: 0x0  nop
    ctx->pc = 0x16bfacu;
    // NOP
label_16bfb0:
    // 0x16bfb0: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x16bfb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_16bfb4:
    // 0x16bfb4: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_16bfb8:
    if (ctx->pc == 0x16BFB8u) {
        ctx->pc = 0x16BFBCu;
        goto label_16bfbc;
    }
    ctx->pc = 0x16BFB4u;
    {
        const bool branch_taken_0x16bfb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16bfb4) {
            ctx->pc = 0x16BF74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16bf74;
        }
    }
    ctx->pc = 0x16BFBCu;
label_16bfbc:
    // 0x16bfbc: 0x0  nop
    ctx->pc = 0x16bfbcu;
    // NOP
label_16bfc0:
    // 0x16bfc0: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x16bfc0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
label_16bfc4:
    // 0x16bfc4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16bfc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_16bfc8:
    // 0x16bfc8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16bfc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_16bfcc:
    // 0x16bfcc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16bfccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_16bfd0:
    // 0x16bfd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16bfd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_16bfd4:
    // 0x16bfd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16bfd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_16bfd8:
    // 0x16bfd8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x16bfd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_16bfdc:
    // 0x16bfdc: 0x3e00008  jr          $ra
label_16bfe0:
    if (ctx->pc == 0x16BFE0u) {
        ctx->pc = 0x16BFE4u;
        goto label_16bfe4;
    }
    ctx->pc = 0x16BFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BFE4u;
label_16bfe4:
    // 0x16bfe4: 0x0  nop
    ctx->pc = 0x16bfe4u;
    // NOP
label_16bfe8:
    // 0x16bfe8: 0x0  nop
    ctx->pc = 0x16bfe8u;
    // NOP
label_16bfec:
    // 0x16bfec: 0x0  nop
    ctx->pc = 0x16bfecu;
    // NOP
    ctx->pc = 0x16bff0u;
}
