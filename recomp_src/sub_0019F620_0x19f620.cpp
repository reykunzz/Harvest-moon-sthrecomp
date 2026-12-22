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

// Function: sub_0019F620
// Address: 0x19f620 - 0x19f750
void sub_0019F620_0x19f620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F620_0x19f620");
#endif

    switch (ctx->pc) {
        case 0x19f638u: goto label_19f638;
        case 0x19f650u: goto label_19f650;
        case 0x19f668u: goto label_19f668;
        case 0x19f674u: goto label_19f674;
        case 0x19f698u: goto label_19f698;
        case 0x19f6a4u: goto label_19f6a4;
        case 0x19f6b0u: goto label_19f6b0;
        case 0x19f6bcu: goto label_19f6bc;
        case 0x19f6c4u: goto label_19f6c4;
        case 0x19f6ccu: goto label_19f6cc;
        case 0x19f6d8u: goto label_19f6d8;
        case 0x19f6e8u: goto label_19f6e8;
        case 0x19f714u: goto label_19f714;
        case 0x19f71cu: goto label_19f71c;
        case 0x19f728u: goto label_19f728;
        case 0x19f734u: goto label_19f734;
        case 0x19f73cu: goto label_19f73c;
        default: break;
    }

    ctx->pc = 0x19f620u;

    // 0x19f620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19f620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19f624: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x19f624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x19f628: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19f628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19f62c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x19f62cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19f630: 0xc059d88  jal         func_167620
    ctx->pc = 0x19F630u;
    SET_GPR_U32(ctx, 31, 0x19F638u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x19F630u, 0x19F638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F638u;
label_19f638:
    // 0x19f638: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x19F638u;
    {
        const bool branch_taken_0x19f638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f638) {
            ctx->pc = 0x19F73Cu;
            goto label_19f73c;
        }
    }
    ctx->pc = 0x19F640u;
    // 0x19f640: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x19f640u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x19f644: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x19f644u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19f648: 0xc086a00  jal         func_21A800
    ctx->pc = 0x19F648u;
    SET_GPR_U32(ctx, 31, 0x19F650u);
    ctx->pc = 0x21A800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A800u, 0x19F648u, 0x19F650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F650u;
label_19f650:
    // 0x19f650: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x19F650u;
    {
        const bool branch_taken_0x19f650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f650) {
            ctx->pc = 0x19F73Cu;
            goto label_19f73c;
        }
    }
    ctx->pc = 0x19F658u;
    // 0x19f658: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19f658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f65c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x19f65cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19f660: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19F660u;
    {
        const bool branch_taken_0x19f660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f660) {
            ctx->pc = 0x19F680u;
            goto label_19f680;
        }
    }
    ctx->pc = 0x19F668u;
label_19f668:
    // 0x19f668: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x19f668u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x19f66c: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x19F66Cu;
    SET_GPR_U32(ctx, 31, 0x19F674u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x19F66Cu, 0x19F674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F674u;
label_19f674:
    // 0x19f674: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x19f674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19f678: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x19f678u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19f67c: 0x0  nop
    ctx->pc = 0x19f67cu;
    // NOP
label_19f680:
    // 0x19f680: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x19f680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x19f684: 0x28420080  slti        $v0, $v0, 0x80
    ctx->pc = 0x19f684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x19f688: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x19F688u;
    {
        const bool branch_taken_0x19f688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f688) {
            ctx->pc = 0x19F668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19f668;
        }
    }
    ctx->pc = 0x19F690u;
    // 0x19f690: 0xc0539d0  jal         func_14E740
    ctx->pc = 0x19F690u;
    SET_GPR_U32(ctx, 31, 0x19F698u);
    ctx->pc = 0x14E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E740u, 0x19F690u, 0x19F698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F698u;
