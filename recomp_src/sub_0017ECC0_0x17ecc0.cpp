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

// Function: sub_0017ECC0
// Address: 0x17ecc0 - 0x180920
void sub_0017ECC0_0x17ecc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017ECC0_0x17ecc0");
#endif

    switch (ctx->pc) {
        case 0x17ed14u: goto label_17ed14;
        case 0x17ed20u: goto label_17ed20;
        case 0x17ed50u: goto label_17ed50;
        case 0x17eda0u: goto label_17eda0;
        case 0x17edacu: goto label_17edac;
        case 0x17ee3cu: goto label_17ee3c;
        case 0x17eeb0u: goto label_17eeb0;
        case 0x17eebcu: goto label_17eebc;
        case 0x17eee0u: goto label_17eee0;
        case 0x17eef0u: goto label_17eef0;
        case 0x17ef00u: goto label_17ef00;
        case 0x17ef48u: goto label_17ef48;
        case 0x17ef68u: goto label_17ef68;
        case 0x17ef74u: goto label_17ef74;
        case 0x17f008u: goto label_17f008;
        case 0x17f07cu: goto label_17f07c;
        case 0x17f088u: goto label_17f088;
        case 0x17f0acu: goto label_17f0ac;
        case 0x17f0bcu: goto label_17f0bc;
        case 0x17f0c8u: goto label_17f0c8;
        case 0x17f110u: goto label_17f110;
        case 0x17f130u: goto label_17f130;
        case 0x17f13cu: goto label_17f13c;
        case 0x17f1d0u: goto label_17f1d0;
        case 0x17f244u: goto label_17f244;
        case 0x17f250u: goto label_17f250;
        case 0x17f27cu: goto label_17f27c;
        case 0x17f28cu: goto label_17f28c;
        case 0x17f298u: goto label_17f298;
        case 0x17f2e0u: goto label_17f2e0;
        case 0x17f300u: goto label_17f300;
        case 0x17f30cu: goto label_17f30c;
        case 0x17f39cu: goto label_17f39c;
        case 0x17f410u: goto label_17f410;
        case 0x17f41cu: goto label_17f41c;
        case 0x17f440u: goto label_17f440;
        case 0x17f450u: goto label_17f450;
        case 0x17f460u: goto label_17f460;
        case 0x17f4a8u: goto label_17f4a8;
        case 0x17f4c8u: goto label_17f4c8;
        case 0x17f4d4u: goto label_17f4d4;
        case 0x17f560u: goto label_17f560;
        case 0x17f5d4u: goto label_17f5d4;
        case 0x17f5e0u: goto label_17f5e0;
        case 0x17f604u: goto label_17f604;
        case 0x17f610u: goto label_17f610;
        case 0x17f620u: goto label_17f620;
        case 0x17f668u: goto label_17f668;
        case 0x17f688u: goto label_17f688;
        case 0x17f694u: goto label_17f694;
        case 0x17f730u: goto label_17f730;
        case 0x17f7a4u: goto label_17f7a4;
        case 0x17f7b0u: goto label_17f7b0;
        case 0x17f7dcu: goto label_17f7dc;
        case 0x17f7ecu: goto label_17f7ec;
        case 0x17f7f8u: goto label_17f7f8;
        case 0x17f840u: goto label_17f840;
        case 0x17f8e4u: goto label_17f8e4;
        case 0x17f8f0u: goto label_17f8f0;
        case 0x17f914u: goto label_17f914;
        case 0x17f924u: goto label_17f924;
        case 0x17f930u: goto label_17f930;
        case 0x17f950u: goto label_17f950;
        case 0x17f95cu: goto label_17f95c;
        case 0x17f9ecu: goto label_17f9ec;
        case 0x17fa60u: goto label_17fa60;
        case 0x17fa6cu: goto label_17fa6c;
        case 0x17fa98u: goto label_17fa98;
        case 0x17faa8u: goto label_17faa8;
        case 0x17fab8u: goto label_17fab8;
        case 0x17faf8u: goto label_17faf8;
        case 0x17fb18u: goto label_17fb18;
        case 0x17fb24u: goto label_17fb24;
        case 0x17fbacu: goto label_17fbac;
        case 0x17fc20u: goto label_17fc20;
        case 0x17fc2cu: goto label_17fc2c;
        case 0x17fc50u: goto label_17fc50;
        case 0x17fc60u: goto label_17fc60;
        case 0x17fc70u: goto label_17fc70;
        case 0x17fca8u: goto label_17fca8;
        case 0x17fcc8u: goto label_17fcc8;
        case 0x17fcd4u: goto label_17fcd4;
        case 0x17fd60u: goto label_17fd60;
        case 0x17fdd4u: goto label_17fdd4;
        case 0x17fde0u: goto label_17fde0;
        case 0x17fe04u: goto label_17fe04;
        case 0x17fe14u: goto label_17fe14;
        case 0x17fe20u: goto label_17fe20;
        case 0x17fe60u: goto label_17fe60;
        case 0x17fe80u: goto label_17fe80;
        case 0x17fe8cu: goto label_17fe8c;
        case 0x17ff1cu: goto label_17ff1c;
        case 0x17ff90u: goto label_17ff90;
        case 0x17ff9cu: goto label_17ff9c;
        case 0x17ffc8u: goto label_17ffc8;
        case 0x17ffd8u: goto label_17ffd8;
        case 0x17ffe8u: goto label_17ffe8;
        case 0x180030u: goto label_180030;
        case 0x180050u: goto label_180050;
        case 0x18005cu: goto label_18005c;
        case 0x1800e4u: goto label_1800e4;
        case 0x180158u: goto label_180158;
        case 0x180164u: goto label_180164;
        case 0x18018cu: goto label_18018c;
        case 0x18019cu: goto label_18019c;
        case 0x1801a8u: goto label_1801a8;
        case 0x1801f0u: goto label_1801f0;
        case 0x180210u: goto label_180210;
        case 0x18021cu: goto label_18021c;
        case 0x1802b4u: goto label_1802b4;
        case 0x180328u: goto label_180328;
        case 0x180334u: goto label_180334;
        case 0x180358u: goto label_180358;
        case 0x180368u: goto label_180368;
        case 0x180378u: goto label_180378;
        case 0x1803c0u: goto label_1803c0;
        case 0x1803e0u: goto label_1803e0;
        case 0x1803ecu: goto label_1803ec;
        case 0x180474u: goto label_180474;
        case 0x1804e8u: goto label_1804e8;
        case 0x1804f4u: goto label_1804f4;
        case 0x180518u: goto label_180518;
        case 0x180528u: goto label_180528;
        case 0x180538u: goto label_180538;
        case 0x180580u: goto label_180580;
        case 0x1805a0u: goto label_1805a0;
        case 0x1805acu: goto label_1805ac;
        case 0x180634u: goto label_180634;
        case 0x1806a8u: goto label_1806a8;
        case 0x1806b4u: goto label_1806b4;
        case 0x1806dcu: goto label_1806dc;
        case 0x1806ecu: goto label_1806ec;
        case 0x1806f8u: goto label_1806f8;
        case 0x180740u: goto label_180740;
        case 0x180760u: goto label_180760;
        case 0x18076cu: goto label_18076c;
        case 0x1807f4u: goto label_1807f4;
        case 0x180868u: goto label_180868;
        case 0x180874u: goto label_180874;
        case 0x1808a0u: goto label_1808a0;
        case 0x1808b0u: goto label_1808b0;
        case 0x1808c0u: goto label_1808c0;
        default: break;
    }

    ctx->pc = 0x17ecc0u;

    // 0x17ecc0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x17ecc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x17ecc4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x17ecc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x17ecc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17ecc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17eccc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17ecccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17ecd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17ecd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17ecd4: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x17ecd4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x17ecd8: 0xa3a50060  sb          $a1, 0x60($sp)
    ctx->pc = 0x17ecd8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 5));
    // 0x17ecdc: 0xa3a60068  sb          $a2, 0x68($sp)
    ctx->pc = 0x17ecdcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 6));
    // 0x17ece0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x17ece0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17ece4: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x17ece4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17ece8: 0x24e30028  addiu       $v1, $a3, 0x28
    ctx->pc = 0x17ece8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 40));
    // 0x17ecec: 0x2866003c  slti        $a2, $v1, 0x3C
    ctx->pc = 0x17ececu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x17ecf0: 0x14c0000b  bnez        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x17ECF0u;
    {
        const bool branch_taken_0x17ecf0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ecf0) {
            ctx->pc = 0x17ED20u;
            goto label_17ed20;
        }
    }
    ctx->pc = 0x17ECF8u;
    // 0x17ecf8: 0x93a60058  lbu         $a2, 0x58($sp)
    ctx->pc = 0x17ecf8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17ecfc: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x17ecfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17ed00: 0x2483ffec  addiu       $v1, $a0, -0x14
    ctx->pc = 0x17ed00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
    // 0x17ed04: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17ed04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17ed08: 0x93a50068  lbu         $a1, 0x68($sp)
    ctx->pc = 0x17ed08u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17ed0c: 0xc05fa0c  jal         func_17E830
    ctx->pc = 0x17ED0Cu;
    SET_GPR_U32(ctx, 31, 0x17ED14u);
    ctx->pc = 0x17E830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E830u, 0x17ED0Cu, 0x17ED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ED14u;
label_17ed14:
    // 0x17ed14: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17ed14u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17ed18: 0x100006f9  b           . + 4 + (0x6F9 << 2)
    ctx->pc = 0x17ED18u;
    {
        const bool branch_taken_0x17ed18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ed18) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17ED20u;
label_17ed20:
    // 0x17ed20: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x17ed20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17ed24: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x17ed24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17ed28: 0x24a90028  addiu       $t1, $a1, 0x28
    ctx->pc = 0x17ed28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    // 0x17ed2c: 0x312300ff  andi        $v1, $t1, 0xFF
    ctx->pc = 0x17ed2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x17ed30: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x17ed30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17ed34: 0x70c09628  paddub      $s2, $a2, $zero
    ctx->pc = 0x17ed34u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17ed38: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x17ed38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17ed3c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x17ED3Cu;
    {
        const bool branch_taken_0x17ed3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ed3c) {
            ctx->pc = 0x17ED54u;
            goto label_17ed54;
        }
    }
    ctx->pc = 0x17ED44u;
    // 0x17ed44: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17ed44u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17ed48: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17ED48u;
    SET_GPR_U32(ctx, 31, 0x17ED50u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17ED48u, 0x17ED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ED50u;
label_17ed50:
    // 0x17ed50: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17ed50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17ed54:
    // 0x17ed54: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x17ed54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x17ed58: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x17ed58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17ed5c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17ed5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17ed60: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17ed60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17ed64: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x17ed64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17ed68: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17ed68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17ed6c: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17ed6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17ed70: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x17ed70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17ed74: 0xa0c70000  sb          $a3, 0x0($a2)
    ctx->pc = 0x17ed74u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x17ed78: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x17ed78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17ed7c: 0xa3a30058  sb          $v1, 0x58($sp)
    ctx->pc = 0x17ed7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 3));
    // 0x17ed80: 0x93a80058  lbu         $t0, 0x58($sp)
    ctx->pc = 0x17ed80u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17ed84: 0x310600ff  andi        $a2, $t0, 0xFF
    ctx->pc = 0x17ed84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x17ed88: 0x28c10005  slti        $at, $a2, 0x5
    ctx->pc = 0x17ed88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x17ed8c: 0x1020006e  beqz        $at, . + 4 + (0x6E << 2)
    ctx->pc = 0x17ED8Cu;
    {
        const bool branch_taken_0x17ed8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ed8c) {
            ctx->pc = 0x17EF48u;
            goto label_17ef48;
        }
    }
    ctx->pc = 0x17ED94u;
    // 0x17ed94: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17ed94u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17ed98: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x17ED98u;
    {
        const bool branch_taken_0x17ed98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ed98) {
            ctx->pc = 0x17EF30u;
            goto label_17ef30;
        }
    }
    ctx->pc = 0x17EDA0u;
label_17eda0:
    // 0x17eda0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17eda0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17eda4: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x17EDA4u;
    {
        const bool branch_taken_0x17eda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17eda4) {
            ctx->pc = 0x17EF10u;
            goto label_17ef10;
        }
    }
    ctx->pc = 0x17EDACu;
label_17edac:
    // 0x17edac: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x17edacu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17edb0: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x17edb0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17edb4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17edb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17edb8: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x17edb8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17edbc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17edbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17edc0: 0x24839a38  addiu       $v1, $a0, -0x65C8
    ctx->pc = 0x17edc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941240));
    // 0x17edc4: 0x655021  addu        $t2, $v1, $a1
    ctx->pc = 0x17edc4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17edc8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17edc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17edcc: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x17edccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x17edd0: 0x90680000  lbu         $t0, 0x0($v1)
    ctx->pc = 0x17edd0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17edd4: 0x310600ff  andi        $a2, $t0, 0xFF
    ctx->pc = 0x17edd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x17edd8: 0x14e60049  bne         $a3, $a2, . + 4 + (0x49 << 2)
    ctx->pc = 0x17EDD8u;
    {
        const bool branch_taken_0x17edd8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x17edd8) {
            ctx->pc = 0x17EF00u;
            goto label_17ef00;
        }
    }
    ctx->pc = 0x17EDE0u;
    // 0x17ede0: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x17ede0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17ede4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17ede4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17ede8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x17ede8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17edec: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17edecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17edf0: 0x24659a38  addiu       $a1, $v1, -0x65C8
    ctx->pc = 0x17edf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941240));
    // 0x17edf4: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x17edf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17edf8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x17edf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17edfc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x17edfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17ee00: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x17ee00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x17ee04: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x17ee04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17ee08: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x17EE08u;
    {
        const bool branch_taken_0x17ee08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ee08) {
            ctx->pc = 0x17EEF8u;
            goto label_17eef8;
        }
    }
    ctx->pc = 0x17EE10u;
    // 0x17ee10: 0x2609000c  addiu       $t1, $s0, 0xC
    ctx->pc = 0x17ee10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x17ee14: 0x312300ff  andi        $v1, $t1, 0xFF
    ctx->pc = 0x17ee14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x17ee18: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17ee18u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17ee1c: 0x26240015  addiu       $a0, $s1, 0x15
    ctx->pc = 0x17ee1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 21));
    // 0x17ee20: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x17ee20u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17ee24: 0x70c08e28  paddub      $s1, $a2, $zero
    ctx->pc = 0x17ee24u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17ee28: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x17ee28u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x17ee2c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x17ee2cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x17ee30: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x17ee30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17ee34: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x17EE34u;
    SET_GPR_U32(ctx, 31, 0x17EE3Cu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x17EE34u, 0x17EE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EE3Cu;
label_17ee3c:
    // 0x17ee3c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17ee3cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17ee40: 0x93a40060  lbu         $a0, 0x60($sp)
    ctx->pc = 0x17ee40u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17ee44: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x17ee44u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17ee48: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x17ee48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x17ee4c: 0x672821  addu        $a1, $v1, $a3
    ctx->pc = 0x17ee4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x17ee50: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17ee50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17ee54: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17ee54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17ee58: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x17ee58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17ee5c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x17ee5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x17ee60: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x17ee60u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17ee64: 0x93b10060  lbu         $s1, 0x60($sp)
    ctx->pc = 0x17ee64u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17ee68: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17ee68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17ee6c: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x17ee6cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17ee70: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x17ee70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x17ee74: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17ee74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17ee78: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17ee78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17ee7c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x17ee7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17ee80: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x17ee80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x17ee84: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17ee84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17ee88: 0x2464fffc  addiu       $a0, $v1, -0x4
    ctx->pc = 0x17ee88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x17ee8c: 0x27838070  addiu       $v1, $gp, -0x7F90
    ctx->pc = 0x17ee8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x17ee90: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x17ee90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17ee94: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x17ee94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x17ee98: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17ee98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17ee9c: 0x15040007  bne         $t0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17EE9Cu;
    {
        const bool branch_taken_0x17ee9c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 4));
        if (branch_taken_0x17ee9c) {
            ctx->pc = 0x17EEBCu;
            goto label_17eebc;
        }
    }
    ctx->pc = 0x17EEA4u;
    // 0x17eea4: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17eea4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17eea8: 0xc061578  jal         func_1855E0
    ctx->pc = 0x17EEA8u;
    SET_GPR_U32(ctx, 31, 0x17EEB0u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x17EEA8u, 0x17EEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EEB0u;
label_17eeb0:
    // 0x17eeb0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17eeb0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17eeb4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x17EEB4u;
    {
        const bool branch_taken_0x17eeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17eeb4) {
            ctx->pc = 0x17EEF8u;
            goto label_17eef8;
        }
    }
    ctx->pc = 0x17EEBCu;
