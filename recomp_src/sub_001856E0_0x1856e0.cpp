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

// Function: sub_001856E0
// Address: 0x1856e0 - 0x185ad0
void sub_001856E0_0x1856e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001856E0_0x1856e0");
#endif

    switch (ctx->pc) {
        case 0x1856e0u: goto label_1856e0;
        case 0x1856e4u: goto label_1856e4;
        case 0x1856e8u: goto label_1856e8;
        case 0x1856ecu: goto label_1856ec;
        case 0x1856f0u: goto label_1856f0;
        case 0x1856f4u: goto label_1856f4;
        case 0x1856f8u: goto label_1856f8;
        case 0x1856fcu: goto label_1856fc;
        case 0x185700u: goto label_185700;
        case 0x185704u: goto label_185704;
        case 0x185708u: goto label_185708;
        case 0x18570cu: goto label_18570c;
        case 0x185710u: goto label_185710;
        case 0x185714u: goto label_185714;
        case 0x185718u: goto label_185718;
        case 0x18571cu: goto label_18571c;
        case 0x185720u: goto label_185720;
        case 0x185724u: goto label_185724;
        case 0x185728u: goto label_185728;
        case 0x18572cu: goto label_18572c;
        case 0x185730u: goto label_185730;
        case 0x185734u: goto label_185734;
        case 0x185738u: goto label_185738;
        case 0x18573cu: goto label_18573c;
        case 0x185740u: goto label_185740;
        case 0x185744u: goto label_185744;
        case 0x185748u: goto label_185748;
        case 0x18574cu: goto label_18574c;
        case 0x185750u: goto label_185750;
        case 0x185754u: goto label_185754;
        case 0x185758u: goto label_185758;
        case 0x18575cu: goto label_18575c;
        case 0x185760u: goto label_185760;
        case 0x185764u: goto label_185764;
        case 0x185768u: goto label_185768;
        case 0x18576cu: goto label_18576c;
        case 0x185770u: goto label_185770;
        case 0x185774u: goto label_185774;
        case 0x185778u: goto label_185778;
        case 0x18577cu: goto label_18577c;
        case 0x185780u: goto label_185780;
        case 0x185784u: goto label_185784;
        case 0x185788u: goto label_185788;
        case 0x18578cu: goto label_18578c;
        case 0x185790u: goto label_185790;
        case 0x185794u: goto label_185794;
        case 0x185798u: goto label_185798;
        case 0x18579cu: goto label_18579c;
        case 0x1857a0u: goto label_1857a0;
        case 0x1857a4u: goto label_1857a4;
        case 0x1857a8u: goto label_1857a8;
        case 0x1857acu: goto label_1857ac;
        case 0x1857b0u: goto label_1857b0;
        case 0x1857b4u: goto label_1857b4;
        case 0x1857b8u: goto label_1857b8;
        case 0x1857bcu: goto label_1857bc;
        case 0x1857c0u: goto label_1857c0;
        case 0x1857c4u: goto label_1857c4;
        case 0x1857c8u: goto label_1857c8;
        case 0x1857ccu: goto label_1857cc;
        case 0x1857d0u: goto label_1857d0;
        case 0x1857d4u: goto label_1857d4;
        case 0x1857d8u: goto label_1857d8;
        case 0x1857dcu: goto label_1857dc;
        case 0x1857e0u: goto label_1857e0;
        case 0x1857e4u: goto label_1857e4;
        case 0x1857e8u: goto label_1857e8;
        case 0x1857ecu: goto label_1857ec;
        case 0x1857f0u: goto label_1857f0;
        case 0x1857f4u: goto label_1857f4;
        case 0x1857f8u: goto label_1857f8;
        case 0x1857fcu: goto label_1857fc;
        case 0x185800u: goto label_185800;
        case 0x185804u: goto label_185804;
        case 0x185808u: goto label_185808;
        case 0x18580cu: goto label_18580c;
        case 0x185810u: goto label_185810;
        case 0x185814u: goto label_185814;
        case 0x185818u: goto label_185818;
        case 0x18581cu: goto label_18581c;
        case 0x185820u: goto label_185820;
        case 0x185824u: goto label_185824;
        case 0x185828u: goto label_185828;
        case 0x18582cu: goto label_18582c;
        case 0x185830u: goto label_185830;
        case 0x185834u: goto label_185834;
        case 0x185838u: goto label_185838;
        case 0x18583cu: goto label_18583c;
        case 0x185840u: goto label_185840;
        case 0x185844u: goto label_185844;
        case 0x185848u: goto label_185848;
        case 0x18584cu: goto label_18584c;
        case 0x185850u: goto label_185850;
        case 0x185854u: goto label_185854;
        case 0x185858u: goto label_185858;
        case 0x18585cu: goto label_18585c;
        case 0x185860u: goto label_185860;
        case 0x185864u: goto label_185864;
        case 0x185868u: goto label_185868;
        case 0x18586cu: goto label_18586c;
        case 0x185870u: goto label_185870;
        case 0x185874u: goto label_185874;
        case 0x185878u: goto label_185878;
        case 0x18587cu: goto label_18587c;
        case 0x185880u: goto label_185880;
        case 0x185884u: goto label_185884;
        case 0x185888u: goto label_185888;
        case 0x18588cu: goto label_18588c;
        case 0x185890u: goto label_185890;
        case 0x185894u: goto label_185894;
        case 0x185898u: goto label_185898;
        case 0x18589cu: goto label_18589c;
        case 0x1858a0u: goto label_1858a0;
        case 0x1858a4u: goto label_1858a4;
        case 0x1858a8u: goto label_1858a8;
        case 0x1858acu: goto label_1858ac;
        case 0x1858b0u: goto label_1858b0;
        case 0x1858b4u: goto label_1858b4;
        case 0x1858b8u: goto label_1858b8;
        case 0x1858bcu: goto label_1858bc;
        case 0x1858c0u: goto label_1858c0;
        case 0x1858c4u: goto label_1858c4;
        case 0x1858c8u: goto label_1858c8;
        case 0x1858ccu: goto label_1858cc;
        case 0x1858d0u: goto label_1858d0;
        case 0x1858d4u: goto label_1858d4;
        case 0x1858d8u: goto label_1858d8;
        case 0x1858dcu: goto label_1858dc;
        case 0x1858e0u: goto label_1858e0;
        case 0x1858e4u: goto label_1858e4;
        case 0x1858e8u: goto label_1858e8;
        case 0x1858ecu: goto label_1858ec;
        case 0x1858f0u: goto label_1858f0;
        case 0x1858f4u: goto label_1858f4;
        case 0x1858f8u: goto label_1858f8;
        case 0x1858fcu: goto label_1858fc;
        case 0x185900u: goto label_185900;
        case 0x185904u: goto label_185904;
        case 0x185908u: goto label_185908;
        case 0x18590cu: goto label_18590c;
        case 0x185910u: goto label_185910;
        case 0x185914u: goto label_185914;
        case 0x185918u: goto label_185918;
        case 0x18591cu: goto label_18591c;
        case 0x185920u: goto label_185920;
        case 0x185924u: goto label_185924;
        case 0x185928u: goto label_185928;
        case 0x18592cu: goto label_18592c;
        case 0x185930u: goto label_185930;
        case 0x185934u: goto label_185934;
        case 0x185938u: goto label_185938;
        case 0x18593cu: goto label_18593c;
        case 0x185940u: goto label_185940;
        case 0x185944u: goto label_185944;
        case 0x185948u: goto label_185948;
        case 0x18594cu: goto label_18594c;
        case 0x185950u: goto label_185950;
        case 0x185954u: goto label_185954;
        case 0x185958u: goto label_185958;
        case 0x18595cu: goto label_18595c;
        case 0x185960u: goto label_185960;
        case 0x185964u: goto label_185964;
        case 0x185968u: goto label_185968;
        case 0x18596cu: goto label_18596c;
        case 0x185970u: goto label_185970;
        case 0x185974u: goto label_185974;
        case 0x185978u: goto label_185978;
        case 0x18597cu: goto label_18597c;
        case 0x185980u: goto label_185980;
        case 0x185984u: goto label_185984;
        case 0x185988u: goto label_185988;
        case 0x18598cu: goto label_18598c;
        case 0x185990u: goto label_185990;
        case 0x185994u: goto label_185994;
        case 0x185998u: goto label_185998;
        case 0x18599cu: goto label_18599c;
        case 0x1859a0u: goto label_1859a0;
        case 0x1859a4u: goto label_1859a4;
        case 0x1859a8u: goto label_1859a8;
        case 0x1859acu: goto label_1859ac;
        case 0x1859b0u: goto label_1859b0;
        case 0x1859b4u: goto label_1859b4;
        case 0x1859b8u: goto label_1859b8;
        case 0x1859bcu: goto label_1859bc;
        case 0x1859c0u: goto label_1859c0;
        case 0x1859c4u: goto label_1859c4;
        case 0x1859c8u: goto label_1859c8;
        case 0x1859ccu: goto label_1859cc;
        case 0x1859d0u: goto label_1859d0;
        case 0x1859d4u: goto label_1859d4;
        case 0x1859d8u: goto label_1859d8;
        case 0x1859dcu: goto label_1859dc;
        case 0x1859e0u: goto label_1859e0;
        case 0x1859e4u: goto label_1859e4;
        case 0x1859e8u: goto label_1859e8;
        case 0x1859ecu: goto label_1859ec;
        case 0x1859f0u: goto label_1859f0;
        case 0x1859f4u: goto label_1859f4;
        case 0x1859f8u: goto label_1859f8;
        case 0x1859fcu: goto label_1859fc;
        case 0x185a00u: goto label_185a00;
        case 0x185a04u: goto label_185a04;
        case 0x185a08u: goto label_185a08;
        case 0x185a0cu: goto label_185a0c;
        case 0x185a10u: goto label_185a10;
        case 0x185a14u: goto label_185a14;
        case 0x185a18u: goto label_185a18;
        case 0x185a1cu: goto label_185a1c;
        case 0x185a20u: goto label_185a20;
        case 0x185a24u: goto label_185a24;
        case 0x185a28u: goto label_185a28;
        case 0x185a2cu: goto label_185a2c;
        case 0x185a30u: goto label_185a30;
        case 0x185a34u: goto label_185a34;
        case 0x185a38u: goto label_185a38;
        case 0x185a3cu: goto label_185a3c;
        case 0x185a40u: goto label_185a40;
        case 0x185a44u: goto label_185a44;
        case 0x185a48u: goto label_185a48;
        case 0x185a4cu: goto label_185a4c;
        case 0x185a50u: goto label_185a50;
        case 0x185a54u: goto label_185a54;
        case 0x185a58u: goto label_185a58;
        case 0x185a5cu: goto label_185a5c;
        case 0x185a60u: goto label_185a60;
        case 0x185a64u: goto label_185a64;
        case 0x185a68u: goto label_185a68;
        case 0x185a6cu: goto label_185a6c;
        case 0x185a70u: goto label_185a70;
        case 0x185a74u: goto label_185a74;
        case 0x185a78u: goto label_185a78;
        case 0x185a7cu: goto label_185a7c;
        case 0x185a80u: goto label_185a80;
        case 0x185a84u: goto label_185a84;
        case 0x185a88u: goto label_185a88;
        case 0x185a8cu: goto label_185a8c;
        case 0x185a90u: goto label_185a90;
        case 0x185a94u: goto label_185a94;
        case 0x185a98u: goto label_185a98;
        case 0x185a9cu: goto label_185a9c;
        case 0x185aa0u: goto label_185aa0;
        case 0x185aa4u: goto label_185aa4;
        case 0x185aa8u: goto label_185aa8;
        case 0x185aacu: goto label_185aac;
        case 0x185ab0u: goto label_185ab0;
        case 0x185ab4u: goto label_185ab4;
        case 0x185ab8u: goto label_185ab8;
        case 0x185abcu: goto label_185abc;
        case 0x185ac0u: goto label_185ac0;
        case 0x185ac4u: goto label_185ac4;
        case 0x185ac8u: goto label_185ac8;
        case 0x185accu: goto label_185acc;
        default: break;
    }

    ctx->pc = 0x1856e0u;

