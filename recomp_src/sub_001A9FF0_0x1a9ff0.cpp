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

// Function: sub_001A9FF0
// Address: 0x1a9ff0 - 0x1aaad0
void sub_001A9FF0_0x1a9ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9FF0_0x1a9ff0");
#endif

    switch (ctx->pc) {
        case 0x1aa010u: goto label_1aa010;
        case 0x1aa028u: goto label_1aa028;
        case 0x1aa038u: goto label_1aa038;
        case 0x1aa0bcu: goto label_1aa0bc;
        case 0x1aa0c8u: goto label_1aa0c8;
        case 0x1aa0e0u: goto label_1aa0e0;
        case 0x1aa11cu: goto label_1aa11c;
        case 0x1aa134u: goto label_1aa134;
        case 0x1aa170u: goto label_1aa170;
        case 0x1aa184u: goto label_1aa184;
        case 0x1aa1e4u: goto label_1aa1e4;
        case 0x1aa20cu: goto label_1aa20c;
        case 0x1aa21cu: goto label_1aa21c;
        case 0x1aa228u: goto label_1aa228;
        case 0x1aa230u: goto label_1aa230;
        case 0x1aa23cu: goto label_1aa23c;
        case 0x1aa244u: goto label_1aa244;
        case 0x1aa260u: goto label_1aa260;
        case 0x1aa268u: goto label_1aa268;
        case 0x1aa288u: goto label_1aa288;
        case 0x1aa294u: goto label_1aa294;
        case 0x1aa2f4u: goto label_1aa2f4;
        case 0x1aa318u: goto label_1aa318;
        case 0x1aa320u: goto label_1aa320;
        case 0x1aa334u: goto label_1aa334;
        case 0x1aa358u: goto label_1aa358;
        case 0x1aa364u: goto label_1aa364;
        case 0x1aa388u: goto label_1aa388;
        case 0x1aa394u: goto label_1aa394;
        case 0x1aa3a4u: goto label_1aa3a4;
        case 0x1aa3ccu: goto label_1aa3cc;
        case 0x1aa3f0u: goto label_1aa3f0;
        case 0x1aa3fcu: goto label_1aa3fc;
        case 0x1aa40cu: goto label_1aa40c;
        case 0x1aa470u: goto label_1aa470;
        case 0x1aa480u: goto label_1aa480;
        case 0x1aa4a8u: goto label_1aa4a8;
        case 0x1aa4ecu: goto label_1aa4ec;
        case 0x1aa51cu: goto label_1aa51c;
        case 0x1aa524u: goto label_1aa524;
        case 0x1aa53cu: goto label_1aa53c;
        case 0x1aa544u: goto label_1aa544;
        case 0x1aa550u: goto label_1aa550;
        case 0x1aa5a0u: goto label_1aa5a0;
        case 0x1aa5e8u: goto label_1aa5e8;
        case 0x1aa604u: goto label_1aa604;
        case 0x1aa630u: goto label_1aa630;
        case 0x1aa638u: goto label_1aa638;
        case 0x1aa64cu: goto label_1aa64c;
        case 0x1aa66cu: goto label_1aa66c;
        case 0x1aa6f8u: goto label_1aa6f8;
        case 0x1aa714u: goto label_1aa714;
        case 0x1aa734u: goto label_1aa734;
        case 0x1aa7b8u: goto label_1aa7b8;
        case 0x1aa7f4u: goto label_1aa7f4;
        case 0x1aa810u: goto label_1aa810;
        case 0x1aa848u: goto label_1aa848;
        case 0x1aa854u: goto label_1aa854;
        case 0x1aa85cu: goto label_1aa85c;
        case 0x1aa874u: goto label_1aa874;
        case 0x1aa87cu: goto label_1aa87c;
        case 0x1aa888u: goto label_1aa888;
        case 0x1aa8b0u: goto label_1aa8b0;
        case 0x1aa8bcu: goto label_1aa8bc;
        case 0x1aa8c4u: goto label_1aa8c4;
        case 0x1aa90cu: goto label_1aa90c;
        case 0x1aa920u: goto label_1aa920;
        case 0x1aa928u: goto label_1aa928;
        case 0x1aa978u: goto label_1aa978;
        case 0x1aa9c4u: goto label_1aa9c4;
        case 0x1aa9f8u: goto label_1aa9f8;
        case 0x1aaa00u: goto label_1aaa00;
        case 0x1aaa18u: goto label_1aaa18;
        case 0x1aaa50u: goto label_1aaa50;
        case 0x1aaa60u: goto label_1aaa60;
        case 0x1aaa6cu: goto label_1aaa6c;
        case 0x1aaaa8u: goto label_1aaaa8;
        case 0x1aaab0u: goto label_1aaab0;
        default: break;
    }

    ctx->pc = 0x1a9ff0u;

    // 0x1a9ff0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a9ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1a9ff4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1a9ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1a9ff8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a9ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a9ffc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a9ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1aa000: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1aa000u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa004: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1aa004u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa008: 0xc059d88  jal         func_167620
    ctx->pc = 0x1AA008u;
    SET_GPR_U32(ctx, 31, 0x1AA010u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x1AA008u, 0x1AA010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA010u;
label_1aa010:
    // 0x1aa010: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AA010u;
    {
        const bool branch_taken_0x1aa010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa010) {
            ctx->pc = 0x1AA030u;
            goto label_1aa030;
        }
    }
    ctx->pc = 0x1AA018u;
    // 0x1aa018: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1aa018u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa01c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1aa01cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1aa020: 0xc086a00  jal         func_21A800
    ctx->pc = 0x1AA020u;
    SET_GPR_U32(ctx, 31, 0x1AA028u);
    ctx->pc = 0x21A800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A800u, 0x1AA020u, 0x1AA028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA028u;
label_1aa028:
    // 0x1aa028: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA028u;
    {
        const bool branch_taken_0x1aa028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa028) {
            ctx->pc = 0x1AA038u;
            goto label_1aa038;
        }
    }
    ctx->pc = 0x1AA030u;
label_1aa030:
    // 0x1aa030: 0x1000029f  b           . + 4 + (0x29F << 2)
    ctx->pc = 0x1AA030u;
    {
        const bool branch_taken_0x1aa030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa030) {
            ctx->pc = 0x1AAAB0u;
            goto label_1aaab0;
        }
    }
    ctx->pc = 0x1AA038u;
label_1aa038:
    // 0x1aa038: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1aa038u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa03c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa03cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa040: 0x938289d4  lbu         $v0, -0x762C($gp)
    ctx->pc = 0x1aa040u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937044)));
    // 0x1aa044: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1aa044u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa048: 0x1064000b  beq         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1AA048u;
    {
        const bool branch_taken_0x1aa048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1aa048) {
            ctx->pc = 0x1AA078u;
            goto label_1aa078;
        }
    }
    ctx->pc = 0x1AA050u;
    // 0x1aa050: 0x938289d4  lbu         $v0, -0x762C($gp)
    ctx->pc = 0x1aa050u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937044)));
    // 0x1aa054: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa058: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x1aa058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1aa05c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AA05Cu;
    {
        const bool branch_taken_0x1aa05c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa05c) {
            ctx->pc = 0x1AA078u;
            goto label_1aa078;
        }
    }
    ctx->pc = 0x1AA064u;
    // 0x1aa064: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1aa064u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa068: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa06c: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x1aa06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1aa070: 0x14620074  bne         $v1, $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x1AA070u;
    {
        const bool branch_taken_0x1aa070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa070) {
            ctx->pc = 0x1AA244u;
            goto label_1aa244;
        }
    }
    ctx->pc = 0x1AA078u;
label_1aa078:
    // 0x1aa078: 0x938489d0  lbu         $a0, -0x7630($gp)
    ctx->pc = 0x1aa078u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937040)));
    // 0x1aa07c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1aa07cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1aa080: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aa080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa084: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1AA084u;
    {
        const bool branch_taken_0x1aa084 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa084) {
            ctx->pc = 0x1AA0B4u;
            goto label_1aa0b4;
        }
    }
    ctx->pc = 0x1AA08Cu;
    // 0x1aa08c: 0x938489d0  lbu         $a0, -0x7630($gp)
    ctx->pc = 0x1aa08cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937040)));
    // 0x1aa090: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x1aa090u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1aa094: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1aa094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1aa098: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AA098u;
    {
        const bool branch_taken_0x1aa098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa098) {
            ctx->pc = 0x1AA0B4u;
            goto label_1aa0b4;
        }
    }
    ctx->pc = 0x1AA0A0u;
    // 0x1aa0a0: 0x938289d0  lbu         $v0, -0x7630($gp)
    ctx->pc = 0x1aa0a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937040)));
    // 0x1aa0a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa0a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa0a8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1aa0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1aa0ac: 0x14620065  bne         $v1, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x1AA0ACu;
    {
        const bool branch_taken_0x1aa0ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa0ac) {
            ctx->pc = 0x1AA244u;
            goto label_1aa244;
        }
    }
    ctx->pc = 0x1AA0B4u;
