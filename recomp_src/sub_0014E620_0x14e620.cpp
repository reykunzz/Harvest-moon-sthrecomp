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

// Function: sub_0014E620
// Address: 0x14e620 - 0x14e740
void sub_0014E620_0x14e620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E620_0x14e620");
#endif

    switch (ctx->pc) {
        case 0x14e650u: goto label_14e650;
        case 0x14e65cu: goto label_14e65c;
        case 0x14e66cu: goto label_14e66c;
        case 0x14e6dcu: goto label_14e6dc;
        case 0x14e6fcu: goto label_14e6fc;
        case 0x14e704u: goto label_14e704;
        case 0x14e710u: goto label_14e710;
        case 0x14e71cu: goto label_14e71c;
        case 0x14e724u: goto label_14e724;
        default: break;
    }

    ctx->pc = 0x14e620u;

    // 0x14e620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14e620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14e624: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x14e624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x14e628: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14e628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14e62c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14e62cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e630: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x14e630u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e634: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14e634u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14e638: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x14e638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14e63c: 0x10830039  beq         $a0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x14E63Cu;
    {
        const bool branch_taken_0x14e63c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14e63c) {
            ctx->pc = 0x14E724u;
            goto label_14e724;
        }
    }
    ctx->pc = 0x14E644u;
    // 0x14e644: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14e644u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e648: 0xc048dd4  jal         func_123750
    ctx->pc = 0x14E648u;
    SET_GPR_U32(ctx, 31, 0x14E650u);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x14E648u, 0x14E650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E650u;
label_14e650:
    // 0x14e650: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14e650u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e654: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14E654u;
    {
        const bool branch_taken_0x14e654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e654) {
            ctx->pc = 0x14E670u;
            goto label_14e670;
        }
    }
    ctx->pc = 0x14E65Cu;
label_14e65c:
    // 0x14e65c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x14e65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14e660: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14e660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14e664: 0xc048dd4  jal         func_123750
    ctx->pc = 0x14E664u;
    SET_GPR_U32(ctx, 31, 0x14E66Cu);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x14E664u, 0x14E66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E66Cu;
label_14e66c:
    // 0x14e66c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14e66cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_14e670:
    // 0x14e670: 0x93828845  lbu         $v0, -0x77BB($gp)
    ctx->pc = 0x14e670u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936645)));
    // 0x14e674: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14e674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e678: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x14e678u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14e67c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x14E67Cu;
    {
        const bool branch_taken_0x14e67c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14e67c) {
            ctx->pc = 0x14E65Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e65c;
        }
    }
    ctx->pc = 0x14E684u;
    // 0x14e684: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14e684u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e688: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14e688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e68c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14E68Cu;
    {
        const bool branch_taken_0x14e68c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e68c) {
            ctx->pc = 0x14E6D0u;
            goto label_14e6d0;
        }
    }
    ctx->pc = 0x14E694u;
    // 0x14e694: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14e694u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e698: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14e698u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e69c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14e69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e6a0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x14E6A0u;
    {
        const bool branch_taken_0x14e6a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14e6a0) {
            ctx->pc = 0x14E6D0u;
            goto label_14e6d0;
        }
    }
    ctx->pc = 0x14E6A8u;
    // 0x14e6a8: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14e6a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e6ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14e6acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e6b0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x14e6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14e6b4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14E6B4u;
    {
        const bool branch_taken_0x14e6b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14e6b4) {
            ctx->pc = 0x14E6D0u;
            goto label_14e6d0;
        }
    }
    ctx->pc = 0x14E6BCu;
    // 0x14e6bc: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14e6bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e6c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14e6c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e6c4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x14e6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14e6c8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14E6C8u;
    {
        const bool branch_taken_0x14e6c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14e6c8) {
            ctx->pc = 0x14E6DCu;
            goto label_14e6dc;
        }
    }
    ctx->pc = 0x14E6D0u;
label_14e6d0:
    // 0x14e6d0: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x14e6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x14e6d4: 0xc048dd4  jal         func_123750
    ctx->pc = 0x14E6D4u;
    SET_GPR_U32(ctx, 31, 0x14E6DCu);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x14E6D4u, 0x14E6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E6DCu;
label_14e6dc:
    // 0x14e6dc: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x14e6dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x14e6e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14e6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e6e4: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x14e6e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x14e6e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14e6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14e6ec: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x14E6ECu;
    {
        const bool branch_taken_0x14e6ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14e6ec) {
            ctx->pc = 0x14E71Cu;
            goto label_14e71c;
        }
    }
    ctx->pc = 0x14E6F4u;
    // 0x14e6f4: 0xc081fb0  jal         func_207EC0
    ctx->pc = 0x14E6F4u;
    SET_GPR_U32(ctx, 31, 0x14E6FCu);
    ctx->pc = 0x207EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207EC0u, 0x14E6F4u, 0x14E6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E6FCu;
label_14e6fc:
    // 0x14e6fc: 0xc053acc  jal         func_14EB30
    ctx->pc = 0x14E6FCu;
    SET_GPR_U32(ctx, 31, 0x14E704u);
    ctx->pc = 0x14EB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14EB30u, 0x14E6FCu, 0x14E704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E704u;
label_14e704:
    // 0x14e704: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x14e704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x14e708: 0xc07fe6c  jal         func_1FF9B0
    ctx->pc = 0x14E708u;
    SET_GPR_U32(ctx, 31, 0x14E710u);
    ctx->pc = 0x1FF9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF9B0u, 0x14E708u, 0x14E710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E710u;
label_14e710:
    // 0x14e710: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x14e710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x14e714: 0xc07fe6c  jal         func_1FF9B0
    ctx->pc = 0x14E714u;
    SET_GPR_U32(ctx, 31, 0x14E71Cu);
    ctx->pc = 0x1FF9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF9B0u, 0x14E714u, 0x14E71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E71Cu;
label_14e71c:
    // 0x14e71c: 0xc05b960  jal         func_16E580
    ctx->pc = 0x14E71Cu;
    SET_GPR_U32(ctx, 31, 0x14E724u);
    ctx->pc = 0x16E580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E580u, 0x14E71Cu, 0x14E724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E724u;
label_14e724:
    // 0x14e724: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x14e724u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14e728: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14e728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14e72c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14e72cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14e730: 0x3e00008  jr          $ra
    ctx->pc = 0x14E730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E738u;
    // 0x14e738: 0x0  nop
    ctx->pc = 0x14e738u;
    // NOP
    // 0x14e73c: 0x0  nop
    ctx->pc = 0x14e73cu;
    // NOP
    ctx->pc = 0x14e740u;
}
