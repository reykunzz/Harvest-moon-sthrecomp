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

// Function: sub_0012F9C0
// Address: 0x12f9c0 - 0x12faf0
void sub_0012F9C0_0x12f9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F9C0_0x12f9c0");
#endif

    switch (ctx->pc) {
        case 0x12f9d8u: goto label_12f9d8;
        case 0x12f9ecu: goto label_12f9ec;
        case 0x12f9f8u: goto label_12f9f8;
        case 0x12fa18u: goto label_12fa18;
        case 0x12fa40u: goto label_12fa40;
        case 0x12fa58u: goto label_12fa58;
        case 0x12fa70u: goto label_12fa70;
        case 0x12fa88u: goto label_12fa88;
        case 0x12faa0u: goto label_12faa0;
        case 0x12fab8u: goto label_12fab8;
        default: break;
    }

    ctx->pc = 0x12f9c0u;

    // 0x12f9c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x12f9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x12f9c4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x12f9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x12f9c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12f9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12f9cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12f9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12f9d0: 0xc043d8c  jal         func_10F630
    ctx->pc = 0x12F9D0u;
    SET_GPR_U32(ctx, 31, 0x12F9D8u);
    ctx->pc = 0x10F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F630u, 0x12F9D0u, 0x12F9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F9D8u;
label_12f9d8:
    // 0x12f9d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12f9d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f9dc: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x12f9dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x12f9e0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12f9e0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f9e4: 0xc043ddc  jal         func_10F770
    ctx->pc = 0x12F9E4u;
    SET_GPR_U32(ctx, 31, 0x12F9ECu);
    ctx->pc = 0x10F770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F770u, 0x12F9E4u, 0x12F9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F9ECu;
label_12f9ec:
    // 0x12f9ec: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12f9ecu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f9f0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x12F9F0u;
    {
        const bool branch_taken_0x12f9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f9f0) {
            ctx->pc = 0x12FAC0u;
            goto label_12fac0;
        }
    }
    ctx->pc = 0x12F9F8u;
label_12f9f8:
    // 0x12f9f8: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x12f9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x12f9fc: 0x3451ffff  ori         $s1, $v0, 0xFFFF
    ctx->pc = 0x12f9fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x12fa00: 0x36061d00  ori         $a2, $s0, 0x1D00
    ctx->pc = 0x12fa00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)7424);
    // 0x12fa04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12fa04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fa08: 0x34058050  ori         $a1, $zero, 0x8050
    ctx->pc = 0x12fa08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32848);
    // 0x12fa0c: 0x72203e28  paddub      $a3, $s1, $zero
    ctx->pc = 0x12fa0cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x12fa10: 0xc043ddc  jal         func_10F770
    ctx->pc = 0x12FA10u;
    SET_GPR_U32(ctx, 31, 0x12FA18u);
    ctx->pc = 0x10F770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F770u, 0x12FA10u, 0x12FA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA18u;
label_12fa18:
    // 0x12fa18: 0xa7a00038  sh          $zero, 0x38($sp)
    ctx->pc = 0x12fa18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 0));
    // 0x12fa1c: 0xa7a0003a  sh          $zero, 0x3A($sp)
    ctx->pc = 0x12fa1cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 58), (uint16_t)GPR_U32(ctx, 0));
    // 0x12fa20: 0x24020105  addiu       $v0, $zero, 0x105
    ctx->pc = 0x12fa20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    // 0x12fa24: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x12fa24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x12fa28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12fa28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fa2c: 0x34058130  ori         $a1, $zero, 0x8130
    ctx->pc = 0x12fa2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33072);
    // 0x12fa30: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x12fa30u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12fa34: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x12fa34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12fa38: 0xc043ddc  jal         func_10F770
    ctx->pc = 0x12FA38u;
    SET_GPR_U32(ctx, 31, 0x12FA40u);
    ctx->pc = 0x10F770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F770u, 0x12FA38u, 0x12FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA40u;