label_1aa0b4:
    // 0x1aa0b4: 0xc0615b8  jal         func_1856E0
    ctx->pc = 0x1AA0B4u;
    SET_GPR_U32(ctx, 31, 0x1AA0BCu);
    ctx->pc = 0x1856E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856E0u, 0x1AA0B4u, 0x1AA0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA0BCu;
label_1aa0bc:
    // 0x1aa0bc: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1aa0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1aa0c0: 0xc053e40  jal         func_14F900
    ctx->pc = 0x1AA0C0u;
    SET_GPR_U32(ctx, 31, 0x1AA0C8u);
    ctx->pc = 0x14F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F900u, 0x1AA0C0u, 0x1AA0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA0C8u;
label_1aa0c8:
    // 0x1aa0c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aa0c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa0cc: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x1aa0ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1aa0d0: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x1aa0d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1aa0d4: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x1aa0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1aa0d8: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x1AA0D8u;
    SET_GPR_U32(ctx, 31, 0x1AA0E0u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x1AA0D8u, 0x1AA0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA0E0u;
label_1aa0e0:
    // 0x1aa0e0: 0x938389d0  lbu         $v1, -0x7630($gp)
    ctx->pc = 0x1aa0e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937040)));
    // 0x1aa0e4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1aa0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1aa0e8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1aa0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1aa0ec: 0x14440011  bne         $v0, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AA0ECu;
    {
        const bool branch_taken_0x1aa0ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1aa0ec) {
            ctx->pc = 0x1AA134u;
            goto label_1aa134;
        }
    }
    ctx->pc = 0x1AA0F4u;
    // 0x1aa0f4: 0x3c02017a  lui         $v0, 0x17A
    ctx->pc = 0x1aa0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)378 << 16));
    // 0x1aa0f8: 0x34459280  ori         $a1, $v0, 0x9280
    ctx->pc = 0x1aa0f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)37504);
    // 0x1aa0fc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1aa0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1aa100: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x1aa100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x1aa104: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1aa104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x1aa108: 0x3447d800  ori         $a3, $v0, 0xD800
    ctx->pc = 0x1aa108u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55296);
    // 0x1aa10c: 0x3c03000b  lui         $v1, 0xB
    ctx->pc = 0x1aa10cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)11 << 16));
    // 0x1aa110: 0x3468c500  ori         $t0, $v1, 0xC500
    ctx->pc = 0x1aa110u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50432);
    // 0x1aa114: 0xc052388  jal         func_148E20
    ctx->pc = 0x1AA114u;
    SET_GPR_U32(ctx, 31, 0x1AA11Cu);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x1AA114u, 0x1AA11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA11Cu;
label_1aa11c:
    // 0x1aa11c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1aa11cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1aa120: 0x94224058  lhu         $v0, 0x4058($at)
    ctx->pc = 0x1aa120u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834058u));
    // 0x1aa124: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1aa124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1aa128: 0xa422d020  sh          $v0, -0x2FE0($at)
    ctx->pc = 0x1aa128u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D020u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x83D020u, _value); } while (0);
    // 0x1aa12c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1AA12Cu;
    {
        const bool branch_taken_0x1aa12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa12c) {
            ctx->pc = 0x1AA170u;
            goto label_1aa170;
        }
    }
    ctx->pc = 0x1AA134u;
label_1aa134:
    // 0x1aa134: 0x938289d0  lbu         $v0, -0x7630($gp)
    ctx->pc = 0x1aa134u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937040)));
    // 0x1aa138: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa13c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1aa13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1aa140: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1AA140u;
    {
        const bool branch_taken_0x1aa140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa140) {
            ctx->pc = 0x1AA170u;
            goto label_1aa170;
        }
    }
    ctx->pc = 0x1AA148u;
    // 0x1aa148: 0x3c020180  lui         $v0, 0x180
    ctx->pc = 0x1aa148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)384 << 16));
    // 0x1aa14c: 0x3445b280  ori         $a1, $v0, 0xB280
    ctx->pc = 0x1aa14cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45696);
    // 0x1aa150: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1aa150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1aa154: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x1aa154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x1aa158: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x1aa158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x1aa15c: 0x3447d800  ori         $a3, $v0, 0xD800
    ctx->pc = 0x1aa15cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55296);
    // 0x1aa160: 0x3c02000b  lui         $v0, 0xB
    ctx->pc = 0x1aa160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11 << 16));
    // 0x1aa164: 0x3448c500  ori         $t0, $v0, 0xC500
    ctx->pc = 0x1aa164u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50432);
    // 0x1aa168: 0xc052388  jal         func_148E20
    ctx->pc = 0x1AA168u;
    SET_GPR_U32(ctx, 31, 0x1AA170u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x1AA168u, 0x1AA170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA170u;
label_1aa170:
    // 0x1aa170: 0x938289d4  lbu         $v0, -0x762C($gp)
    ctx->pc = 0x1aa170u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937044)));
    // 0x1aa174: 0xa3828844  sb          $v0, -0x77BC($gp)
    ctx->pc = 0x1aa174u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936644), (uint8_t)GPR_U32(ctx, 2));
    // 0x1aa178: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1aa178u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa17c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1AA17Cu;
    {
        const bool branch_taken_0x1aa17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa17c) {
            ctx->pc = 0x1AA1F0u;
            goto label_1aa1f0;
        }
    }
    ctx->pc = 0x1AA184u;
label_1aa184:
    // 0x1aa184: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1aa184u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa188: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa18c: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1aa18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1aa190: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AA190u;
    {
        const bool branch_taken_0x1aa190 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa190) {
            ctx->pc = 0x1AA1D8u;
            goto label_1aa1d8;
        }
    }
    ctx->pc = 0x1AA198u;
    // 0x1aa198: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x1aa198u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa19c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x1aa19cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1aa1a0: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x1aa1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1aa1a4: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1AA1A4u;
    {
        const bool branch_taken_0x1aa1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1aa1a4) {
            ctx->pc = 0x1AA1D8u;
            goto label_1aa1d8;
        }
    }
    ctx->pc = 0x1AA1ACu;
    // 0x1aa1ac: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1aa1acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa1b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa1b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa1b4: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x1aa1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1aa1b8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AA1B8u;
    {
        const bool branch_taken_0x1aa1b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa1b8) {
            ctx->pc = 0x1AA1D8u;
            goto label_1aa1d8;
        }
    }
    ctx->pc = 0x1AA1C0u;
    // 0x1aa1c0: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1aa1c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa1c4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa1c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa1c8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1aa1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1aa1cc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AA1CCu;
    {
        const bool branch_taken_0x1aa1cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa1cc) {
            ctx->pc = 0x1AA1E8u;
            goto label_1aa1e8;
        }
    }
    ctx->pc = 0x1AA1D4u;
    // 0x1aa1d4: 0x0  nop
    ctx->pc = 0x1aa1d4u;
    // NOP
label_1aa1d8:
    // 0x1aa1d8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1aa1d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1aa1dc: 0xc0850c8  jal         func_214320
    ctx->pc = 0x1AA1DCu;
    SET_GPR_U32(ctx, 31, 0x1AA1E4u);
    ctx->pc = 0x214320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214320u, 0x1AA1DCu, 0x1AA1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA1E4u;
label_1aa1e4:
    // 0x1aa1e4: 0x0  nop
    ctx->pc = 0x1aa1e4u;
    // NOP
label_1aa1e8:
    // 0x1aa1e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1aa1e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1aa1ec: 0x0  nop
    ctx->pc = 0x1aa1ecu;
    // NOP