label_1856e0:
    // 0x1856e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1856e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1856e4:
    // 0x1856e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1856e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_1856e8:
    // 0x1856e8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1856e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1856ec:
    // 0x1856ec: 0xc053e68  jal         func_14F9A0
label_1856f0:
    if (ctx->pc == 0x1856F0u) {
        ctx->pc = 0x1856F4u;
        goto label_1856f4;
    }
    ctx->pc = 0x1856ECu;
    SET_GPR_U32(ctx, 31, 0x1856F4u);
    ctx->pc = 0x14F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9A0u, 0x1856ECu, 0x1856F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1856F4u;
label_1856f4:
    // 0x1856f4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1856f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
label_1856f8:
    // 0x1856f8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1856f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_1856fc:
    // 0x1856fc: 0xa022d070  sb          $v0, -0x2F90($at)
    ctx->pc = 0x1856fcu;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294955120), (uint8_t)GPR_U32(ctx, 2));
label_185700:
    // 0x185700: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x185700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_185704:
    // 0x185704: 0xa020d071  sb          $zero, -0x2F8F($at)
    ctx->pc = 0x185704u;
    WRITE8(ADD32(GPR_U32(ctx, 1), 4294955121), (uint8_t)GPR_U32(ctx, 0));
label_185708:
    // 0x185708: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x185708u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18570c:
    // 0x18570c: 0xc049ba8  jal         func_126EA0
