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

// Function: sub_00159750
// Address: 0x159750 - 0x1598c0
void sub_00159750_0x159750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159750_0x159750");
#endif

    switch (ctx->pc) {
        case 0x159798u: goto label_159798;
        case 0x1597b0u: goto label_1597b0;
        case 0x1597c8u: goto label_1597c8;
        case 0x1597dcu: goto label_1597dc;
        case 0x1597fcu: goto label_1597fc;
        case 0x15980cu: goto label_15980c;
        case 0x15981cu: goto label_15981c;
        case 0x15982cu: goto label_15982c;
        case 0x159844u: goto label_159844;
        case 0x159854u: goto label_159854;
        case 0x159864u: goto label_159864;
        case 0x159870u: goto label_159870;
        case 0x159880u: goto label_159880;
        case 0x159890u: goto label_159890;
        case 0x1598a0u: goto label_1598a0;
        case 0x1598b0u: goto label_1598b0;
        default: break;
    }

    ctx->pc = 0x159750u;

    // 0x159750: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x159750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x159754: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x159754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x159758: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x159758u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x15975c: 0xa7a50020  sh          $a1, 0x20($sp)
    ctx->pc = 0x15975cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 5));
    // 0x159760: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x159760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x159764: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x159764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x159768: 0xa3a80038  sb          $t0, 0x38($sp)
    ctx->pc = 0x159768u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 8));
    // 0x15976c: 0xa7a90040  sh          $t1, 0x40($sp)
    ctx->pc = 0x15976cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 9));
    // 0x159770: 0xa7aa0048  sh          $t2, 0x48($sp)
    ctx->pc = 0x159770u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 10));
    // 0x159774: 0xa3ab0050  sb          $t3, 0x50($sp)
    ctx->pc = 0x159774u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 11));
    // 0x159778: 0xe7ac0058  swc1        $f12, 0x58($sp)
    ctx->pc = 0x159778u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x15977c: 0xe7ad0060  swc1        $f13, 0x60($sp)
    ctx->pc = 0x15977cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x159780: 0xe7ae0068  swc1        $f14, 0x68($sp)
    ctx->pc = 0x159780u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x159784: 0x97a40040  lhu         $a0, 0x40($sp)
    ctx->pc = 0x159784u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x159788: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x159788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15978c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x15978cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159790: 0xc047d78  jal         func_11F5E0
    ctx->pc = 0x159790u;
    SET_GPR_U32(ctx, 31, 0x159798u);
    ctx->pc = 0x11F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5E0u, 0x159790u, 0x159798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159798u;
label_159798:
    // 0x159798: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x159798u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15979c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x15979cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1597a0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1597a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1597a4: 0x97a40040  lhu         $a0, 0x40($sp)
    ctx->pc = 0x1597a4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1597a8: 0xc0485c8  jal         func_121720
    ctx->pc = 0x1597A8u;
    SET_GPR_U32(ctx, 31, 0x1597B0u);
    ctx->pc = 0x121720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121720u, 0x1597A8u, 0x1597B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597B0u;
label_1597b0:
    // 0x1597b0: 0x97a40040  lhu         $a0, 0x40($sp)
    ctx->pc = 0x1597b0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1597b4: 0x3405fffe  ori         $a1, $zero, 0xFFFE
    ctx->pc = 0x1597b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65534);
    // 0x1597b8: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x1597b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1597bc: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x1597bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1597c0: 0xc048654  jal         func_121950
    ctx->pc = 0x1597C0u;
    SET_GPR_U32(ctx, 31, 0x1597C8u);
    ctx->pc = 0x121950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121950u, 0x1597C0u, 0x1597C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597C8u;
label_1597c8:
    // 0x1597c8: 0x97a40040  lhu         $a0, 0x40($sp)
    ctx->pc = 0x1597c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1597cc: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x1597ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1597d0: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x1597d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1597d4: 0xc047ddc  jal         func_11F770
    ctx->pc = 0x1597D4u;
    SET_GPR_U32(ctx, 31, 0x1597DCu);
    ctx->pc = 0x11F770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F770u, 0x1597D4u, 0x1597DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597DCu;
label_1597dc:
    // 0x1597dc: 0x97a40040  lhu         $a0, 0x40($sp)
    ctx->pc = 0x1597dcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1597e0: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x1597e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1597e4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1597e4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1597e8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1597e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1597ec: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1597ecu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1597f0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1597f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1597f4: 0xc047f10  jal         func_11FC40
    ctx->pc = 0x1597F4u;
    SET_GPR_U32(ctx, 31, 0x1597FCu);
    ctx->pc = 0x11FC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FC40u, 0x1597F4u, 0x1597FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1597FCu;