label_1aa1f0:
    // 0x1aa1f0: 0x2a010010  slti        $at, $s0, 0x10
    ctx->pc = 0x1aa1f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1aa1f4: 0x1420ffe3  bnez        $at, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1AA1F4u;
    {
        const bool branch_taken_0x1aa1f4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa1f4) {
            ctx->pc = 0x1AA184u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa184;
        }
    }
    ctx->pc = 0x1AA1FCu;
    // 0x1aa1fc: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1aa1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1aa200: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1aa200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa204: 0xc059b64  jal         func_166D90
    ctx->pc = 0x1AA204u;
    SET_GPR_U32(ctx, 31, 0x1AA20Cu);
    ctx->pc = 0x166D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D90u, 0x1AA204u, 0x1AA20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA20Cu;
label_1aa20c:
    // 0x1aa20c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aa20cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa210: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1aa210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa214: 0xc04e82c  jal         func_13A0B0
    ctx->pc = 0x1AA214u;
    SET_GPR_U32(ctx, 31, 0x1AA21Cu);
    ctx->pc = 0x13A0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A0B0u, 0x1AA214u, 0x1AA21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA21Cu;
label_1aa21c:
    // 0x1aa21c: 0xa38089d0  sb          $zero, -0x7630($gp)
    ctx->pc = 0x1aa21cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937040), (uint8_t)GPR_U32(ctx, 0));
    // 0x1aa220: 0xc086674  jal         func_2199D0
    ctx->pc = 0x1AA220u;
    SET_GPR_U32(ctx, 31, 0x1AA228u);
    ctx->pc = 0x2199D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199D0u, 0x1AA220u, 0x1AA228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA228u;
label_1aa228:
    // 0x1aa228: 0xc086900  jal         func_21A400
    ctx->pc = 0x1AA228u;
    SET_GPR_U32(ctx, 31, 0x1AA230u);
    ctx->pc = 0x21A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A400u, 0x1AA228u, 0x1AA230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA230u;
label_1aa230:
    // 0x1aa230: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1aa230u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1aa234: 0xc05e720  jal         func_179C80
    ctx->pc = 0x1AA234u;
    SET_GPR_U32(ctx, 31, 0x1AA23Cu);
    ctx->pc = 0x179C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179C80u, 0x1AA234u, 0x1AA23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA23Cu;
label_1aa23c:
    // 0x1aa23c: 0x1000021c  b           . + 4 + (0x21C << 2)
    ctx->pc = 0x1AA23Cu;
    {
        const bool branch_taken_0x1aa23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa23c) {
            ctx->pc = 0x1AAAB0u;
            goto label_1aaab0;
        }
    }
    ctx->pc = 0x1AA244u;
label_1aa244:
    // 0x1aa244: 0x938289d0  lbu         $v0, -0x7630($gp)
    ctx->pc = 0x1aa244u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937040)));
    // 0x1aa248: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa24c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aa24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa250: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1AA250u;
    {
        const bool branch_taken_0x1aa250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa250) {
            ctx->pc = 0x1AA334u;
            goto label_1aa334;
        }
    }
    ctx->pc = 0x1AA258u;
    // 0x1aa258: 0xc053988  jal         func_14E620
    ctx->pc = 0x1AA258u;
    SET_GPR_U32(ctx, 31, 0x1AA260u);
    ctx->pc = 0x14E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E620u, 0x1AA258u, 0x1AA260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA260u;
label_1aa260:
    // 0x1aa260: 0xc0539d0  jal         func_14E740
    ctx->pc = 0x1AA260u;
    SET_GPR_U32(ctx, 31, 0x1AA268u);
    ctx->pc = 0x14E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E740u, 0x1AA260u, 0x1AA268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA268u;
label_1aa268:
    // 0x1aa268: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1aa268u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1aa26c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aa26cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa270: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1aa270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1aa274: 0x90254120  lbu         $a1, 0x4120($at)
    ctx->pc = 0x1aa274u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x834120u));
    // 0x1aa278: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1aa278u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa27c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1aa27cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa280: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x1AA280u;
    SET_GPR_U32(ctx, 31, 0x1AA288u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x1AA280u, 0x1AA288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA288u;
label_1aa288:
    // 0x1aa288: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1aa288u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa28c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1AA28Cu;
    {
        const bool branch_taken_0x1aa28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa28c) {
            ctx->pc = 0x1AA300u;
            goto label_1aa300;
        }
    }
    ctx->pc = 0x1AA294u;
label_1aa294:
    // 0x1aa294: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1AA294u;
    {
        const bool branch_taken_0x1aa294 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa294) {
            ctx->pc = 0x1AA2F8u;
            goto label_1aa2f8;
        }
    }
    ctx->pc = 0x1AA29Cu;
    // 0x1aa29c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1aa29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1aa2a0: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AA2A0u;
    {
        const bool branch_taken_0x1aa2a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa2a0) {
            ctx->pc = 0x1AA2C0u;
            goto label_1aa2c0;
        }
    }
    ctx->pc = 0x1AA2A8u;
    // 0x1aa2a8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1aa2a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1aa2ac: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x1aa2acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x1aa2b0: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x1aa2b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1aa2b4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1aa2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1aa2b8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1AA2B8u;
    {
        const bool branch_taken_0x1aa2b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa2b8) {
            ctx->pc = 0x1AA2F8u;
            goto label_1aa2f8;
        }
    }
    ctx->pc = 0x1AA2C0u;
label_1aa2c0:
    // 0x1aa2c0: 0x9383884c  lbu         $v1, -0x77B4($gp)
    ctx->pc = 0x1aa2c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1aa2c4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1aa2c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1aa2c8: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AA2C8u;
    {
        const bool branch_taken_0x1aa2c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa2c8) {
            ctx->pc = 0x1AA2E8u;
            goto label_1aa2e8;
        }
    }
    ctx->pc = 0x1AA2D0u;
    // 0x1aa2d0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1aa2d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1aa2d4: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x1aa2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x1aa2d8: 0x30430400  andi        $v1, $v0, 0x400
    ctx->pc = 0x1aa2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x1aa2dc: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1aa2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1aa2e0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AA2E0u;
    {
        const bool branch_taken_0x1aa2e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa2e0) {
            ctx->pc = 0x1AA2F8u;
            goto label_1aa2f8;
        }
    }
    ctx->pc = 0x1AA2E8u;
label_1aa2e8:
    // 0x1aa2e8: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1aa2e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1aa2ec: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x1AA2ECu;
    SET_GPR_U32(ctx, 31, 0x1AA2F4u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x1AA2ECu, 0x1AA2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA2F4u;
label_1aa2f4:
    // 0x1aa2f4: 0x0  nop
    ctx->pc = 0x1aa2f4u;
    // NOP
label_1aa2f8:
    // 0x1aa2f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1aa2f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1aa2fc: 0x0  nop
    ctx->pc = 0x1aa2fcu;
    // NOP
label_1aa300:
    // 0x1aa300: 0x2a020080  slti        $v0, $s0, 0x80
    ctx->pc = 0x1aa300u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1aa304: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1AA304u;
    {
        const bool branch_taken_0x1aa304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa304) {
            ctx->pc = 0x1AA294u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa294;
        }
    }
    ctx->pc = 0x1AA30Cu;
    // 0x1aa30c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1aa30cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1aa310: 0xc082340  jal         func_208D00
    ctx->pc = 0x1AA310u;
    SET_GPR_U32(ctx, 31, 0x1AA318u);
    ctx->pc = 0x208D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D00u, 0x1AA310u, 0x1AA318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA318u;
label_1aa318:
    // 0x1aa318: 0xc07fe54  jal         func_1FF950
    ctx->pc = 0x1AA318u;
    SET_GPR_U32(ctx, 31, 0x1AA320u);
    ctx->pc = 0x1FF950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF950u, 0x1AA318u, 0x1AA320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA320u;
label_1aa320:
    // 0x1aa320: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1aa320u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1aa324: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1aa324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aa328: 0xa38489d0  sb          $a0, -0x7630($gp)
    ctx->pc = 0x1aa328u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937040), (uint8_t)GPR_U32(ctx, 4));
    // 0x1aa32c: 0x100001e0  b           . + 4 + (0x1E0 << 2)
    ctx->pc = 0x1AA32Cu;
    {
        const bool branch_taken_0x1aa32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa32c) {
            ctx->pc = 0x1AAAB0u;
            goto label_1aaab0;
        }
    }
    ctx->pc = 0x1AA334u;
