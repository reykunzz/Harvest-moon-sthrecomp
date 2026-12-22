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

// Function: sub_00138760
// Address: 0x138760 - 0x1389e0
void sub_00138760_0x138760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138760_0x138760");
#endif

    switch (ctx->pc) {
        case 0x138814u: goto label_138814;
        case 0x13882cu: goto label_13882c;
        case 0x13886cu: goto label_13886c;
        case 0x138968u: goto label_138968;
        case 0x1389c0u: goto label_1389c0;
        case 0x1389ccu: goto label_1389cc;
        default: break;
    }

    ctx->pc = 0x138760u;

    // 0x138760: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x138760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x138764: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x138764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x138768: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x138768u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x13876c: 0xe7ac0028  swc1        $f12, 0x28($sp)
    ctx->pc = 0x13876cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x138770: 0xe7ad0030  swc1        $f13, 0x30($sp)
    ctx->pc = 0x138770u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x138774: 0xe7ae0038  swc1        $f14, 0x38($sp)
    ctx->pc = 0x138774u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x138778: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x138778u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x13877c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13877cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138780: 0x0  nop
    ctx->pc = 0x138780u;
    // NOP
    // 0x138784: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138784u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138788: 0x93a30020  lbu         $v1, 0x20($sp)
    ctx->pc = 0x138788u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13878c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13878cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x138790: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x138790u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x138794: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x138794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x138798: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x138798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13879c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13879cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1387a0: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x1387a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1387a4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1387a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1387a8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1387a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1387ac: 0x10830087  beq         $a0, $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x1387ACu;
    {
        const bool branch_taken_0x1387ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1387ac) {
            ctx->pc = 0x1389CCu;
            goto label_1389cc;
        }
    }
    ctx->pc = 0x1387B4u;
    // 0x1387b4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1387b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1387b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1387b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1387bc: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1387bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1387c0: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1387C0u;
    {
        const bool branch_taken_0x1387c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1387c0) {
            ctx->pc = 0x13882Cu;
            goto label_13882c;
        }
    }
    ctx->pc = 0x1387C8u;
    // 0x1387c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1387c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1387cc: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x1387ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1387d0: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1387d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1387d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1387d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1387d8: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1387D8u;
    {
        const bool branch_taken_0x1387d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1387d8) {
            ctx->pc = 0x138814u;
            goto label_138814;
        }
    }
    ctx->pc = 0x1387E0u;
    // 0x1387e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1387e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1387e4: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1387e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1387e8: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x1387e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x1387ec: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1387ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1387f0: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x1387f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x1387f4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1387F4u;
    {
        const bool branch_taken_0x1387f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1387f4) {
            ctx->pc = 0x138814u;
            goto label_138814;
        }
    }
    ctx->pc = 0x1387FCu;
    // 0x1387fc: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1387fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x138800: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138800u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138804: 0x0  nop
    ctx->pc = 0x138804u;
    // NOP
    // 0x138808: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138808u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x13880c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x13880Cu;
    {
        const bool branch_taken_0x13880c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13880c) {
            ctx->pc = 0x13894Cu;
            goto label_13894c;
        }
    }
    ctx->pc = 0x138814u;
label_138814:
    // 0x138814: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x138814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x138818: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138818u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13881c: 0x0  nop
    ctx->pc = 0x13881cu;
    // NOP
    // 0x138820: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138820u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138824: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x138824u;
    {
        const bool branch_taken_0x138824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138824) {
            ctx->pc = 0x13894Cu;
            goto label_13894c;
        }
    }
    ctx->pc = 0x13882Cu;
label_13882c:
    // 0x13882c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x13882cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138830: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138834: 0x2842001b  slti        $v0, $v0, 0x1B
    ctx->pc = 0x138834u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x138838: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x138838u;
    {
        const bool branch_taken_0x138838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x138838) {
            ctx->pc = 0x13886Cu;
            goto label_13886c;
        }
    }
    ctx->pc = 0x138840u;
    // 0x138840: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138840u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138844: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138848: 0x28410021  slti        $at, $v0, 0x21
    ctx->pc = 0x138848u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x13884c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x13884Cu;
    {
        const bool branch_taken_0x13884c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13884c) {
            ctx->pc = 0x13886Cu;
            goto label_13886c;
        }
    }
    ctx->pc = 0x138854u;
    // 0x138854: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x138854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x138858: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138858u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13885c: 0x0  nop
    ctx->pc = 0x13885cu;
    // NOP
    // 0x138860: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138864: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x138864u;
    {
        const bool branch_taken_0x138864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138864) {
            ctx->pc = 0x13894Cu;
            goto label_13894c;
        }
    }
    ctx->pc = 0x13886Cu;