label_1597fc:
    // 0x1597fc: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x1597fcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x159800: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x159800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159804: 0xc048890  jal         func_122240
    ctx->pc = 0x159804u;
    SET_GPR_U32(ctx, 31, 0x15980Cu);
    ctx->pc = 0x122240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122240u, 0x159804u, 0x15980Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15980Cu;
label_15980c:
    // 0x15980c: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x15980cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x159810: 0x97a50020  lhu         $a1, 0x20($sp)
    ctx->pc = 0x159810u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x159814: 0xc0488b8  jal         func_1222E0
    ctx->pc = 0x159814u;
    SET_GPR_U32(ctx, 31, 0x15981Cu);
    ctx->pc = 0x1222E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222E0u, 0x159814u, 0x15981Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15981Cu;
label_15981c:
    // 0x15981c: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x15981cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x159820: 0x97a50048  lhu         $a1, 0x48($sp)
    ctx->pc = 0x159820u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x159824: 0xc048e0c  jal         func_123830
    ctx->pc = 0x159824u;
    SET_GPR_U32(ctx, 31, 0x15982Cu);
    ctx->pc = 0x123830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123830u, 0x159824u, 0x15982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15982Cu;
label_15982c:
    // 0x15982c: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x15982cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x159830: 0xc7ac0058  lwc1        $f12, 0x58($sp)
    ctx->pc = 0x159830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x159834: 0xc7ad0060  lwc1        $f13, 0x60($sp)
    ctx->pc = 0x159834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x159838: 0xc7ae0068  lwc1        $f14, 0x68($sp)
    ctx->pc = 0x159838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x15983c: 0xc048fa0  jal         func_123E80
    ctx->pc = 0x15983Cu;
    SET_GPR_U32(ctx, 31, 0x159844u);
    ctx->pc = 0x123E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E80u, 0x15983Cu, 0x159844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159844u;
label_159844:
    // 0x159844: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x159844u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x159848: 0x97a50040  lhu         $a1, 0x40($sp)
    ctx->pc = 0x159848u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15984c: 0xc0488dc  jal         func_122370
    ctx->pc = 0x15984Cu;
    SET_GPR_U32(ctx, 31, 0x159854u);
    ctx->pc = 0x122370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122370u, 0x15984Cu, 0x159854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159854u;
label_159854:
    // 0x159854: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x159854u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x159858: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x159858u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15985c: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x15985Cu;
    SET_GPR_U32(ctx, 31, 0x159864u);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x15985Cu, 0x159864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159864u;
label_159864:
    // 0x159864: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x159864u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x159868: 0xc048dd4  jal         func_123750
    ctx->pc = 0x159868u;
    SET_GPR_U32(ctx, 31, 0x159870u);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x159868u, 0x159870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159870u;
label_159870:
    // 0x159870: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x159870u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x159874: 0x93a50050  lbu         $a1, 0x50($sp)
    ctx->pc = 0x159874u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x159878: 0xc048de8  jal         func_1237A0
    ctx->pc = 0x159878u;
    SET_GPR_U32(ctx, 31, 0x159880u);
    ctx->pc = 0x1237A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1237A0u, 0x159878u, 0x159880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159880u;
label_159880:
    // 0x159880: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x159880u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x159884: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x159884u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x159888: 0xc0489d8  jal         func_122760
    ctx->pc = 0x159888u;
    SET_GPR_U32(ctx, 31, 0x159890u);
    ctx->pc = 0x122760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122760u, 0x159888u, 0x159890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159890u;
label_159890:
    // 0x159890: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x159890u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x159894: 0x93a50078  lbu         $a1, 0x78($sp)
    ctx->pc = 0x159894u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x159898: 0xc0488c0  jal         func_122300
    ctx->pc = 0x159898u;
    SET_GPR_U32(ctx, 31, 0x1598A0u);
    ctx->pc = 0x122300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122300u, 0x159898u, 0x1598A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1598A0u;
label_1598a0:
    // 0x1598a0: 0x97a40018  lhu         $a0, 0x18($sp)
    ctx->pc = 0x1598a0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1598a4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1598a4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1598a8: 0xc048de0  jal         func_123780
    ctx->pc = 0x1598A8u;
    SET_GPR_U32(ctx, 31, 0x1598B0u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x1598A8u, 0x1598B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1598B0u;
label_1598b0:
    // 0x1598b0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1598b0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1598b4: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1598b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1598b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1598B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1598B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1598C0u;
}