label_19f698:
    // 0x19f698: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19f698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f69c: 0xc08660c  jal         func_219830
    ctx->pc = 0x19F69Cu;
    SET_GPR_U32(ctx, 31, 0x19F6A4u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x19F69Cu, 0x19F6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F6A4u;
label_19f6a4:
    // 0x19f6a4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x19f6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19f6a8: 0xc08660c  jal         func_219830
    ctx->pc = 0x19F6A8u;
    SET_GPR_U32(ctx, 31, 0x19F6B0u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x19F6A8u, 0x19F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F6B0u;
label_19f6b0:
    // 0x19f6b0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x19f6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19f6b4: 0xc08660c  jal         func_219830
    ctx->pc = 0x19F6B4u;
    SET_GPR_U32(ctx, 31, 0x19F6BCu);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x19F6B4u, 0x19F6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F6BCu;
label_19f6bc:
    // 0x19f6bc: 0xc08667c  jal         func_2199F0
    ctx->pc = 0x19F6BCu;
    SET_GPR_U32(ctx, 31, 0x19F6C4u);
    ctx->pc = 0x2199F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199F0u, 0x19F6BCu, 0x19F6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F6C4u;
label_19f6c4:
    // 0x19f6c4: 0xc086ca0  jal         func_21B280
    ctx->pc = 0x19F6C4u;
    SET_GPR_U32(ctx, 31, 0x19F6CCu);
    ctx->pc = 0x21B280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B280u, 0x19F6C4u, 0x19F6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F6CCu;
label_19f6cc:
    // 0x19f6cc: 0x240404c0  addiu       $a0, $zero, 0x4C0
    ctx->pc = 0x19f6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1216));
    // 0x19f6d0: 0xc08639c  jal         func_218E70
    ctx->pc = 0x19F6D0u;
    SET_GPR_U32(ctx, 31, 0x19F6D8u);
    ctx->pc = 0x218E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218E70u, 0x19F6D0u, 0x19F6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F6D8u;
label_19f6d8:
    // 0x19f6d8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19f6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19f6dc: 0xa78289e0  sh          $v0, -0x7620($gp)
    ctx->pc = 0x19f6dcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937056), (uint16_t)GPR_U32(ctx, 2));
    // 0x19f6e0: 0xc086ce4  jal         func_21B390
    ctx->pc = 0x19F6E0u;
    SET_GPR_U32(ctx, 31, 0x19F6E8u);
    ctx->pc = 0x21B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B390u, 0x19F6E0u, 0x19F6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F6E8u;
label_19f6e8:
    // 0x19f6e8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x19f6e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x19f6ec: 0xa783882c  sh          $v1, -0x77D4($gp)
    ctx->pc = 0x19f6ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936620), (uint16_t)GPR_U32(ctx, 3));
    // 0x19f6f0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x19f6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19f6f4: 0xa7838830  sh          $v1, -0x77D0($gp)
    ctx->pc = 0x19f6f4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936624), (uint16_t)GPR_U32(ctx, 3));
    // 0x19f6f8: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x19f6f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x19f6fc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x19f6fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19f700: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x19f700u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x19f704: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x19F704u;
    {
        const bool branch_taken_0x19f704 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f704) {
            ctx->pc = 0x19F73Cu;
            goto label_19f73c;
        }
    }
    ctx->pc = 0x19F70Cu;
    // 0x19f70c: 0xc0591a0  jal         func_164680
    ctx->pc = 0x19F70Cu;
    SET_GPR_U32(ctx, 31, 0x19F714u);
    ctx->pc = 0x164680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164680u, 0x19F70Cu, 0x19F714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F714u;
label_19f714:
    // 0x19f714: 0xc053988  jal         func_14E620
    ctx->pc = 0x19F714u;
    SET_GPR_U32(ctx, 31, 0x19F71Cu);
    ctx->pc = 0x14E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E620u, 0x19F714u, 0x19F71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F71Cu;
label_19f71c:
    // 0x19f71c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x19f71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x19f720: 0xc07fe6c  jal         func_1FF9B0
    ctx->pc = 0x19F720u;
    SET_GPR_U32(ctx, 31, 0x19F728u);
    ctx->pc = 0x1FF9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF9B0u, 0x19F720u, 0x19F728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F728u;
label_19f728:
    // 0x19f728: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x19f728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x19f72c: 0xc07fe6c  jal         func_1FF9B0
    ctx->pc = 0x19F72Cu;
    SET_GPR_U32(ctx, 31, 0x19F734u);
    ctx->pc = 0x1FF9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF9B0u, 0x19F72Cu, 0x19F734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F734u;
label_19f734:
    // 0x19f734: 0xc053914  jal         func_14E450
    ctx->pc = 0x19F734u;
    SET_GPR_U32(ctx, 31, 0x19F73Cu);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x19F734u, 0x19F73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F73Cu;
label_19f73c:
    // 0x19f73c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x19f73cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f740: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19f740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f744: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x19f744u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19f748: 0x3e00008  jr          $ra
    ctx->pc = 0x19F748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F750u;
}