label_17eebc:
    // 0x17eebc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17eebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17eec0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17eec0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17eec4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x17eec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x17eec8: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x17eec8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x17eecc: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x17eeccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17eed0: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x17eed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x17eed4: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x17eed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x17eed8: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x17EED8u;
    SET_GPR_U32(ctx, 31, 0x17EEE0u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x17EED8u, 0x17EEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EEE0u;
label_17eee0:
    // 0x17eee0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17eee0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17eee4: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17eee4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17eee8: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17EEE8u;
    SET_GPR_U32(ctx, 31, 0x17EEF0u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17EEE8u, 0x17EEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17EEF0u;
label_17eef0:
    // 0x17eef0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17eef0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17eef4: 0x0  nop
    ctx->pc = 0x17eef4u;
    // NOP
label_17eef8:
    // 0x17eef8: 0x10000681  b           . + 4 + (0x681 << 2)
    ctx->pc = 0x17EEF8u;
    {
        const bool branch_taken_0x17eef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17eef8) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17EF00u;
label_17ef00:
    // 0x17ef00: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x17ef00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17ef04: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x17ef04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17ef08: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17ef08u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17ef0c: 0x0  nop
    ctx->pc = 0x17ef0cu;
    // NOP
label_17ef10:
    // 0x17ef10: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17ef10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17ef14: 0x28640004  slti        $a0, $v1, 0x4
    ctx->pc = 0x17ef14u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17ef18: 0x1480ffa4  bnez        $a0, . + 4 + (-0x5C << 2)
    ctx->pc = 0x17EF18u;
    {
        const bool branch_taken_0x17ef18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ef18) {
            ctx->pc = 0x17EDACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17edac;
        }
    }
    ctx->pc = 0x17EF20u;
    // 0x17ef20: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x17ef20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17ef24: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17ef24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17ef28: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17ef28u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17ef2c: 0x0  nop
    ctx->pc = 0x17ef2cu;
    // NOP
label_17ef30:
    // 0x17ef30: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17ef30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17ef34: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x17ef34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17ef38: 0x1460ff99  bnez        $v1, . + 4 + (-0x67 << 2)
    ctx->pc = 0x17EF38u;
    {
        const bool branch_taken_0x17ef38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ef38) {
            ctx->pc = 0x17EDA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17eda0;
        }
    }
    ctx->pc = 0x17EF40u;
    // 0x17ef40: 0x1000066f  b           . + 4 + (0x66F << 2)
    ctx->pc = 0x17EF40u;
    {
        const bool branch_taken_0x17ef40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ef40) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17EF48u;
label_17ef48:
    // 0x17ef48: 0x93a60058  lbu         $a2, 0x58($sp)
    ctx->pc = 0x17ef48u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17ef4c: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x17ef4cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17ef50: 0x28e1000a  slti        $at, $a3, 0xA
    ctx->pc = 0x17ef50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x17ef54: 0x1020006e  beqz        $at, . + 4 + (0x6E << 2)
    ctx->pc = 0x17EF54u;
    {
        const bool branch_taken_0x17ef54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ef54) {
            ctx->pc = 0x17F110u;
            goto label_17f110;
        }
    }
    ctx->pc = 0x17EF5Cu;
    // 0x17ef5c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17ef5cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17ef60: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x17EF60u;
    {
        const bool branch_taken_0x17ef60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ef60) {
            ctx->pc = 0x17F0F8u;
            goto label_17f0f8;
        }
    }
    ctx->pc = 0x17EF68u;
label_17ef68:
    // 0x17ef68: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17ef68u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17ef6c: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x17EF6Cu;
    {
        const bool branch_taken_0x17ef6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ef6c) {
            ctx->pc = 0x17F0D8u;
            goto label_17f0d8;
        }
    }
    ctx->pc = 0x17EF74u;
label_17ef74:
    // 0x17ef74: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x17ef74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17ef78: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x17ef78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17ef7c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17ef7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17ef80: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x17ef80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17ef84: 0x834021  addu        $t0, $a0, $v1
    ctx->pc = 0x17ef84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17ef88: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17ef88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17ef8c: 0x24649a20  addiu       $a0, $v1, -0x65E0
    ctx->pc = 0x17ef8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941216));
    // 0x17ef90: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x17ef90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x17ef94: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x17ef94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17ef98: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x17ef98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x17ef9c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x17ef9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17efa0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17efa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17efa4: 0x14a30048  bne         $a1, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x17EFA4u;
    {
        const bool branch_taken_0x17efa4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x17efa4) {
            ctx->pc = 0x17F0C8u;
            goto label_17f0c8;
        }
    }
    ctx->pc = 0x17EFACu;
    // 0x17efac: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x17efacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17efb0: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x17efb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17efb4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17efb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17efb8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17efb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17efbc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17efbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17efc0: 0x24659a20  addiu       $a1, $v1, -0x65E0
    ctx->pc = 0x17efc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941216));
    // 0x17efc4: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x17efc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17efc8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17efc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17efcc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17efccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17efd0: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x17efd0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17efd4: 0x93a60068  lbu         $a2, 0x68($sp)
    ctx->pc = 0x17efd4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17efd8: 0x10c00039  beqz        $a2, . + 4 + (0x39 << 2)
    ctx->pc = 0x17EFD8u;
    {
        const bool branch_taken_0x17efd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17efd8) {
            ctx->pc = 0x17F0C0u;
            goto label_17f0c0;
        }
    }
    ctx->pc = 0x17EFE0u;
    // 0x17efe0: 0x26020009  addiu       $v0, $s0, 0x9
    ctx->pc = 0x17efe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 9));
    // 0x17efe4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x17efe4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17efe8: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x17efe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x17efec: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x17efecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17eff0: 0x70c08e28  paddub      $s1, $a2, $zero
    ctx->pc = 0x17eff0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17eff4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x17eff4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x17eff8: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x17eff8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x17effc: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x17effcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17f000: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x17F000u;
    SET_GPR_U32(ctx, 31, 0x17F008u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x17F000u, 0x17F008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F008u;
label_17f008:
    // 0x17f008: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f008u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f00c: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x17f00cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17f010: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x17f010u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f014: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x17f014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x17f018: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x17f018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x17f01c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17f01cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17f020: 0x24719a90  addiu       $s1, $v1, -0x6570
    ctx->pc = 0x17f020u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17f024: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x17f024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x17f028: 0x90670002  lbu         $a3, 0x2($v1)
    ctx->pc = 0x17f028u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x17f02c: 0x30e900ff  andi        $t1, $a3, 0xFF
    ctx->pc = 0x17f02cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x17f030: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x17f030u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17f034: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17f034u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f038: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x17f038u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17f03c: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x17f03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17f040: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17f040u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17f044: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17f044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17f048: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17f048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17f04c: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x17f04cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x17f050: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17f050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f054: 0x2468fffc  addiu       $t0, $v1, -0x4
    ctx->pc = 0x17f054u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x17f058: 0x27838070  addiu       $v1, $gp, -0x7F90
    ctx->pc = 0x17f058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x17f05c: 0x683821  addu        $a3, $v1, $t0
    ctx->pc = 0x17f05cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x17f060: 0x90e50000  lbu         $a1, 0x0($a3)
    ctx->pc = 0x17f060u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x17f064: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x17f064u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17f068: 0x15240007  bne         $t1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17F068u;
    {
        const bool branch_taken_0x17f068 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 4));
        if (branch_taken_0x17f068) {
            ctx->pc = 0x17F088u;
            goto label_17f088;
        }
    }
    ctx->pc = 0x17F070u;
    // 0x17f070: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17f070u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17f074: 0xc061578  jal         func_1855E0
    ctx->pc = 0x17F074u;
    SET_GPR_U32(ctx, 31, 0x17F07Cu);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x17F074u, 0x17F07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F07Cu;
label_17f07c:
    // 0x17f07c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f07cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f080: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x17F080u;
    {
        const bool branch_taken_0x17f080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f080) {
            ctx->pc = 0x17F0C0u;
            goto label_17f0c0;
        }
    }
    ctx->pc = 0x17F088u;
label_17f088:
    // 0x17f088: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17f088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17f08c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17f08cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17f090: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x17f090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x17f094: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x17f094u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x17f098: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x17f098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17f09c: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x17f09cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x17f0a0: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x17f0a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x17f0a4: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x17F0A4u;
    SET_GPR_U32(ctx, 31, 0x17F0ACu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x17F0A4u, 0x17F0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F0ACu;
label_17f0ac:
    // 0x17f0ac: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f0acu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f0b0: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17f0b0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17f0b4: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17F0B4u;
    SET_GPR_U32(ctx, 31, 0x17F0BCu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17F0B4u, 0x17F0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F0BCu;
label_17f0bc:
    // 0x17f0bc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17f0bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17f0c0:
    // 0x17f0c0: 0x1000060f  b           . + 4 + (0x60F << 2)
    ctx->pc = 0x17F0C0u;
    {
        const bool branch_taken_0x17f0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f0c0) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17F0C8u;
label_17f0c8:
    // 0x17f0c8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x17f0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17f0cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17f0ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f0d0: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x17f0d0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x17f0d4: 0x0  nop
    ctx->pc = 0x17f0d4u;
    // NOP
label_17f0d8:
    // 0x17f0d8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17f0d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17f0dc: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x17f0dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17f0e0: 0x1460ffa4  bnez        $v1, . + 4 + (-0x5C << 2)
    ctx->pc = 0x17F0E0u;
    {
        const bool branch_taken_0x17f0e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f0e0) {
            ctx->pc = 0x17EF74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ef74;
        }
    }
    ctx->pc = 0x17F0E8u;
    // 0x17f0e8: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x17f0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17f0ec: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17f0ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f0f0: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17f0f0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17f0f4: 0x0  nop
    ctx->pc = 0x17f0f4u;
    // NOP
label_17f0f8:
    // 0x17f0f8: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x17f0f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17f0fc: 0x28c40006  slti        $a0, $a2, 0x6
    ctx->pc = 0x17f0fcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x17f100: 0x1480ff99  bnez        $a0, . + 4 + (-0x67 << 2)
    ctx->pc = 0x17F100u;
    {
        const bool branch_taken_0x17f100 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f100) {
            ctx->pc = 0x17EF68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ef68;
        }
    }
    ctx->pc = 0x17F108u;
    // 0x17f108: 0x100005fd  b           . + 4 + (0x5FD << 2)
    ctx->pc = 0x17F108u;
    {
        const bool branch_taken_0x17f108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f108) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17F110u;
label_17f110:
    // 0x17f110: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x17f110u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17f114: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17f114u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f118: 0x2881000f  slti        $at, $a0, 0xF
    ctx->pc = 0x17f118u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x17f11c: 0x10200070  beqz        $at, . + 4 + (0x70 << 2)
    ctx->pc = 0x17F11Cu;
    {
        const bool branch_taken_0x17f11c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f11c) {
            ctx->pc = 0x17F2E0u;
            goto label_17f2e0;
        }
    }
    ctx->pc = 0x17F124u;
    // 0x17f124: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17f124u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17f128: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x17F128u;
    {
        const bool branch_taken_0x17f128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f128) {
            ctx->pc = 0x17F2C8u;
            goto label_17f2c8;
        }
    }
    ctx->pc = 0x17F130u;
label_17f130:
    // 0x17f130: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17f130u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17f134: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x17F134u;
    {
        const bool branch_taken_0x17f134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f134) {
            ctx->pc = 0x17F2A8u;
            goto label_17f2a8;
        }
    }
    ctx->pc = 0x17F13Cu;
label_17f13c:
    // 0x17f13c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x17f13cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17f140: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x17f140u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f144: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x17f144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17f148: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17f148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17f14c: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x17f14cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f150: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17f150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17f154: 0x24649a10  addiu       $a0, $v1, -0x65F0
    ctx->pc = 0x17f154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941200));
    // 0x17f158: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x17f158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x17f15c: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17f15cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17f160: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x17f160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x17f164: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x17f164u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17f168: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17f168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f16c: 0x14a3004a  bne         $a1, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x17F16Cu;
    {
        const bool branch_taken_0x17f16c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x17f16c) {
            ctx->pc = 0x17F298u;
            goto label_17f298;
        }
    }
    ctx->pc = 0x17F174u;
    // 0x17f174: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x17f174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17f178: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17f178u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17f17c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x17f17cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17f180: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17f180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17f184: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17f184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17f188: 0x24639a10  addiu       $v1, $v1, -0x65F0
    ctx->pc = 0x17f188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941200));
    // 0x17f18c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x17f18cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f190: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17f190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17f194: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17f194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17f198: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x17f198u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17f19c: 0x93a60068  lbu         $a2, 0x68($sp)
    ctx->pc = 0x17f19cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17f1a0: 0x10c0003b  beqz        $a2, . + 4 + (0x3B << 2)
    ctx->pc = 0x17F1A0u;
    {
        const bool branch_taken_0x17f1a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f1a0) {
            ctx->pc = 0x17F290u;
            goto label_17f290;
        }
    }
    ctx->pc = 0x17F1A8u;
    // 0x17f1a8: 0x26060028  addiu       $a2, $s0, 0x28
    ctx->pc = 0x17f1a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x17f1ac: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x17f1acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17f1b0: 0x2623000f  addiu       $v1, $s1, 0xF
    ctx->pc = 0x17f1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 15));
    // 0x17f1b4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17f1b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f1b8: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17f1b8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17f1bc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x17f1bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x17f1c0: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x17f1c0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x17f1c4: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x17f1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17f1c8: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x17F1C8u;
    SET_GPR_U32(ctx, 31, 0x17F1D0u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x17F1C8u, 0x17F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F1D0u;
label_17f1d0:
    // 0x17f1d0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f1d0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f1d4: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x17f1d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17f1d8: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x17f1d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f1dc: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x17f1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x17f1e0: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x17f1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x17f1e4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17f1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17f1e8: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x17f1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17f1ec: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17f1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f1f0: 0x90860002  lbu         $a2, 0x2($a0)
    ctx->pc = 0x17f1f0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x17f1f4: 0x30c900ff  andi        $t1, $a2, 0xFF
    ctx->pc = 0x17f1f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17f1f8: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x17f1f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17f1fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17f1fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f200: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17f200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17f204: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x17f204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f208: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17f208u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17f20c: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17f20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17f210: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17f210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17f214: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x17f214u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x17f218: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x17f218u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f21c: 0x24c4fffc  addiu       $a0, $a2, -0x4
    ctx->pc = 0x17f21cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x17f220: 0x27838070  addiu       $v1, $gp, -0x7F90
    ctx->pc = 0x17f220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x17f224: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x17f224u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f228: 0x91070000  lbu         $a3, 0x0($t0)
    ctx->pc = 0x17f228u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x17f22c: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x17f22cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x17f230: 0x15240007  bne         $t1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17F230u;
    {
        const bool branch_taken_0x17f230 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 4));
        if (branch_taken_0x17f230) {
            ctx->pc = 0x17F250u;
            goto label_17f250;
        }
    }
    ctx->pc = 0x17F238u;
    // 0x17f238: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17f238u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17f23c: 0xc061578  jal         func_1855E0
    ctx->pc = 0x17F23Cu;
    SET_GPR_U32(ctx, 31, 0x17F244u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x17F23Cu, 0x17F244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F244u;
label_17f244:
    // 0x17f244: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f244u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f248: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x17F248u;
    {
        const bool branch_taken_0x17f248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f248) {
            ctx->pc = 0x17F290u;
            goto label_17f290;
        }
    }
    ctx->pc = 0x17F250u;
label_17f250:
    // 0x17f250: 0x3c0342b4  lui         $v1, 0x42B4
    ctx->pc = 0x17f250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17076 << 16));
    // 0x17f254: 0x34659734  ori         $a1, $v1, 0x9734
    ctx->pc = 0x17f254u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)38708);
    // 0x17f258: 0x44856800  mtc1        $a1, $f13
    ctx->pc = 0x17f258u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x17f25c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17f25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17f260: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17f260u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17f264: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x17f264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x17f268: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x17f268u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x17f26c: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x17f26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17f270: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x17f270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x17f274: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x17F274u;
    SET_GPR_U32(ctx, 31, 0x17F27Cu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x17F274u, 0x17F27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F27Cu;
label_17f27c:
    // 0x17f27c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f27cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f280: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17f280u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17f284: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17F284u;
    SET_GPR_U32(ctx, 31, 0x17F28Cu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17F284u, 0x17F28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F28Cu;
label_17f28c:
    // 0x17f28c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f28cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17f290:
    // 0x17f290: 0x1000059b  b           . + 4 + (0x59B << 2)
    ctx->pc = 0x17F290u;
    {
        const bool branch_taken_0x17f290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f290) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17F298u;
label_17f298:
    // 0x17f298: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x17f298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17f29c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x17f29cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17f2a0: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17f2a0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17f2a4: 0x0  nop
    ctx->pc = 0x17f2a4u;
    // NOP
label_17f2a8:
    // 0x17f2a8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x17f2a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17f2ac: 0x28830003  slti        $v1, $a0, 0x3
    ctx->pc = 0x17f2acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17f2b0: 0x1460ffa2  bnez        $v1, . + 4 + (-0x5E << 2)
    ctx->pc = 0x17F2B0u;
    {
        const bool branch_taken_0x17f2b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f2b0) {
            ctx->pc = 0x17F13Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f13c;
        }
    }
    ctx->pc = 0x17F2B8u;
    // 0x17f2b8: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x17f2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17f2bc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17f2bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17f2c0: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17f2c0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17f2c4: 0x0  nop
    ctx->pc = 0x17f2c4u;
    // NOP
label_17f2c8:
    // 0x17f2c8: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x17f2c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17f2cc: 0x28860003  slti        $a2, $a0, 0x3
    ctx->pc = 0x17f2ccu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17f2d0: 0x14c0ff97  bnez        $a2, . + 4 + (-0x69 << 2)
    ctx->pc = 0x17F2D0u;
    {
        const bool branch_taken_0x17f2d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f2d0) {
            ctx->pc = 0x17F130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f130;
        }
    }
    ctx->pc = 0x17F2D8u;
    // 0x17f2d8: 0x10000589  b           . + 4 + (0x589 << 2)
    ctx->pc = 0x17F2D8u;
    {
        const bool branch_taken_0x17f2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f2d8) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17F2E0u;