label_13886c:
    // 0x13886c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x13886cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138870: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138874: 0x28420012  slti        $v0, $v0, 0x12
    ctx->pc = 0x138874u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x138878: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x138878u;
    {
        const bool branch_taken_0x138878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x138878) {
            ctx->pc = 0x13894Cu;
            goto label_13894c;
        }
    }
    ctx->pc = 0x138880u;
    // 0x138880: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138880u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138884: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138888: 0x28410017  slti        $at, $v0, 0x17
    ctx->pc = 0x138888u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x13888c: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x13888Cu;
    {
        const bool branch_taken_0x13888c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13888c) {
            ctx->pc = 0x13894Cu;
            goto label_13894c;
        }
    }
    ctx->pc = 0x138894u;
    // 0x138894: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x138894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x138898: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138898u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13889c: 0x0  nop
    ctx->pc = 0x13889cu;
    // NOP
    // 0x1388a0: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1388a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1388a4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1388a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1388a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1388a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1388ac: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1388ACu;
    {
        const bool branch_taken_0x1388ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1388ac) {
            ctx->pc = 0x1388DCu;
            goto label_1388dc;
        }
    }
    ctx->pc = 0x1388B4u;
    // 0x1388b4: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1388b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1388b8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1388b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1388bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1388bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1388c0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1388C0u;
    {
        const bool branch_taken_0x1388c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1388c0) {
            ctx->pc = 0x1388DCu;
            goto label_1388dc;
        }
    }
    ctx->pc = 0x1388C8u;
    // 0x1388c8: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x1388c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1388cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1388ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1388d0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x1388d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1388d4: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1388D4u;
    {
        const bool branch_taken_0x1388d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1388d4) {
            ctx->pc = 0x13894Cu;
            goto label_13894c;
        }
    }
    ctx->pc = 0x1388DCu;
label_1388dc:
    // 0x1388dc: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1388dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1388e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1388e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1388e4: 0x2442ffee  addiu       $v0, $v0, -0x12
    ctx->pc = 0x1388e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
    // 0x1388e8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1388e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1388ec: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1388ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1388f0: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1388f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1388f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1388f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1388f8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1388f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1388fc: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1388fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x138900: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x138900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138904: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x138904u;
    {
        const bool branch_taken_0x138904 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x138904) {
            ctx->pc = 0x13894Cu;
            goto label_13894c;
        }
    }
    ctx->pc = 0x13890Cu;
    // 0x13890c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x13890cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138910: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138914: 0x2442ffee  addiu       $v0, $v0, -0x12
    ctx->pc = 0x138914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
    // 0x138918: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x138918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x13891c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x13891cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x138920: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x138920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x138924: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x138924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x138928: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x138928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13892c: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x13892cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x138930: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x138930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x138934: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x138934u;
    {
        const bool branch_taken_0x138934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x138934) {
            ctx->pc = 0x13894Cu;
            goto label_13894c;
        }
    }
    ctx->pc = 0x13893Cu;
    // 0x13893c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13893cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x138940: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138940u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138944: 0x0  nop
    ctx->pc = 0x138944u;
    // NOP
    // 0x138948: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138948u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_13894c:
    // 0x13894c: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x13894cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138950: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x138950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x138954: 0xc7ad0030  lwc1        $f13, 0x30($sp)
    ctx->pc = 0x138954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x138958: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x138958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x13895c: 0xc7af001c  lwc1        $f15, 0x1C($sp)
    ctx->pc = 0x13895cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x138960: 0xc05171c  jal         func_145C70
    ctx->pc = 0x138960u;
    SET_GPR_U32(ctx, 31, 0x138968u);
    ctx->pc = 0x145C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145C70u, 0x138960u, 0x138968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138968u;
label_138968:
    // 0x138968: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x138968u;
    {
        const bool branch_taken_0x138968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x138968) {
            ctx->pc = 0x1389CCu;
            goto label_1389cc;
        }
    }
    ctx->pc = 0x138970u;
    // 0x138970: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138970u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138974: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138978: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x138978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13897c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13897cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x138980: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x138980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x138984: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x138984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x138988: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x138988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13898c: 0x2402feff  addiu       $v0, $zero, -0x101
    ctx->pc = 0x13898cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x138990: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x138990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x138994: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x138994u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x138998: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138998u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13899c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13899cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1389a0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1389a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1389a4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1389a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1389a8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1389a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1389ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1389acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1389b0: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x1389b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1389b4: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x1389b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1389b8: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1389B8u;
    SET_GPR_U32(ctx, 31, 0x1389C0u);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1389B8u, 0x1389C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1389C0u;
label_1389c0:
    // 0x1389c0: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x1389c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1389c4: 0xc051a18  jal         func_146860
    ctx->pc = 0x1389C4u;
    SET_GPR_U32(ctx, 31, 0x1389CCu);
    ctx->pc = 0x146860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146860u, 0x1389C4u, 0x1389CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1389CCu;
label_1389cc:
    // 0x1389cc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1389ccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1389d0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1389d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1389d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1389D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1389D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1389DCu;
    // 0x1389dc: 0x0  nop
    ctx->pc = 0x1389dcu;
    // NOP
    ctx->pc = 0x1389e0u;
}