label_1aa334:
    // 0x1aa334: 0x938589d0  lbu         $a1, -0x7630($gp)
    ctx->pc = 0x1aa334u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937040)));
    // 0x1aa338: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x1aa338u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1aa33c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1aa33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aa340: 0x14c20179  bne         $a2, $v0, . + 4 + (0x179 << 2)
    ctx->pc = 0x1AA340u;
    {
        const bool branch_taken_0x1aa340 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa340) {
            ctx->pc = 0x1AA928u;
            goto label_1aa928;
        }
    }
    ctx->pc = 0x1AA348u;
    // 0x1aa348: 0x938589d4  lbu         $a1, -0x762C($gp)
    ctx->pc = 0x1aa348u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937044)));
    // 0x1aa34c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1aa34cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1aa350: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1AA350u;
    SET_GPR_U32(ctx, 31, 0x1AA358u);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1AA350u, 0x1AA358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA358u;
label_1aa358:
    // 0x1aa358: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aa358u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa35c: 0xc050620  jal         func_141880
    ctx->pc = 0x1AA35Cu;
    SET_GPR_U32(ctx, 31, 0x1AA364u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x1AA35Cu, 0x1AA364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA364u;
label_1aa364:
    // 0x1aa364: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1aa364u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1aa368: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1aa368u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1aa36c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1aa36cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1aa370: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aa370u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa374: 0xc7ad005c  lwc1        $f13, 0x5C($sp)
    ctx->pc = 0x1aa374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1aa378: 0xc7af005c  lwc1        $f15, 0x5C($sp)
    ctx->pc = 0x1aa378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1aa37c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1aa37cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa380: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x1AA380u;
    SET_GPR_U32(ctx, 31, 0x1AA388u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1AA380u, 0x1AA388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA388u;
label_1aa388:
    // 0x1aa388: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aa388u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa38c: 0xc04e700  jal         func_139C00
    ctx->pc = 0x1AA38Cu;
    SET_GPR_U32(ctx, 31, 0x1AA394u);
    ctx->pc = 0x139C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139C00u, 0x1AA38Cu, 0x1AA394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA394u;
label_1aa394:
    // 0x1aa394: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aa394u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa398: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1aa398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa39c: 0xc04e82c  jal         func_13A0B0
    ctx->pc = 0x1AA39Cu;
    SET_GPR_U32(ctx, 31, 0x1AA3A4u);
    ctx->pc = 0x13A0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A0B0u, 0x1AA39Cu, 0x1AA3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA3A4u;
label_1aa3a4:
    // 0x1aa3a4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1aa3a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1aa3a8: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1aa3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x1aa3ac: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x1aa3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x1aa3b0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1aa3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1aa3b4: 0x14450016  bne         $v0, $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AA3B4u;
    {
        const bool branch_taken_0x1aa3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1aa3b4) {
            ctx->pc = 0x1AA410u;
            goto label_1aa410;
        }
    }
    ctx->pc = 0x1AA3BCu;
    // 0x1aa3bc: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x1aa3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1aa3c0: 0x70c02628  paddub      $a0, $a2, $zero
    ctx->pc = 0x1aa3c0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x1aa3c4: 0xc050620  jal         func_141880
    ctx->pc = 0x1AA3C4u;
    SET_GPR_U32(ctx, 31, 0x1AA3CCu);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x1AA3C4u, 0x1AA3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA3CCu;
label_1aa3cc:
    // 0x1aa3cc: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1aa3ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1aa3d0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1aa3d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1aa3d4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1aa3d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1aa3d8: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1aa3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1aa3dc: 0xc7ad005c  lwc1        $f13, 0x5C($sp)
    ctx->pc = 0x1aa3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1aa3e0: 0xc7af005c  lwc1        $f15, 0x5C($sp)
    ctx->pc = 0x1aa3e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1aa3e4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1aa3e4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa3e8: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x1AA3E8u;
    SET_GPR_U32(ctx, 31, 0x1AA3F0u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x1AA3E8u, 0x1AA3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA3F0u;
label_1aa3f0:
    // 0x1aa3f0: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1aa3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1aa3f4: 0xc04e700  jal         func_139C00
    ctx->pc = 0x1AA3F4u;
    SET_GPR_U32(ctx, 31, 0x1AA3FCu);
    ctx->pc = 0x139C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139C00u, 0x1AA3F4u, 0x1AA3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA3FCu;
label_1aa3fc:
    // 0x1aa3fc: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1aa3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1aa400: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1aa400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa404: 0xc04e82c  jal         func_13A0B0
    ctx->pc = 0x1AA404u;
    SET_GPR_U32(ctx, 31, 0x1AA40Cu);
    ctx->pc = 0x13A0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A0B0u, 0x1AA404u, 0x1AA40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA40Cu;
label_1aa40c:
    // 0x1aa40c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1aa40cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1aa410:
    // 0x1aa410: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1aa410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1aa414: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1aa414u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x1aa418: 0x30630400  andi        $v1, $v1, 0x400
    ctx->pc = 0x1aa418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x1aa41c: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x1aa41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1aa420: 0x1464002f  bne         $v1, $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1AA420u;
    {
        const bool branch_taken_0x1aa420 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1aa420) {
            ctx->pc = 0x1AA4E0u;
            goto label_1aa4e0;
        }
    }
    ctx->pc = 0x1AA428u;
    // 0x1aa428: 0x93838950  lbu         $v1, -0x76B0($gp)
    ctx->pc = 0x1aa428u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1aa42c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1aa42cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1aa430: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x1aa430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1aa434: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1AA434u;
    {
        const bool branch_taken_0x1aa434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa434) {
            ctx->pc = 0x1AA464u;
            goto label_1aa464;
        }
    }
    ctx->pc = 0x1AA43Cu;
    // 0x1aa43c: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x1aa43cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1aa440: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa444: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x1aa444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x1aa448: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AA448u;
    {
        const bool branch_taken_0x1aa448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa448) {
            ctx->pc = 0x1AA464u;
            goto label_1aa464;
        }
    }
    ctx->pc = 0x1AA450u;
    // 0x1aa450: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x1aa450u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1aa454: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa458: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x1aa458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x1aa45c: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1AA45Cu;
    {
        const bool branch_taken_0x1aa45c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa45c) {
            ctx->pc = 0x1AA4E0u;
            goto label_1aa4e0;
        }
    }
    ctx->pc = 0x1AA464u;
label_1aa464:
    // 0x1aa464: 0x9384884c  lbu         $a0, -0x77B4($gp)
    ctx->pc = 0x1aa464u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1aa468: 0xc04e700  jal         func_139C00
    ctx->pc = 0x1AA468u;
    SET_GPR_U32(ctx, 31, 0x1AA470u);
    ctx->pc = 0x139C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139C00u, 0x1AA468u, 0x1AA470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA470u;
label_1aa470:
    // 0x1aa470: 0x9384884c  lbu         $a0, -0x77B4($gp)
    ctx->pc = 0x1aa470u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1aa474: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1aa474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa478: 0xc04e82c  jal         func_13A0B0
    ctx->pc = 0x1AA478u;
    SET_GPR_U32(ctx, 31, 0x1AA480u);
    ctx->pc = 0x13A0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A0B0u, 0x1AA478u, 0x1AA480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA480u;
label_1aa480:
    // 0x1aa480: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x1aa480u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1aa484: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa488: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x1aa488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x1aa48c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AA48Cu;
    {
        const bool branch_taken_0x1aa48c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa48c) {
            ctx->pc = 0x1AA4A8u;
            goto label_1aa4a8;
        }
    }
    ctx->pc = 0x1AA494u;
    // 0x1aa494: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1aa494u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa498: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aa498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aa49c: 0xa022a004  sb          $v0, -0x5FFC($at)
    ctx->pc = 0x1aa49cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A004u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A004u, _value); } while (0);
    // 0x1aa4a0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1AA4A0u;
    {
        const bool branch_taken_0x1aa4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa4a0) {
            ctx->pc = 0x1AA4E0u;
            goto label_1aa4e0;
        }
    }
    ctx->pc = 0x1AA4A8u;
label_1aa4a8:
    // 0x1aa4a8: 0x93828950  lbu         $v0, -0x76B0($gp)
    ctx->pc = 0x1aa4a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x1aa4ac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa4acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa4b0: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x1aa4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x1aa4b4: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1AA4B4u;
    {
        const bool branch_taken_0x1aa4b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa4b4) {
            ctx->pc = 0x1AA4E0u;
            goto label_1aa4e0;
        }
    }
    ctx->pc = 0x1AA4BCu;
    // 0x1aa4bc: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x1aa4bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa4c0: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1aa4c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1aa4c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1aa4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa4c8: 0x2442ffe5  addiu       $v0, $v0, -0x1B
    ctx->pc = 0x1aa4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967269));
    // 0x1aa4cc: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1aa4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1aa4d0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1aa4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1aa4d4: 0x24429e60  addiu       $v0, $v0, -0x61A0
    ctx->pc = 0x1aa4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1aa4d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aa4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa4dc: 0xa0440009  sb          $a0, 0x9($v0)
    ctx->pc = 0x1aa4dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 4));