label_17f2e0:
    // 0x17f2e0: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x17f2e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17f2e4: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x17f2e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f2e8: 0x2a010014  slti        $at, $s0, 0x14
    ctx->pc = 0x17f2e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x17f2ec: 0x1020006e  beqz        $at, . + 4 + (0x6E << 2)
    ctx->pc = 0x17F2ECu;
    {
        const bool branch_taken_0x17f2ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f2ec) {
            ctx->pc = 0x17F4A8u;
            goto label_17f4a8;
        }
    }
    ctx->pc = 0x17F2F4u;
    // 0x17f2f4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17f2f4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17f2f8: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x17F2F8u;
    {
        const bool branch_taken_0x17f2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f2f8) {
            ctx->pc = 0x17F490u;
            goto label_17f490;
        }
    }
    ctx->pc = 0x17F300u;
label_17f300:
    // 0x17f300: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17f300u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17f304: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x17F304u;
    {
        const bool branch_taken_0x17f304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f304) {
            ctx->pc = 0x17F470u;
            goto label_17f470;
        }
    }
    ctx->pc = 0x17F30Cu;
label_17f30c:
    // 0x17f30c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x17f30cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17f310: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x17f310u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f314: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17f314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17f318: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x17f318u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17f31c: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x17f31cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x17f320: 0x27848918  addiu       $a0, $gp, -0x76E8
    ctx->pc = 0x17f320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936856));
    // 0x17f324: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x17f324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x17f328: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x17f328u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17f32c: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x17f32cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17f330: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x17f330u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17f334: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x17f334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17f338: 0x14e30049  bne         $a3, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x17F338u;
    {
        const bool branch_taken_0x17f338 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x17f338) {
            ctx->pc = 0x17F460u;
            goto label_17f460;
        }
    }
    ctx->pc = 0x17F340u;
    // 0x17f340: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x17f340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17f344: 0x322900ff  andi        $t1, $s1, 0xFF
    ctx->pc = 0x17f344u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17f348: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x17f348u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x17f34c: 0x693021  addu        $a2, $v1, $t1
    ctx->pc = 0x17f34cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x17f350: 0x27838918  addiu       $v1, $gp, -0x76E8
    ctx->pc = 0x17f350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936856));
    // 0x17f354: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x17f354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17f358: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x17f358u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17f35c: 0xe41821  addu        $v1, $a3, $a0
    ctx->pc = 0x17f35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x17f360: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x17f360u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x17f364: 0x93a40068  lbu         $a0, 0x68($sp)
    ctx->pc = 0x17f364u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17f368: 0x1080003b  beqz        $a0, . + 4 + (0x3B << 2)
    ctx->pc = 0x17F368u;
    {
        const bool branch_taken_0x17f368 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f368) {
            ctx->pc = 0x17F458u;
            goto label_17f458;
        }
    }
    ctx->pc = 0x17F370u;
    // 0x17f370: 0x26030003  addiu       $v1, $s0, 0x3
    ctx->pc = 0x17f370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x17f374: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x17f374u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f378: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x17f378u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x17f37c: 0x26240006  addiu       $a0, $s1, 0x6
    ctx->pc = 0x17f37cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x17f380: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17f380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17f384: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17f384u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17f388: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x17f388u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x17f38c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x17f38cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x17f390: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x17f390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17f394: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x17F394u;
    SET_GPR_U32(ctx, 31, 0x17F39Cu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x17F394u, 0x17F39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F39Cu;
label_17f39c:
    // 0x17f39c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f39cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f3a0: 0x93a80060  lbu         $t0, 0x60($sp)
    ctx->pc = 0x17f3a0u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17f3a4: 0x310600ff  andi        $a2, $t0, 0xFF
    ctx->pc = 0x17f3a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x17f3a8: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x17f3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x17f3ac: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x17f3acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x17f3b0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17f3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17f3b4: 0x24659a90  addiu       $a1, $v1, -0x6570
    ctx->pc = 0x17f3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17f3b8: 0xa72021  addu        $a0, $a1, $a3
    ctx->pc = 0x17f3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17f3bc: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x17f3bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x17f3c0: 0x306a00ff  andi        $t2, $v1, 0xFF
    ctx->pc = 0x17f3c0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f3c4: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x17f3c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17f3c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17f3c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f3cc: 0x34080  sll         $t0, $v1, 2
    ctx->pc = 0x17f3ccu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17f3d0: 0x1033021  addu        $a2, $t0, $v1
    ctx->pc = 0x17f3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x17f3d4: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x17f3d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x17f3d8: 0x24e39a90  addiu       $v1, $a3, -0x6570
    ctx->pc = 0x17f3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941328));
    // 0x17f3dc: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x17f3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17f3e0: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x17f3e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x17f3e4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x17f3e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f3e8: 0x24a3fffc  addiu       $v1, $a1, -0x4
    ctx->pc = 0x17f3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x17f3ec: 0x27848070  addiu       $a0, $gp, -0x7F90
    ctx->pc = 0x17f3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x17f3f0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x17f3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17f3f4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x17f3f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17f3f8: 0x306900ff  andi        $t1, $v1, 0xFF
    ctx->pc = 0x17f3f8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f3fc: 0x15490007  bne         $t2, $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x17F3FCu;
    {
        const bool branch_taken_0x17f3fc = (GPR_U64(ctx, 10) != GPR_U64(ctx, 9));
        if (branch_taken_0x17f3fc) {
            ctx->pc = 0x17F41Cu;
            goto label_17f41c;
        }
    }
    ctx->pc = 0x17F404u;
    // 0x17f404: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17f404u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17f408: 0xc061578  jal         func_1855E0
    ctx->pc = 0x17F408u;
    SET_GPR_U32(ctx, 31, 0x17F410u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x17F408u, 0x17F410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F410u;
label_17f410:
    // 0x17f410: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f410u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f414: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x17F414u;
    {
        const bool branch_taken_0x17f414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f414) {
            ctx->pc = 0x17F458u;
            goto label_17f458;
        }
    }
    ctx->pc = 0x17F41Cu;
label_17f41c:
    // 0x17f41c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17f41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17f420: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17f420u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17f424: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x17f424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x17f428: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x17f428u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x17f42c: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x17f42cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17f430: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x17f430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x17f434: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x17f434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x17f438: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x17F438u;
    SET_GPR_U32(ctx, 31, 0x17F440u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x17F438u, 0x17F440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F440u;
label_17f440:
    // 0x17f440: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17f440u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f444: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17f444u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17f448: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17F448u;
    SET_GPR_U32(ctx, 31, 0x17F450u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17F448u, 0x17F450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F450u;
label_17f450:
    // 0x17f450: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f450u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f454: 0x0  nop
    ctx->pc = 0x17f454u;
    // NOP
label_17f458:
    // 0x17f458: 0x10000529  b           . + 4 + (0x529 << 2)
    ctx->pc = 0x17F458u;
    {
        const bool branch_taken_0x17f458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f458) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17F460u;
label_17f460:
    // 0x17f460: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x17f460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17f464: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x17f464u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17f468: 0x70e08628  paddub      $s0, $a3, $zero
    ctx->pc = 0x17f468u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x17f46c: 0x0  nop
    ctx->pc = 0x17f46cu;
    // NOP
label_17f470:
    // 0x17f470: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17f470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17f474: 0x28650003  slti        $a1, $v1, 0x3
    ctx->pc = 0x17f474u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17f478: 0x14a0ffa4  bnez        $a1, . + 4 + (-0x5C << 2)
    ctx->pc = 0x17F478u;
    {
        const bool branch_taken_0x17f478 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f478) {
            ctx->pc = 0x17F30Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f30c;
        }
    }
    ctx->pc = 0x17F480u;
    // 0x17f480: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x17f480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17f484: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17f484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17f488: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17f488u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17f48c: 0x0  nop
    ctx->pc = 0x17f48cu;
    // NOP
label_17f490:
    // 0x17f490: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17f490u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17f494: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x17f494u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17f498: 0x1460ff99  bnez        $v1, . + 4 + (-0x67 << 2)
    ctx->pc = 0x17F498u;
    {
        const bool branch_taken_0x17f498 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f498) {
            ctx->pc = 0x17F300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f300;
        }
    }
    ctx->pc = 0x17F4A0u;
    // 0x17f4a0: 0x10000517  b           . + 4 + (0x517 << 2)
    ctx->pc = 0x17F4A0u;
    {
        const bool branch_taken_0x17f4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f4a0) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17F4A8u;
label_17f4a8:
    // 0x17f4a8: 0x93a80058  lbu         $t0, 0x58($sp)
    ctx->pc = 0x17f4a8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17f4ac: 0x311100ff  andi        $s1, $t0, 0xFF
    ctx->pc = 0x17f4acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x17f4b0: 0x2a210019  slti        $at, $s1, 0x19
    ctx->pc = 0x17f4b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x17f4b4: 0x1020006c  beqz        $at, . + 4 + (0x6C << 2)
    ctx->pc = 0x17F4B4u;
    {
        const bool branch_taken_0x17f4b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f4b4) {
            ctx->pc = 0x17F668u;
            goto label_17f668;
        }
    }
    ctx->pc = 0x17F4BCu;
    // 0x17f4bc: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17f4bcu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17f4c0: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x17F4C0u;
    {
        const bool branch_taken_0x17f4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f4c0) {
            ctx->pc = 0x17F650u;
            goto label_17f650;
        }
    }
    ctx->pc = 0x17F4C8u;
label_17f4c8:
    // 0x17f4c8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17f4c8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17f4cc: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x17F4CCu;
    {
        const bool branch_taken_0x17f4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f4cc) {
            ctx->pc = 0x17F630u;
            goto label_17f630;
        }
    }
    ctx->pc = 0x17F4D4u;
label_17f4d4:
    // 0x17f4d4: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x17f4d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17f4d8: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x17f4d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f4dc: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17f4dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17f4e0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x17f4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x17f4e4: 0x27838920  addiu       $v1, $gp, -0x76E0
    ctx->pc = 0x17f4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936864));
    // 0x17f4e8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x17f4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f4ec: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17f4ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17f4f0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x17f4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17f4f4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x17f4f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17f4f8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17f4f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17f4fc: 0x14c30048  bne         $a2, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x17F4FCu;
    {
        const bool branch_taken_0x17f4fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x17f4fc) {
            ctx->pc = 0x17F620u;
            goto label_17f620;
        }
    }
    ctx->pc = 0x17F504u;
    // 0x17f504: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x17f504u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17f508: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17f508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17f50c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x17f50cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17f510: 0x27838920  addiu       $v1, $gp, -0x76E0
    ctx->pc = 0x17f510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936864));
    // 0x17f514: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17f514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f518: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17f518u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17f51c: 0xc42821  addu        $a1, $a2, $a0
    ctx->pc = 0x17f51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17f520: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x17f520u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x17f524: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x17f524u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17f528: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x17F528u;
    {
        const bool branch_taken_0x17f528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f528) {
            ctx->pc = 0x17F618u;
            goto label_17f618;
        }
    }
    ctx->pc = 0x17F530u;
    // 0x17f530: 0x2605000b  addiu       $a1, $s0, 0xB
    ctx->pc = 0x17f530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 11));
    // 0x17f534: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x17f534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17f538: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17f538u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17f53c: 0x2623001a  addiu       $v1, $s1, 0x1A
    ctx->pc = 0x17f53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 26));
    // 0x17f540: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17f540u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f544: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x17f544u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x17f548: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x17f548u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x17f54c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x17f54cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x17f550: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x17f550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17f554: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x17f554u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17f558: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x17F558u;
    SET_GPR_U32(ctx, 31, 0x17F560u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x17F558u, 0x17F560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F560u;
label_17f560:
    // 0x17f560: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f560u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f564: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x17f564u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17f568: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17f568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f56c: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x17f56cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17f570: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x17f570u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x17f574: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17f574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17f578: 0x24659a90  addiu       $a1, $v1, -0x6570
    ctx->pc = 0x17f578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17f57c: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x17f57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x17f580: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x17f580u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x17f584: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x17f584u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17f588: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x17f588u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17f58c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17f58cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f590: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17f590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17f594: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x17f594u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f598: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17f598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17f59c: 0x24649a90  addiu       $a0, $v1, -0x6570
    ctx->pc = 0x17f59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17f5a0: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x17f5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x17f5a4: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x17f5a4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x17f5a8: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x17f5a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17f5ac: 0x2483fffc  addiu       $v1, $a0, -0x4
    ctx->pc = 0x17f5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x17f5b0: 0x27848070  addiu       $a0, $gp, -0x7F90
    ctx->pc = 0x17f5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x17f5b4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x17f5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17f5b8: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x17f5b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17f5bc: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x17f5bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17f5c0: 0x15040007  bne         $t0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17F5C0u;
    {
        const bool branch_taken_0x17f5c0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 4));
        if (branch_taken_0x17f5c0) {
            ctx->pc = 0x17F5E0u;
            goto label_17f5e0;
        }
    }
    ctx->pc = 0x17F5C8u;
    // 0x17f5c8: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17f5c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17f5cc: 0xc061578  jal         func_1855E0
    ctx->pc = 0x17F5CCu;
    SET_GPR_U32(ctx, 31, 0x17F5D4u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x17F5CCu, 0x17F5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F5D4u;
label_17f5d4:
    // 0x17f5d4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f5d4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f5d8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x17F5D8u;
    {
        const bool branch_taken_0x17f5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f5d8) {
            ctx->pc = 0x17F618u;
            goto label_17f618;
        }
    }
    ctx->pc = 0x17F5E0u;
label_17f5e0:
    // 0x17f5e0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17f5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17f5e4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17f5e4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17f5e8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x17f5e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x17f5ec: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x17f5ecu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x17f5f0: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x17f5f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17f5f4: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x17f5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x17f5f8: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x17f5f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x17f5fc: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x17F5FCu;
    SET_GPR_U32(ctx, 31, 0x17F604u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x17F5FCu, 0x17F604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F604u;
label_17f604:
    // 0x17f604: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17f604u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17f608: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17F608u;
    SET_GPR_U32(ctx, 31, 0x17F610u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17F608u, 0x17F610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F610u;
label_17f610:
    // 0x17f610: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17f610u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f614: 0x0  nop
    ctx->pc = 0x17f614u;
    // NOP
label_17f618:
    // 0x17f618: 0x100004b9  b           . + 4 + (0x4B9 << 2)
    ctx->pc = 0x17F618u;
    {
        const bool branch_taken_0x17f618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f618) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17F620u;
label_17f620:
    // 0x17f620: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x17f620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17f624: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x17f624u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17f628: 0x70c08628  paddub      $s0, $a2, $zero
    ctx->pc = 0x17f628u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17f62c: 0x0  nop
    ctx->pc = 0x17f62cu;
    // NOP
label_17f630:
    // 0x17f630: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17f630u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17f634: 0x28c30004  slti        $v1, $a2, 0x4
    ctx->pc = 0x17f634u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x17f638: 0x1460ffa6  bnez        $v1, . + 4 + (-0x5A << 2)
    ctx->pc = 0x17F638u;
    {
        const bool branch_taken_0x17f638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f638) {
            ctx->pc = 0x17F4D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f4d4;
        }
    }
    ctx->pc = 0x17F640u;
    // 0x17f640: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x17f640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17f644: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x17f644u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f648: 0x72008e28  paddub      $s1, $s0, $zero
    ctx->pc = 0x17f648u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x17f64c: 0x0  nop
    ctx->pc = 0x17f64cu;
    // NOP
label_17f650:
    // 0x17f650: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17f650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17f654: 0x28640002  slti        $a0, $v1, 0x2
    ctx->pc = 0x17f654u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17f658: 0x1480ff9b  bnez        $a0, . + 4 + (-0x65 << 2)
    ctx->pc = 0x17F658u;
    {
        const bool branch_taken_0x17f658 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f658) {
            ctx->pc = 0x17F4C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f4c8;
        }
    }
    ctx->pc = 0x17F660u;
    // 0x17f660: 0x100004a7  b           . + 4 + (0x4A7 << 2)
    ctx->pc = 0x17F660u;
    {
        const bool branch_taken_0x17f660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f660) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17F668u;
