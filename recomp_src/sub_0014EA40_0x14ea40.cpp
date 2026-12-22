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

// Function: sub_0014EA40
// Address: 0x14ea40 - 0x14eb30
void sub_0014EA40_0x14ea40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014EA40_0x14ea40");
#endif

    switch (ctx->pc) {
        case 0x14ea58u: goto label_14ea58;
        case 0x14ea80u: goto label_14ea80;
        case 0x14eaa8u: goto label_14eaa8;
        case 0x14ead8u: goto label_14ead8;
        case 0x14eae4u: goto label_14eae4;
        case 0x14eaecu: goto label_14eaec;
        case 0x14eaf8u: goto label_14eaf8;
        case 0x14eb18u: goto label_14eb18;
        default: break;
    }

    ctx->pc = 0x14ea40u;

    // 0x14ea40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14ea40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14ea44: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x14ea44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x14ea48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14ea48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14ea4c: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x14ea4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x14ea50: 0xc048dbc  jal         func_1236F0
    ctx->pc = 0x14EA50u;
    SET_GPR_U32(ctx, 31, 0x14EA58u);
    ctx->pc = 0x1236F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236F0u, 0x14EA50u, 0x14EA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA58u;
label_14ea58:
    // 0x14ea58: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x14ea58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x14ea5c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14ea5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14ea60: 0x1460002d  bnez        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x14EA60u;
    {
        const bool branch_taken_0x14ea60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14ea60) {
            ctx->pc = 0x14EB18u;
            goto label_14eb18;
        }
    }
    ctx->pc = 0x14EA68u;
    // 0x14ea68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14ea68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14ea6c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x14ea6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x14ea70: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x14ea70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14ea74: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14ea74u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14ea78: 0xc05868c  jal         func_161A30
    ctx->pc = 0x14EA78u;
    SET_GPR_U32(ctx, 31, 0x14EA80u);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x14EA78u, 0x14EA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA80u;
label_14ea80:
    // 0x14ea80: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14ea80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14ea84: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x14ea84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14ea88: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x14EA88u;
    {
        const bool branch_taken_0x14ea88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14ea88) {
            ctx->pc = 0x14EAECu;
            goto label_14eaec;
        }
    }
    ctx->pc = 0x14EA90u;
    // 0x14ea90: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x14ea90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x14ea94: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x14ea94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x14ea98: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x14ea98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14ea9c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x14ea9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14eaa0: 0xc05868c  jal         func_161A30
    ctx->pc = 0x14EAA0u;
    SET_GPR_U32(ctx, 31, 0x14EAA8u);
    ctx->pc = 0x161A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A30u, 0x14EAA0u, 0x14EAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EAA8u;
label_14eaa8:
    // 0x14eaa8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14eaa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14eaac: 0x50082a  slt         $at, $v0, $s0
    ctx->pc = 0x14eaacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x14eab0: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x14EAB0u;
    {
        const bool branch_taken_0x14eab0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14eab0) {
            ctx->pc = 0x14EAECu;
            goto label_14eaec;
        }
    }
    ctx->pc = 0x14EAB8u;
    // 0x14eab8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14eab8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14eabc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14eabcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14eac0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14eac0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14eac4: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x14eac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x14eac8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14eac8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14eacc: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x14eaccu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14ead0: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x14EAD0u;
    SET_GPR_U32(ctx, 31, 0x14EAD8u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x14EAD0u, 0x14EAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EAD8u;
label_14ead8:
    // 0x14ead8: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x14ead8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x14eadc: 0xc07fe44  jal         func_1FF910
    ctx->pc = 0x14EADCu;
    SET_GPR_U32(ctx, 31, 0x14EAE4u);
    ctx->pc = 0x1FF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF910u, 0x14EADCu, 0x14EAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EAE4u;
label_14eae4:
    // 0x14eae4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x14EAE4u;
    {
        const bool branch_taken_0x14eae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14eae4) {
            ctx->pc = 0x14EB18u;
            goto label_14eb18;
        }
    }
    ctx->pc = 0x14EAECu;
label_14eaec:
    // 0x14eaec: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x14eaecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x14eaf0: 0xc07fe44  jal         func_1FF910
    ctx->pc = 0x14EAF0u;
    SET_GPR_U32(ctx, 31, 0x14EAF8u);
    ctx->pc = 0x1FF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF910u, 0x14EAF0u, 0x14EAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EAF8u;
label_14eaf8:
    // 0x14eaf8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14eaf8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14eafc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x14eafcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14eb00: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14eb00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14eb04: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x14eb04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x14eb08: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x14eb08u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14eb0c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x14eb0cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14eb10: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x14EB10u;
    SET_GPR_U32(ctx, 31, 0x14EB18u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x14EB10u, 0x14EB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB18u;
label_14eb18:
    // 0x14eb18: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x14eb18u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14eb1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14eb1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14eb20: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14eb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14eb24: 0x3e00008  jr          $ra
    ctx->pc = 0x14EB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14EB2Cu;
    // 0x14eb2c: 0x0  nop
    ctx->pc = 0x14eb2cu;
    // NOP
    ctx->pc = 0x14eb30u;
}