label_1aa4e0:
    // 0x1aa4e0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1aa4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1aa4e4: 0xc053e40  jal         func_14F900
    ctx->pc = 0x1AA4E4u;
    SET_GPR_U32(ctx, 31, 0x1AA4ECu);
    ctx->pc = 0x14F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F900u, 0x1AA4E4u, 0x1AA4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA4ECu;
label_1aa4ec:
    // 0x1aa4ec: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1aa4ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1aa4f0: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x1aa4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x1aa4f4: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x1aa4f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1aa4f8: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1aa4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1aa4fc: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AA4FCu;
    {
        const bool branch_taken_0x1aa4fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa4fc) {
            ctx->pc = 0x1AA524u;
            goto label_1aa524;
        }
    }
    ctx->pc = 0x1AA504u;
    // 0x1aa504: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1aa504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1aa508: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x1aa508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1aa50c: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x1aa50cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1aa510: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x1aa510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1aa514: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x1AA514u;
    SET_GPR_U32(ctx, 31, 0x1AA51Cu);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x1AA514u, 0x1AA51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA51Cu;
label_1aa51c:
    // 0x1aa51c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AA51Cu;
    {
        const bool branch_taken_0x1aa51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa51c) {
            ctx->pc = 0x1AA53Cu;
            goto label_1aa53c;
        }
    }
    ctx->pc = 0x1AA524u;
label_1aa524:
    // 0x1aa524: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aa524u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa528: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x1aa528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1aa52c: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x1aa52cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1aa530: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x1aa530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1aa534: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x1AA534u;
    SET_GPR_U32(ctx, 31, 0x1AA53Cu);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x1AA534u, 0x1AA53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA53Cu;
label_1aa53c:
    // 0x1aa53c: 0xc053914  jal         func_14E450
    ctx->pc = 0x1AA53Cu;
    SET_GPR_U32(ctx, 31, 0x1AA544u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1AA53Cu, 0x1AA544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA544u;
label_1aa544:
    // 0x1aa544: 0xa38089d0  sb          $zero, -0x7630($gp)
    ctx->pc = 0x1aa544u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937040), (uint8_t)GPR_U32(ctx, 0));
    // 0x1aa548: 0xc070fd0  jal         func_1C3F40
    ctx->pc = 0x1AA548u;
    SET_GPR_U32(ctx, 31, 0x1AA550u);
    ctx->pc = 0x1C3F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F40u, 0x1AA548u, 0x1AA550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA550u;
label_1aa550:
    // 0x1aa550: 0xa7808894  sh          $zero, -0x776C($gp)
    ctx->pc = 0x1aa550u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936724), (uint16_t)GPR_U32(ctx, 0));
    // 0x1aa554: 0xa3808890  sb          $zero, -0x7770($gp)
    ctx->pc = 0x1aa554u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936720), (uint8_t)GPR_U32(ctx, 0));
    // 0x1aa558: 0xa380888c  sb          $zero, -0x7774($gp)
    ctx->pc = 0x1aa558u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936716), (uint8_t)GPR_U32(ctx, 0));
    // 0x1aa55c: 0xa3808898  sb          $zero, -0x7768($gp)
    ctx->pc = 0x1aa55cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936728), (uint8_t)GPR_U32(ctx, 0));
    // 0x1aa560: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aa560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aa564: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1aa564u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1aa568: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x1aa568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x1aa56c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1aa56cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1aa570: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1aa570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1aa574: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aa574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aa578: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1aa578u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1aa57c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aa57cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aa580: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1aa580u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1aa584: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x1aa584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x1aa588: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1aa588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1aa58c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1aa58cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1aa590: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1aa590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1aa594: 0xac229fc0  sw          $v0, -0x6040($at)
    ctx->pc = 0x1aa594u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FC0u, _value); } while (0);
    // 0x1aa598: 0xc05f014  jal         func_17C050
    ctx->pc = 0x1AA598u;
    SET_GPR_U32(ctx, 31, 0x1AA5A0u);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1AA598u, 0x1AA5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA5A0u;
label_1aa5a0:
    // 0x1aa5a0: 0x93828846  lbu         $v0, -0x77BA($gp)
    ctx->pc = 0x1aa5a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x1aa5a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa5a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa5a8: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1aa5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1aa5ac: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AA5ACu;
    {
        const bool branch_taken_0x1aa5ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa5ac) {
            ctx->pc = 0x1AA5C4u;
            goto label_1aa5c4;
        }
    }
    ctx->pc = 0x1AA5B4u;
    // 0x1aa5b4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1aa5b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1aa5b8: 0x94224058  lhu         $v0, 0x4058($at)
    ctx->pc = 0x1aa5b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x834058u));
    // 0x1aa5bc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1aa5bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1aa5c0: 0xa422d020  sh          $v0, -0x2FE0($at)
    ctx->pc = 0x1aa5c0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D020u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x83D020u, _value); } while (0);
label_1aa5c4:
    // 0x1aa5c4: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1aa5c4u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa5c8: 0x93828888  lbu         $v0, -0x7778($gp)
    ctx->pc = 0x1aa5c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936712)));
    // 0x1aa5cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa5ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa5d0: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1aa5d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa5d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1aa5d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa5d8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA5D8u;
    {
        const bool branch_taken_0x1aa5d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa5d8) {
            ctx->pc = 0x1AA5ECu;
            goto label_1aa5ec;
        }
    }
    ctx->pc = 0x1AA5E0u;
    // 0x1aa5e0: 0xc05c36c  jal         func_170DB0
    ctx->pc = 0x1AA5E0u;
    SET_GPR_U32(ctx, 31, 0x1AA5E8u);
    ctx->pc = 0x170DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170DB0u, 0x1AA5E0u, 0x1AA5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA5E8u;
label_1aa5e8:
    // 0x1aa5e8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1aa5e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1aa5ec:
    // 0x1aa5ec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1aa5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1aa5f0: 0xa3828888  sb          $v0, -0x7778($gp)
    ctx->pc = 0x1aa5f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936712), (uint8_t)GPR_U32(ctx, 2));
    // 0x1aa5f4: 0x162000a4  bnez        $s1, . + 4 + (0xA4 << 2)
    ctx->pc = 0x1AA5F4u;
    {
        const bool branch_taken_0x1aa5f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa5f4) {
            ctx->pc = 0x1AA888u;
            goto label_1aa888;
        }
    }
    ctx->pc = 0x1AA5FCu;
    // 0x1aa5fc: 0xc0616b4  jal         func_185AD0
    ctx->pc = 0x1AA5FCu;
    SET_GPR_U32(ctx, 31, 0x1AA604u);
    ctx->pc = 0x185AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185AD0u, 0x1AA5FCu, 0x1AA604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA604u;
label_1aa604:
    // 0x1aa604: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1aa604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1aa608: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x1aa608u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x1aa60c: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x1aa60cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1aa610: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1aa610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1aa614: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AA614u;
    {
        const bool branch_taken_0x1aa614 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa614) {
            ctx->pc = 0x1AA638u;
            goto label_1aa638;
        }
    }
    ctx->pc = 0x1AA61Cu;
    // 0x1aa61c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1aa61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1aa620: 0x93858846  lbu         $a1, -0x77BA($gp)
    ctx->pc = 0x1aa620u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x1aa624: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1aa624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa628: 0xc0541b8  jal         func_1506E0
    ctx->pc = 0x1AA628u;
    SET_GPR_U32(ctx, 31, 0x1AA630u);
    ctx->pc = 0x1506E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506E0u, 0x1AA628u, 0x1AA630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA630u;
label_1aa630:
    // 0x1aa630: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1AA630u;
    {
        const bool branch_taken_0x1aa630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa630) {
            ctx->pc = 0x1AA64Cu;
            goto label_1aa64c;
        }
    }
    ctx->pc = 0x1AA638u;