label_17f668:
    // 0x17f668: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x17f668u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17f66c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x17f66cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f670: 0x2a21001e  slti        $at, $s1, 0x1E
    ctx->pc = 0x17f670u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x17f674: 0x10200072  beqz        $at, . + 4 + (0x72 << 2)
    ctx->pc = 0x17F674u;
    {
        const bool branch_taken_0x17f674 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f674) {
            ctx->pc = 0x17F840u;
            goto label_17f840;
        }
    }
    ctx->pc = 0x17F67Cu;
    // 0x17f67c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17f67cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17f680: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x17F680u;
    {
        const bool branch_taken_0x17f680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f680) {
            ctx->pc = 0x17F828u;
            goto label_17f828;
        }
    }
    ctx->pc = 0x17F688u;
label_17f688:
    // 0x17f688: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17f688u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17f68c: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x17F68Cu;
    {
        const bool branch_taken_0x17f68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f68c) {
            ctx->pc = 0x17F808u;
            goto label_17f808;
        }
    }
    ctx->pc = 0x17F694u;
label_17f694:
    // 0x17f694: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x17f694u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17f698: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x17f698u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f69c: 0x322900ff  andi        $t1, $s1, 0xFF
    ctx->pc = 0x17f69cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17f6a0: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x17f6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x17f6a4: 0x692021  addu        $a0, $v1, $t1
    ctx->pc = 0x17f6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x17f6a8: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x17f6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x17f6ac: 0x24c59a00  addiu       $a1, $a2, -0x6600
    ctx->pc = 0x17f6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941184));
    // 0x17f6b0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x17f6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17f6b4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17f6b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17f6b8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17f6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f6bc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x17f6bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17f6c0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17f6c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f6c4: 0x14e3004c  bne         $a3, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x17F6C4u;
    {
        const bool branch_taken_0x17f6c4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x17f6c4) {
            ctx->pc = 0x17F7F8u;
            goto label_17f7f8;
        }
    }
    ctx->pc = 0x17F6CCu;
    // 0x17f6cc: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x17f6ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17f6d0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17f6d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17f6d4: 0x33840  sll         $a3, $v1, 1
    ctx->pc = 0x17f6d4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17f6d8: 0xe32821  addu        $a1, $a3, $v1
    ctx->pc = 0x17f6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x17f6dc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17f6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17f6e0: 0x24839a00  addiu       $v1, $a0, -0x6600
    ctx->pc = 0x17f6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941184));
    // 0x17f6e4: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17f6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17f6e8: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17f6e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17f6ec: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x17f6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17f6f0: 0xa0680000  sb          $t0, 0x0($v1)
    ctx->pc = 0x17f6f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x17f6f4: 0x93a40068  lbu         $a0, 0x68($sp)
    ctx->pc = 0x17f6f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17f6f8: 0x1080003d  beqz        $a0, . + 4 + (0x3D << 2)
    ctx->pc = 0x17F6F8u;
    {
        const bool branch_taken_0x17f6f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f6f8) {
            ctx->pc = 0x17F7F0u;
            goto label_17f7f0;
        }
    }
    ctx->pc = 0x17F700u;
    // 0x17f700: 0x26030026  addiu       $v1, $s0, 0x26
    ctx->pc = 0x17f700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 38));
    // 0x17f704: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17f704u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f708: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x17f708u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x17f70c: 0x2623000f  addiu       $v1, $s1, 0xF
    ctx->pc = 0x17f70cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 15));
    // 0x17f710: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17f710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f714: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17f714u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17f718: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x17f718u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x17f71c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x17f71cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x17f720: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x17f720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17f724: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x17f724u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17f728: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x17F728u;
    SET_GPR_U32(ctx, 31, 0x17F730u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x17F728u, 0x17F730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F730u;
label_17f730:
    // 0x17f730: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f730u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f734: 0x93a60060  lbu         $a2, 0x60($sp)
    ctx->pc = 0x17f734u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17f738: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x17f738u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17f73c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17f73cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17f740: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17f740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f744: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17f744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17f748: 0x24659a90  addiu       $a1, $v1, -0x6570
    ctx->pc = 0x17f748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17f74c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x17f74cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17f750: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x17f750u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x17f754: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x17f754u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f758: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x17f758u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17f75c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17f75cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f760: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17f760u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17f764: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x17f764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f768: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17f768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17f76c: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x17f76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17f770: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x17f770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17f774: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x17f774u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x17f778: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x17f778u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17f77c: 0x24a3fffc  addiu       $v1, $a1, -0x4
    ctx->pc = 0x17f77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x17f780: 0x27848070  addiu       $a0, $gp, -0x7F90
    ctx->pc = 0x17f780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x17f784: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x17f784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17f788: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x17f788u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17f78c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x17f78cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f790: 0x14e50007  bne         $a3, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x17F790u;
    {
        const bool branch_taken_0x17f790 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        if (branch_taken_0x17f790) {
            ctx->pc = 0x17F7B0u;
            goto label_17f7b0;
        }
    }
    ctx->pc = 0x17F798u;
    // 0x17f798: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17f798u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17f79c: 0xc061578  jal         func_1855E0
    ctx->pc = 0x17F79Cu;
    SET_GPR_U32(ctx, 31, 0x17F7A4u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x17F79Cu, 0x17F7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F7A4u;
label_17f7a4:
    // 0x17f7a4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f7a4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f7a8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x17F7A8u;
    {
        const bool branch_taken_0x17f7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f7a8) {
            ctx->pc = 0x17F7F0u;
            goto label_17f7f0;
        }
    }
    ctx->pc = 0x17F7B0u;
label_17f7b0:
    // 0x17f7b0: 0x3c044270  lui         $a0, 0x4270
    ctx->pc = 0x17f7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17008 << 16));
    // 0x17f7b4: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x17f7b4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x17f7b8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x17f7b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17f7bc: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x17f7bcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17f7c0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17f7c0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17f7c4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x17f7c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x17f7c8: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x17f7c8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x17f7cc: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x17f7ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17f7d0: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x17f7d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x17f7d4: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x17F7D4u;
    SET_GPR_U32(ctx, 31, 0x17F7DCu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x17F7D4u, 0x17F7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F7DCu;
label_17f7dc:
    // 0x17f7dc: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17f7dcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f7e0: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17f7e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17f7e4: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17F7E4u;
    SET_GPR_U32(ctx, 31, 0x17F7ECu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17F7E4u, 0x17F7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F7ECu;
label_17f7ec:
    // 0x17f7ec: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f7ecu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17f7f0:
    // 0x17f7f0: 0x10000443  b           . + 4 + (0x443 << 2)
    ctx->pc = 0x17F7F0u;
    {
        const bool branch_taken_0x17f7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f7f0) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17F7F8u;
label_17f7f8:
    // 0x17f7f8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x17f7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17f7fc: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x17f7fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f800: 0x70c08628  paddub      $s0, $a2, $zero
    ctx->pc = 0x17f800u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17f804: 0x0  nop
    ctx->pc = 0x17f804u;
    // NOP
label_17f808:
    // 0x17f808: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17f808u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17f80c: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x17f80cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17f810: 0x1460ffa0  bnez        $v1, . + 4 + (-0x60 << 2)
    ctx->pc = 0x17F810u;
    {
        const bool branch_taken_0x17f810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f810) {
            ctx->pc = 0x17F694u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f694;
        }
    }
    ctx->pc = 0x17F818u;
    // 0x17f818: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17f818u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17f81c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17f81cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17f820: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17f820u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17f824: 0x0  nop
    ctx->pc = 0x17f824u;
    // NOP
label_17f828:
    // 0x17f828: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x17f828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17f82c: 0x28830003  slti        $v1, $a0, 0x3
    ctx->pc = 0x17f82cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17f830: 0x1460ff95  bnez        $v1, . + 4 + (-0x6B << 2)
    ctx->pc = 0x17F830u;
    {
        const bool branch_taken_0x17f830 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f830) {
            ctx->pc = 0x17F688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f688;
        }
    }
    ctx->pc = 0x17F838u;
    // 0x17f838: 0x10000431  b           . + 4 + (0x431 << 2)
    ctx->pc = 0x17F838u;
    {
        const bool branch_taken_0x17f838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f838) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17F840u;
label_17f840:
    // 0x17f840: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x17f840u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17f844: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17f844u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f848: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x17f848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x17f84c: 0x14860038  bne         $a0, $a2, . + 4 + (0x38 << 2)
    ctx->pc = 0x17F84Cu;
    {
        const bool branch_taken_0x17f84c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x17f84c) {
            ctx->pc = 0x17F930u;
            goto label_17f930;
        }
    }
    ctx->pc = 0x17F854u;
    // 0x17f854: 0x93898844  lbu         $t1, -0x77BC($gp)
    ctx->pc = 0x17f854u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x17f858: 0x312300ff  andi        $v1, $t1, 0xFF
    ctx->pc = 0x17f858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x17f85c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x17f85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x17f860: 0x14640033  bne         $v1, $a0, . + 4 + (0x33 << 2)
    ctx->pc = 0x17F860u;
    {
        const bool branch_taken_0x17f860 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x17f860) {
            ctx->pc = 0x17F930u;
            goto label_17f930;
        }
    }
    ctx->pc = 0x17F868u;
    // 0x17f868: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x17f868u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17f86c: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x17F86Cu;
    {
        const bool branch_taken_0x17f86c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f86c) {
            ctx->pc = 0x17F928u;
            goto label_17f928;
        }
    }
    ctx->pc = 0x17F874u;
    // 0x17f874: 0x93a50060  lbu         $a1, 0x60($sp)
    ctx->pc = 0x17f874u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17f878: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x17f878u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17f87c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17f87cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17f880: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17f880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f884: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17f884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17f888: 0x24669a90  addiu       $a2, $v1, -0x6570
    ctx->pc = 0x17f888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17f88c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x17f88cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17f890: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x17f890u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x17f894: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x17f894u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f898: 0x93a70060  lbu         $a3, 0x60($sp)
    ctx->pc = 0x17f898u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17f89c: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x17f89cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x17f8a0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17f8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17f8a4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x17f8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f8a8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17f8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17f8ac: 0x24649a90  addiu       $a0, $v1, -0x6570
    ctx->pc = 0x17f8acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17f8b0: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x17f8b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17f8b4: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x17f8b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x17f8b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17f8b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f8bc: 0x2466fffc  addiu       $a2, $v1, -0x4
    ctx->pc = 0x17f8bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x17f8c0: 0x27838070  addiu       $v1, $gp, -0x7F90
    ctx->pc = 0x17f8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x17f8c4: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x17f8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17f8c8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x17f8c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17f8cc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17f8ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f8d0: 0x15040007  bne         $t0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17F8D0u;
    {
        const bool branch_taken_0x17f8d0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 4));
        if (branch_taken_0x17f8d0) {
            ctx->pc = 0x17F8F0u;
            goto label_17f8f0;
        }
    }
    ctx->pc = 0x17F8D8u;
    // 0x17f8d8: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17f8d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17f8dc: 0xc061578  jal         func_1855E0
    ctx->pc = 0x17F8DCu;
    SET_GPR_U32(ctx, 31, 0x17F8E4u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x17F8DCu, 0x17F8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F8E4u;
label_17f8e4:
    // 0x17f8e4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f8e4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f8e8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x17F8E8u;
    {
        const bool branch_taken_0x17f8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f8e8) {
            ctx->pc = 0x17F928u;
            goto label_17f928;
        }
    }
    ctx->pc = 0x17F8F0u;
label_17f8f0:
    // 0x17f8f0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17f8f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17f8f4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17f8f4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17f8f8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x17f8f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x17f8fc: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x17f8fcu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x17f900: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x17f900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17f904: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x17f904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x17f908: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x17f908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x17f90c: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x17F90Cu;
    SET_GPR_U32(ctx, 31, 0x17F914u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x17F90Cu, 0x17F914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F914u;
label_17f914:
    // 0x17f914: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f914u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f918: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17f918u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17f91c: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17F91Cu;
    SET_GPR_U32(ctx, 31, 0x17F924u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17F91Cu, 0x17F924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F924u;
label_17f924:
    // 0x17f924: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17f924u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17f928:
    // 0x17f928: 0x100003f5  b           . + 4 + (0x3F5 << 2)
    ctx->pc = 0x17F928u;
    {
        const bool branch_taken_0x17f928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f928) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17F930u;
label_17f930:
    // 0x17f930: 0x93a70058  lbu         $a3, 0x58($sp)
    ctx->pc = 0x17f930u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17f934: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x17f934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x17f938: 0x28610024  slti        $at, $v1, 0x24
    ctx->pc = 0x17f938u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)36) ? 1 : 0);
    // 0x17f93c: 0x1020006e  beqz        $at, . + 4 + (0x6E << 2)
    ctx->pc = 0x17F93Cu;
    {
        const bool branch_taken_0x17f93c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f93c) {
            ctx->pc = 0x17FAF8u;
            goto label_17faf8;
        }
    }
    ctx->pc = 0x17F944u;
    // 0x17f944: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17f944u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17f948: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x17F948u;
    {
        const bool branch_taken_0x17f948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f948) {
            ctx->pc = 0x17FAE0u;
            goto label_17fae0;
        }
    }
    ctx->pc = 0x17F950u;
label_17f950:
    // 0x17f950: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17f950u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17f954: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x17F954u;
    {
        const bool branch_taken_0x17f954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f954) {
            ctx->pc = 0x17FAC8u;
            goto label_17fac8;
        }
    }
    ctx->pc = 0x17F95Cu;
label_17f95c:
    // 0x17f95c: 0x93a60058  lbu         $a2, 0x58($sp)
    ctx->pc = 0x17f95cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17f960: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x17f960u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17f964: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x17f964u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17f968: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17f968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17f96c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17f96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f970: 0x27858910  addiu       $a1, $gp, -0x76F0
    ctx->pc = 0x17f970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936848));
    // 0x17f974: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x17f974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17f978: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17f978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17f97c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x17f97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17f980: 0x90a90000  lbu         $t1, 0x0($a1)
    ctx->pc = 0x17f980u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17f984: 0x312300ff  andi        $v1, $t1, 0xFF
    ctx->pc = 0x17f984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x17f988: 0x14c3004b  bne         $a2, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x17F988u;
    {
        const bool branch_taken_0x17f988 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x17f988) {
            ctx->pc = 0x17FAB8u;
            goto label_17fab8;
        }
    }
    ctx->pc = 0x17F990u;
    // 0x17f990: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x17f990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17f994: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17f994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17f998: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x17f998u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17f99c: 0x833821  addu        $a3, $a0, $v1
    ctx->pc = 0x17f99cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17f9a0: 0x27838910  addiu       $v1, $gp, -0x76F0
    ctx->pc = 0x17f9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936848));
    // 0x17f9a4: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x17f9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x17f9a8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17f9a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17f9ac: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x17f9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17f9b0: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x17f9b0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17f9b4: 0x93a40068  lbu         $a0, 0x68($sp)
    ctx->pc = 0x17f9b4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17f9b8: 0x1080003d  beqz        $a0, . + 4 + (0x3D << 2)
    ctx->pc = 0x17F9B8u;
    {
        const bool branch_taken_0x17f9b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f9b8) {
            ctx->pc = 0x17FAB0u;
            goto label_17fab0;
        }
    }
    ctx->pc = 0x17F9C0u;
    // 0x17f9c0: 0x26030004  addiu       $v1, $s0, 0x4
    ctx->pc = 0x17f9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x17f9c4: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x17f9c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f9c8: 0x70c08628  paddub      $s0, $a2, $zero
    ctx->pc = 0x17f9c8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17f9cc: 0x26230018  addiu       $v1, $s1, 0x18
    ctx->pc = 0x17f9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x17f9d0: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x17f9d0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17f9d4: 0x71008e28  paddub      $s1, $t0, $zero
    ctx->pc = 0x17f9d4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x17f9d8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x17f9d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x17f9dc: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x17f9dcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x17f9e0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x17f9e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17f9e4: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x17F9E4u;
    SET_GPR_U32(ctx, 31, 0x17F9ECu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x17F9E4u, 0x17F9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F9ECu;
label_17f9ec:
    // 0x17f9ec: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17f9ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17f9f0: 0x93a70060  lbu         $a3, 0x60($sp)
    ctx->pc = 0x17f9f0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17f9f4: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x17f9f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x17f9f8: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x17f9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17f9fc: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x17f9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x17fa00: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17fa00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17fa04: 0x246a9a90  addiu       $t2, $v1, -0x6570
    ctx->pc = 0x17fa04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17fa08: 0x1441821  addu        $v1, $t2, $a0
    ctx->pc = 0x17fa08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x17fa0c: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x17fa0cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x17fa10: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x17fa10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17fa14: 0x93a60060  lbu         $a2, 0x60($sp)
    ctx->pc = 0x17fa14u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17fa18: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x17fa18u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17fa1c: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x17fa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x17fa20: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x17fa20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x17fa24: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17fa24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17fa28: 0x24659a90  addiu       $a1, $v1, -0x6570
    ctx->pc = 0x17fa28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17fa2c: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x17fa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17fa30: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x17fa30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x17fa34: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17fa34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17fa38: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x17fa38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x17fa3c: 0x27898070  addiu       $t1, $gp, -0x7F90
    ctx->pc = 0x17fa3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x17fa40: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x17fa40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x17fa44: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x17fa44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17fa48: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x17fa48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17fa4c: 0x15060007  bne         $t0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x17FA4Cu;
    {
        const bool branch_taken_0x17fa4c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 6));
        if (branch_taken_0x17fa4c) {
            ctx->pc = 0x17FA6Cu;
            goto label_17fa6c;
        }
    }
    ctx->pc = 0x17FA54u;
    // 0x17fa54: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17fa54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17fa58: 0xc061578  jal         func_1855E0
    ctx->pc = 0x17FA58u;
    SET_GPR_U32(ctx, 31, 0x17FA60u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x17FA58u, 0x17FA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FA60u;
label_17fa60:
    // 0x17fa60: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17fa60u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17fa64: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x17FA64u;
    {
        const bool branch_taken_0x17fa64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fa64) {
            ctx->pc = 0x17FAB0u;
            goto label_17fab0;
        }
    }
    ctx->pc = 0x17FA6Cu;