label_185710:
    if (ctx->pc == 0x185710u) {
        ctx->pc = 0x185714u;
        goto label_185714;
    }
    ctx->pc = 0x18570Cu;
    SET_GPR_U32(ctx, 31, 0x185714u);
    ctx->pc = 0x126EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126EA0u, 0x18570Cu, 0x185714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185714u;
label_185714:
    // 0x185714: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x185714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_185718:
    // 0x185718: 0x9023d070  lbu         $v1, -0x2F90($at)
    ctx->pc = 0x185718u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294955120)));
label_18571c:
    // 0x18571c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18571cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_185720:
    // 0x185720: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x185720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_185724:
    // 0x185724: 0x14830037  bne         $a0, $v1, . + 4 + (0x37 << 2)
label_185728:
    if (ctx->pc == 0x185728u) {
        ctx->pc = 0x18572Cu;
        goto label_18572c;
    }
    ctx->pc = 0x185724u;
    {
        const bool branch_taken_0x185724 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x185724) {
            ctx->pc = 0x185804u;
            goto label_185804;
        }
    }
    ctx->pc = 0x18572Cu;
label_18572c:
    // 0x18572c: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x18572cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
label_185730:
    // 0x185730: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x185730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
label_185734:
    // 0x185734: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x185734u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_185738:
    // 0x185738: 0xc0499d4  jal         func_126750
label_18573c:
    if (ctx->pc == 0x18573Cu) {
        ctx->pc = 0x185740u;
        goto label_185740;
    }
    ctx->pc = 0x185738u;
    SET_GPR_U32(ctx, 31, 0x185740u);
    ctx->pc = 0x126750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126750u, 0x185738u, 0x185740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185740u;
label_185740:
    // 0x185740: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x185740u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
label_185744:
    // 0x185744: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x185744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_185748:
    // 0x185748: 0x28410012  slti        $at, $v0, 0x12
    ctx->pc = 0x185748u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
label_18574c:
    // 0x18574c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