label_1aa638:
    // 0x1aa638: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aa638u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa63c: 0x93858846  lbu         $a1, -0x77BA($gp)
    ctx->pc = 0x1aa63cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
    // 0x1aa640: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1aa640u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa644: 0xc0541b8  jal         func_1506E0
    ctx->pc = 0x1AA644u;
    SET_GPR_U32(ctx, 31, 0x1AA64Cu);
    ctx->pc = 0x1506E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506E0u, 0x1AA644u, 0x1AA64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA64Cu;
label_1aa64c:
    // 0x1aa64c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1aa64cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa650: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa654: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x1aa654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1aa658: 0x1462002e  bne         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1AA658u;
    {
        const bool branch_taken_0x1aa658 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa658) {
            ctx->pc = 0x1AA714u;
            goto label_1aa714;
        }
    }
    ctx->pc = 0x1AA660u;
    // 0x1aa660: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1aa660u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa664: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1AA664u;
    {
        const bool branch_taken_0x1aa664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa664) {
            ctx->pc = 0x1AA700u;
            goto label_1aa700;
        }
    }
    ctx->pc = 0x1AA66Cu;
label_1aa66c:
    // 0x1aa66c: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1aa66cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1aa670: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1aa670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1aa674: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1aa674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1aa678: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aa678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa67c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1aa67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa680: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1aa680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1aa684: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aa684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa688: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1AA688u;
    {
        const bool branch_taken_0x1aa688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa688) {
            ctx->pc = 0x1AA6F8u;
            goto label_1aa6f8;
        }
    }
    ctx->pc = 0x1AA690u;
    // 0x1aa690: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1aa690u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1aa694: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1aa694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1aa698: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1aa698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1aa69c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1aa69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa6a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1aa6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa6a4: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x1aa6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x1aa6a8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1aa6a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1aa6ac: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x1aa6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x1aa6b0: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AA6B0u;
    {
        const bool branch_taken_0x1aa6b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa6b0) {
            ctx->pc = 0x1AA6F8u;
            goto label_1aa6f8;
        }
    }
    ctx->pc = 0x1AA6B8u;
    // 0x1aa6b8: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1aa6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1aa6bc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1aa6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1aa6c0: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1aa6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1aa6c4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1aa6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1aa6c8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1aa6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1aa6cc: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x1aa6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x1aa6d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1aa6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1aa6d4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1aa6d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1aa6d8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1aa6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1aa6dc: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x1aa6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x1aa6e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1aa6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa6e4: 0xa38289c4  sb          $v0, -0x763C($gp)
    ctx->pc = 0x1aa6e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937028), (uint8_t)GPR_U32(ctx, 2));
    // 0x1aa6e8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1aa6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1aa6ec: 0xa7828860  sh          $v0, -0x77A0($gp)
    ctx->pc = 0x1aa6ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 2));
    // 0x1aa6f0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1AA6F0u;
    {
        const bool branch_taken_0x1aa6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa6f0) {
            ctx->pc = 0x1AA7D0u;
            goto label_1aa7d0;
        }
    }
    ctx->pc = 0x1AA6F8u;
label_1aa6f8:
    // 0x1aa6f8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1aa6f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1aa6fc: 0x0  nop
    ctx->pc = 0x1aa6fcu;
    // NOP
label_1aa700:
    // 0x1aa700: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x1aa700u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1aa704: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1AA704u;
    {
        const bool branch_taken_0x1aa704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa704) {
            ctx->pc = 0x1AA66Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa66c;
        }
    }
    ctx->pc = 0x1AA70Cu;
    // 0x1aa70c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1AA70Cu;
    {
        const bool branch_taken_0x1aa70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa70c) {
            ctx->pc = 0x1AA7D0u;
            goto label_1aa7d0;
        }
    }
    ctx->pc = 0x1AA714u;
label_1aa714:
    // 0x1aa714: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1aa714u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa718: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa71c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1aa71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1aa720: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1AA720u;
    {
        const bool branch_taken_0x1aa720 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa720) {
            ctx->pc = 0x1AA7D0u;
            goto label_1aa7d0;
        }
    }
    ctx->pc = 0x1AA728u;
    // 0x1aa728: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1aa728u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aa72c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1AA72Cu;
    {
        const bool branch_taken_0x1aa72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa72c) {
            ctx->pc = 0x1AA7C0u;
            goto label_1aa7c0;
        }
    }
    ctx->pc = 0x1AA734u;
label_1aa734:
    // 0x1aa734: 0x101140  sll         $v0, $s0, 5
    ctx->pc = 0x1aa734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1aa738: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1aa738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1aa73c: 0x24649e60  addiu       $a0, $v1, -0x61A0
    ctx->pc = 0x1aa73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1aa740: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1aa740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1aa744: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1aa744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa748: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1aa748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1aa74c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aa74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa750: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1AA750u;
    {
        const bool branch_taken_0x1aa750 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa750) {
            ctx->pc = 0x1AA7B8u;
            goto label_1aa7b8;
        }
    }
    ctx->pc = 0x1AA758u;
    // 0x1aa758: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1aa758u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1aa75c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1aa75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1aa760: 0x24439e60  addiu       $v1, $v0, -0x61A0
    ctx->pc = 0x1aa760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942304));
    // 0x1aa764: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1aa764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1aa768: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1aa768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1aa76c: 0x30432000  andi        $v1, $v0, 0x2000
    ctx->pc = 0x1aa76cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x1aa770: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x1aa770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1aa774: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1AA774u;
    {
        const bool branch_taken_0x1aa774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa774) {
            ctx->pc = 0x1AA7B8u;
            goto label_1aa7b8;
        }
    }
    ctx->pc = 0x1AA77Cu;
    // 0x1aa77c: 0x102140  sll         $a0, $s0, 5
    ctx->pc = 0x1aa77cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1aa780: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1aa780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1aa784: 0x24629e60  addiu       $v0, $v1, -0x61A0
    ctx->pc = 0x1aa784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942304));
    // 0x1aa788: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1aa788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1aa78c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1aa78cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1aa790: 0x2402dfff  addiu       $v0, $zero, -0x2001
    ctx->pc = 0x1aa790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x1aa794: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1aa794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1aa798: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1aa798u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1aa79c: 0x2603000f  addiu       $v1, $s0, 0xF
    ctx->pc = 0x1aa79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x1aa7a0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1aa7a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1aa7a4: 0xa38289c4  sb          $v0, -0x763C($gp)
    ctx->pc = 0x1aa7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937028), (uint8_t)GPR_U32(ctx, 2));
    // 0x1aa7a8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1aa7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1aa7ac: 0xa7828860  sh          $v0, -0x77A0($gp)
    ctx->pc = 0x1aa7acu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 2));
    // 0x1aa7b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AA7B0u;
    {
        const bool branch_taken_0x1aa7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa7b0) {
            ctx->pc = 0x1AA7D0u;
            goto label_1aa7d0;
        }
    }
    ctx->pc = 0x1AA7B8u;
label_1aa7b8:
    // 0x1aa7b8: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1aa7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1aa7bc: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1aa7bcu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
label_1aa7c0:
    // 0x1aa7c0: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x1aa7c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1aa7c4: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1AA7C4u;
    {
        const bool branch_taken_0x1aa7c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa7c4) {
            ctx->pc = 0x1AA734u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa734;
        }
    }
    ctx->pc = 0x1AA7CCu;
    // 0x1aa7cc: 0x0  nop
    ctx->pc = 0x1aa7ccu;
    // NOP
label_1aa7d0:
    // 0x1aa7d0: 0x97828860  lhu         $v0, -0x77A0($gp)
    ctx->pc = 0x1aa7d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936672)));
    // 0x1aa7d4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1aa7d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1aa7d8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1aa7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1aa7dc: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1AA7DCu;
    {
        const bool branch_taken_0x1aa7dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa7dc) {
            ctx->pc = 0x1AA854u;
            goto label_1aa854;
        }
    }
    ctx->pc = 0x1AA7E4u;
    // 0x1aa7e4: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1aa7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1aa7e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1aa7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa7ec: 0xc059b64  jal         func_166D90
    ctx->pc = 0x1AA7ECu;
    SET_GPR_U32(ctx, 31, 0x1AA7F4u);
    ctx->pc = 0x166D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D90u, 0x1AA7ECu, 0x1AA7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA7F4u;