label_17fa6c:
    // 0x17fa6c: 0x3c0342a0  lui         $v1, 0x42A0
    ctx->pc = 0x17fa6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17056 << 16));
    // 0x17fa70: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x17fa70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x17fa74: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17fa74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17fa78: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17fa78u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17fa7c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x17fa7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x17fa80: 0x94274058  lhu         $a3, 0x4058($at)
    ctx->pc = 0x17fa80u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0x834058u));
    // 0x17fa84: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x17fa84u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x17fa88: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x17fa88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17fa8c: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x17fa8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x17fa90: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x17FA90u;
    SET_GPR_U32(ctx, 31, 0x17FA98u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x17FA90u, 0x17FA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FA98u;
label_17fa98:
    // 0x17fa98: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17fa98u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17fa9c: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17fa9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17faa0: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17FAA0u;
    SET_GPR_U32(ctx, 31, 0x17FAA8u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17FAA0u, 0x17FAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FAA8u;
label_17faa8:
    // 0x17faa8: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x17faa8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17faac: 0x0  nop
    ctx->pc = 0x17faacu;
    // NOP
label_17fab0:
    // 0x17fab0: 0x10000393  b           . + 4 + (0x393 << 2)
    ctx->pc = 0x17FAB0u;
    {
        const bool branch_taken_0x17fab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fab0) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17FAB8u;
label_17fab8:
    // 0x17fab8: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x17fab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17fabc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17fabcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17fac0: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17fac0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17fac4: 0x0  nop
    ctx->pc = 0x17fac4u;
    // NOP
label_17fac8:
    // 0x17fac8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17fac8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17facc: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x17faccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17fad0: 0x1460ffa2  bnez        $v1, . + 4 + (-0x5E << 2)
    ctx->pc = 0x17FAD0u;
    {
        const bool branch_taken_0x17fad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fad0) {
            ctx->pc = 0x17F95Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f95c;
        }
    }
    ctx->pc = 0x17FAD8u;
    // 0x17fad8: 0x26280001  addiu       $t0, $s1, 0x1
    ctx->pc = 0x17fad8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17fadc: 0x311100ff  andi        $s1, $t0, 0xFF
    ctx->pc = 0x17fadcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_17fae0:
    // 0x17fae0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17fae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17fae4: 0x28660002  slti        $a2, $v1, 0x2
    ctx->pc = 0x17fae4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17fae8: 0x14c0ff99  bnez        $a2, . + 4 + (-0x67 << 2)
    ctx->pc = 0x17FAE8u;
    {
        const bool branch_taken_0x17fae8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fae8) {
            ctx->pc = 0x17F950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f950;
        }
    }
    ctx->pc = 0x17FAF0u;
    // 0x17faf0: 0x10000383  b           . + 4 + (0x383 << 2)
    ctx->pc = 0x17FAF0u;
    {
        const bool branch_taken_0x17faf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17faf0) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17FAF8u;
label_17faf8:
    // 0x17faf8: 0x93a50058  lbu         $a1, 0x58($sp)
    ctx->pc = 0x17faf8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17fafc: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x17fafcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x17fb00: 0x28810029  slti        $at, $a0, 0x29
    ctx->pc = 0x17fb00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)41) ? 1 : 0);
    // 0x17fb04: 0x10200068  beqz        $at, . + 4 + (0x68 << 2)
    ctx->pc = 0x17FB04u;
    {
        const bool branch_taken_0x17fb04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fb04) {
            ctx->pc = 0x17FCA8u;
            goto label_17fca8;
        }
    }
    ctx->pc = 0x17FB0Cu;
    // 0x17fb0c: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17fb0cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17fb10: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x17FB10u;
    {
        const bool branch_taken_0x17fb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fb10) {
            ctx->pc = 0x17FC90u;
            goto label_17fc90;
        }
    }
    ctx->pc = 0x17FB18u;
label_17fb18:
    // 0x17fb18: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17fb18u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17fb1c: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x17FB1Cu;
    {
        const bool branch_taken_0x17fb1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fb1c) {
            ctx->pc = 0x17FC78u;
            goto label_17fc78;
        }
    }
    ctx->pc = 0x17FB24u;
label_17fb24:
    // 0x17fb24: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x17fb24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17fb28: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x17fb28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17fb2c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17fb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17fb30: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17fb30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x17fb34: 0x27848900  addiu       $a0, $gp, -0x7700
    ctx->pc = 0x17fb34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936832));
    // 0x17fb38: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x17fb38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17fb3c: 0x320700ff  andi        $a3, $s0, 0xFF
    ctx->pc = 0x17fb3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17fb40: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x17fb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x17fb44: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x17fb44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17fb48: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17fb48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17fb4c: 0x14a30048  bne         $a1, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x17FB4Cu;
    {
        const bool branch_taken_0x17fb4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x17fb4c) {
            ctx->pc = 0x17FC70u;
            goto label_17fc70;
        }
    }
    ctx->pc = 0x17FB54u;
    // 0x17fb54: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x17fb54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17fb58: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x17fb58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17fb5c: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x17fb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x17fb60: 0x27838900  addiu       $v1, $gp, -0x7700
    ctx->pc = 0x17fb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936832));
    // 0x17fb64: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x17fb64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17fb68: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17fb68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17fb6c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x17fb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17fb70: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x17fb70u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x17fb74: 0x93a40068  lbu         $a0, 0x68($sp)
    ctx->pc = 0x17fb74u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17fb78: 0x1080003b  beqz        $a0, . + 4 + (0x3B << 2)
    ctx->pc = 0x17FB78u;
    {
        const bool branch_taken_0x17fb78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fb78) {
            ctx->pc = 0x17FC68u;
            goto label_17fc68;
        }
    }
    ctx->pc = 0x17FB80u;
    // 0x17fb80: 0x2603001b  addiu       $v1, $s0, 0x1B
    ctx->pc = 0x17fb80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 27));
    // 0x17fb84: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17fb84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17fb88: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17fb88u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17fb8c: 0x26230009  addiu       $v1, $s1, 0x9
    ctx->pc = 0x17fb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 9));
    // 0x17fb90: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17fb90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17fb94: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17fb94u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17fb98: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x17fb98u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x17fb9c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x17fb9cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x17fba0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x17fba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17fba4: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x17FBA4u;
    SET_GPR_U32(ctx, 31, 0x17FBACu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x17FBA4u, 0x17FBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FBACu;
label_17fbac:
    // 0x17fbac: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x17fbacu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17fbb0: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x17fbb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17fbb4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x17fbb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17fbb8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x17fbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x17fbbc: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x17fbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17fbc0: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x17fbc0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
    // 0x17fbc4: 0x25039a90  addiu       $v1, $t0, -0x6570
    ctx->pc = 0x17fbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294941328));
    // 0x17fbc8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17fbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17fbcc: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x17fbccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x17fbd0: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x17fbd0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17fbd4: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x17fbd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17fbd8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17fbd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17fbdc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17fbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17fbe0: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x17fbe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17fbe4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17fbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17fbe8: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x17fbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17fbec: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x17fbecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17fbf0: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x17fbf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x17fbf4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x17fbf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17fbf8: 0x24a4fffc  addiu       $a0, $a1, -0x4
    ctx->pc = 0x17fbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x17fbfc: 0x27838070  addiu       $v1, $gp, -0x7F90
    ctx->pc = 0x17fbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x17fc00: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17fc00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17fc04: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x17fc04u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17fc08: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x17fc08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17fc0c: 0x14e20007  bne         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17FC0Cu;
    {
        const bool branch_taken_0x17fc0c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x17fc0c) {
            ctx->pc = 0x17FC2Cu;
            goto label_17fc2c;
        }
    }
    ctx->pc = 0x17FC14u;
    // 0x17fc14: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17fc14u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17fc18: 0xc061578  jal         func_1855E0
    ctx->pc = 0x17FC18u;
    SET_GPR_U32(ctx, 31, 0x17FC20u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x17FC18u, 0x17FC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FC20u;
label_17fc20:
    // 0x17fc20: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17fc20u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17fc24: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x17FC24u;
    {
        const bool branch_taken_0x17fc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fc24) {
            ctx->pc = 0x17FC68u;
            goto label_17fc68;
        }
    }
    ctx->pc = 0x17FC2Cu;
label_17fc2c:
    // 0x17fc2c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17fc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17fc30: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17fc30u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17fc34: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x17fc34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x17fc38: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x17fc38u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x17fc3c: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x17fc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17fc40: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x17fc40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x17fc44: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x17fc44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x17fc48: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x17FC48u;
    SET_GPR_U32(ctx, 31, 0x17FC50u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x17FC48u, 0x17FC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FC50u;
label_17fc50:
    // 0x17fc50: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17fc50u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17fc54: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17fc54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17fc58: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17FC58u;
    SET_GPR_U32(ctx, 31, 0x17FC60u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17FC58u, 0x17FC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FC60u;
label_17fc60:
    // 0x17fc60: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17fc60u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17fc64: 0x0  nop
    ctx->pc = 0x17fc64u;
    // NOP
label_17fc68:
    // 0x17fc68: 0x10000325  b           . + 4 + (0x325 << 2)
    ctx->pc = 0x17FC68u;
    {
        const bool branch_taken_0x17fc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fc68) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17FC70u;
label_17fc70:
    // 0x17fc70: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x17fc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17fc74: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x17fc74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_17fc78:
    // 0x17fc78: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17fc78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17fc7c: 0x28640002  slti        $a0, $v1, 0x2
    ctx->pc = 0x17fc7cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17fc80: 0x1480ffa8  bnez        $a0, . + 4 + (-0x58 << 2)
    ctx->pc = 0x17FC80u;
    {
        const bool branch_taken_0x17fc80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fc80) {
            ctx->pc = 0x17FB24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fb24;
        }
    }
    ctx->pc = 0x17FC88u;
    // 0x17fc88: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x17fc88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17fc8c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x17fc8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_17fc90:
    // 0x17fc90: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17fc90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17fc94: 0x28670003  slti        $a3, $v1, 0x3
    ctx->pc = 0x17fc94u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17fc98: 0x14e0ff9f  bnez        $a3, . + 4 + (-0x61 << 2)
    ctx->pc = 0x17FC98u;
    {
        const bool branch_taken_0x17fc98 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fc98) {
            ctx->pc = 0x17FB18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fb18;
        }
    }
    ctx->pc = 0x17FCA0u;
    // 0x17fca0: 0x10000317  b           . + 4 + (0x317 << 2)
    ctx->pc = 0x17FCA0u;
    {
        const bool branch_taken_0x17fca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fca0) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17FCA8u;
label_17fca8:
    // 0x17fca8: 0x93a90058  lbu         $t1, 0x58($sp)
    ctx->pc = 0x17fca8u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17fcac: 0x312300ff  andi        $v1, $t1, 0xFF
    ctx->pc = 0x17fcacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x17fcb0: 0x2861002e  slti        $at, $v1, 0x2E
    ctx->pc = 0x17fcb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)46) ? 1 : 0);
    // 0x17fcb4: 0x1020006a  beqz        $at, . + 4 + (0x6A << 2)
    ctx->pc = 0x17FCB4u;
    {
        const bool branch_taken_0x17fcb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fcb4) {
            ctx->pc = 0x17FE60u;
            goto label_17fe60;
        }
    }
    ctx->pc = 0x17FCBCu;
    // 0x17fcbc: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17fcbcu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17fcc0: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x17FCC0u;
    {
        const bool branch_taken_0x17fcc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fcc0) {
            ctx->pc = 0x17FE48u;
            goto label_17fe48;
        }
    }
    ctx->pc = 0x17FCC8u;
label_17fcc8:
    // 0x17fcc8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17fcc8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17fccc: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x17FCCCu;
    {
        const bool branch_taken_0x17fccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fccc) {
            ctx->pc = 0x17FE30u;
            goto label_17fe30;
        }
    }
    ctx->pc = 0x17FCD4u;
label_17fcd4:
    // 0x17fcd4: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x17fcd4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17fcd8: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x17fcd8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17fcdc: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17fcdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17fce0: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x17fce0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17fce4: 0x278388f8  addiu       $v1, $gp, -0x7708
    ctx->pc = 0x17fce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936824));
    // 0x17fce8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17fce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17fcec: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17fcecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17fcf0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17fcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17fcf4: 0x90680000  lbu         $t0, 0x0($v1)
    ctx->pc = 0x17fcf4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17fcf8: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x17fcf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x17fcfc: 0x14c30048  bne         $a2, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x17FCFCu;
    {
        const bool branch_taken_0x17fcfc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x17fcfc) {
            ctx->pc = 0x17FE20u;
            goto label_17fe20;
        }
    }
    ctx->pc = 0x17FD04u;
    // 0x17fd04: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x17fd04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17fd08: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x17fd08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17fd0c: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x17fd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x17fd10: 0x278388f8  addiu       $v1, $gp, -0x7708
    ctx->pc = 0x17fd10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936824));
    // 0x17fd14: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17fd14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17fd18: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17fd18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17fd1c: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x17fd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x17fd20: 0xa0670000  sb          $a3, 0x0($v1)
    ctx->pc = 0x17fd20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x17fd24: 0x93a40068  lbu         $a0, 0x68($sp)
    ctx->pc = 0x17fd24u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17fd28: 0x1080003b  beqz        $a0, . + 4 + (0x3B << 2)
    ctx->pc = 0x17FD28u;
    {
        const bool branch_taken_0x17fd28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fd28) {
            ctx->pc = 0x17FE18u;
            goto label_17fe18;
        }
    }
    ctx->pc = 0x17FD30u;
    // 0x17fd30: 0x26030012  addiu       $v1, $s0, 0x12
    ctx->pc = 0x17fd30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 18));
    // 0x17fd34: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17fd34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17fd38: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x17fd38u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x17fd3c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x17fd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17fd40: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17fd40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17fd44: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17fd44u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17fd48: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x17fd48u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x17fd4c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x17fd4cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x17fd50: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x17fd50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17fd54: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x17fd54u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17fd58: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x17FD58u;
    SET_GPR_U32(ctx, 31, 0x17FD60u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x17FD58u, 0x17FD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FD60u;
label_17fd60:
    // 0x17fd60: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17fd60u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17fd64: 0x93a60060  lbu         $a2, 0x60($sp)
    ctx->pc = 0x17fd64u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17fd68: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x17fd68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17fd6c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17fd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17fd70: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x17fd70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17fd74: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17fd74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17fd78: 0x24659a90  addiu       $a1, $v1, -0x6570
    ctx->pc = 0x17fd78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17fd7c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x17fd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17fd80: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x17fd80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x17fd84: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x17fd84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17fd88: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x17fd88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17fd8c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17fd8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17fd90: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17fd90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17fd94: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x17fd94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17fd98: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x17fd98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x17fd9c: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x17fd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x17fda0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x17fda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x17fda4: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x17fda4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x17fda8: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x17fda8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x17fdac: 0x24a3fffc  addiu       $v1, $a1, -0x4
    ctx->pc = 0x17fdacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x17fdb0: 0x27848070  addiu       $a0, $gp, -0x7F90
    ctx->pc = 0x17fdb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x17fdb4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x17fdb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17fdb8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x17fdb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17fdbc: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x17fdbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17fdc0: 0x14e50007  bne         $a3, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x17FDC0u;
    {
        const bool branch_taken_0x17fdc0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 5));
        if (branch_taken_0x17fdc0) {
            ctx->pc = 0x17FDE0u;
            goto label_17fde0;
        }
    }
    ctx->pc = 0x17FDC8u;
    // 0x17fdc8: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17fdc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17fdcc: 0xc061578  jal         func_1855E0
    ctx->pc = 0x17FDCCu;
    SET_GPR_U32(ctx, 31, 0x17FDD4u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x17FDCCu, 0x17FDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FDD4u;
label_17fdd4:
    // 0x17fdd4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17fdd4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17fdd8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x17FDD8u;
    {
        const bool branch_taken_0x17fdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fdd8) {
            ctx->pc = 0x17FE18u;
            goto label_17fe18;
        }
    }
    ctx->pc = 0x17FDE0u;