label_185750:
    if (ctx->pc == 0x185750u) {
        ctx->pc = 0x185754u;
        goto label_185754;
    }
    ctx->pc = 0x18574Cu;
    {
        const bool branch_taken_0x18574c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18574c) {
            ctx->pc = 0x185770u;
            goto label_185770;
        }
    }
    ctx->pc = 0x185754u;
label_185754:
    // 0x185754: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x185754u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_185758:
    // 0x185758: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x185758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_18575c:
    // 0x18575c: 0xc7ae002c  lwc1        $f14, 0x2C($sp)
    ctx->pc = 0x18575cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_185760:
    // 0x185760: 0xc049a8c  jal         func_126A30
label_185764:
    if (ctx->pc == 0x185764u) {
        ctx->pc = 0x185768u;
        goto label_185768;
    }
    ctx->pc = 0x185760u;
    SET_GPR_U32(ctx, 31, 0x185768u);
    ctx->pc = 0x126A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126A30u, 0x185760u, 0x185768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185768u;
label_185768:
    // 0x185768: 0x10000008  b           . + 4 + (0x8 << 2)
label_18576c:
    if (ctx->pc == 0x18576Cu) {
        ctx->pc = 0x185770u;
        goto label_185770;
    }
    ctx->pc = 0x185768u;
    {
        const bool branch_taken_0x185768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185768) {
            ctx->pc = 0x18578Cu;
            goto label_18578c;
        }
    }
    ctx->pc = 0x185770u;
label_185770:
    // 0x185770: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x185770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_185774:
    // 0x185774: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x185774u;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
label_185778:
    // 0x185778: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x185778u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_18577c:
    // 0x18577c: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x18577cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_185780:
    // 0x185780: 0x46000387  neg.s       $f14, $f0
    ctx->pc = 0x185780u;
    ctx->f[14] = FPU_NEG_S(ctx->f[0]);
label_185784:
    // 0x185784: 0xc049a8c  jal         func_126A30
label_185788:
    if (ctx->pc == 0x185788u) {
        ctx->pc = 0x18578Cu;
        goto label_18578c;
    }
    ctx->pc = 0x185784u;
    SET_GPR_U32(ctx, 31, 0x18578Cu);
    ctx->pc = 0x126A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126A30u, 0x185784u, 0x18578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18578Cu;
label_18578c:
    // 0x18578c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18578cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
label_185790:
    // 0x185790: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x185790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 1), 16464)));
label_185794:
    // 0x185794: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x185794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
label_185798:
    // 0x185798: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x185798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_18579c:
    // 0x18579c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
label_1857a0:
    if (ctx->pc == 0x1857A0u) {
        ctx->pc = 0x1857A4u;
        goto label_1857a4;
    }
    ctx->pc = 0x18579Cu;
    {
        const bool branch_taken_0x18579c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18579c) {
            ctx->pc = 0x1857D0u;
            goto label_1857d0;
        }
    }
    ctx->pc = 0x1857A4u;
label_1857a4:
    // 0x1857a4: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x1857a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1857a8:
    // 0x1857a8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1857a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1857ac:
    // 0x1857ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1857acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1857b0:
    // 0x1857b0: 0x0  nop
    ctx->pc = 0x1857b0u;
    // NOP
label_1857b4:
    // 0x1857b4: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1857b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1857b8:
    // 0x1857b8: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x1857b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1857bc:
    // 0x1857bc: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1857bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1857c0:
    // 0x1857c0: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1857c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1857c4:
    // 0x1857c4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1857c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1857c8:
    // 0x1857c8: 0xc04dee4  jal         func_137B90
label_1857cc:
    if (ctx->pc == 0x1857CCu) {
        ctx->pc = 0x1857D0u;
        goto label_1857d0;
    }
    ctx->pc = 0x1857C8u;
    SET_GPR_U32(ctx, 31, 0x1857D0u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1857C8u, 0x1857D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1857D0u;
label_1857d0:
    // 0x1857d0: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x1857d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1857d4:
    // 0x1857d4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1857d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1857d8:
    // 0x1857d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1857d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1857dc:
    // 0x1857dc: 0x0  nop
    ctx->pc = 0x1857dcu;
    // NOP
label_1857e0:
    // 0x1857e0: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1857e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1857e4:
    // 0x1857e4: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x1857e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1857e8:
    // 0x1857e8: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1857e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1857ec:
    // 0x1857ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1857ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1857f0:
    // 0x1857f0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1857f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1857f4:
    // 0x1857f4: 0xc04dee4  jal         func_137B90
label_1857f8:
    if (ctx->pc == 0x1857F8u) {
        ctx->pc = 0x1857FCu;
        goto label_1857fc;
    }
    ctx->pc = 0x1857F4u;
    SET_GPR_U32(ctx, 31, 0x1857FCu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1857F4u, 0x1857FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1857FCu;
label_1857fc:
    // 0x1857fc: 0x100000a5  b           . + 4 + (0xA5 << 2)
label_185800:
    if (ctx->pc == 0x185800u) {
        ctx->pc = 0x185804u;
        goto label_185804;
    }
    ctx->pc = 0x1857FCu;
    {
        const bool branch_taken_0x1857fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1857fc) {
            ctx->pc = 0x185A94u;
            goto label_185a94;
        }
    }
    ctx->pc = 0x185804u;
label_185804:
    // 0x185804: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x185804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
label_185808:
    // 0x185808: 0x9023d070  lbu         $v1, -0x2F90($at)
    ctx->pc = 0x185808u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294955120)));
