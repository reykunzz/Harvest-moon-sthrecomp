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

// Function: sub_00159530
// Address: 0x159530 - 0x159750
void sub_00159530_0x159530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159530_0x159530");
#endif

    switch (ctx->pc) {
        case 0x159564u: goto label_159564;
        case 0x159570u: goto label_159570;
        case 0x159580u: goto label_159580;
        case 0x159598u: goto label_159598;
        case 0x1595b4u: goto label_1595b4;
        case 0x1595bcu: goto label_1595bc;
        case 0x159600u: goto label_159600;
        case 0x159610u: goto label_159610;
        case 0x159628u: goto label_159628;
        case 0x159638u: goto label_159638;
        case 0x159648u: goto label_159648;
        case 0x159658u: goto label_159658;
        case 0x159668u: goto label_159668;
        case 0x159680u: goto label_159680;
        case 0x1596b4u: goto label_1596b4;
        case 0x1596d8u: goto label_1596d8;
        case 0x1596e0u: goto label_1596e0;
        case 0x159704u: goto label_159704;
        case 0x15970cu: goto label_15970c;
        case 0x159738u: goto label_159738;
        default: break;
    }

    ctx->pc = 0x159530u;

    // 0x159530: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x159530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x159534: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x159534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x159538: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x159538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x15953c: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x15953cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x159540: 0xa7a50038  sh          $a1, 0x38($sp)
    ctx->pc = 0x159540u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 5));
    // 0x159544: 0xa3a60040  sb          $a2, 0x40($sp)
    ctx->pc = 0x159544u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 6));
    // 0x159548: 0xa3a70048  sb          $a3, 0x48($sp)
    ctx->pc = 0x159548u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 7));
    // 0x15954c: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x15954cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x159550: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x159550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x159554: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x159554u;
    {
        const bool branch_taken_0x159554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x159554) {
            ctx->pc = 0x159564u;
            goto label_159564;
        }
    }
    ctx->pc = 0x15955Cu;
    // 0x15955c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x15955Cu;
    {
        const bool branch_taken_0x15955c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15955c) {
            ctx->pc = 0x1595BCu;
            goto label_1595bc;
        }
    }
    ctx->pc = 0x159564u;
label_159564:
    // 0x159564: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x159564u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159568: 0xc0488e4  jal         func_122390
    ctx->pc = 0x159568u;
    SET_GPR_U32(ctx, 31, 0x159570u);
    ctx->pc = 0x122390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122390u, 0x159568u, 0x159570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159570u;
label_159570:
    // 0x159570: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x159570u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x159574: 0x97a40038  lhu         $a0, 0x38($sp)
    ctx->pc = 0x159574u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x159578: 0xc048e14  jal         func_123850
    ctx->pc = 0x159578u;
    SET_GPR_U32(ctx, 31, 0x159580u);
    ctx->pc = 0x123850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123850u, 0x159578u, 0x159580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159580u;
label_159580:
    // 0x159580: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x159580u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x159584: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x159584u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x159588: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x159588u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x15958c: 0x93a70040  lbu         $a3, 0x40($sp)
    ctx->pc = 0x15958cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x159590: 0xc0563f8  jal         func_158FE0
    ctx->pc = 0x159590u;
    SET_GPR_U32(ctx, 31, 0x159598u);
    ctx->pc = 0x158FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158FE0u, 0x159590u, 0x159598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159598u;
label_159598:
    // 0x159598: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x159598u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x15959c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x15959cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1595a0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1595a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1595a4: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x1595a4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1595a8: 0x97a50038  lhu         $a1, 0x38($sp)
    ctx->pc = 0x1595a8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1595ac: 0xc0491bc  jal         func_1246F0
    ctx->pc = 0x1595ACu;
    SET_GPR_U32(ctx, 31, 0x1595B4u);
    ctx->pc = 0x1246F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1246F0u, 0x1595ACu, 0x1595B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1595B4u;
label_1595b4:
    // 0x1595b4: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x1595B4u;
    {
        const bool branch_taken_0x1595b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1595b4) {
            ctx->pc = 0x159738u;
            goto label_159738;
        }
    }
    ctx->pc = 0x1595BCu;
label_1595bc:
    // 0x1595bc: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1595bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1595c0: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1595c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1595c4: 0x3c0200c4  lui         $v0, 0xC4
    ctx->pc = 0x1595c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)196 << 16));
    // 0x1595c8: 0x3446d000  ori         $a2, $v0, 0xD000
    ctx->pc = 0x1595c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x1595cc: 0x3c02442f  lui         $v0, 0x442F
    ctx->pc = 0x1595ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
    // 0x1595d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1595d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1595d4: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x1595d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x1595d8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1595d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1595dc: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x1595dcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1595e0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1595e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1595e4: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1595e4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1595e8: 0x240800ab  addiu       $t0, $zero, 0xAB
    ctx->pc = 0x1595e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    // 0x1595ec: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x1595ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1595f0: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x1595f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1595f4: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1595f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1595f8: 0xc0562d4  jal         func_158B50
    ctx->pc = 0x1595F8u;
    SET_GPR_U32(ctx, 31, 0x159600u);
    ctx->pc = 0x158B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B50u, 0x1595F8u, 0x159600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159600u;