label_17fde0:
    // 0x17fde0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x17fde0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17fde4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17fde4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17fde8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x17fde8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x17fdec: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x17fdecu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x17fdf0: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x17fdf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17fdf4: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x17fdf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x17fdf8: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x17fdf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x17fdfc: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x17FDFCu;
    SET_GPR_U32(ctx, 31, 0x17FE04u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x17FDFCu, 0x17FE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE04u;
label_17fe04:
    // 0x17fe04: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17fe04u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17fe08: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17fe08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17fe0c: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17FE0Cu;
    SET_GPR_U32(ctx, 31, 0x17FE14u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17FE0Cu, 0x17FE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FE14u;
label_17fe14:
    // 0x17fe14: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x17fe14u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_17fe18:
    // 0x17fe18: 0x100002b9  b           . + 4 + (0x2B9 << 2)
    ctx->pc = 0x17FE18u;
    {
        const bool branch_taken_0x17fe18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fe18) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17FE20u;
label_17fe20:
    // 0x17fe20: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x17fe20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17fe24: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17fe24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17fe28: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x17fe28u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17fe2c: 0x0  nop
    ctx->pc = 0x17fe2cu;
    // NOP
label_17fe30:
    // 0x17fe30: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x17fe30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17fe34: 0x28c30002  slti        $v1, $a2, 0x2
    ctx->pc = 0x17fe34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17fe38: 0x1460ffa6  bnez        $v1, . + 4 + (-0x5A << 2)
    ctx->pc = 0x17FE38u;
    {
        const bool branch_taken_0x17fe38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fe38) {
            ctx->pc = 0x17FCD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fcd4;
        }
    }
    ctx->pc = 0x17FE40u;
    // 0x17fe40: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x17fe40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17fe44: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x17fe44u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_17fe48:
    // 0x17fe48: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x17fe48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17fe4c: 0x28640003  slti        $a0, $v1, 0x3
    ctx->pc = 0x17fe4cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x17fe50: 0x1480ff9d  bnez        $a0, . + 4 + (-0x63 << 2)
    ctx->pc = 0x17FE50u;
    {
        const bool branch_taken_0x17fe50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fe50) {
            ctx->pc = 0x17FCC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fcc8;
        }
    }
    ctx->pc = 0x17FE58u;
    // 0x17fe58: 0x100002a9  b           . + 4 + (0x2A9 << 2)
    ctx->pc = 0x17FE58u;
    {
        const bool branch_taken_0x17fe58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fe58) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17FE60u;
label_17fe60:
    // 0x17fe60: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x17fe60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17fe64: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17fe64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17fe68: 0x28610033  slti        $at, $v1, 0x33
    ctx->pc = 0x17fe68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x17fe6c: 0x10200070  beqz        $at, . + 4 + (0x70 << 2)
    ctx->pc = 0x17FE6Cu;
    {
        const bool branch_taken_0x17fe6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fe6c) {
            ctx->pc = 0x180030u;
            goto label_180030;
        }
    }
    ctx->pc = 0x17FE74u;
    // 0x17fe74: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x17fe74u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17fe78: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x17FE78u;
    {
        const bool branch_taken_0x17fe78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fe78) {
            ctx->pc = 0x180018u;
            goto label_180018;
        }
    }
    ctx->pc = 0x17FE80u;
label_17fe80:
    // 0x17fe80: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x17fe80u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17fe84: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x17FE84u;
    {
        const bool branch_taken_0x17fe84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fe84) {
            ctx->pc = 0x17FFF8u;
            goto label_17fff8;
        }
    }
    ctx->pc = 0x17FE8Cu;
label_17fe8c:
    // 0x17fe8c: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x17fe8cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x17fe90: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x17fe90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17fe94: 0x322900ff  andi        $t1, $s1, 0xFF
    ctx->pc = 0x17fe94u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17fe98: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x17fe98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x17fe9c: 0x692021  addu        $a0, $v1, $t1
    ctx->pc = 0x17fe9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x17fea0: 0x27838908  addiu       $v1, $gp, -0x76F8
    ctx->pc = 0x17fea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936840));
    // 0x17fea4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x17fea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17fea8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x17fea8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17feac: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x17feacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x17feb0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x17feb0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17feb4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17feb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17feb8: 0x14c3004b  bne         $a2, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x17FEB8u;
    {
        const bool branch_taken_0x17feb8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x17feb8) {
            ctx->pc = 0x17FFE8u;
            goto label_17ffe8;
        }
    }
    ctx->pc = 0x17FEC0u;
    // 0x17fec0: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x17fec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x17fec4: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x17fec4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x17fec8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x17fec8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17fecc: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x17feccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17fed0: 0x27878908  addiu       $a3, $gp, -0x76F8
    ctx->pc = 0x17fed0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936840));
    // 0x17fed4: 0xe82021  addu        $a0, $a3, $t0
    ctx->pc = 0x17fed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x17fed8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x17fed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17fedc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x17fedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17fee0: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x17fee0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x17fee4: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x17fee4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x17fee8: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x17FEE8u;
    {
        const bool branch_taken_0x17fee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17fee8) {
            ctx->pc = 0x17FFE0u;
            goto label_17ffe0;
        }
    }
    ctx->pc = 0x17FEF0u;
    // 0x17fef0: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x17fef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17fef4: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x17fef4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17fef8: 0x70c08628  paddub      $s0, $a2, $zero
    ctx->pc = 0x17fef8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x17fefc: 0x26230018  addiu       $v1, $s1, 0x18
    ctx->pc = 0x17fefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x17ff00: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x17ff00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17ff04: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x17ff04u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17ff08: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x17ff08u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x17ff0c: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x17ff0cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x17ff10: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x17ff10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17ff14: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x17FF14u;
    SET_GPR_U32(ctx, 31, 0x17FF1Cu);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x17FF14u, 0x17FF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FF1Cu;
label_17ff1c:
    // 0x17ff1c: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17ff1cu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17ff20: 0x93a40060  lbu         $a0, 0x60($sp)
    ctx->pc = 0x17ff20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17ff24: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x17ff24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x17ff28: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x17ff28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17ff2c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x17ff2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x17ff30: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x17ff30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x17ff34: 0x24869a90  addiu       $a2, $a0, -0x6570
    ctx->pc = 0x17ff34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x17ff38: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x17ff38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x17ff3c: 0x90700002  lbu         $s0, 0x2($v1)
    ctx->pc = 0x17ff3cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x17ff40: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x17ff40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17ff44: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x17ff44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x17ff48: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17ff48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ff4c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x17ff4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17ff50: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x17ff50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ff54: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x17ff54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x17ff58: 0x24429a90  addiu       $v0, $v0, -0x6570
    ctx->pc = 0x17ff58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941328));
    // 0x17ff5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17ff5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ff60: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x17ff60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x17ff64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17ff64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ff68: 0x2443fffc  addiu       $v1, $v0, -0x4
    ctx->pc = 0x17ff68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x17ff6c: 0x27828070  addiu       $v0, $gp, -0x7F90
    ctx->pc = 0x17ff6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x17ff70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17ff70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ff74: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x17ff74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17ff78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x17ff78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17ff7c: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17FF7Cu;
    {
        const bool branch_taken_0x17ff7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x17ff7c) {
            ctx->pc = 0x17FF9Cu;
            goto label_17ff9c;
        }
    }
    ctx->pc = 0x17FF84u;
    // 0x17ff84: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17ff84u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17ff88: 0xc061578  jal         func_1855E0
    ctx->pc = 0x17FF88u;
    SET_GPR_U32(ctx, 31, 0x17FF90u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x17FF88u, 0x17FF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FF90u;
label_17ff90:
    // 0x17ff90: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x17ff90u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17ff94: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x17FF94u;
    {
        const bool branch_taken_0x17ff94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ff94) {
            ctx->pc = 0x17FFE0u;
            goto label_17ffe0;
        }
    }
    ctx->pc = 0x17FF9Cu;
label_17ff9c:
    // 0x17ff9c: 0x3c0742a0  lui         $a3, 0x42A0
    ctx->pc = 0x17ff9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17056 << 16));
    // 0x17ffa0: 0x44876800  mtc1        $a3, $f13
    ctx->pc = 0x17ffa0u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x17ffa4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17ffa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17ffa8: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x17ffa8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x17ffac: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x17ffacu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x17ffb0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x17ffb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x17ffb4: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x17ffb4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x17ffb8: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x17ffb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17ffbc: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x17ffbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x17ffc0: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x17FFC0u;
    SET_GPR_U32(ctx, 31, 0x17FFC8u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x17FFC0u, 0x17FFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FFC8u;
label_17ffc8:
    // 0x17ffc8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x17ffc8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17ffcc: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x17ffccu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x17ffd0: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x17FFD0u;
    SET_GPR_U32(ctx, 31, 0x17FFD8u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x17FFD0u, 0x17FFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FFD8u;
label_17ffd8:
    // 0x17ffd8: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x17ffd8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x17ffdc: 0x0  nop
    ctx->pc = 0x17ffdcu;
    // NOP
label_17ffe0:
    // 0x17ffe0: 0x10000247  b           . + 4 + (0x247 << 2)
    ctx->pc = 0x17FFE0u;
    {
        const bool branch_taken_0x17ffe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ffe0) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x17FFE8u;
label_17ffe8:
    // 0x17ffe8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x17ffe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17ffec: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x17ffecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x17fff0: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x17fff0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x17fff4: 0x0  nop
    ctx->pc = 0x17fff4u;
    // NOP
label_17fff8:
    // 0x17fff8: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x17fff8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x17fffc: 0x28a50003  slti        $a1, $a1, 0x3
    ctx->pc = 0x17fffcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x180000: 0x14a0ffa2  bnez        $a1, . + 4 + (-0x5E << 2)
    ctx->pc = 0x180000u;
    {
        const bool branch_taken_0x180000 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x180000) {
            ctx->pc = 0x17FE8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fe8c;
        }
    }
    ctx->pc = 0x180008u;
    // 0x180008: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x180008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18000c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x18000cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180010: 0x70a08e28  paddub      $s1, $a1, $zero
    ctx->pc = 0x180010u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x180014: 0x0  nop
    ctx->pc = 0x180014u;
    // NOP
label_180018:
    // 0x180018: 0x322900ff  andi        $t1, $s1, 0xFF
    ctx->pc = 0x180018u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x18001c: 0x29230002  slti        $v1, $t1, 0x2
    ctx->pc = 0x18001cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x180020: 0x1460ff97  bnez        $v1, . + 4 + (-0x69 << 2)
    ctx->pc = 0x180020u;
    {
        const bool branch_taken_0x180020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180020) {
            ctx->pc = 0x17FE80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17fe80;
        }
    }
    ctx->pc = 0x180028u;
    // 0x180028: 0x10000235  b           . + 4 + (0x235 << 2)
    ctx->pc = 0x180028u;
    {
        const bool branch_taken_0x180028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180028) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x180030u;
label_180030:
    // 0x180030: 0x93a60058  lbu         $a2, 0x58($sp)
    ctx->pc = 0x180030u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x180034: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x180034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x180038: 0x28610038  slti        $at, $v1, 0x38
    ctx->pc = 0x180038u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x18003c: 0x1020006c  beqz        $at, . + 4 + (0x6C << 2)
    ctx->pc = 0x18003Cu;
    {
        const bool branch_taken_0x18003c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18003c) {
            ctx->pc = 0x1801F0u;
            goto label_1801f0;
        }
    }
    ctx->pc = 0x180044u;
    // 0x180044: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x180044u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x180048: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x180048u;
    {
        const bool branch_taken_0x180048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180048) {
            ctx->pc = 0x1801D8u;
            goto label_1801d8;
        }
    }
    ctx->pc = 0x180050u;
label_180050:
    // 0x180050: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x180050u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x180054: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x180054u;
    {
        const bool branch_taken_0x180054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180054) {
            ctx->pc = 0x1801B8u;
            goto label_1801b8;
        }
    }
    ctx->pc = 0x18005Cu;
label_18005c:
    // 0x18005c: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x18005cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x180060: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x180060u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x180064: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x180064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x180068: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x180068u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x18006c: 0x278388f0  addiu       $v1, $gp, -0x7710
    ctx->pc = 0x18006cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936816));
    // 0x180070: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x180070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x180074: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x180074u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x180078: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x180078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x18007c: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x18007cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x180080: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x180080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x180084: 0x14e30048  bne         $a3, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x180084u;
    {
        const bool branch_taken_0x180084 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x180084) {
            ctx->pc = 0x1801A8u;
            goto label_1801a8;
        }
    }
    ctx->pc = 0x18008Cu;
    // 0x18008c: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x18008cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x180090: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x180090u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x180094: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x180094u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x180098: 0x278788f0  addiu       $a3, $gp, -0x7710
    ctx->pc = 0x180098u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936816));
    // 0x18009c: 0xe41821  addu        $v1, $a3, $a0
    ctx->pc = 0x18009cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x1800a0: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1800a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1800a4: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1800a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1800a8: 0xa0880000  sb          $t0, 0x0($a0)
    ctx->pc = 0x1800a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x1800ac: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x1800acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1800b0: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x1800B0u;
    {
        const bool branch_taken_0x1800b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1800b0) {
            ctx->pc = 0x1801A0u;
            goto label_1801a0;
        }
    }
    ctx->pc = 0x1800B8u;
    // 0x1800b8: 0x260a0020  addiu       $t2, $s0, 0x20
    ctx->pc = 0x1800b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1800bc: 0x314300ff  andi        $v1, $t2, 0xFF
    ctx->pc = 0x1800bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x1800c0: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1800c0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1800c4: 0x26230028  addiu       $v1, $s1, 0x28
    ctx->pc = 0x1800c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x1800c8: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x1800c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1800cc: 0x71008e28  paddub      $s1, $t0, $zero
    ctx->pc = 0x1800ccu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x1800d0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1800d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1800d4: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1800d4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1800d8: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1800d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1800dc: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x1800DCu;
    SET_GPR_U32(ctx, 31, 0x1800E4u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1800DCu, 0x1800E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1800E4u;
label_1800e4:
    // 0x1800e4: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1800e4u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1800e8: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x1800e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1800ec: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1800ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1800f0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1800f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1800f4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1800f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1800f8: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1800f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1800fc: 0x24649a90  addiu       $a0, $v1, -0x6570
    ctx->pc = 0x1800fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x180100: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x180100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x180104: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x180104u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x180108: 0x306900ff  andi        $t1, $v1, 0xFF
    ctx->pc = 0x180108u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18010c: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x18010cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x180110: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x180110u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180114: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x180114u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x180118: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x180118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x18011c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x18011cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x180120: 0x24649a90  addiu       $a0, $v1, -0x6570
    ctx->pc = 0x180120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x180124: 0x863821  addu        $a3, $a0, $a2
    ctx->pc = 0x180124u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x180128: 0x90e30001  lbu         $v1, 0x1($a3)
    ctx->pc = 0x180128u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x18012c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x18012cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180130: 0x24a4fffc  addiu       $a0, $a1, -0x4
    ctx->pc = 0x180130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x180134: 0x27838070  addiu       $v1, $gp, -0x7F90
    ctx->pc = 0x180134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x180138: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x180138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18013c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x18013cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x180140: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x180140u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180144: 0x15280007  bne         $t1, $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x180144u;
    {
        const bool branch_taken_0x180144 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 8));
        if (branch_taken_0x180144) {
            ctx->pc = 0x180164u;
            goto label_180164;
        }
    }
    ctx->pc = 0x18014Cu;
    // 0x18014c: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x18014cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x180150: 0xc061578  jal         func_1855E0
    ctx->pc = 0x180150u;
    SET_GPR_U32(ctx, 31, 0x180158u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x180150u, 0x180158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180158u;
label_180158:
    // 0x180158: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x180158u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18015c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x18015Cu;
    {
        const bool branch_taken_0x18015c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18015c) {
            ctx->pc = 0x1801A0u;
            goto label_1801a0;
        }
    }
    ctx->pc = 0x180164u;
