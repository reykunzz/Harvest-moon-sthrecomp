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

// Function: sub_0014E740
// Address: 0x14e740 - 0x14e8a0
void sub_0014E740_0x14e740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E740_0x14e740");
#endif

    switch (ctx->pc) {
        case 0x14e770u: goto label_14e770;
        case 0x14e77cu: goto label_14e77c;
        case 0x14e788u: goto label_14e788;
        case 0x14e798u: goto label_14e798;
        case 0x14e7a8u: goto label_14e7a8;
        case 0x14e81cu: goto label_14e81c;
        case 0x14e828u: goto label_14e828;
        case 0x14e848u: goto label_14e848;
        case 0x14e850u: goto label_14e850;
        case 0x14e85cu: goto label_14e85c;
        case 0x14e868u: goto label_14e868;
        case 0x14e87cu: goto label_14e87c;
        default: break;
    }

    ctx->pc = 0x14e740u;

    // 0x14e740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14e740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14e744: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x14e744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x14e748: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14e748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14e74c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14e74cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e750: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x14e750u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e754: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x14e754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14e758: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x14e758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14e75c: 0x10830049  beq         $a0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x14E75Cu;
    {
        const bool branch_taken_0x14e75c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x14e75c) {
            ctx->pc = 0x14E884u;
            goto label_14e884;
        }
    }
    ctx->pc = 0x14E764u;
    // 0x14e764: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14e764u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e768: 0xc048dd4  jal         func_123750
    ctx->pc = 0x14E768u;
    SET_GPR_U32(ctx, 31, 0x14E770u);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x14E768u, 0x14E770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E770u;
label_14e770:
    // 0x14e770: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x14e770u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e774: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x14E774u;
    SET_GPR_U32(ctx, 31, 0x14E77Cu);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x14E774u, 0x14E77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E77Cu;
label_14e77c:
    // 0x14e77c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x14e77cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x14e780: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x14E780u;
    {
        const bool branch_taken_0x14e780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e780) {
            ctx->pc = 0x14E7B0u;
            goto label_14e7b0;
        }
    }
    ctx->pc = 0x14E788u;
label_14e788:
    // 0x14e788: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x14e788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14e78c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14e78cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14e790: 0xc048dd4  jal         func_123750
    ctx->pc = 0x14E790u;
    SET_GPR_U32(ctx, 31, 0x14E798u);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x14E790u, 0x14E798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E798u;
label_14e798:
    // 0x14e798: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x14e798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14e79c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x14e79cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14e7a0: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x14E7A0u;
    SET_GPR_U32(ctx, 31, 0x14E7A8u);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x14E7A0u, 0x14E7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E7A8u;
label_14e7a8:
    // 0x14e7a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14e7a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14e7ac: 0x0  nop
    ctx->pc = 0x14e7acu;
    // NOP
label_14e7b0:
    // 0x14e7b0: 0x93828845  lbu         $v0, -0x77BB($gp)
    ctx->pc = 0x14e7b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936645)));
    // 0x14e7b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14e7b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e7b8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x14e7b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14e7bc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x14E7BCu;
    {
        const bool branch_taken_0x14e7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14e7bc) {
            ctx->pc = 0x14E788u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e788;
        }
    }
    ctx->pc = 0x14E7C4u;
    // 0x14e7c4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14e7c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e7c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14e7c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e7cc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x14E7CCu;
    {
        const bool branch_taken_0x14e7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e7cc) {
            ctx->pc = 0x14E810u;
            goto label_14e810;
        }
    }
    ctx->pc = 0x14E7D4u;
    // 0x14e7d4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14e7d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e7d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14e7d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e7dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14e7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e7e0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x14E7E0u;
    {
        const bool branch_taken_0x14e7e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14e7e0) {
            ctx->pc = 0x14E810u;
            goto label_14e810;
        }
    }
    ctx->pc = 0x14E7E8u;
    // 0x14e7e8: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14e7e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e7ec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14e7ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e7f0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x14e7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14e7f4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14E7F4u;
    {
        const bool branch_taken_0x14e7f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14e7f4) {
            ctx->pc = 0x14E810u;
            goto label_14e810;
        }
    }
    ctx->pc = 0x14E7FCu;
    // 0x14e7fc: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14e7fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14e800: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14e800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e804: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x14e804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14e808: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x14E808u;
    {
        const bool branch_taken_0x14e808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14e808) {
            ctx->pc = 0x14E828u;
            goto label_14e828;
        }
    }
    ctx->pc = 0x14E810u;