label_18580c:
    // 0x18580c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18580cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_185810:
    // 0x185810: 0x146000a0  bnez        $v1, . + 4 + (0xA0 << 2)
label_185814:
    if (ctx->pc == 0x185814u) {
        ctx->pc = 0x185818u;
        goto label_185818;
    }
    ctx->pc = 0x185810u;
    {
        const bool branch_taken_0x185810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x185810) {
            ctx->pc = 0x185A94u;
            goto label_185a94;
        }
    }
    ctx->pc = 0x185818u;
label_185818:
    // 0x185818: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x185818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_18581c:
    // 0x18581c: 0xc7ad0028  lwc1        $f13, 0x28($sp)
    ctx->pc = 0x18581cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_185820:
    // 0x185820: 0xc7ae002c  lwc1        $f14, 0x2C($sp)
    ctx->pc = 0x185820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_185824:
    // 0x185824: 0xc04996c  jal         func_1265B0
label_185828:
    if (ctx->pc == 0x185828u) {
        ctx->pc = 0x18582Cu;
        goto label_18582c;
    }
    ctx->pc = 0x185824u;
    SET_GPR_U32(ctx, 31, 0x18582Cu);
    ctx->pc = 0x1265B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265B0u, 0x185824u, 0x18582Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18582Cu;
label_18582c:
    // 0x18582c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18582cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_185830:
    // 0x185830: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x185830u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_185834:
    // 0x185834: 0xc0499d4  jal         func_126750
label_185838:
    if (ctx->pc == 0x185838u) {
        ctx->pc = 0x18583Cu;
        goto label_18583c;
    }
    ctx->pc = 0x185834u;
    SET_GPR_U32(ctx, 31, 0x18583Cu);
    ctx->pc = 0x126750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126750u, 0x185834u, 0x18583Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18583Cu;
label_18583c:
    // 0x18583c: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x18583cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
label_185840:
    // 0x185840: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x185840u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_185844:
    // 0x185844: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x185844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_185848:
    // 0x185848: 0x10830046  beq         $a0, $v1, . + 4 + (0x46 << 2)
label_18584c:
    if (ctx->pc == 0x18584Cu) {
        ctx->pc = 0x185850u;
        goto label_185850;
    }
    ctx->pc = 0x185848u;
    {
        const bool branch_taken_0x185848 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x185848) {
            ctx->pc = 0x185964u;
            goto label_185964;
        }
    }
    ctx->pc = 0x185850u;
label_185850:
    // 0x185850: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x185850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_185854:
    // 0x185854: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
label_185858:
    if (ctx->pc == 0x185858u) {
        ctx->pc = 0x18585Cu;
        goto label_18585c;
    }
    ctx->pc = 0x185854u;
    {
        const bool branch_taken_0x185854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x185854) {
            ctx->pc = 0x1858E0u;
            goto label_1858e0;
        }
    }
    ctx->pc = 0x18585Cu;
label_18585c:
    // 0x18585c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18585cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_185860:
    // 0x185860: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
label_185864:
    if (ctx->pc == 0x185864u) {
        ctx->pc = 0x185868u;
        goto label_185868;
    }
    ctx->pc = 0x185860u;
    {
        const bool branch_taken_0x185860 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x185860) {
            ctx->pc = 0x1858A0u;
            goto label_1858a0;
        }
    }
    ctx->pc = 0x185868u;
label_185868:
    // 0x185868: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x185868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_18586c:
    // 0x18586c: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
label_185870:
    if (ctx->pc == 0x185870u) {
        ctx->pc = 0x185874u;
        goto label_185874;
    }
    ctx->pc = 0x18586Cu;
    {
        const bool branch_taken_0x18586c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18586c) {
            ctx->pc = 0x1858A0u;
            goto label_1858a0;
        }
    }
    ctx->pc = 0x185874u;
label_185874:
    // 0x185874: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x185874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_185878:
    // 0x185878: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
label_18587c:
    if (ctx->pc == 0x18587Cu) {
        ctx->pc = 0x185880u;
        goto label_185880;
    }
    ctx->pc = 0x185878u;
    {
        const bool branch_taken_0x185878 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x185878) {
            ctx->pc = 0x1858A0u;
            goto label_1858a0;
        }
    }
    ctx->pc = 0x185880u;
label_185880:
    // 0x185880: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x185880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_185884:
    // 0x185884: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
label_185888:
    if (ctx->pc == 0x185888u) {
        ctx->pc = 0x18588Cu;
        goto label_18588c;
    }
    ctx->pc = 0x185884u;
    {
        const bool branch_taken_0x185884 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x185884) {
            ctx->pc = 0x1858A0u;
            goto label_1858a0;
        }
    }
    ctx->pc = 0x18588Cu;
label_18588c:
    // 0x18588c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x18588cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_185890:
    // 0x185890: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_185894:
    if (ctx->pc == 0x185894u) {
        ctx->pc = 0x185898u;
        goto label_185898;
    }
    ctx->pc = 0x185890u;
    {
        const bool branch_taken_0x185890 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x185890) {
            ctx->pc = 0x1858A0u;
            goto label_1858a0;
        }
    }
    ctx->pc = 0x185898u;
