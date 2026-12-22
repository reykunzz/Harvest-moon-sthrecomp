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

// Function: sub_001D75A0
// Address: 0x1d75a0 - 0x1d7670
void sub_001D75A0_0x1d75a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D75A0_0x1d75a0");
#endif

    switch (ctx->pc) {
        case 0x1d75f0u: goto label_1d75f0;
        case 0x1d7618u: goto label_1d7618;
        case 0x1d7624u: goto label_1d7624;
        case 0x1d763cu: goto label_1d763c;
        case 0x1d7650u: goto label_1d7650;
        default: break;
    }

    ctx->pc = 0x1d75a0u;

    // 0x1d75a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d75a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d75a4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d75a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d75a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d75a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d75ac: 0xa7a40028  sh          $a0, 0x28($sp)
    ctx->pc = 0x1d75acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d75b0: 0xa3a50030  sb          $a1, 0x30($sp)
    ctx->pc = 0x1d75b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d75b4: 0xa3a60038  sb          $a2, 0x38($sp)
    ctx->pc = 0x1d75b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d75b8: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x1d75b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d75bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d75bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d75c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d75c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d75c4: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D75C4u;
    {
        const bool branch_taken_0x1d75c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d75c4) {
            ctx->pc = 0x1D7624u;
            goto label_1d7624;
        }
    }
    ctx->pc = 0x1D75CCu;
    // 0x1d75cc: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1d75ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d75d0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d75d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d75d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d75d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d75d8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D75D8u;
    {
        const bool branch_taken_0x1d75d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d75d8) {
            ctx->pc = 0x1D75F0u;
            goto label_1d75f0;
        }
    }
    ctx->pc = 0x1D75E0u;
    // 0x1d75e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d75e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d75e4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d75e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d75e8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1D75E8u;
    {
        const bool branch_taken_0x1d75e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d75e8) {
            ctx->pc = 0x1D7628u;
            goto label_1d7628;
        }
    }
    ctx->pc = 0x1D75F0u;
label_1d75f0:
    // 0x1d75f0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1d75f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d75f4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d75f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d75f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d75f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d75fc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D75FCu;
    {
        const bool branch_taken_0x1d75fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d75fc) {
            ctx->pc = 0x1D7618u;
            goto label_1d7618;
        }
    }
    ctx->pc = 0x1D7604u;
    // 0x1d7604: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d7604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d7608: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d7608u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d760c: 0xa3a00030  sb          $zero, 0x30($sp)
    ctx->pc = 0x1d760cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d7610: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7610u;
    {
        const bool branch_taken_0x1d7610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7610) {
            ctx->pc = 0x1D7628u;
            goto label_1d7628;
        }
    }
    ctx->pc = 0x1D7618u;
label_1d7618:
    // 0x1d7618: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1d7618u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d761c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D761Cu;
    {
        const bool branch_taken_0x1d761c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d761c) {
            ctx->pc = 0x1D7628u;
            goto label_1d7628;
        }
    }
    ctx->pc = 0x1D7624u;
label_1d7624:
    // 0x1d7624: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1d7624u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d7628:
    // 0x1d7628: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x1d7628u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d762c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d762cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d7630: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x1d7630u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1d7634: 0xc04894c  jal         func_122530
    ctx->pc = 0x1D7634u;
    SET_GPR_U32(ctx, 31, 0x1D763Cu);
    ctx->pc = 0x122530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122530u, 0x1D7634u, 0x1D763Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D763Cu;
label_1d763c:
    // 0x1d763c: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x1d763cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d7640: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d7640u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d7644: 0x93a50030  lbu         $a1, 0x30($sp)
    ctx->pc = 0x1d7644u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d7648: 0xc048930  jal         func_1224C0
    ctx->pc = 0x1D7648u;
    SET_GPR_U32(ctx, 31, 0x1D7650u);
    ctx->pc = 0x1224C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1224C0u, 0x1D7648u, 0x1D7650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7650u;
label_1d7650:
    // 0x1d7650: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d7650u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d7654: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d7654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7658: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1d7658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d765c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D765Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D765Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7664u;
    // 0x1d7664: 0x0  nop
    ctx->pc = 0x1d7664u;
    // NOP
    // 0x1d7668: 0x0  nop
    ctx->pc = 0x1d7668u;
    // NOP
    // 0x1d766c: 0x0  nop
    ctx->pc = 0x1d766cu;
    // NOP
    ctx->pc = 0x1d7670u;
}