label_159600:
    // 0x159600: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x159600u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x159604: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x159604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x159608: 0xc0488b8  jal         func_1222E0
    ctx->pc = 0x159608u;
    SET_GPR_U32(ctx, 31, 0x159610u);
    ctx->pc = 0x1222E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222E0u, 0x159608u, 0x159610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159610u;
label_159610:
    // 0x159610: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x159610u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x159614: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x159614u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x159618: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x159618u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x15961c: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x15961cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x159620: 0xc048fa0  jal         func_123E80
    ctx->pc = 0x159620u;
    SET_GPR_U32(ctx, 31, 0x159628u);
    ctx->pc = 0x123E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E80u, 0x159620u, 0x159628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159628u;
label_159628:
    // 0x159628: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x159628u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15962c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15962cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159630: 0xc0488dc  jal         func_122370
    ctx->pc = 0x159630u;
    SET_GPR_U32(ctx, 31, 0x159638u);
    ctx->pc = 0x122370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122370u, 0x159630u, 0x159638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159638u;
label_159638:
    // 0x159638: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x159638u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15963c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15963cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159640: 0xc0489d8  jal         func_122760
    ctx->pc = 0x159640u;
    SET_GPR_U32(ctx, 31, 0x159648u);
    ctx->pc = 0x122760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122760u, 0x159640u, 0x159648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159648u;
label_159648:
    // 0x159648: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x159648u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15964c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15964cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159650: 0xc0488c0  jal         func_122300
    ctx->pc = 0x159650u;
    SET_GPR_U32(ctx, 31, 0x159658u);
    ctx->pc = 0x122300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122300u, 0x159650u, 0x159658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159658u;
label_159658:
    // 0x159658: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x159658u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15965c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15965cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159660: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x159660u;
    SET_GPR_U32(ctx, 31, 0x159668u);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x159660u, 0x159668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159668u;
label_159668:
    // 0x159668: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x159668u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15966c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x15966cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x159670: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x159670u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x159674: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x159674u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x159678: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x159678u;
    SET_GPR_U32(ctx, 31, 0x159680u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x159678u, 0x159680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159680u;
label_159680:
    // 0x159680: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x159680u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x159684: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x159684u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x159688: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x159688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15968c: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x15968Cu;
    {
        const bool branch_taken_0x15968c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15968c) {
            ctx->pc = 0x15970Cu;
            goto label_15970c;
        }
    }
    ctx->pc = 0x159694u;
    // 0x159694: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x159694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x159698: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x159698u;
    {
        const bool branch_taken_0x159698 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x159698) {
            ctx->pc = 0x1596E0u;
            goto label_1596e0;
        }
    }
    ctx->pc = 0x1596A0u;
    // 0x1596a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1596a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1596a4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1596A4u;
    {
        const bool branch_taken_0x1596a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1596a4) {
            ctx->pc = 0x1596B4u;
            goto label_1596b4;
        }
    }
    ctx->pc = 0x1596ACu;
    // 0x1596ac: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1596ACu;
    {
        const bool branch_taken_0x1596ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1596ac) {
            ctx->pc = 0x159738u;
            goto label_159738;
        }
    }
    ctx->pc = 0x1596B4u;
label_1596b4:
    // 0x1596b4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1596b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1596b8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1596b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1596bc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1596bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1596c0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1596c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1596c4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1596c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1596c8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1596c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1596cc: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x1596ccu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1596d0: 0xc049004  jal         func_124010
    ctx->pc = 0x1596D0u;
    SET_GPR_U32(ctx, 31, 0x1596D8u);
    ctx->pc = 0x124010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124010u, 0x1596D0u, 0x1596D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1596D8u;
label_1596d8:
    // 0x1596d8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1596D8u;
    {
        const bool branch_taken_0x1596d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1596d8) {
            ctx->pc = 0x159738u;
            goto label_159738;
        }
    }
    ctx->pc = 0x1596E0u;
label_1596e0:
    // 0x1596e0: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1596e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1596e4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1596e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1596e8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1596e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1596ec: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1596ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1596f0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1596f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1596f4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1596f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1596f8: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x1596f8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1596fc: 0xc049004  jal         func_124010
    ctx->pc = 0x1596FCu;
    SET_GPR_U32(ctx, 31, 0x159704u);
    ctx->pc = 0x124010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124010u, 0x1596FCu, 0x159704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159704u;
label_159704:
    // 0x159704: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x159704u;
    {
        const bool branch_taken_0x159704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x159704) {
            ctx->pc = 0x159738u;
            goto label_159738;
        }
    }
    ctx->pc = 0x15970Cu;
label_15970c:
    // 0x15970c: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x15970cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x159710: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x159710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x159714: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x159714u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x159718: 0x3c023e99  lui         $v0, 0x3E99
    ctx->pc = 0x159718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16025 << 16));
    // 0x15971c: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x15971cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x159720: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x159720u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x159724: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x159724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x159728: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x159728u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x15972c: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x15972cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x159730: 0xc049004  jal         func_124010
    ctx->pc = 0x159730u;
    SET_GPR_U32(ctx, 31, 0x159738u);
    ctx->pc = 0x124010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124010u, 0x159730u, 0x159738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159738u;
label_159738:
    // 0x159738: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x159738u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15973c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x15973cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159740: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x159740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x159744: 0x3e00008  jr          $ra
    ctx->pc = 0x159744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15974Cu;
    // 0x15974c: 0x0  nop
    ctx->pc = 0x15974cu;
    // NOP
    ctx->pc = 0x159750u;
}
