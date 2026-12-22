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

// Function: sub_0016CC90
// Address: 0x16cc90 - 0x16cd70
void sub_0016CC90_0x16cc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CC90_0x16cc90");
#endif

    switch (ctx->pc) {
        case 0x16ccacu: goto label_16ccac;
        case 0x16ccb8u: goto label_16ccb8;
        case 0x16ccd0u: goto label_16ccd0;
        case 0x16ccdcu: goto label_16ccdc;
        case 0x16cce4u: goto label_16cce4;
        case 0x16cd10u: goto label_16cd10;
        case 0x16cd18u: goto label_16cd18;
        case 0x16cd24u: goto label_16cd24;
        case 0x16cd40u: goto label_16cd40;
        case 0x16cd58u: goto label_16cd58;
        default: break;
    }

    ctx->pc = 0x16cc90u;

    // 0x16cc90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16cc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16cc94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x16cc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x16cc98: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x16cc98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x16cc9c: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x16cc9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x16cca0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16cca0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16cca4: 0xc049994  jal         func_126650
    ctx->pc = 0x16CCA4u;
    SET_GPR_U32(ctx, 31, 0x16CCACu);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x16CCA4u, 0x16CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CCACu;
label_16ccac:
    // 0x16ccac: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16ccacu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16ccb0: 0xc0499a8  jal         func_1266A0
    ctx->pc = 0x16CCB0u;
    SET_GPR_U32(ctx, 31, 0x16CCB8u);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x16CCB0u, 0x16CCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CCB8u;
label_16ccb8:
    // 0x16ccb8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16ccb8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16ccbc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x16ccbcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16ccc0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x16ccc0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16ccc4: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x16ccc4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16ccc8: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x16CCC8u;
    SET_GPR_U32(ctx, 31, 0x16CCD0u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x16CCC8u, 0x16CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CCD0u;
label_16ccd0:
    // 0x16ccd0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16ccd0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16ccd4: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x16CCD4u;
    SET_GPR_U32(ctx, 31, 0x16CCDCu);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x16CCD4u, 0x16CCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CCDCu;
label_16ccdc:
    // 0x16ccdc: 0xc059aac  jal         func_166AB0
    ctx->pc = 0x16CCDCu;
    SET_GPR_U32(ctx, 31, 0x16CCE4u);
    ctx->pc = 0x166AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166AB0u, 0x16CCDCu, 0x16CCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CCE4u;
label_16cce4:
    // 0x16cce4: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x16cce4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x16cce8: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x16cce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x16ccec: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x16ccecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
    // 0x16ccf0: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x16ccf0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ccf4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x16ccf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x16ccf8: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x16ccf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x16ccfc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16CCFCu;
    {
        const bool branch_taken_0x16ccfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x16ccfc) {
            ctx->pc = 0x16CD18u;
            goto label_16cd18;
        }
    }
    ctx->pc = 0x16CD04u;
    // 0x16cd04: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x16cd04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x16cd08: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x16CD08u;
    SET_GPR_U32(ctx, 31, 0x16CD10u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x16CD08u, 0x16CD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CD10u;
label_16cd10:
    // 0x16cd10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x16CD10u;
    {
        const bool branch_taken_0x16cd10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16cd10) {
            ctx->pc = 0x16CD24u;
            goto label_16cd24;
        }
    }
    ctx->pc = 0x16CD18u;
label_16cd18:
    // 0x16cd18: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16cd18u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16cd1c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x16CD1Cu;
    SET_GPR_U32(ctx, 31, 0x16CD24u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x16CD1Cu, 0x16CD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CD24u;
label_16cd24:
    // 0x16cd24: 0x3c0200a3  lui         $v0, 0xA3
    ctx->pc = 0x16cd24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)163 << 16));
    // 0x16cd28: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x16cd28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x16cd2c: 0x3c0200a3  lui         $v0, 0xA3
    ctx->pc = 0x16cd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)163 << 16));
    // 0x16cd30: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x16cd30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x16cd34: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16cd34u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16cd38: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x16CD38u;
    SET_GPR_U32(ctx, 31, 0x16CD40u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x16CD38u, 0x16CD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CD40u;
label_16cd40:
    // 0x16cd40: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x16cd40u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16cd44: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x16cd44u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16cd48: 0x97a60018  lhu         $a2, 0x18($sp)
    ctx->pc = 0x16cd48u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16cd4c: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x16cd4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16cd50: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x16CD50u;
    SET_GPR_U32(ctx, 31, 0x16CD58u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x16CD50u, 0x16CD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CD58u;
label_16cd58:
    // 0x16cd58: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x16cd58u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16cd5c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x16cd5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x16cd60: 0x3e00008  jr          $ra
    ctx->pc = 0x16CD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CD68u;
    // 0x16cd68: 0x0  nop
    ctx->pc = 0x16cd68u;
    // NOP
    // 0x16cd6c: 0x0  nop
    ctx->pc = 0x16cd6cu;
    // NOP
    ctx->pc = 0x16cd70u;
}
