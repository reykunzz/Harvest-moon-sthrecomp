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

// Function: sub_0019E700
// Address: 0x19e700 - 0x19e8b0
void sub_0019E700_0x19e700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E700_0x19e700");
#endif

    switch (ctx->pc) {
        case 0x19e710u: goto label_19e710;
        case 0x19e724u: goto label_19e724;
        case 0x19e734u: goto label_19e734;
        case 0x19e7c8u: goto label_19e7c8;
        case 0x19e7e0u: goto label_19e7e0;
        case 0x19e7f8u: goto label_19e7f8;
        case 0x19e800u: goto label_19e800;
        case 0x19e810u: goto label_19e810;
        case 0x19e820u: goto label_19e820;
        case 0x19e828u: goto label_19e828;
        case 0x19e830u: goto label_19e830;
        case 0x19e838u: goto label_19e838;
        case 0x19e860u: goto label_19e860;
        case 0x19e868u: goto label_19e868;
        case 0x19e890u: goto label_19e890;
        default: break;
    }

    ctx->pc = 0x19e700u;

    // 0x19e700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19e700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19e704: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x19e704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x19e708: 0xc059d88  jal         func_167620
    ctx->pc = 0x19E708u;
    SET_GPR_U32(ctx, 31, 0x19E710u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x19E708u, 0x19E710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E710u;
label_19e710:
    // 0x19e710: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19E710u;
    {
        const bool branch_taken_0x19e710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e710) {
            ctx->pc = 0x19E72Cu;
            goto label_19e72c;
        }
    }
    ctx->pc = 0x19E718u;
    // 0x19e718: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19e718u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19e71c: 0xc057b88  jal         func_15EE20
    ctx->pc = 0x19E71Cu;
    SET_GPR_U32(ctx, 31, 0x19E724u);
    ctx->pc = 0x15EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE20u, 0x19E71Cu, 0x19E724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E724u;
label_19e724:
    // 0x19e724: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E724u;
    {
        const bool branch_taken_0x19e724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e724) {
            ctx->pc = 0x19E734u;
            goto label_19e734;
        }
    }
    ctx->pc = 0x19E72Cu;
label_19e72c:
    // 0x19e72c: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x19E72Cu;
    {
        const bool branch_taken_0x19e72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e72c) {
            ctx->pc = 0x19E89Cu;
            goto label_19e89c;
        }
    }
    ctx->pc = 0x19E734u;
label_19e734:
    // 0x19e734: 0x93828a3c  lbu         $v0, -0x75C4($gp)
    ctx->pc = 0x19e734u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937148)));
    // 0x19e738: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19e738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19e73c: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x19E73Cu;
    {
        const bool branch_taken_0x19e73c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e73c) {
            ctx->pc = 0x19E820u;
            goto label_19e820;
        }
    }
    ctx->pc = 0x19E744u;
    // 0x19e744: 0x938289c4  lbu         $v0, -0x763C($gp)
    ctx->pc = 0x19e744u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937028)));
    // 0x19e748: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x19e748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19e74c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19e74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e750: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x19E750u;
    {
        const bool branch_taken_0x19e750 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19e750) {
            ctx->pc = 0x19E820u;
            goto label_19e820;
        }
    }
    ctx->pc = 0x19E758u;
    // 0x19e758: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x19e758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x19e75c: 0x90223de8  lbu         $v0, 0x3DE8($at)
    ctx->pc = 0x19e75cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x833DE8u));
    // 0x19e760: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19e760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19e764: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x19E764u;
    {
        const bool branch_taken_0x19e764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e764) {
            ctx->pc = 0x19E7F8u;
            goto label_19e7f8;
        }
    }
    ctx->pc = 0x19E76Cu;
    // 0x19e76c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19e76cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19e770: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x19e770u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x19e774: 0x3c02fff7  lui         $v0, 0xFFF7
    ctx->pc = 0x19e774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65527 << 16));
    // 0x19e778: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19e778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19e77c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x19e77cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x19e780: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19e780u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19e784: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x19e784u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x19e788: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19e788u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19e78c: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x19e78cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x19e790: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x19e790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x19e794: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19e794u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19e798: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x19e798u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x19e79c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19e79cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19e7a0: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x19e7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x19e7a4: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x19e7a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x19e7a8: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x19e7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x19e7ac: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19E7ACu;
    {
        const bool branch_taken_0x19e7ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19e7ac) {
            ctx->pc = 0x19E7C8u;
            goto label_19e7c8;
        }
    }
    ctx->pc = 0x19E7B4u;
    // 0x19e7b4: 0x93828938  lbu         $v0, -0x76C8($gp)
    ctx->pc = 0x19e7b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936888)));
    // 0x19e7b8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19e7b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19e7bc: 0xa0229ffa  sb          $v0, -0x6006($at)
    ctx->pc = 0x19e7bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
    // 0x19e7c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19E7C0u;
    {
        const bool branch_taken_0x19e7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e7c0) {
            ctx->pc = 0x19E7D4u;
            goto label_19e7d4;
        }
    }
    ctx->pc = 0x19E7C8u;
label_19e7c8:
    // 0x19e7c8: 0x9382893c  lbu         $v0, -0x76C4($gp)
    ctx->pc = 0x19e7c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936892)));
    // 0x19e7cc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x19e7ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x19e7d0: 0xa0229ffa  sb          $v0, -0x6006($at)
    ctx->pc = 0x19e7d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FFAu, _value); } while (0);