label_14e810:
    // 0x14e810: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x14e810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x14e814: 0xc048dd4  jal         func_123750
    ctx->pc = 0x14E814u;
    SET_GPR_U32(ctx, 31, 0x14E81Cu);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x14E814u, 0x14E81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E81Cu;
label_14e81c:
    // 0x14e81c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x14e81cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x14e820: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x14E820u;
    SET_GPR_U32(ctx, 31, 0x14E828u);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x14E820u, 0x14E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E828u;
label_14e828:
    // 0x14e828: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x14e828u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x14e82c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14e82cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14e830: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x14e830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x14e834: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14e834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14e838: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x14E838u;
    {
        const bool branch_taken_0x14e838 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x14e838) {
            ctx->pc = 0x14E874u;
            goto label_14e874;
        }
    }
    ctx->pc = 0x14E840u;
    // 0x14e840: 0xc081fb0  jal         func_207EC0
    ctx->pc = 0x14E840u;
    SET_GPR_U32(ctx, 31, 0x14E848u);
    ctx->pc = 0x207EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207EC0u, 0x14E840u, 0x14E848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E848u;
label_14e848:
    // 0x14e848: 0xc053ae0  jal         func_14EB80
    ctx->pc = 0x14E848u;
    SET_GPR_U32(ctx, 31, 0x14E850u);
    ctx->pc = 0x14EB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14EB80u, 0x14E848u, 0x14E850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E850u;
label_14e850:
    // 0x14e850: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x14e850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x14e854: 0xc07fe6c  jal         func_1FF9B0
    ctx->pc = 0x14E854u;
    SET_GPR_U32(ctx, 31, 0x14E85Cu);
    ctx->pc = 0x1FF9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF9B0u, 0x14E854u, 0x14E85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E85Cu;
label_14e85c:
    // 0x14e85c: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x14e85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x14e860: 0xc07fe6c  jal         func_1FF9B0
    ctx->pc = 0x14E860u;
    SET_GPR_U32(ctx, 31, 0x14E868u);
    ctx->pc = 0x1FF9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF9B0u, 0x14E860u, 0x14E868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E868u;
label_14e868:
    // 0x14e868: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x14e868u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x14e86c: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x14e86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
    // 0x14e870: 0xa38289dc  sb          $v0, -0x7624($gp)
    ctx->pc = 0x14e870u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937052), (uint8_t)GPR_U32(ctx, 2));
label_14e874:
    // 0x14e874: 0xc05b960  jal         func_16E580
    ctx->pc = 0x14E874u;
    SET_GPR_U32(ctx, 31, 0x14E87Cu);
    ctx->pc = 0x16E580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E580u, 0x14E874u, 0x14E87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E87Cu;
label_14e87c:
    // 0x14e87c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x14e87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x14e880: 0xa3838844  sb          $v1, -0x77BC($gp)
    ctx->pc = 0x14e880u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936644), (uint8_t)GPR_U32(ctx, 3));
label_14e884:
    // 0x14e884: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x14e884u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14e888: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14e888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14e88c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x14e88cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14e890: 0x3e00008  jr          $ra
    ctx->pc = 0x14E890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E898u;
    // 0x14e898: 0x0  nop
    ctx->pc = 0x14e898u;
    // NOP
    // 0x14e89c: 0x0  nop
    ctx->pc = 0x14e89cu;
    // NOP
    ctx->pc = 0x14e8a0u;
}
