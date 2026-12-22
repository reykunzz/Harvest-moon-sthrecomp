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

// Function: sub_00138360
// Address: 0x138360 - 0x138540
void sub_00138360_0x138360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138360_0x138360");
#endif

    switch (ctx->pc) {
        case 0x1383e0u: goto label_1383e0;
        case 0x1383f8u: goto label_1383f8;
        case 0x138438u: goto label_138438;
        case 0x138530u: goto label_138530;
        default: break;
    }

    ctx->pc = 0x138360u;

    // 0x138360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x138360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x138364: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x138364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x138368: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x138368u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x13836c: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x13836cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x138370: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x138370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x138374: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138378: 0x0  nop
    ctx->pc = 0x138378u;
    // NOP
    // 0x13837c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x13837cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138380: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138380u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138384: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x138384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138388: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x138388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x13838c: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x13838Cu;
    {
        const bool branch_taken_0x13838c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13838c) {
            ctx->pc = 0x1383F8u;
            goto label_1383f8;
        }
    }
    ctx->pc = 0x138394u;
    // 0x138394: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x138394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x138398: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x138398u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x13839c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x13839cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1383a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1383a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1383a4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1383A4u;
    {
        const bool branch_taken_0x1383a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1383a4) {
            ctx->pc = 0x1383E0u;
            goto label_1383e0;
        }
    }
    ctx->pc = 0x1383ACu;
    // 0x1383ac: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1383acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1383b0: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1383b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1383b4: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x1383b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x1383b8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1383b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1383bc: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x1383bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x1383c0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1383C0u;
    {
        const bool branch_taken_0x1383c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1383c0) {
            ctx->pc = 0x1383E0u;
            goto label_1383e0;
        }
    }
    ctx->pc = 0x1383C8u;
    // 0x1383c8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1383c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1383cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1383ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1383d0: 0x0  nop
    ctx->pc = 0x1383d0u;
    // NOP
    // 0x1383d4: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1383d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1383d8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x1383D8u;
    {
        const bool branch_taken_0x1383d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1383d8) {
            ctx->pc = 0x138518u;
            goto label_138518;
        }
    }
    ctx->pc = 0x1383E0u;
label_1383e0:
    // 0x1383e0: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1383e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1383e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1383e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1383e8: 0x0  nop
    ctx->pc = 0x1383e8u;
    // NOP
    // 0x1383ec: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1383ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1383f0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1383F0u;
    {
        const bool branch_taken_0x1383f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1383f0) {
            ctx->pc = 0x138518u;
            goto label_138518;
        }
    }
    ctx->pc = 0x1383F8u;
label_1383f8:
    // 0x1383f8: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1383f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1383fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1383fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138400: 0x2842001b  slti        $v0, $v0, 0x1B
    ctx->pc = 0x138400u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x138404: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x138404u;
    {
        const bool branch_taken_0x138404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x138404) {
            ctx->pc = 0x138438u;
            goto label_138438;
        }
    }
    ctx->pc = 0x13840Cu;
    // 0x13840c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x13840cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138410: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138414: 0x28410021  slti        $at, $v0, 0x21
    ctx->pc = 0x138414u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x138418: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x138418u;
    {
        const bool branch_taken_0x138418 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x138418) {
            ctx->pc = 0x138438u;
            goto label_138438;
        }
    }
    ctx->pc = 0x138420u;
    // 0x138420: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x138420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x138424: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138424u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138428: 0x0  nop
    ctx->pc = 0x138428u;
    // NOP
    // 0x13842c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x13842cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138430: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x138430u;
    {
        const bool branch_taken_0x138430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x138430) {
            ctx->pc = 0x138518u;
            goto label_138518;
        }
    }
    ctx->pc = 0x138438u;
label_138438:
    // 0x138438: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x138438u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13843c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13843cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138440: 0x28420012  slti        $v0, $v0, 0x12
    ctx->pc = 0x138440u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x138444: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x138444u;
    {
        const bool branch_taken_0x138444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x138444) {
            ctx->pc = 0x138518u;
            goto label_138518;
        }
    }
    ctx->pc = 0x13844Cu;
    // 0x13844c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x13844cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x138450: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138454: 0x28410017  slti        $at, $v0, 0x17
    ctx->pc = 0x138454u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x138458: 0x1020002f  beqz        $at, . + 4 + (0x2F << 2)
    ctx->pc = 0x138458u;
    {
        const bool branch_taken_0x138458 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x138458) {
            ctx->pc = 0x138518u;
            goto label_138518;
        }
    }
    ctx->pc = 0x138460u;
    // 0x138460: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x138460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x138464: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x138464u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138468: 0x0  nop
    ctx->pc = 0x138468u;
    // NOP
    // 0x13846c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x13846cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x138470: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x138470u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x138474: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x138474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138478: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x138478u;
    {
        const bool branch_taken_0x138478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x138478) {
            ctx->pc = 0x1384A8u;
            goto label_1384a8;
        }
    }
    ctx->pc = 0x138480u;
    // 0x138480: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x138480u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x138484: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x138484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x138488: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x138488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13848c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13848Cu;
    {
        const bool branch_taken_0x13848c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13848c) {
            ctx->pc = 0x1384A8u;
            goto label_1384a8;
        }
    }
    ctx->pc = 0x138494u;
    // 0x138494: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x138494u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x138498: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x138498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13849c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x13849cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1384a0: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1384A0u;
    {
        const bool branch_taken_0x1384a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1384a0) {
            ctx->pc = 0x138518u;
            goto label_138518;
        }
    }
    ctx->pc = 0x1384A8u;
label_1384a8:
    // 0x1384a8: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1384a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1384ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1384acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1384b0: 0x2442ffee  addiu       $v0, $v0, -0x12
    ctx->pc = 0x1384b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
    // 0x1384b4: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1384b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1384b8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1384b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1384bc: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1384bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1384c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1384c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1384c4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1384c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1384c8: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1384c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1384cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1384ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1384d0: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1384D0u;
    {
        const bool branch_taken_0x1384d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1384d0) {
            ctx->pc = 0x138518u;
            goto label_138518;
        }
    }
    ctx->pc = 0x1384D8u;
    // 0x1384d8: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1384d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1384dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1384dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1384e0: 0x2442ffee  addiu       $v0, $v0, -0x12
    ctx->pc = 0x1384e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
    // 0x1384e4: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1384e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1384e8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1384e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1384ec: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1384ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1384f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1384f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1384f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1384f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1384f8: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x1384f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1384fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1384fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x138500: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x138500u;
    {
        const bool branch_taken_0x138500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x138500) {
            ctx->pc = 0x138518u;
            goto label_138518;
        }
    }
    ctx->pc = 0x138508u;
    // 0x138508: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x138508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x13850c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13850cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x138510: 0x0  nop
    ctx->pc = 0x138510u;
    // NOP
    // 0x138514: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x138514u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_138518:
    // 0x138518: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x138518u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13851c: 0x97a50028  lhu         $a1, 0x28($sp)
    ctx->pc = 0x13851cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x138520: 0xc7ac001c  lwc1        $f12, 0x1C($sp)
    ctx->pc = 0x138520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x138524: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x138524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x138528: 0xc04dfe8  jal         func_137FA0
    ctx->pc = 0x138528u;
    SET_GPR_U32(ctx, 31, 0x138530u);
    ctx->pc = 0x137FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137FA0u, 0x138528u, 0x138530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138530u;
label_138530:
    // 0x138530: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x138530u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138534: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x138534u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x138538: 0x3e00008  jr          $ra
    ctx->pc = 0x138538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138540u;
}