label_19e7d4:
    // 0x19e7d4: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x19e7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x19e7d8: 0xc059ccc  jal         func_167330
    ctx->pc = 0x19E7D8u;
    SET_GPR_U32(ctx, 31, 0x19E7E0u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x19E7D8u, 0x19E7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E7E0u;
label_19e7e0:
    // 0x19e7e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19e7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e7e4: 0xa38389c4  sb          $v1, -0x763C($gp)
    ctx->pc = 0x19e7e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937028), (uint8_t)GPR_U32(ctx, 3));
    // 0x19e7e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19e7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e7ec: 0xa3838a3c  sb          $v1, -0x75C4($gp)
    ctx->pc = 0x19e7ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937148), (uint8_t)GPR_U32(ctx, 3));
    // 0x19e7f0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x19E7F0u;
    {
        const bool branch_taken_0x19e7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e7f0) {
            ctx->pc = 0x19E89Cu;
            goto label_19e89c;
        }
    }
    ctx->pc = 0x19E7F8u;
label_19e7f8:
    // 0x19e7f8: 0xc059b00  jal         func_166C00
    ctx->pc = 0x19E7F8u;
    SET_GPR_U32(ctx, 31, 0x19E800u);
    ctx->pc = 0x166C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C00u, 0x19E7F8u, 0x19E800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E800u;
label_19e800:
    // 0x19e800: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x19e800u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x19e804: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x19e804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x19e808: 0xc04e648  jal         func_139920
    ctx->pc = 0x19E808u;
    SET_GPR_U32(ctx, 31, 0x19E810u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x19E808u, 0x19E810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E810u;
label_19e810:
    // 0x19e810: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x19e810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19e814: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19e814u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
    // 0x19e818: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x19E818u;
    {
        const bool branch_taken_0x19e818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e818) {
            ctx->pc = 0x19E89Cu;
            goto label_19e89c;
        }
    }
    ctx->pc = 0x19E820u;
label_19e820:
    // 0x19e820: 0xc053988  jal         func_14E620
    ctx->pc = 0x19E820u;
    SET_GPR_U32(ctx, 31, 0x19E828u);
    ctx->pc = 0x14E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E620u, 0x19E820u, 0x19E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E828u;
label_19e828:
    // 0x19e828: 0xc04de94  jal         func_137A50
    ctx->pc = 0x19E828u;
    SET_GPR_U32(ctx, 31, 0x19E830u);
    ctx->pc = 0x137A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A50u, 0x19E828u, 0x19E830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E830u;
label_19e830:
    // 0x19e830: 0xc07fe54  jal         func_1FF950
    ctx->pc = 0x19E830u;
    SET_GPR_U32(ctx, 31, 0x19E838u);
    ctx->pc = 0x1FF950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF950u, 0x19E830u, 0x19E838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E838u;
label_19e838:
    // 0x19e838: 0x938289c4  lbu         $v0, -0x763C($gp)
    ctx->pc = 0x19e838u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937028)));
    // 0x19e83c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x19e83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19e840: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x19e840u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x19e844: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x19e844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x19e848: 0x24423e50  addiu       $v0, $v0, 0x3E50
    ctx->pc = 0x19e848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
    // 0x19e84c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x19e84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19e850: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x19e850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x19e854: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x19e854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x19e858: 0xc045a5e  jal         func_116978
    ctx->pc = 0x19E858u;
    SET_GPR_U32(ctx, 31, 0x19E860u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x19E858u, 0x19E860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E860u;
label_19e860:
    // 0x19e860: 0xc0579e4  jal         func_15E790
    ctx->pc = 0x19E860u;
    SET_GPR_U32(ctx, 31, 0x19E868u);
    ctx->pc = 0x15E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E790u, 0x19E860u, 0x19E868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E868u;
label_19e868:
    // 0x19e868: 0x938389c4  lbu         $v1, -0x763C($gp)
    ctx->pc = 0x19e868u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937028)));
    // 0x19e86c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x19e86cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x19e870: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x19e870u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x19e874: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x19e874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x19e878: 0x24633e50  addiu       $v1, $v1, 0x3E50
    ctx->pc = 0x19e878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15952));
    // 0x19e87c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x19e87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19e880: 0x938489c4  lbu         $a0, -0x763C($gp)
    ctx->pc = 0x19e880u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937028)));
    // 0x19e884: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x19e884u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x19e888: 0xc07a338  jal         func_1E8CE0
    ctx->pc = 0x19E888u;
    SET_GPR_U32(ctx, 31, 0x19E890u);
    ctx->pc = 0x1E8CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8CE0u, 0x19E888u, 0x19E890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E890u;
label_19e890:
    // 0x19e890: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x19e890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x19e894: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x19e894u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
    // 0x19e898: 0xa3808a3c  sb          $zero, -0x75C4($gp)
    ctx->pc = 0x19e898u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937148), (uint8_t)GPR_U32(ctx, 0));
label_19e89c:
    // 0x19e89c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x19e89cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19e8a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x19e8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19e8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x19E8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E8ACu;
    // 0x19e8ac: 0x0  nop
    ctx->pc = 0x19e8acu;
    // NOP
    ctx->pc = 0x19e8b0u;
}