label_185898:
    // 0x185898: 0x10000043  b           . + 4 + (0x43 << 2)
label_18589c:
    if (ctx->pc == 0x18589Cu) {
        ctx->pc = 0x1858A0u;
        goto label_1858a0;
    }
    ctx->pc = 0x185898u;
    {
        const bool branch_taken_0x185898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185898) {
            ctx->pc = 0x1859A8u;
            goto label_1859a8;
        }
    }
    ctx->pc = 0x1858A0u;
label_1858a0:
    // 0x1858a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1858a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1858a4:
    // 0x1858a4: 0x0  nop
    ctx->pc = 0x1858a4u;
    // NOP
label_1858a8:
    // 0x1858a8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1858a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1858ac:
    // 0x1858ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1858acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1858b0:
    // 0x1858b0: 0x0  nop
    ctx->pc = 0x1858b0u;
    // NOP
label_1858b4:
    // 0x1858b4: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1858b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1858b8:
    // 0x1858b8: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1858b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_1858bc:
    // 0x1858bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1858bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1858c0:
    // 0x1858c0: 0x0  nop
    ctx->pc = 0x1858c0u;
    // NOP
label_1858c4:
    // 0x1858c4: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1858c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1858c8:
    // 0x1858c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1858c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1858cc:
    // 0x1858cc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1858ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1858d0:
    // 0x1858d0: 0xc04dee4  jal         func_137B90
label_1858d4:
    if (ctx->pc == 0x1858D4u) {
        ctx->pc = 0x1858D8u;
        goto label_1858d8;
    }
    ctx->pc = 0x1858D0u;
    SET_GPR_U32(ctx, 31, 0x1858D8u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1858D0u, 0x1858D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1858D8u;
label_1858d8:
    // 0x1858d8: 0x10000033  b           . + 4 + (0x33 << 2)
label_1858dc:
    if (ctx->pc == 0x1858DCu) {
        ctx->pc = 0x1858E0u;
        goto label_1858e0;
    }
    ctx->pc = 0x1858D8u;
    {
        const bool branch_taken_0x1858d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1858d8) {
            ctx->pc = 0x1859A8u;
            goto label_1859a8;
        }
    }
    ctx->pc = 0x1858E0u;
label_1858e0:
    // 0x1858e0: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x1858e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
label_1858e4:
    // 0x1858e4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1858e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1858e8:
    // 0x1858e8: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x1858e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_1858ec:
    // 0x1858ec: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
label_1858f0:
    if (ctx->pc == 0x1858F0u) {
        ctx->pc = 0x1858F4u;
        goto label_1858f4;
    }
    ctx->pc = 0x1858ECu;
    {
        const bool branch_taken_0x1858ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1858ec) {
            ctx->pc = 0x185924u;
            goto label_185924;
        }
    }
    ctx->pc = 0x1858F4u;
label_1858f4:
    // 0x1858f4: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1858f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_1858f8:
    // 0x1858f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1858f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1858fc:
    // 0x1858fc: 0x0  nop
    ctx->pc = 0x1858fcu;
    // NOP
label_185900:
    // 0x185900: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x185900u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_185904:
    // 0x185904: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x185904u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_185908:
    // 0x185908: 0x0  nop
    ctx->pc = 0x185908u;
    // NOP
label_18590c:
    // 0x18590c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x18590cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_185910:
    // 0x185910: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x185910u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_185914:
    // 0x185914: 0x0  nop
    ctx->pc = 0x185914u;
    // NOP
label_185918:
    // 0x185918: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x185918u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_18591c:
    // 0x18591c: 0x1000000b  b           . + 4 + (0xB << 2)
label_185920:
    if (ctx->pc == 0x185920u) {
        ctx->pc = 0x185924u;
        goto label_185924;
    }
    ctx->pc = 0x18591Cu;
    {
        const bool branch_taken_0x18591c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18591c) {
            ctx->pc = 0x18594Cu;
            goto label_18594c;
        }
    }
    ctx->pc = 0x185924u;
label_185924:
    // 0x185924: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x185924u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_185928:
    // 0x185928: 0x0  nop
    ctx->pc = 0x185928u;
    // NOP
label_18592c:
    // 0x18592c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x18592cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_185930:
    // 0x185930: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x185930u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_185934:
    // 0x185934: 0x0  nop
    ctx->pc = 0x185934u;
    // NOP
label_185938:
    // 0x185938: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x185938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_18593c:
    // 0x18593c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x18593cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_185940:
    // 0x185940: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x185940u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_185944:
    // 0x185944: 0x0  nop
    ctx->pc = 0x185944u;
    // NOP
label_185948:
    // 0x185948: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x185948u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_18594c:
    // 0x18594c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x18594cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_185950:
    // 0x185950: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x185950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_185954:
    // 0x185954: 0xc04dee4  jal         func_137B90