label_12fa40:
    // 0x12fa40: 0x36060002  ori         $a2, $s0, 0x2
    ctx->pc = 0x12fa40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
    // 0x12fa44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12fa44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fa48: 0x34058070  ori         $a1, $zero, 0x8070
    ctx->pc = 0x12fa48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32880);
    // 0x12fa4c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x12fa4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fa50: 0xc043ddc  jal         func_10F770
    ctx->pc = 0x12FA50u;
    SET_GPR_U32(ctx, 31, 0x12FA58u);
    ctx->pc = 0x10F770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F770u, 0x12FA50u, 0x12FA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA58u;
label_12fa58:
    // 0x12fa58: 0x36060b80  ori         $a2, $s0, 0xB80
    ctx->pc = 0x12fa58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2944);
    // 0x12fa5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12fa5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fa60: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x12fa60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x12fa64: 0x24073fff  addiu       $a3, $zero, 0x3FFF
    ctx->pc = 0x12fa64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    // 0x12fa68: 0xc043ddc  jal         func_10F770
    ctx->pc = 0x12FA68u;
    SET_GPR_U32(ctx, 31, 0x12FA70u);
    ctx->pc = 0x10F770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F770u, 0x12FA68u, 0x12FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA70u;
label_12fa70:
    // 0x12fa70: 0x36060c80  ori         $a2, $s0, 0xC80
    ctx->pc = 0x12fa70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)3200);
    // 0x12fa74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12fa74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fa78: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x12fa78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x12fa7c: 0x24073fff  addiu       $a3, $zero, 0x3FFF
    ctx->pc = 0x12fa7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    // 0x12fa80: 0xc043ddc  jal         func_10F770
    ctx->pc = 0x12FA80u;
    SET_GPR_U32(ctx, 31, 0x12FA88u);
    ctx->pc = 0x10F770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F770u, 0x12FA80u, 0x12FA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FA88u;
label_12fa88:
    // 0x12fa88: 0x36060980  ori         $a2, $s0, 0x980
    ctx->pc = 0x12fa88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2432);
    // 0x12fa8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12fa8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fa90: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x12fa90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x12fa94: 0x24073fff  addiu       $a3, $zero, 0x3FFF
    ctx->pc = 0x12fa94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    // 0x12fa98: 0xc043ddc  jal         func_10F770
    ctx->pc = 0x12FA98u;
    SET_GPR_U32(ctx, 31, 0x12FAA0u);
    ctx->pc = 0x10F770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F770u, 0x12FA98u, 0x12FAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FAA0u;
label_12faa0:
    // 0x12faa0: 0x36060a80  ori         $a2, $s0, 0xA80
    ctx->pc = 0x12faa0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2688);
    // 0x12faa4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12faa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12faa8: 0x34058010  ori         $a1, $zero, 0x8010
    ctx->pc = 0x12faa8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32784);
    // 0x12faac: 0x24073fff  addiu       $a3, $zero, 0x3FFF
    ctx->pc = 0x12faacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    // 0x12fab0: 0xc043ddc  jal         func_10F770
    ctx->pc = 0x12FAB0u;
    SET_GPR_U32(ctx, 31, 0x12FAB8u);
    ctx->pc = 0x10F770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F770u, 0x12FAB0u, 0x12FAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FAB8u;
label_12fab8:
    // 0x12fab8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x12fab8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12fabc: 0x0  nop
    ctx->pc = 0x12fabcu;
    // NOP
label_12fac0:
    // 0x12fac0: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x12fac0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x12fac4: 0x1460ffcc  bnez        $v1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x12FAC4u;
    {
        const bool branch_taken_0x12fac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12fac4) {
            ctx->pc = 0x12F9F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f9f8;
        }
    }
    ctx->pc = 0x12FACCu;
    // 0x12facc: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x12faccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12fad0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12fad0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12fad4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12fad4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12fad8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x12fad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12fadc: 0x3e00008  jr          $ra
    ctx->pc = 0x12FADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FAE4u;
    // 0x12fae4: 0x0  nop
    ctx->pc = 0x12fae4u;
    // NOP
    // 0x12fae8: 0x0  nop
    ctx->pc = 0x12fae8u;
    // NOP
    // 0x12faec: 0x0  nop
    ctx->pc = 0x12faecu;
    // NOP
    ctx->pc = 0x12faf0u;
}