label_180164:
    // 0x180164: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x180164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x180168: 0x70602628  paddub      $a0, $v1, $zero
    ctx->pc = 0x180168u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x18016c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18016cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x180170: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x180170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x180174: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x180174u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x180178: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x180178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18017c: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x18017cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x180180: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x180180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x180184: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x180184u;
    SET_GPR_U32(ctx, 31, 0x18018Cu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x180184u, 0x18018Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18018Cu;
label_18018c:
    // 0x18018c: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x18018cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x180190: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x180190u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x180194: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x180194u;
    SET_GPR_U32(ctx, 31, 0x18019Cu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x180194u, 0x18019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18019Cu;
label_18019c:
    // 0x18019c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x18019cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1801a0:
    // 0x1801a0: 0x100001d7  b           . + 4 + (0x1D7 << 2)
    ctx->pc = 0x1801A0u;
    {
        const bool branch_taken_0x1801a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1801a0) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x1801A8u;
label_1801a8:
    // 0x1801a8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1801a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1801ac: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1801acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1801b0: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x1801b0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1801b4: 0x0  nop
    ctx->pc = 0x1801b4u;
    // NOP
label_1801b8:
    // 0x1801b8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1801b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1801bc: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x1801bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1801c0: 0x1460ffa6  bnez        $v1, . + 4 + (-0x5A << 2)
    ctx->pc = 0x1801C0u;
    {
        const bool branch_taken_0x1801c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1801c0) {
            ctx->pc = 0x18005Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18005c;
        }
    }
    ctx->pc = 0x1801C8u;
    // 0x1801c8: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x1801c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1801cc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1801ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1801d0: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1801d0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1801d4: 0x0  nop
    ctx->pc = 0x1801d4u;
    // NOP
label_1801d8:
    // 0x1801d8: 0x322700ff  andi        $a3, $s1, 0xFF
    ctx->pc = 0x1801d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1801dc: 0x28e30003  slti        $v1, $a3, 0x3
    ctx->pc = 0x1801dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1801e0: 0x1460ff9b  bnez        $v1, . + 4 + (-0x65 << 2)
    ctx->pc = 0x1801E0u;
    {
        const bool branch_taken_0x1801e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1801e0) {
            ctx->pc = 0x180050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180050;
        }
    }
    ctx->pc = 0x1801E8u;
    // 0x1801e8: 0x100001c5  b           . + 4 + (0x1C5 << 2)
    ctx->pc = 0x1801E8u;
    {
        const bool branch_taken_0x1801e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1801e8) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x1801F0u;
label_1801f0:
    // 0x1801f0: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1801f0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1801f4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1801f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1801f8: 0x2861003d  slti        $at, $v1, 0x3D
    ctx->pc = 0x1801f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1801fc: 0x10200070  beqz        $at, . + 4 + (0x70 << 2)
    ctx->pc = 0x1801FCu;
    {
        const bool branch_taken_0x1801fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1801fc) {
            ctx->pc = 0x1803C0u;
            goto label_1803c0;
        }
    }
    ctx->pc = 0x180204u;
    // 0x180204: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x180204u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x180208: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x180208u;
    {
        const bool branch_taken_0x180208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180208) {
            ctx->pc = 0x1803A8u;
            goto label_1803a8;
        }
    }
    ctx->pc = 0x180210u;
label_180210:
    // 0x180210: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x180210u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x180214: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x180214u;
    {
        const bool branch_taken_0x180214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180214) {
            ctx->pc = 0x180388u;
            goto label_180388;
        }
    }
    ctx->pc = 0x18021Cu;
label_18021c:
    // 0x18021c: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x18021cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x180220: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x180220u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x180224: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x180224u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x180228: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x180228u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x18022c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x18022cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x180230: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x180230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x180234: 0x246399f0  addiu       $v1, $v1, -0x6610
    ctx->pc = 0x180234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941168));
    // 0x180238: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x180238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x18023c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x18023cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x180240: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x180240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x180244: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x180244u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x180248: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x180248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18024c: 0x14c3004a  bne         $a2, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x18024Cu;
    {
        const bool branch_taken_0x18024c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x18024c) {
            ctx->pc = 0x180378u;
            goto label_180378;
        }
    }
    ctx->pc = 0x180254u;
    // 0x180254: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x180254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x180258: 0x322700ff  andi        $a3, $s1, 0xFF
    ctx->pc = 0x180258u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x18025c: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x18025cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x180260: 0x672821  addu        $a1, $v1, $a3
    ctx->pc = 0x180260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x180264: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x180264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x180268: 0x246499f0  addiu       $a0, $v1, -0x6610
    ctx->pc = 0x180268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941168));
    // 0x18026c: 0x854021  addu        $t0, $a0, $a1
    ctx->pc = 0x18026cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x180270: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x180270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x180274: 0x682021  addu        $a0, $v1, $t0
    ctx->pc = 0x180274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x180278: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x180278u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x18027c: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x18027cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x180280: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x180280u;
    {
        const bool branch_taken_0x180280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x180280) {
            ctx->pc = 0x180370u;
            goto label_180370;
        }
    }
    ctx->pc = 0x180288u;
    // 0x180288: 0x26070023  addiu       $a3, $s0, 0x23
    ctx->pc = 0x180288u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 35));
    // 0x18028c: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x18028cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x180290: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x180290u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x180294: 0x2624001e  addiu       $a0, $s1, 0x1E
    ctx->pc = 0x180294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 30));
    // 0x180298: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x180298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x18029c: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x18029cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1802a0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1802a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1802a4: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1802a4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1802a8: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1802a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1802ac: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x1802ACu;
    SET_GPR_U32(ctx, 31, 0x1802B4u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1802ACu, 0x1802B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1802B4u;
label_1802b4:
    // 0x1802b4: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1802b4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1802b8: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x1802b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1802bc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1802bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1802c0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1802c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1802c4: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1802c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1802c8: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x1802c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x1802cc: 0x24839a90  addiu       $v1, $a0, -0x6570
    ctx->pc = 0x1802ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941328));
    // 0x1802d0: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x1802d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1802d4: 0x90860002  lbu         $a2, 0x2($a0)
    ctx->pc = 0x1802d4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1802d8: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x1802d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1802dc: 0x93b00060  lbu         $s0, 0x60($sp)
    ctx->pc = 0x1802dcu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1802e0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1802e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1802e4: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x1802e4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1802e8: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x1802e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1802ec: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1802ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1802f0: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x1802f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x1802f4: 0x668021  addu        $s0, $v1, $a2
    ctx->pc = 0x1802f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1802f8: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x1802f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1802fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1802fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180300: 0x2483fffc  addiu       $v1, $a0, -0x4
    ctx->pc = 0x180300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x180304: 0x27918070  addiu       $s1, $gp, -0x7F90
    ctx->pc = 0x180304u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x180308: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x180308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x18030c: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x18030cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x180310: 0x30e900ff  andi        $t1, $a3, 0xFF
    ctx->pc = 0x180310u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x180314: 0x14490007  bne         $v0, $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x180314u;
    {
        const bool branch_taken_0x180314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x180314) {
            ctx->pc = 0x180334u;
            goto label_180334;
        }
    }
    ctx->pc = 0x18031Cu;
    // 0x18031c: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x18031cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x180320: 0xc061578  jal         func_1855E0
    ctx->pc = 0x180320u;
    SET_GPR_U32(ctx, 31, 0x180328u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x180320u, 0x180328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180328u;
label_180328:
    // 0x180328: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x180328u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18032c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x18032Cu;
    {
        const bool branch_taken_0x18032c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18032c) {
            ctx->pc = 0x180370u;
            goto label_180370;
        }
    }
    ctx->pc = 0x180334u;
label_180334:
    // 0x180334: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x180334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x180338: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x180338u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x18033c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x18033cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x180340: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x180340u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x180344: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x180344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x180348: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x180348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x18034c: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x18034cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x180350: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x180350u;
    SET_GPR_U32(ctx, 31, 0x180358u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x180350u, 0x180358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180358u;
label_180358:
    // 0x180358: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x180358u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18035c: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x18035cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x180360: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x180360u;
    SET_GPR_U32(ctx, 31, 0x180368u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x180360u, 0x180368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180368u;
label_180368:
    // 0x180368: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x180368u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18036c: 0x0  nop
    ctx->pc = 0x18036cu;
    // NOP
label_180370:
    // 0x180370: 0x10000163  b           . + 4 + (0x163 << 2)
    ctx->pc = 0x180370u;
    {
        const bool branch_taken_0x180370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180370) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x180378u;
label_180378:
    // 0x180378: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x180378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18037c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18037cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180380: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x180380u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x180384: 0x0  nop
    ctx->pc = 0x180384u;
    // NOP
label_180388:
    // 0x180388: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x180388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18038c: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x18038cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x180390: 0x1460ffa2  bnez        $v1, . + 4 + (-0x5E << 2)
    ctx->pc = 0x180390u;
    {
        const bool branch_taken_0x180390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180390) {
            ctx->pc = 0x18021Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18021c;
        }
    }
    ctx->pc = 0x180398u;
    // 0x180398: 0x26280001  addiu       $t0, $s1, 0x1
    ctx->pc = 0x180398u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18039c: 0x310300ff  andi        $v1, $t0, 0xFF
    ctx->pc = 0x18039cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1803a0: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1803a0u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1803a4: 0x0  nop
    ctx->pc = 0x1803a4u;
    // NOP
label_1803a8:
    // 0x1803a8: 0x322700ff  andi        $a3, $s1, 0xFF
    ctx->pc = 0x1803a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1803ac: 0x28e50003  slti        $a1, $a3, 0x3
    ctx->pc = 0x1803acu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1803b0: 0x14a0ff97  bnez        $a1, . + 4 + (-0x69 << 2)
    ctx->pc = 0x1803B0u;
    {
        const bool branch_taken_0x1803b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1803b0) {
            ctx->pc = 0x180210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180210;
        }
    }
    ctx->pc = 0x1803B8u;
    // 0x1803b8: 0x10000151  b           . + 4 + (0x151 << 2)
    ctx->pc = 0x1803B8u;
    {
        const bool branch_taken_0x1803b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1803b8) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x1803C0u;
label_1803c0:
    // 0x1803c0: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1803c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1803c4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1803c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1803c8: 0x28610042  slti        $at, $v1, 0x42
    ctx->pc = 0x1803c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x1803cc: 0x1020006c  beqz        $at, . + 4 + (0x6C << 2)
    ctx->pc = 0x1803CCu;
    {
        const bool branch_taken_0x1803cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1803cc) {
            ctx->pc = 0x180580u;
            goto label_180580;
        }
    }
    ctx->pc = 0x1803D4u;
    // 0x1803d4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1803d4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1803d8: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1803D8u;
    {
        const bool branch_taken_0x1803d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1803d8) {
            ctx->pc = 0x180568u;
            goto label_180568;
        }
    }
    ctx->pc = 0x1803E0u;
label_1803e0:
    // 0x1803e0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1803e0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1803e4: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1803E4u;
    {
        const bool branch_taken_0x1803e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1803e4) {
            ctx->pc = 0x180548u;
            goto label_180548;
        }
    }
    ctx->pc = 0x1803ECu;
label_1803ec:
    // 0x1803ec: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1803ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1803f0: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x1803f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1803f4: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1803f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1803f8: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1803f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1803fc: 0x278388e0  addiu       $v1, $gp, -0x7720
    ctx->pc = 0x1803fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936800));
    // 0x180400: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x180400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x180404: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x180404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x180408: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x180408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18040c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x18040cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x180410: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x180410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180414: 0x14c30048  bne         $a2, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x180414u;
    {
        const bool branch_taken_0x180414 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x180414) {
            ctx->pc = 0x180538u;
            goto label_180538;
        }
    }
    ctx->pc = 0x18041Cu;
    // 0x18041c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x18041cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x180420: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x180420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x180424: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x180424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x180428: 0x278488e0  addiu       $a0, $gp, -0x7720
    ctx->pc = 0x180428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936800));
    // 0x18042c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x18042cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x180430: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x180430u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x180434: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x180434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x180438: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x180438u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x18043c: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x18043cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x180440: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x180440u;
    {
        const bool branch_taken_0x180440 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x180440) {
            ctx->pc = 0x180530u;
            goto label_180530;
        }
    }
    ctx->pc = 0x180448u;
    // 0x180448: 0x26070020  addiu       $a3, $s0, 0x20
    ctx->pc = 0x180448u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x18044c: 0x30e300ff  andi        $v1, $a3, 0xFF
    ctx->pc = 0x18044cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x180450: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x180450u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x180454: 0x26240011  addiu       $a0, $s1, 0x11
    ctx->pc = 0x180454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 17));
    // 0x180458: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x180458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x18045c: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x18045cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x180460: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x180460u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x180464: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x180464u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x180468: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x180468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x18046c: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x18046Cu;
    SET_GPR_U32(ctx, 31, 0x180474u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x18046Cu, 0x180474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180474u;
label_180474:
    // 0x180474: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x180474u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x180478: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x180478u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18047c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18047cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180480: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x180480u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x180484: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x180484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x180488: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x180488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x18048c: 0x24649a90  addiu       $a0, $v1, -0x6570
    ctx->pc = 0x18048cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x180490: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x180490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x180494: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x180494u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x180498: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x180498u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18049c: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x18049cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1804a0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1804a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1804a4: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x1804a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1804a8: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x1804a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1804ac: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x1804acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x1804b0: 0x26039a90  addiu       $v1, $s0, -0x6570
    ctx->pc = 0x1804b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941328));
    // 0x1804b4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1804b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1804b8: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x1804b8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x1804bc: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1804bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1804c0: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1804c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x1804c4: 0x27918070  addiu       $s1, $gp, -0x7F90
    ctx->pc = 0x1804c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x1804c8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1804c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1804cc: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x1804ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1804d0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1804d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1804d4: 0x14a30007  bne         $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1804D4u;
    {
        const bool branch_taken_0x1804d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1804d4) {
            ctx->pc = 0x1804F4u;
            goto label_1804f4;
        }
    }
    ctx->pc = 0x1804DCu;
    // 0x1804dc: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x1804dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1804e0: 0xc061578  jal         func_1855E0
    ctx->pc = 0x1804E0u;
    SET_GPR_U32(ctx, 31, 0x1804E8u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x1804E0u, 0x1804E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1804E8u;
label_1804e8:
    // 0x1804e8: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1804e8u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1804ec: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1804ECu;
    {
        const bool branch_taken_0x1804ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1804ec) {
            ctx->pc = 0x180530u;
            goto label_180530;
        }
    }
    ctx->pc = 0x1804F4u;
label_1804f4:
    // 0x1804f4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1804f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1804f8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1804f8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1804fc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1804fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x180500: 0x94264058  lhu         $a2, 0x4058($at)
    ctx->pc = 0x180500u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x834058u));
    // 0x180504: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x180504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x180508: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x180508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x18050c: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x18050cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x180510: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x180510u;
    SET_GPR_U32(ctx, 31, 0x180518u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x180510u, 0x180518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180518u;
label_180518:
    // 0x180518: 0x70404e28  paddub      $t1, $v0, $zero
    ctx->pc = 0x180518u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18051c: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x18051cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x180520: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x180520u;
    SET_GPR_U32(ctx, 31, 0x180528u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x180520u, 0x180528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180528u;
label_180528:
    // 0x180528: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x180528u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18052c: 0x0  nop
    ctx->pc = 0x18052cu;
    // NOP
label_180530:
    // 0x180530: 0x100000f3  b           . + 4 + (0xF3 << 2)
    ctx->pc = 0x180530u;
    {
        const bool branch_taken_0x180530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180530) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x180538u;
label_180538:
    // 0x180538: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x180538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18053c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x18053cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x180540: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x180540u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x180544: 0x0  nop
    ctx->pc = 0x180544u;
    // NOP
label_180548:
    // 0x180548: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x180548u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18054c: 0x28a40002  slti        $a0, $a1, 0x2
    ctx->pc = 0x18054cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x180550: 0x1480ffa6  bnez        $a0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x180550u;
    {
        const bool branch_taken_0x180550 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x180550) {
            ctx->pc = 0x1803ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1803ec;
        }
    }
    ctx->pc = 0x180558u;
    // 0x180558: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x180558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18055c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x18055cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180560: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x180560u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x180564: 0x0  nop
    ctx->pc = 0x180564u;
    // NOP
label_180568:
    // 0x180568: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x180568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x18056c: 0x28660003  slti        $a2, $v1, 0x3
    ctx->pc = 0x18056cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x180570: 0x14c0ff9b  bnez        $a2, . + 4 + (-0x65 << 2)
    ctx->pc = 0x180570u;
    {
        const bool branch_taken_0x180570 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x180570) {
            ctx->pc = 0x1803E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1803e0;
        }
    }
    ctx->pc = 0x180578u;
    // 0x180578: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x180578u;
    {
        const bool branch_taken_0x180578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180578) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x180580u;