label_185958:
    if (ctx->pc == 0x185958u) {
        ctx->pc = 0x18595Cu;
        goto label_18595c;
    }
    ctx->pc = 0x185954u;
    SET_GPR_U32(ctx, 31, 0x18595Cu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x185954u, 0x18595Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18595Cu;
label_18595c:
    // 0x18595c: 0x10000012  b           . + 4 + (0x12 << 2)
label_185960:
    if (ctx->pc == 0x185960u) {
        ctx->pc = 0x185964u;
        goto label_185964;
    }
    ctx->pc = 0x18595Cu;
    {
        const bool branch_taken_0x18595c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18595c) {
            ctx->pc = 0x1859A8u;
            goto label_1859a8;
        }
    }
    ctx->pc = 0x185964u;
label_185964:
    // 0x185964: 0x3c023f69  lui         $v0, 0x3F69
    ctx->pc = 0x185964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16233 << 16));
label_185968:
    // 0x185968: 0x34425c96  ori         $v0, $v0, 0x5C96
    ctx->pc = 0x185968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23702);
label_18596c:
    // 0x18596c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18596cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_185970:
    // 0x185970: 0x0  nop
    ctx->pc = 0x185970u;
    // NOP
label_185974:
    // 0x185974: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x185974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_185978:
    // 0x185978: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x185978u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18597c:
    // 0x18597c: 0x0  nop
    ctx->pc = 0x18597cu;
    // NOP
label_185980:
    // 0x185980: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x185980u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_185984:
    // 0x185984: 0x3c02bed2  lui         $v0, 0xBED2
    ctx->pc = 0x185984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48850 << 16));
label_185988:
    // 0x185988: 0x344281dc  ori         $v0, $v0, 0x81DC
    ctx->pc = 0x185988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33244);
label_18598c:
    // 0x18598c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18598cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_185990:
    // 0x185990: 0x0  nop
    ctx->pc = 0x185990u;
    // NOP
label_185994:
    // 0x185994: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x185994u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_185998:
    // 0x185998: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x185998u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_18599c:
    // 0x18599c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x18599cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1859a0:
    // 0x1859a0: 0xc04dee4  jal         func_137B90
label_1859a4:
    if (ctx->pc == 0x1859A4u) {
        ctx->pc = 0x1859A8u;
        goto label_1859a8;
    }
    ctx->pc = 0x1859A0u;
    SET_GPR_U32(ctx, 31, 0x1859A8u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1859A0u, 0x1859A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1859A8u;
label_1859a8:
    // 0x1859a8: 0x93838846  lbu         $v1, -0x77BA($gp)
    ctx->pc = 0x1859a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
label_1859ac:
    // 0x1859ac: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1859acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1859b0:
    // 0x1859b0: 0x2065ffda  addi        $a1, $v1, -0x26
    ctx->pc = 0x1859b0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)4294967258, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_1859b4:
    // 0x1859b4: 0x2ca10028  sltiu       $at, $a1, 0x28
    ctx->pc = 0x1859b4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)40) ? 1 : 0);
label_1859b8:
    // 0x1859b8: 0x10200036  beqz        $at, . + 4 + (0x36 << 2)
label_1859bc:
    if (ctx->pc == 0x1859BCu) {
        ctx->pc = 0x1859C0u;
        goto label_1859c0;
    }
    ctx->pc = 0x1859B8u;
    {
        const bool branch_taken_0x1859b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1859b8) {
            ctx->pc = 0x185A94u;
            goto label_185a94;
        }
    }
    ctx->pc = 0x1859C0u;
label_1859c0:
    // 0x1859c0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1859c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_1859c4:
    // 0x1859c4: 0x24645700  addiu       $a0, $v1, 0x5700
    ctx->pc = 0x1859c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 22272));
label_1859c8:
    // 0x1859c8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1859c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_1859cc:
    // 0x1859cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1859ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1859d0:
    // 0x1859d0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1859d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1859d4:
    // 0x1859d4: 0x600008  jr          $v1
label_1859d8:
    if (ctx->pc == 0x1859D8u) {
        ctx->pc = 0x1859DCu;
        goto label_1859dc;
    }
    ctx->pc = 0x1859D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1859D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1859DCu;
label_1859dc:
    // 0x1859dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1859dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1859e0:
    // 0x1859e0: 0x0  nop
    ctx->pc = 0x1859e0u;
    // NOP
label_1859e4:
    // 0x1859e4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1859e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1859e8:
    // 0x1859e8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1859e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1859ec:
    // 0x1859ec: 0x0  nop
    ctx->pc = 0x1859ecu;
    // NOP
label_1859f0:
    // 0x1859f0: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x1859f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_1859f4:
    // 0x1859f4: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1859f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_1859f8:
    // 0x1859f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1859f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1859fc:
    // 0x1859fc: 0x0  nop
    ctx->pc = 0x1859fcu;
    // NOP
label_185a00:
    // 0x185a00: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x185a00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_185a04:
    // 0x185a04: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x185a04u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_185a08:
    // 0x185a08: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x185a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_185a0c:
    // 0x185a0c: 0xc04dee4  jal         func_137B90
label_185a10:
    if (ctx->pc == 0x185A10u) {
        ctx->pc = 0x185A14u;
        goto label_185a14;
    }
    ctx->pc = 0x185A0Cu;
    SET_GPR_U32(ctx, 31, 0x185A14u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x185A0Cu, 0x185A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185A14u;
label_185a14:
    // 0x185a14: 0x1000001f  b           . + 4 + (0x1F << 2)
label_185a18:
    if (ctx->pc == 0x185A18u) {
        ctx->pc = 0x185A1Cu;
        goto label_185a1c;
    }
    ctx->pc = 0x185A14u;
    {
        const bool branch_taken_0x185a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185a14) {
            ctx->pc = 0x185A94u;
            goto label_185a94;
        }
    }
    ctx->pc = 0x185A1Cu;