label_1aa7f4:
    // 0x1aa7f4: 0x93848844  lbu         $a0, -0x77BC($gp)
    ctx->pc = 0x1aa7f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa7f8: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x1aa7f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1aa7fc: 0x28c1000b  slti        $at, $a2, 0xB
    ctx->pc = 0x1aa7fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1aa800: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA800u;
    {
        const bool branch_taken_0x1aa800 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa800) {
            ctx->pc = 0x1AA814u;
            goto label_1aa814;
        }
    }
    ctx->pc = 0x1AA808u;
    // 0x1aa808: 0xc0591a0  jal         func_164680
    ctx->pc = 0x1AA808u;
    SET_GPR_U32(ctx, 31, 0x1AA810u);
    ctx->pc = 0x164680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164680u, 0x1AA808u, 0x1AA810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA810u;
label_1aa810:
    // 0x1aa810: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1aa810u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1aa814:
    // 0x1aa814: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x1aa814u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x1aa818: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x1aa818u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa81c: 0x31030008  andi        $v1, $t0, 0x8
    ctx->pc = 0x1aa81cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)8);
    // 0x1aa820: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1aa820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1aa824: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AA824u;
    {
        const bool branch_taken_0x1aa824 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa824) {
            ctx->pc = 0x1AA840u;
            goto label_1aa840;
        }
    }
    ctx->pc = 0x1AA82Cu;
    // 0x1aa82c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1aa82cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa830: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1aa830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa834: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1aa834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1aa838: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA838u;
    {
        const bool branch_taken_0x1aa838 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa838) {
            ctx->pc = 0x1AA84Cu;
            goto label_1aa84c;
        }
    }
    ctx->pc = 0x1AA840u;
label_1aa840:
    // 0x1aa840: 0xc081f2c  jal         func_207CB0
    ctx->pc = 0x1AA840u;
    SET_GPR_U32(ctx, 31, 0x1AA848u);
    ctx->pc = 0x207CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207CB0u, 0x1AA840u, 0x1AA848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA848u;
label_1aa848:
    // 0x1aa848: 0x70402e28  paddub      $a1, $v0, $zero
    ctx->pc = 0x1aa848u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1aa84c:
    // 0x1aa84c: 0xc05e720  jal         func_179C80
    ctx->pc = 0x1AA84Cu;
    SET_GPR_U32(ctx, 31, 0x1AA854u);
    ctx->pc = 0x179C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179C80u, 0x1AA84Cu, 0x1AA854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA854u;
label_1aa854:
    // 0x1aa854: 0xc086674  jal         func_2199D0
    ctx->pc = 0x1AA854u;
    SET_GPR_U32(ctx, 31, 0x1AA85Cu);
    ctx->pc = 0x2199D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2199D0u, 0x1AA854u, 0x1AA85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA85Cu;
label_1aa85c:
    // 0x1aa85c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1aa85cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1aa860: 0x93868844  lbu         $a2, -0x77BC($gp)
    ctx->pc = 0x1aa860u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa864: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x1aa864u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1aa868: 0x70e02628  paddub      $a0, $a3, $zero
    ctx->pc = 0x1aa868u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x1aa86c: 0xc086698  jal         func_219A60
    ctx->pc = 0x1AA86Cu;
    SET_GPR_U32(ctx, 31, 0x1AA874u);
    ctx->pc = 0x219A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219A60u, 0x1AA86Cu, 0x1AA874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA874u;
label_1aa874:
    // 0x1aa874: 0xc086900  jal         func_21A400
    ctx->pc = 0x1AA874u;
    SET_GPR_U32(ctx, 31, 0x1AA87Cu);
    ctx->pc = 0x21A400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A400u, 0x1AA874u, 0x1AA87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA87Cu;
label_1aa87c:
    // 0x1aa87c: 0x70404628  paddub      $t0, $v0, $zero
    ctx->pc = 0x1aa87cu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1aa880: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x1AA880u;
    {
        const bool branch_taken_0x1aa880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa880) {
            ctx->pc = 0x1AAAB0u;
            goto label_1aaab0;
        }
    }
    ctx->pc = 0x1AA888u;
label_1aa888:
    // 0x1aa888: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x1aa888u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x1aa88c: 0x3042fbff  andi        $v0, $v0, 0xFBFF
    ctx->pc = 0x1aa88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64511);
    // 0x1aa890: 0xa782885c  sh          $v0, -0x77A4($gp)
    ctx->pc = 0x1aa890u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 2));
    // 0x1aa894: 0x93908844  lbu         $s0, -0x77BC($gp)
    ctx->pc = 0x1aa894u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa898: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1aa898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1aa89c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1aa89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1aa8a0: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AA8A0u;
    {
        const bool branch_taken_0x1aa8a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1aa8a0) {
            ctx->pc = 0x1AA8C8u;
            goto label_1aa8c8;
        }
    }
    ctx->pc = 0x1AA8A8u;
    // 0x1aa8a8: 0xc0539d0  jal         func_14E740
    ctx->pc = 0x1AA8A8u;
    SET_GPR_U32(ctx, 31, 0x1AA8B0u);
    ctx->pc = 0x14E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E740u, 0x1AA8A8u, 0x1AA8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA8B0u;
label_1aa8b0:
    // 0x1aa8b0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1aa8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1aa8b4: 0xc05345c  jal         func_14D170
    ctx->pc = 0x1AA8B4u;
    SET_GPR_U32(ctx, 31, 0x1AA8BCu);
    ctx->pc = 0x14D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D170u, 0x1AA8B4u, 0x1AA8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA8BCu;
label_1aa8bc:
    // 0x1aa8bc: 0xc053914  jal         func_14E450
    ctx->pc = 0x1AA8BCu;
    SET_GPR_U32(ctx, 31, 0x1AA8C4u);
    ctx->pc = 0x14E450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E450u, 0x1AA8BCu, 0x1AA8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA8C4u;
label_1aa8c4:
    // 0x1aa8c4: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1aa8c4u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1aa8c8:
    // 0x1aa8c8: 0x9782882c  lhu         $v0, -0x77D4($gp)
    ctx->pc = 0x1aa8c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936620)));
    // 0x1aa8cc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1aa8ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1aa8d0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1aa8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1aa8d4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1AA8D4u;
    {
        const bool branch_taken_0x1aa8d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa8d4) {
            ctx->pc = 0x1AA910u;
            goto label_1aa910;
        }
    }
    ctx->pc = 0x1AA8DCu;
    // 0x1aa8dc: 0x97828830  lhu         $v0, -0x77D0($gp)
    ctx->pc = 0x1aa8dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936624)));
    // 0x1aa8e0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1aa8e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1aa8e4: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x1aa8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1aa8e8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AA8E8u;
    {
        const bool branch_taken_0x1aa8e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aa8e8) {
            ctx->pc = 0x1AA904u;
            goto label_1aa904;
        }
    }
    ctx->pc = 0x1AA8F0u;
    // 0x1aa8f0: 0x97848830  lhu         $a0, -0x77D0($gp)
    ctx->pc = 0x1aa8f0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936624)));
    // 0x1aa8f4: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1aa8f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1aa8f8: 0x24100027  addiu       $s0, $zero, 0x27
    ctx->pc = 0x1aa8f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1aa8fc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA8FCu;
    {
        const bool branch_taken_0x1aa8fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x1aa8fc) {
            ctx->pc = 0x1AA910u;
            goto label_1aa910;
        }
    }
    ctx->pc = 0x1AA904u;
label_1aa904:
    // 0x1aa904: 0xc05f014  jal         func_17C050
    ctx->pc = 0x1AA904u;
    SET_GPR_U32(ctx, 31, 0x1AA90Cu);
    ctx->pc = 0x17C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C050u, 0x1AA904u, 0x1AA90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA90Cu;
label_1aa90c:
    // 0x1aa90c: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1aa90cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1aa910:
    // 0x1aa910: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1aa910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1aa914: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1aa914u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1aa918: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1AA918u;
    SET_GPR_U32(ctx, 31, 0x1AA920u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1AA918u, 0x1AA920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA920u;
label_1aa920:
    // 0x1aa920: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1AA920u;
    {
        const bool branch_taken_0x1aa920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa920) {
            ctx->pc = 0x1AAAB0u;
            goto label_1aaab0;
        }
    }
    ctx->pc = 0x1AA928u;
