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

// Function: sub_001DD7B0
// Address: 0x1dd7b0 - 0x1dd8e0
void sub_001DD7B0_0x1dd7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD7B0_0x1dd7b0");
#endif

    switch (ctx->pc) {
        case 0x1dd804u: goto label_1dd804;
        case 0x1dd814u: goto label_1dd814;
        case 0x1dd820u: goto label_1dd820;
        case 0x1dd844u: goto label_1dd844;
        case 0x1dd870u: goto label_1dd870;
        case 0x1dd890u: goto label_1dd890;
        case 0x1dd8a4u: goto label_1dd8a4;
        case 0x1dd8bcu: goto label_1dd8bc;
        default: break;
    }

    ctx->pc = 0x1dd7b0u;

    // 0x1dd7b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1dd7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1dd7b4: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1dd7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1dd7b8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dd7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dd7bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dd7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dd7c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dd7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dd7c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dd7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dd7c8: 0xa3a40050  sb          $a0, 0x50($sp)
    ctx->pc = 0x1dd7c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 4));
    // 0x1dd7cc: 0xafa50058  sw          $a1, 0x58($sp)
    ctx->pc = 0x1dd7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 5));
    // 0x1dd7d0: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x1dd7d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dd7d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dd7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd7d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1dd7d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dd7dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dd7dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dd7e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1dd7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1dd7e4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1dd7e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dd7e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dd7e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dd7ec: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1dd7ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dd7f0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1dd7f0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1dd7f4: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x1dd7f4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd7f8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd7f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd7fc: 0xc077e4c  jal         func_1DF930
    ctx->pc = 0x1DD7FCu;
    SET_GPR_U32(ctx, 31, 0x1DD804u);
    ctx->pc = 0x1DF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF930u, 0x1DD7FCu, 0x1DD804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD804u;
label_1dd804:
    // 0x1dd804: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1dd804u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd808: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd808u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd80c: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1DD80Cu;
    SET_GPR_U32(ctx, 31, 0x1DD814u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1DD80Cu, 0x1DD814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD814u;
label_1dd814:
    // 0x1dd814: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1dd814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1dd818: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dd818u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dd81c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1dd81cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1dd820:
    // 0x1dd820: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1dd820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1dd824: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dd824u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dd828: 0x4410015  bgez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1DD828u;
    {
        const bool branch_taken_0x1dd828 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1dd828) {
            ctx->pc = 0x1DD880u;
            goto label_1dd880;
        }
    }
    ctx->pc = 0x1DD830u;
    // 0x1dd830: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD830u;
    {
        const bool branch_taken_0x1dd830 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd830) {
            ctx->pc = 0x1DD844u;
            goto label_1dd844;
        }
    }
    ctx->pc = 0x1DD838u;
    // 0x1dd838: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dd838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dd83c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1DD83Cu;
    {
        const bool branch_taken_0x1dd83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd83c) {
            ctx->pc = 0x1DD8BCu;
            goto label_1dd8bc;
        }
    }
    ctx->pc = 0x1DD844u;
label_1dd844:
    // 0x1dd844: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dd844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dd848: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1dd848u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dd84c: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x1dd84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1dd850: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1dd850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1dd854: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1dd854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dd858: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1dd858u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1dd85c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1dd85cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dd860: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1dd860u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1dd864: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1dd864u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1dd868: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1DD868u;
    SET_GPR_U32(ctx, 31, 0x1DD870u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1DD868u, 0x1DD870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD870u;
label_1dd870:
    // 0x1dd870: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1dd870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1dd874: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1dd874u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1dd878: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1dd878u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1dd87c: 0x0  nop
    ctx->pc = 0x1dd87cu;
    // NOP
label_1dd880:
    // 0x1dd880: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1dd880u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dd884: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x1dd884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1dd888: 0xc077638  jal         func_1DD8E0
    ctx->pc = 0x1DD888u;
    SET_GPR_U32(ctx, 31, 0x1DD890u);
    ctx->pc = 0x1DD8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD8E0u, 0x1DD888u, 0x1DD890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD890u;
label_1dd890:
    // 0x1dd890: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD890u;
    {
        const bool branch_taken_0x1dd890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd890) {
            ctx->pc = 0x1DD8A4u;
            goto label_1dd8a4;
        }
    }
    ctx->pc = 0x1DD898u;
    // 0x1dd898: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1dd898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dd89c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DD89Cu;
    {
        const bool branch_taken_0x1dd89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd89c) {
            ctx->pc = 0x1DD8BCu;
            goto label_1dd8bc;
        }
    }
    ctx->pc = 0x1DD8A4u;
label_1dd8a4:
    // 0x1dd8a4: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1dd8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1dd8a8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1dd8a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1dd8ac: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1dd8acu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1dd8b0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1dd8b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1dd8b4: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1DD8B4u;
    {
        const bool branch_taken_0x1dd8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd8b4) {
            ctx->pc = 0x1DD820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd820;
        }
    }
    ctx->pc = 0x1DD8BCu;
label_1dd8bc:
    // 0x1dd8bc: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1dd8bcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dd8c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dd8c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dd8c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dd8c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dd8c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dd8c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dd8cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dd8ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dd8d0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1dd8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1dd8d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD8D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD8DCu;
    // 0x1dd8dc: 0x0  nop
    ctx->pc = 0x1dd8dcu;
    // NOP
    ctx->pc = 0x1dd8e0u;
}