label_185a1c:
    // 0x185a1c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x185a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
label_185a20:
    // 0x185a20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x185a20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_185a24:
    // 0x185a24: 0x0  nop
    ctx->pc = 0x185a24u;
    // NOP
label_185a28:
    // 0x185a28: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x185a28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_185a2c:
    // 0x185a2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x185a2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_185a30:
    // 0x185a30: 0x0  nop
    ctx->pc = 0x185a30u;
    // NOP
label_185a34:
    // 0x185a34: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x185a34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_185a38:
    // 0x185a38: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x185a38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_185a3c:
    // 0x185a3c: 0x0  nop
    ctx->pc = 0x185a3cu;
    // NOP
label_185a40:
    // 0x185a40: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x185a40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_185a44:
    // 0x185a44: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x185a44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_185a48:
    // 0x185a48: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x185a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_185a4c:
    // 0x185a4c: 0xc04dee4  jal         func_137B90
label_185a50:
    if (ctx->pc == 0x185A50u) {
        ctx->pc = 0x185A54u;
        goto label_185a54;
    }
    ctx->pc = 0x185A4Cu;
    SET_GPR_U32(ctx, 31, 0x185A54u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x185A4Cu, 0x185A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185A54u;
label_185a54:
    // 0x185a54: 0x1000000f  b           . + 4 + (0xF << 2)
label_185a58:
    if (ctx->pc == 0x185A58u) {
        ctx->pc = 0x185A5Cu;
        goto label_185a5c;
    }
    ctx->pc = 0x185A54u;
    {
        const bool branch_taken_0x185a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185a54) {
            ctx->pc = 0x185A94u;
            goto label_185a94;
        }
    }
    ctx->pc = 0x185A5Cu;
label_185a5c:
    // 0x185a5c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x185a5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_185a60:
    // 0x185a60: 0x0  nop
    ctx->pc = 0x185a60u;
    // NOP
label_185a64:
    // 0x185a64: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x185a64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_185a68:
    // 0x185a68: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x185a68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_185a6c:
    // 0x185a6c: 0x0  nop
    ctx->pc = 0x185a6cu;
    // NOP
label_185a70:
    // 0x185a70: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x185a70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_185a74:
    // 0x185a74: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x185a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_185a78:
    // 0x185a78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x185a78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_185a7c:
    // 0x185a7c: 0x0  nop
    ctx->pc = 0x185a7cu;
    // NOP
label_185a80:
    // 0x185a80: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x185a80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_185a84:
    // 0x185a84: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x185a84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_185a88:
    // 0x185a88: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x185a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_185a8c:
    // 0x185a8c: 0xc04dee4  jal         func_137B90
label_185a90:
    if (ctx->pc == 0x185A90u) {
        ctx->pc = 0x185A94u;
        goto label_185a94;
    }
    ctx->pc = 0x185A8Cu;
    SET_GPR_U32(ctx, 31, 0x185A94u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x185A8Cu, 0x185A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185A94u;
label_185a94:
    // 0x185a94: 0x93838846  lbu         $v1, -0x77BA($gp)
    ctx->pc = 0x185a94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
label_185a98:
    // 0x185a98: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x185a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_185a9c:
    // 0x185a9c: 0x28610012  slti        $at, $v1, 0x12
    ctx->pc = 0x185a9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
label_185aa0:
    // 0x185aa0: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
label_185aa4:
    if (ctx->pc == 0x185AA4u) {
        ctx->pc = 0x185AA8u;
        goto label_185aa8;
    }
    ctx->pc = 0x185AA0u;
    {
        const bool branch_taken_0x185aa0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x185aa0) {
            ctx->pc = 0x185AB4u;
            goto label_185ab4;
        }
    }
    ctx->pc = 0x185AA8u;
label_185aa8:
    // 0x185aa8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x185aa8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_185aac:
    // 0x185aac: 0xc04e338  jal         func_138CE0
label_185ab0:
    if (ctx->pc == 0x185AB0u) {
        ctx->pc = 0x185AB4u;
        goto label_185ab4;
    }
    ctx->pc = 0x185AACu;
    SET_GPR_U32(ctx, 31, 0x185AB4u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x185AACu, 0x185AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185AB4u;
label_185ab4:
    // 0x185ab4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x185ab4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_185ab8:
    // 0x185ab8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x185ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_185abc:
    // 0x185abc: 0x3e00008  jr          $ra
label_185ac0:
    if (ctx->pc == 0x185AC0u) {
        ctx->pc = 0x185AC4u;
        goto label_185ac4;
    }
    ctx->pc = 0x185ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185AC4u;
label_185ac4:
    // 0x185ac4: 0x0  nop
    ctx->pc = 0x185ac4u;
    // NOP
label_185ac8:
    // 0x185ac8: 0x0  nop
    ctx->pc = 0x185ac8u;
    // NOP
label_185acc:
    // 0x185acc: 0x0  nop
    ctx->pc = 0x185accu;
    // NOP
    ctx->pc = 0x185ad0u;
}