label_1aa928:
    // 0x1aa928: 0x938589dc  lbu         $a1, -0x7624($gp)
    ctx->pc = 0x1aa928u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x1aa92c: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x1aa92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1aa930: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1aa930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1aa934: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1aa934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1aa938: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1AA938u;
    {
        const bool branch_taken_0x1aa938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1aa938) {
            ctx->pc = 0x1AA968u;
            goto label_1aa968;
        }
    }
    ctx->pc = 0x1AA940u;
    // 0x1aa940: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1aa940u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa944: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1aa944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa948: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x1aa948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1aa94c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AA94Cu;
    {
        const bool branch_taken_0x1aa94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1aa94c) {
            ctx->pc = 0x1AA968u;
            goto label_1aa968;
        }
    }
    ctx->pc = 0x1AA954u;
    // 0x1aa954: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1aa954u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aa958: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1aa958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1aa95c: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x1aa95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1aa960: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AA960u;
    {
        const bool branch_taken_0x1aa960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1aa960) {
            ctx->pc = 0x1AA978u;
            goto label_1aa978;
        }
    }
    ctx->pc = 0x1AA968u;
label_1aa968:
    // 0x1aa968: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1aa968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa96c: 0x70a02628  paddub      $a0, $a1, $zero
    ctx->pc = 0x1aa96cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x1aa970: 0xc049ba8  jal         func_126EA0
    ctx->pc = 0x1AA970u;
    SET_GPR_U32(ctx, 31, 0x1AA978u);
    ctx->pc = 0x126EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126EA0u, 0x1AA970u, 0x1AA978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA978u;
label_1aa978:
    // 0x1aa978: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x1aa978u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x1aa97c: 0x3042fbff  andi        $v0, $v0, 0xFBFF
    ctx->pc = 0x1aa97cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64511);
    // 0x1aa980: 0xa782885c  sh          $v0, -0x77A4($gp)
    ctx->pc = 0x1aa980u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 2));
    // 0x1aa984: 0x9783885c  lhu         $v1, -0x77A4($gp)
    ctx->pc = 0x1aa984u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x1aa988: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x1aa988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1aa98c: 0x30430200  andi        $v1, $v0, 0x200
    ctx->pc = 0x1aa98cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x1aa990: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x1aa990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1aa994: 0x14620023  bne         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1AA994u;
    {
        const bool branch_taken_0x1aa994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1aa994) {
            ctx->pc = 0x1AAA24u;
            goto label_1aaa24;
        }
    }
    ctx->pc = 0x1AA99Cu;
    // 0x1aa99c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1aa99cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1aa9a0: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1aa9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1aa9a4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1aa9a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1aa9a8: 0x3c034440  lui         $v1, 0x4440
    ctx->pc = 0x1aa9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17472 << 16));
    // 0x1aa9ac: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x1aa9acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1aa9b0: 0x3c043e4c  lui         $a0, 0x3E4C
    ctx->pc = 0x1aa9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15948 << 16));
    // 0x1aa9b4: 0x3482cccd  ori         $v0, $a0, 0xCCCD
    ctx->pc = 0x1aa9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x1aa9b8: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1aa9b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1aa9bc: 0xc04da68  jal         func_1369A0
    ctx->pc = 0x1AA9BCu;
    SET_GPR_U32(ctx, 31, 0x1AA9C4u);
    ctx->pc = 0x1369A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1369A0u, 0x1AA9BCu, 0x1AA9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA9C4u;
label_1aa9c4:
    // 0x1aa9c4: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x1aa9c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1aa9c8: 0xa7908860  sh          $s0, -0x77A0($gp)
    ctx->pc = 0x1aa9c8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 16));
    // 0x1aa9cc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1aa9ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1aa9d0: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x1aa9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x1aa9d4: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x1aa9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1aa9d8: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1aa9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1aa9dc: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AA9DCu;
    {
        const bool branch_taken_0x1aa9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1aa9dc) {
            ctx->pc = 0x1AAA00u;
            goto label_1aaa00;
        }
    }
    ctx->pc = 0x1AA9E4u;
    // 0x1aa9e4: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1aa9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1aa9e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1aa9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa9ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1aa9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa9f0: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1AA9F0u;
    SET_GPR_U32(ctx, 31, 0x1AA9F8u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1AA9F0u, 0x1AA9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA9F8u;
label_1aa9f8:
    // 0x1aa9f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1AA9F8u;
    {
        const bool branch_taken_0x1aa9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa9f8) {
            ctx->pc = 0x1AAA18u;
            goto label_1aaa18;
        }
    }
    ctx->pc = 0x1AAA00u;
label_1aaa00:
    // 0x1aaa00: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aaa00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aaa04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1aaa04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aaa08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aaa08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aaa0c: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x1aaa0cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1aaa10: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1AAA10u;
    SET_GPR_U32(ctx, 31, 0x1AAA18u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1AAA10u, 0x1AAA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAA18u;
label_1aaa18:
    // 0x1aaa18: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x1aaa18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x1aaa1c: 0x3045fdff  andi        $a1, $v0, 0xFDFF
    ctx->pc = 0x1aaa1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65023);
    // 0x1aaa20: 0xa785885c  sh          $a1, -0x77A4($gp)
    ctx->pc = 0x1aaa20u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 5));
label_1aaa24:
    // 0x1aaa24: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1aaa24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1aaa28: 0x8c224050  lw          $v0, 0x4050($at)
    ctx->pc = 0x1aaa28u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x834050u));
    // 0x1aaa2c: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x1aaa2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1aaa30: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1aaa30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1aaa34: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AAA34u;
    {
        const bool branch_taken_0x1aaa34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1aaa34) {
            ctx->pc = 0x1AAA54u;
            goto label_1aaa54;
        }
    }
    ctx->pc = 0x1AAA3Cu;
    // 0x1aaa3c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aaa3cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aaa40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1aaa40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aaa44: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1aaa44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aaa48: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1AAA48u;
    SET_GPR_U32(ctx, 31, 0x1AAA50u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1AAA48u, 0x1AAA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAA50u;
label_1aaa50:
    // 0x1aaa50: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1aaa50u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1aaa54:
    // 0x1aaa54: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1aaa54u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1aaa58: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x1AAA58u;
    SET_GPR_U32(ctx, 31, 0x1AAA60u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1AAA58u, 0x1AAA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAA60u;
label_1aaa60:
    // 0x1aaa60: 0x978489e0  lhu         $a0, -0x7620($gp)
    ctx->pc = 0x1aaa60u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937056)));
    // 0x1aaa64: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1AAA64u;
    SET_GPR_U32(ctx, 31, 0x1AAA6Cu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1AAA64u, 0x1AAA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAA6Cu;
label_1aaa6c:
    // 0x1aaa6c: 0x938489dc  lbu         $a0, -0x7624($gp)
    ctx->pc = 0x1aaa6cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x1aaa70: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x1aaa70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1aaa74: 0x30a40008  andi        $a0, $a1, 0x8
    ctx->pc = 0x1aaa74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x1aaa78: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1aaa78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1aaa7c: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1AAA7Cu;
    {
        const bool branch_taken_0x1aaa7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1aaa7c) {
            ctx->pc = 0x1AAAA8u;
            goto label_1aaaa8;
        }
    }
    ctx->pc = 0x1AAA84u;
    // 0x1aaa84: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1aaa84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1aaa88: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1aaa88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1aaa8c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1aaa8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1aaa90: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AAA90u;
    {
        const bool branch_taken_0x1aaa90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1aaa90) {
            ctx->pc = 0x1AAAA8u;
            goto label_1aaaa8;
        }
    }
    ctx->pc = 0x1AAA98u;
    // 0x1aaa98: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x1aaa98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1aaa9c: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x1aaa9cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
    // 0x1aaaa0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1AAAA0u;
    {
        const bool branch_taken_0x1aaaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aaaa0) {
            ctx->pc = 0x1AAAB0u;
            goto label_1aaab0;
        }
    }
    ctx->pc = 0x1AAAA8u;
label_1aaaa8:
    // 0x1aaaa8: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x1AAAA8u;
    SET_GPR_U32(ctx, 31, 0x1AAAB0u);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x1AAAA8u, 0x1AAAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAAB0u;
label_1aaab0:
    // 0x1aaab0: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1aaab0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aaab4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1aaab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aaab8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1aaab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aaabc: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1aaabcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1aaac0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AAAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AAAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AAAC8u;
    // 0x1aaac8: 0x0  nop
    ctx->pc = 0x1aaac8u;
    // NOP
    // 0x1aaacc: 0x0  nop
    ctx->pc = 0x1aaaccu;
    // NOP
    ctx->pc = 0x1aaad0u;
}