label_180580:
    // 0x180580: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x180580u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x180584: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x180584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x180588: 0x28610047  slti        $at, $v1, 0x47
    ctx->pc = 0x180588u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)71) ? 1 : 0);
    // 0x18058c: 0x1020006c  beqz        $at, . + 4 + (0x6C << 2)
    ctx->pc = 0x18058Cu;
    {
        const bool branch_taken_0x18058c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18058c) {
            ctx->pc = 0x180740u;
            goto label_180740;
        }
    }
    ctx->pc = 0x180594u;
    // 0x180594: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x180594u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x180598: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x180598u;
    {
        const bool branch_taken_0x180598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180598) {
            ctx->pc = 0x180728u;
            goto label_180728;
        }
    }
    ctx->pc = 0x1805A0u;
label_1805a0:
    // 0x1805a0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1805a0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1805a4: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1805A4u;
    {
        const bool branch_taken_0x1805a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1805a4) {
            ctx->pc = 0x180708u;
            goto label_180708;
        }
    }
    ctx->pc = 0x1805ACu;
label_1805ac:
    // 0x1805ac: 0x93a80058  lbu         $t0, 0x58($sp)
    ctx->pc = 0x1805acu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1805b0: 0x310700ff  andi        $a3, $t0, 0xFF
    ctx->pc = 0x1805b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1805b4: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1805b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1805b8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1805b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1805bc: 0x278588e8  addiu       $a1, $gp, -0x7718
    ctx->pc = 0x1805bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936808));
    // 0x1805c0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1805c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1805c4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1805c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1805c8: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x1805c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1805cc: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x1805ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1805d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1805d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1805d4: 0x14e30048  bne         $a3, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x1805D4u;
    {
        const bool branch_taken_0x1805d4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x1805d4) {
            ctx->pc = 0x1806F8u;
            goto label_1806f8;
        }
    }
    ctx->pc = 0x1805DCu;
    // 0x1805dc: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x1805dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1805e0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1805e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1805e4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1805e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1805e8: 0x278388e8  addiu       $v1, $gp, -0x7718
    ctx->pc = 0x1805e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936808));
    // 0x1805ec: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1805ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1805f0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1805f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1805f4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1805f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1805f8: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x1805f8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1805fc: 0x93a60068  lbu         $a2, 0x68($sp)
    ctx->pc = 0x1805fcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x180600: 0x10c0003b  beqz        $a2, . + 4 + (0x3B << 2)
    ctx->pc = 0x180600u;
    {
        const bool branch_taken_0x180600 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x180600) {
            ctx->pc = 0x1806F0u;
            goto label_1806f0;
        }
    }
    ctx->pc = 0x180608u;
    // 0x180608: 0x26030005  addiu       $v1, $s0, 0x5
    ctx->pc = 0x180608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
    // 0x18060c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x18060cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180610: 0x2623000e  addiu       $v1, $s1, 0xE
    ctx->pc = 0x180610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 14));
    // 0x180614: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x180614u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180618: 0x70e08e28  paddub      $s1, $a3, $zero
    ctx->pc = 0x180618u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x18061c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x18061cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x180620: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x180620u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x180624: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x180624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x180628: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x180628u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x18062c: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x18062Cu;
    SET_GPR_U32(ctx, 31, 0x180634u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x18062Cu, 0x180634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180634u;
label_180634:
    // 0x180634: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x180634u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x180638: 0x93a60060  lbu         $a2, 0x60($sp)
    ctx->pc = 0x180638u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18063c: 0x30c400ff  andi        $a0, $a2, 0xFF
    ctx->pc = 0x18063cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x180640: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x180640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x180644: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x180644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x180648: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x180648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x18064c: 0x24a59a90  addiu       $a1, $a1, -0x6570
    ctx->pc = 0x18064cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x180650: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x180650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x180654: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x180654u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x180658: 0x30a900ff  andi        $t1, $a1, 0xFF
    ctx->pc = 0x180658u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x18065c: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x18065cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x180660: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x180660u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180664: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x180664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x180668: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x180668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x18066c: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x18066cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x180670: 0x24e39a90  addiu       $v1, $a3, -0x6570
    ctx->pc = 0x180670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294941328));
    // 0x180674: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x180674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x180678: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x180678u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x18067c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x18067cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180680: 0x24a4fffc  addiu       $a0, $a1, -0x4
    ctx->pc = 0x180680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x180684: 0x27838070  addiu       $v1, $gp, -0x7F90
    ctx->pc = 0x180684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x180688: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x180688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18068c: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x18068cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x180690: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x180690u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180694: 0x15280007  bne         $t1, $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x180694u;
    {
        const bool branch_taken_0x180694 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 8));
        if (branch_taken_0x180694) {
            ctx->pc = 0x1806B4u;
            goto label_1806b4;
        }
    }
    ctx->pc = 0x18069Cu;
    // 0x18069c: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x18069cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1806a0: 0xc061578  jal         func_1855E0
    ctx->pc = 0x1806A0u;
    SET_GPR_U32(ctx, 31, 0x1806A8u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x1806A0u, 0x1806A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1806A8u;
label_1806a8:
    // 0x1806a8: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1806a8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1806ac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1806ACu;
    {
        const bool branch_taken_0x1806ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1806ac) {
            ctx->pc = 0x1806F0u;
            goto label_1806f0;
        }
    }
    ctx->pc = 0x1806B4u;
label_1806b4:
    // 0x1806b4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1806b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1806b8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1806b8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1806bc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1806bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1806c0: 0x94274058  lhu         $a3, 0x4058($at)
    ctx->pc = 0x1806c0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0x834058u));
    // 0x1806c4: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x1806c4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1806c8: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x1806c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1806cc: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x1806ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1806d0: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x1806d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1806d4: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x1806D4u;
    SET_GPR_U32(ctx, 31, 0x1806DCu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x1806D4u, 0x1806DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1806DCu;
label_1806dc:
    // 0x1806dc: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1806dcu;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1806e0: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x1806e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1806e4: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1806E4u;
    SET_GPR_U32(ctx, 31, 0x1806ECu);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1806E4u, 0x1806ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1806ECu;
label_1806ec:
    // 0x1806ec: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1806ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1806f0:
    // 0x1806f0: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x1806F0u;
    {
        const bool branch_taken_0x1806f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1806f0) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x1806F8u;
label_1806f8:
    // 0x1806f8: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1806f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1806fc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1806fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x180700: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x180700u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x180704: 0x0  nop
    ctx->pc = 0x180704u;
    // NOP
label_180708:
    // 0x180708: 0x320a00ff  andi        $t2, $s0, 0xFF
    ctx->pc = 0x180708u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x18070c: 0x29430002  slti        $v1, $t2, 0x2
    ctx->pc = 0x18070cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x180710: 0x1460ffa6  bnez        $v1, . + 4 + (-0x5A << 2)
    ctx->pc = 0x180710u;
    {
        const bool branch_taken_0x180710 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180710) {
            ctx->pc = 0x1805ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1805ac;
        }
    }
    ctx->pc = 0x180718u;
    // 0x180718: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x180718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18071c: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x18071cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180720: 0x71008e28  paddub      $s1, $t0, $zero
    ctx->pc = 0x180720u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x180724: 0x0  nop
    ctx->pc = 0x180724u;
    // NOP
label_180728:
    // 0x180728: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x180728u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x18072c: 0x28c70003  slti        $a3, $a2, 0x3
    ctx->pc = 0x18072cu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x180730: 0x14e0ff9b  bnez        $a3, . + 4 + (-0x65 << 2)
    ctx->pc = 0x180730u;
    {
        const bool branch_taken_0x180730 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x180730) {
            ctx->pc = 0x1805A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1805a0;
        }
    }
    ctx->pc = 0x180738u;
    // 0x180738: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x180738u;
    {
        const bool branch_taken_0x180738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180738) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x180740u;
label_180740:
    // 0x180740: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x180740u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x180744: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x180744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180748: 0x2881004c  slti        $at, $a0, 0x4C
    ctx->pc = 0x180748u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)76) ? 1 : 0);
    // 0x18074c: 0x1020006c  beqz        $at, . + 4 + (0x6C << 2)
    ctx->pc = 0x18074Cu;
    {
        const bool branch_taken_0x18074c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18074c) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x180754u;
    // 0x180754: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x180754u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x180758: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x180758u;
    {
        const bool branch_taken_0x180758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180758) {
            ctx->pc = 0x1808F0u;
            goto label_1808f0;
        }
    }
    ctx->pc = 0x180760u;
label_180760:
    // 0x180760: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x180760u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x180764: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x180764u;
    {
        const bool branch_taken_0x180764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180764) {
            ctx->pc = 0x1808D0u;
            goto label_1808d0;
        }
    }
    ctx->pc = 0x18076Cu;
label_18076c:
    // 0x18076c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x18076cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x180770: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x180770u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180774: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x180774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x180778: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x180778u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x18077c: 0x278388d8  addiu       $v1, $gp, -0x7728
    ctx->pc = 0x18077cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936792));
    // 0x180780: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x180780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x180784: 0x320900ff  andi        $t1, $s0, 0xFF
    ctx->pc = 0x180784u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x180788: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x180788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x18078c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x18078cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x180790: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x180790u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x180794: 0x14a6004a  bne         $a1, $a2, . + 4 + (0x4A << 2)
    ctx->pc = 0x180794u;
    {
        const bool branch_taken_0x180794 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        if (branch_taken_0x180794) {
            ctx->pc = 0x1808C0u;
            goto label_1808c0;
        }
    }
    ctx->pc = 0x18079Cu;
    // 0x18079c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x18079cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1807a0: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x1807a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1807a4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1807a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1807a8: 0x278788d8  addiu       $a3, $gp, -0x7728
    ctx->pc = 0x1807a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936792));
    // 0x1807ac: 0xe41821  addu        $v1, $a3, $a0
    ctx->pc = 0x1807acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x1807b0: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x1807b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1807b4: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x1807b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1807b8: 0xa0860000  sb          $a2, 0x0($a0)
    ctx->pc = 0x1807b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1807bc: 0x93a30068  lbu         $v1, 0x68($sp)
    ctx->pc = 0x1807bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1807c0: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x1807C0u;
    {
        const bool branch_taken_0x1807c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1807c0) {
            ctx->pc = 0x1808B8u;
            goto label_1808b8;
        }
    }
    ctx->pc = 0x1807C8u;
    // 0x1807c8: 0x26030019  addiu       $v1, $s0, 0x19
    ctx->pc = 0x1807c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 25));
    // 0x1807cc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1807ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1807d0: 0x70608628  paddub      $s0, $v1, $zero
    ctx->pc = 0x1807d0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1807d4: 0x26280012  addiu       $t0, $s1, 0x12
    ctx->pc = 0x1807d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 18));
    // 0x1807d8: 0x311100ff  andi        $s1, $t0, 0xFF
    ctx->pc = 0x1807d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1807dc: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1807dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1807e0: 0x72202e28  paddub      $a1, $s1, $zero
    ctx->pc = 0x1807e0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1807e4: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1807e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1807e8: 0x70603628  paddub      $a2, $v1, $zero
    ctx->pc = 0x1807e8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1807ec: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x1807ECu;
    SET_GPR_U32(ctx, 31, 0x1807F4u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1807ECu, 0x1807F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1807F4u;
label_1807f4:
    // 0x1807f4: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1807f4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1807f8: 0x93a50060  lbu         $a1, 0x60($sp)
    ctx->pc = 0x1807f8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1807fc: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x1807fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x180800: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x180800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x180804: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x180804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x180808: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x180808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x18080c: 0x24639a90  addiu       $v1, $v1, -0x6570
    ctx->pc = 0x18080cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941328));
    // 0x180810: 0x652021  addu        $a0, $v1, $a1
    ctx->pc = 0x180810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x180814: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x180814u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x180818: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x180818u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18081c: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x18081cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x180820: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x180820u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180824: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x180824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x180828: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x180828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18082c: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x18082cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x180830: 0x24c59a90  addiu       $a1, $a2, -0x6570
    ctx->pc = 0x180830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941328));
    // 0x180834: 0xa41821  addu        $v1, $a1, $a0
    ctx->pc = 0x180834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x180838: 0x90650001  lbu         $a1, 0x1($v1)
    ctx->pc = 0x180838u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x18083c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x18083cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x180840: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x180840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x180844: 0x27848070  addiu       $a0, $gp, -0x7F90
    ctx->pc = 0x180844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934640));
    // 0x180848: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x180848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x18084c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x18084cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x180850: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x180850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x180854: 0x14e30007  bne         $a3, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x180854u;
    {
        const bool branch_taken_0x180854 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x180854) {
            ctx->pc = 0x180874u;
            goto label_180874;
        }
    }
    ctx->pc = 0x18085Cu;
    // 0x18085c: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x18085cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x180860: 0xc061578  jal         func_1855E0
    ctx->pc = 0x180860u;
    SET_GPR_U32(ctx, 31, 0x180868u);
    ctx->pc = 0x1855E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1855E0u, 0x180860u, 0x180868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180868u;
label_180868:
    // 0x180868: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x180868u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x18086c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x18086Cu;
    {
        const bool branch_taken_0x18086c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18086c) {
            ctx->pc = 0x1808B8u;
            goto label_1808b8;
        }
    }
    ctx->pc = 0x180874u;
label_180874:
    // 0x180874: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x180874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x180878: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x180878u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x18087c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x18087cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x180880: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x180880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x180884: 0x94274058  lhu         $a3, 0x4058($at)
    ctx->pc = 0x180884u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0x834058u));
    // 0x180888: 0x70e03628  paddub      $a2, $a3, $zero
    ctx->pc = 0x180888u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x18088c: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x18088cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x180890: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x180890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x180894: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x180894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x180898: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x180898u;
    SET_GPR_U32(ctx, 31, 0x1808A0u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x180898u, 0x1808A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1808A0u;
label_1808a0:
    // 0x1808a0: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1808a0u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1808a4: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x1808a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1808a8: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1808A8u;
    SET_GPR_U32(ctx, 31, 0x1808B0u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1808A8u, 0x1808B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1808B0u;
label_1808b0:
    // 0x1808b0: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1808b0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1808b4: 0x0  nop
    ctx->pc = 0x1808b4u;
    // NOP
label_1808b8:
    // 0x1808b8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1808B8u;
    {
        const bool branch_taken_0x1808b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1808b8) {
            ctx->pc = 0x180900u;
            goto label_180900;
        }
    }
    ctx->pc = 0x1808C0u;
label_1808c0:
    // 0x1808c0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1808c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1808c4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1808c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1808c8: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1808c8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1808cc: 0x0  nop
    ctx->pc = 0x1808ccu;
    // NOP
label_1808d0:
    // 0x1808d0: 0x320800ff  andi        $t0, $s0, 0xFF
    ctx->pc = 0x1808d0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1808d4: 0x29030002  slti        $v1, $t0, 0x2
    ctx->pc = 0x1808d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1808d8: 0x1460ffa4  bnez        $v1, . + 4 + (-0x5C << 2)
    ctx->pc = 0x1808D8u;
    {
        const bool branch_taken_0x1808d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1808d8) {
            ctx->pc = 0x18076Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18076c;
        }
    }
    ctx->pc = 0x1808E0u;
    // 0x1808e0: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x1808e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1808e4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1808e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1808e8: 0x70608e28  paddub      $s1, $v1, $zero
    ctx->pc = 0x1808e8u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1808ec: 0x0  nop
    ctx->pc = 0x1808ecu;
    // NOP
label_1808f0:
    // 0x1808f0: 0x322700ff  andi        $a3, $s1, 0xFF
    ctx->pc = 0x1808f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1808f4: 0x28e30004  slti        $v1, $a3, 0x4
    ctx->pc = 0x1808f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1808f8: 0x1460ff99  bnez        $v1, . + 4 + (-0x67 << 2)
    ctx->pc = 0x1808F8u;
    {
        const bool branch_taken_0x1808f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1808f8) {
            ctx->pc = 0x180760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180760;
        }
    }
    ctx->pc = 0x180900u;
label_180900:
    // 0x180900: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x180900u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x180904: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x180904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180908: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x180908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18090c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18090cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180910: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x180910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x180914: 0x3e00008  jr          $ra
    ctx->pc = 0x180914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18091Cu;
    // 0x18091c: 0x0  nop
    ctx->pc = 0x18091cu;
    // NOP
    ctx->pc = 0x180920u;
}
