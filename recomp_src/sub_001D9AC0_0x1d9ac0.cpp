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

// Function: sub_001D9AC0
// Address: 0x1d9ac0 - 0x1d9b90
void sub_001D9AC0_0x1d9ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9AC0_0x1d9ac0");
#endif

    switch (ctx->pc) {
        case 0x1d9ae8u: goto label_1d9ae8;
        case 0x1d9af0u: goto label_1d9af0;
        case 0x1d9b00u: goto label_1d9b00;
        case 0x1d9b0cu: goto label_1d9b0c;
        case 0x1d9b18u: goto label_1d9b18;
        case 0x1d9b24u: goto label_1d9b24;
        case 0x1d9b2cu: goto label_1d9b2c;
        case 0x1d9b38u: goto label_1d9b38;
        case 0x1d9b48u: goto label_1d9b48;
        case 0x1d9b54u: goto label_1d9b54;
        case 0x1d9b5cu: goto label_1d9b5c;
        case 0x1d9b64u: goto label_1d9b64;
        case 0x1d9b74u: goto label_1d9b74;
        default: break;
    }

    ctx->pc = 0x1d9ac0u;

    // 0x1d9ac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9ac4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d9ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d9ac8: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x1d9ac8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1d9acc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1d9accu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d9ad0: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1d9ad0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1d9ad4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1d9ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d9ad8: 0x14830029  bne         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1D9AD8u;
    {
        const bool branch_taken_0x1d9ad8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d9ad8) {
            ctx->pc = 0x1D9B80u;
            goto label_1d9b80;
        }
    }
    ctx->pc = 0x1D9AE0u;
    // 0x1d9ae0: 0xc07559c  jal         func_1D5670
    ctx->pc = 0x1D9AE0u;
    SET_GPR_U32(ctx, 31, 0x1D9AE8u);
    ctx->pc = 0x1D5670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5670u, 0x1D9AE0u, 0x1D9AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9AE8u;
label_1d9ae8:
    // 0x1d9ae8: 0xc07801c  jal         func_1E0070
    ctx->pc = 0x1D9AE8u;
    SET_GPR_U32(ctx, 31, 0x1D9AF0u);
    ctx->pc = 0x1E0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0070u, 0x1D9AE8u, 0x1D9AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9AF0u;
label_1d9af0:
    // 0x1d9af0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d9af0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9af4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d9af4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9af8: 0xc04f9c4  jal         func_13E710
    ctx->pc = 0x1D9AF8u;
    SET_GPR_U32(ctx, 31, 0x1D9B00u);
    ctx->pc = 0x13E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E710u, 0x1D9AF8u, 0x1D9B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B00u;
label_1d9b00:
    // 0x1d9b00: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x1d9b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d9b04: 0xc04de4c  jal         func_137930
    ctx->pc = 0x1D9B04u;
    SET_GPR_U32(ctx, 31, 0x1D9B0Cu);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1D9B04u, 0x1D9B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B0Cu;
label_1d9b0c:
    // 0x1d9b0c: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1d9b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1d9b10: 0xc04de4c  jal         func_137930
    ctx->pc = 0x1D9B10u;
    SET_GPR_U32(ctx, 31, 0x1D9B18u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1D9B10u, 0x1D9B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B18u;
label_1d9b18:
    // 0x1d9b18: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d9b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d9b1c: 0xc048dd4  jal         func_123750
    ctx->pc = 0x1D9B1Cu;
    SET_GPR_U32(ctx, 31, 0x1D9B24u);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x1D9B1Cu, 0x1D9B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B24u;
label_1d9b24:
    // 0x1d9b24: 0xc074840  jal         func_1D2100
    ctx->pc = 0x1D9B24u;
    SET_GPR_U32(ctx, 31, 0x1D9B2Cu);
    ctx->pc = 0x1D2100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2100u, 0x1D9B24u, 0x1D9B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B2Cu;
label_1d9b2c:
    // 0x1d9b2c: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x1d9b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d9b30: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1D9B30u;
    SET_GPR_U32(ctx, 31, 0x1D9B38u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1D9B30u, 0x1D9B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B38u;
label_1d9b38:
    // 0x1d9b38: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d9b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d9b3c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1d9b3cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9b40: 0xc048de0  jal         func_123780
    ctx->pc = 0x1D9B40u;
    SET_GPR_U32(ctx, 31, 0x1D9B48u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1D9B40u, 0x1D9B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B48u;
label_1d9b48:
    // 0x1d9b48: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d9b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d9b4c: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x1D9B4Cu;
    SET_GPR_U32(ctx, 31, 0x1D9B54u);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x1D9B4Cu, 0x1D9B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B54u;
label_1d9b54:
    // 0x1d9b54: 0xc0761d0  jal         func_1D8740
    ctx->pc = 0x1D9B54u;
    SET_GPR_U32(ctx, 31, 0x1D9B5Cu);
    ctx->pc = 0x1D8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8740u, 0x1D9B54u, 0x1D9B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B5Cu;
label_1d9b5c:
    // 0x1d9b5c: 0xc07fe54  jal         func_1FF950
    ctx->pc = 0x1D9B5Cu;
    SET_GPR_U32(ctx, 31, 0x1D9B64u);
    ctx->pc = 0x1FF950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF950u, 0x1D9B5Cu, 0x1D9B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B64u;
label_1d9b64:
    // 0x1d9b64: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d9b64u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d9b68: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1d9b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d9b6c: 0xc076604  jal         func_1D9810
    ctx->pc = 0x1D9B6Cu;
    SET_GPR_U32(ctx, 31, 0x1D9B74u);
    ctx->pc = 0x1D9810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9810u, 0x1D9B6Cu, 0x1D9B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9B74u;
label_1d9b74:
    // 0x1d9b74: 0x97838998  lhu         $v1, -0x7668($gp)
    ctx->pc = 0x1d9b74u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1d9b78: 0x3063ffdf  andi        $v1, $v1, 0xFFDF
    ctx->pc = 0x1d9b78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65503);
    // 0x1d9b7c: 0xa7838998  sh          $v1, -0x7668($gp)
    ctx->pc = 0x1d9b7cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 3));
label_1d9b80:
    // 0x1d9b80: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d9b80u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9b84: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d9b84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d9b88: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9B90u;
}
