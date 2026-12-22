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

// Function: sub_001870A0
// Address: 0x1870a0 - 0x187380
void sub_001870A0_0x1870a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001870A0_0x1870a0");
#endif

    switch (ctx->pc) {
        case 0x18712cu: goto label_18712c;
        case 0x1871a0u: goto label_1871a0;
        case 0x187214u: goto label_187214;
        case 0x187288u: goto label_187288;
        case 0x1872fcu: goto label_1872fc;
        default: break;
    }

    ctx->pc = 0x1870a0u;

    // 0x1870a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1870a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1870a4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1870a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1870a8: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1870a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1870ac: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1870acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x1870b0: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x1870b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x1870b4: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x1870b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x1870b8: 0x938389e8  lbu         $v1, -0x7618($gp)
    ctx->pc = 0x1870b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937064)));
    // 0x1870bc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1870bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1870c0: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1870c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1870c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1870c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1870c8: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1870C8u;
    {
        const bool branch_taken_0x1870c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1870c8) {
            ctx->pc = 0x18712Cu;
            goto label_18712c;
        }
    }
    ctx->pc = 0x1870D0u;
    // 0x1870d0: 0x24040051  addiu       $a0, $zero, 0x51
    ctx->pc = 0x1870d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1870d4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1870d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1870d8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1870d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1870dc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1870dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1870e0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1870e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1870e4: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1870e4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1870e8: 0x3c03010f  lui         $v1, 0x10F
    ctx->pc = 0x1870e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)271 << 16));
    // 0x1870ec: 0x3464f000  ori         $a0, $v1, 0xF000
    ctx->pc = 0x1870ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x1870f0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1870f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1870f4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1870f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1870f8: 0x3c03000d  lui         $v1, 0xD
    ctx->pc = 0x1870f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13 << 16));
    // 0x1870fc: 0x34646500  ori         $a0, $v1, 0x6500
    ctx->pc = 0x1870fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25856);
    // 0x187100: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x187100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x187104: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x187104u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x187108: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x187108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x18710c: 0x34644500  ori         $a0, $v1, 0x4500
    ctx->pc = 0x18710cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17664);
    // 0x187110: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x187110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x187114: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x187114u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x187118: 0x938389e8  lbu         $v1, -0x7618($gp)
    ctx->pc = 0x187118u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937064)));
    // 0x18711c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x18711cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x187120: 0xa38389e8  sb          $v1, -0x7618($gp)
    ctx->pc = 0x187120u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937064), (uint8_t)GPR_U32(ctx, 3));
    // 0x187124: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x187124u;
    {
        const bool branch_taken_0x187124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187124) {
            ctx->pc = 0x187368u;
            goto label_187368;
        }
    }
    ctx->pc = 0x18712Cu;
label_18712c:
    // 0x18712c: 0x938389e8  lbu         $v1, -0x7618($gp)
    ctx->pc = 0x18712cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937064)));
    // 0x187130: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x187130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x187134: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x187134u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x187138: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x187138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18713c: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x18713Cu;
    {
        const bool branch_taken_0x18713c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18713c) {
            ctx->pc = 0x1871A0u;
            goto label_1871a0;
        }
    }
    ctx->pc = 0x187144u;
    // 0x187144: 0x240400a1  addiu       $a0, $zero, 0xA1
    ctx->pc = 0x187144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    // 0x187148: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x187148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18714c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x18714cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x187150: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x187150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x187154: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x187154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187158: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x187158u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x18715c: 0x3c030120  lui         $v1, 0x120
    ctx->pc = 0x18715cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)288 << 16));
    // 0x187160: 0x3464f000  ori         $a0, $v1, 0xF000
    ctx->pc = 0x187160u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x187164: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x187164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x187168: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x187168u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x18716c: 0x3c03000d  lui         $v1, 0xD
    ctx->pc = 0x18716cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13 << 16));
    // 0x187170: 0x3464a500  ori         $a0, $v1, 0xA500
    ctx->pc = 0x187170u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)42240);
    // 0x187174: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x187174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x187178: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x187178u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x18717c: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x18717cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x187180: 0x34644d00  ori         $a0, $v1, 0x4D00
    ctx->pc = 0x187180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19712);
    // 0x187184: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x187184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x187188: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x187188u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x18718c: 0x938389e8  lbu         $v1, -0x7618($gp)
    ctx->pc = 0x18718cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937064)));
    // 0x187190: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x187190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x187194: 0xa38389e8  sb          $v1, -0x7618($gp)
    ctx->pc = 0x187194u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937064), (uint8_t)GPR_U32(ctx, 3));
    // 0x187198: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x187198u;
    {
        const bool branch_taken_0x187198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187198) {
            ctx->pc = 0x187368u;
            goto label_187368;
        }
    }
    ctx->pc = 0x1871A0u;
label_1871a0:
    // 0x1871a0: 0x938389e8  lbu         $v1, -0x7618($gp)
    ctx->pc = 0x1871a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937064)));
    // 0x1871a4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1871a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1871a8: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1871a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1871ac: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1871acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1871b0: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1871B0u;
    {
        const bool branch_taken_0x1871b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1871b0) {
            ctx->pc = 0x187214u;
            goto label_187214;
        }
    }
    ctx->pc = 0x1871B8u;
    // 0x1871b8: 0x240400f1  addiu       $a0, $zero, 0xF1
    ctx->pc = 0x1871b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    // 0x1871bc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1871bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1871c0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1871c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1871c4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1871c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1871c8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1871c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1871cc: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1871ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1871d0: 0x3c030131  lui         $v1, 0x131
    ctx->pc = 0x1871d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)305 << 16));
    // 0x1871d4: 0x3464f000  ori         $a0, $v1, 0xF000
    ctx->pc = 0x1871d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x1871d8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1871d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1871dc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1871dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1871e0: 0x3c03000d  lui         $v1, 0xD
    ctx->pc = 0x1871e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13 << 16));
    // 0x1871e4: 0x3464e500  ori         $a0, $v1, 0xE500
    ctx->pc = 0x1871e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58624);
    // 0x1871e8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1871e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1871ec: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1871ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1871f0: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x1871f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x1871f4: 0x34645500  ori         $a0, $v1, 0x5500
    ctx->pc = 0x1871f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21760);
    // 0x1871f8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1871f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1871fc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1871fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x187200: 0x938389e8  lbu         $v1, -0x7618($gp)
    ctx->pc = 0x187200u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937064)));
    // 0x187204: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x187204u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x187208: 0xa38389e8  sb          $v1, -0x7618($gp)
    ctx->pc = 0x187208u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937064), (uint8_t)GPR_U32(ctx, 3));
    // 0x18720c: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x18720Cu;
    {
        const bool branch_taken_0x18720c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18720c) {
            ctx->pc = 0x187368u;
            goto label_187368;
        }
    }
    ctx->pc = 0x187214u;
label_187214:
    // 0x187214: 0x938389e8  lbu         $v1, -0x7618($gp)
    ctx->pc = 0x187214u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937064)));
    // 0x187218: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x187218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x18721c: 0x30640008  andi        $a0, $v1, 0x8
    ctx->pc = 0x18721cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x187220: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x187220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x187224: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x187224u;
    {
        const bool branch_taken_0x187224 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x187224) {
            ctx->pc = 0x187288u;
            goto label_187288;
        }
    }
    ctx->pc = 0x18722Cu;
    // 0x18722c: 0x24040141  addiu       $a0, $zero, 0x141
    ctx->pc = 0x18722cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 321));
    // 0x187230: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x187230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x187234: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x187234u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x187238: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x187238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x18723c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x18723cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187240: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x187240u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x187244: 0x3c030142  lui         $v1, 0x142
    ctx->pc = 0x187244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)322 << 16));
    // 0x187248: 0x3464f000  ori         $a0, $v1, 0xF000
    ctx->pc = 0x187248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x18724c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x18724cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x187250: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x187250u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x187254: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x187254u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x187258: 0x34642500  ori         $a0, $v1, 0x2500
    ctx->pc = 0x187258u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9472);
    // 0x18725c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x18725cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x187260: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x187260u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x187264: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x187264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x187268: 0x34645d00  ori         $a0, $v1, 0x5D00
    ctx->pc = 0x187268u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)23808);
    // 0x18726c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x18726cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x187270: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x187270u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x187274: 0x938389e8  lbu         $v1, -0x7618($gp)
    ctx->pc = 0x187274u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937064)));
    // 0x187278: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x187278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x18727c: 0xa38389e8  sb          $v1, -0x7618($gp)
    ctx->pc = 0x18727cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937064), (uint8_t)GPR_U32(ctx, 3));
    // 0x187280: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x187280u;
    {
        const bool branch_taken_0x187280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x187280) {
            ctx->pc = 0x187368u;
            goto label_187368;
        }
    }
    ctx->pc = 0x187288u;
label_187288:
    // 0x187288: 0x938389e8  lbu         $v1, -0x7618($gp)
    ctx->pc = 0x187288u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937064)));
    // 0x18728c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x18728cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x187290: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x187290u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x187294: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x187294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x187298: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x187298u;
    {
        const bool branch_taken_0x187298 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x187298) {
            ctx->pc = 0x1872FCu;
            goto label_1872fc;
        }
    }
    ctx->pc = 0x1872A0u;
    // 0x1872a0: 0x24040191  addiu       $a0, $zero, 0x191
    ctx->pc = 0x1872a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 401));
    // 0x1872a4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1872a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1872a8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1872a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1872ac: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x1872acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1872b0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1872b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1872b4: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1872b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1872b8: 0x3c030153  lui         $v1, 0x153
    ctx->pc = 0x1872b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)339 << 16));
    // 0x1872bc: 0x3464f000  ori         $a0, $v1, 0xF000
    ctx->pc = 0x1872bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x1872c0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1872c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1872c4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1872c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1872c8: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x1872c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x1872cc: 0x34646500  ori         $a0, $v1, 0x6500
    ctx->pc = 0x1872ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25856);
    // 0x1872d0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1872d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1872d4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1872d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1872d8: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x1872d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x1872dc: 0x34646500  ori         $a0, $v1, 0x6500
    ctx->pc = 0x1872dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25856);
    // 0x1872e0: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1872e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1872e4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1872e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1872e8: 0x938389e8  lbu         $v1, -0x7618($gp)
    ctx->pc = 0x1872e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937064)));
    // 0x1872ec: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x1872ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x1872f0: 0xa38389e8  sb          $v1, -0x7618($gp)
    ctx->pc = 0x1872f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937064), (uint8_t)GPR_U32(ctx, 3));
    // 0x1872f4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1872F4u;
    {
        const bool branch_taken_0x1872f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1872f4) {
            ctx->pc = 0x187368u;
            goto label_187368;
        }
    }
    ctx->pc = 0x1872FCu;
label_1872fc:
    // 0x1872fc: 0x938389e8  lbu         $v1, -0x7618($gp)
    ctx->pc = 0x1872fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937064)));
    // 0x187300: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x187300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x187304: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x187304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x187308: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x187308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x18730c: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x18730Cu;
    {
        const bool branch_taken_0x18730c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x18730c) {
            ctx->pc = 0x187368u;
            goto label_187368;
        }
    }
    ctx->pc = 0x187314u;
    // 0x187314: 0x240401e1  addiu       $a0, $zero, 0x1E1
    ctx->pc = 0x187314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 481));
    // 0x187318: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x187318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18731c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x18731cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x187320: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x187320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x187324: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x187324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187328: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x187328u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x18732c: 0x3c030164  lui         $v1, 0x164
    ctx->pc = 0x18732cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)356 << 16));
    // 0x187330: 0x3464f000  ori         $a0, $v1, 0xF000
    ctx->pc = 0x187330u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x187334: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x187334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x187338: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x187338u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x18733c: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x18733cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x187340: 0x3464a500  ori         $a0, $v1, 0xA500
    ctx->pc = 0x187340u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)42240);
    // 0x187344: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x187344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x187348: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x187348u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x18734c: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x18734cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x187350: 0x34646d00  ori         $a0, $v1, 0x6D00
    ctx->pc = 0x187350u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27904);
    // 0x187354: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x187354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x187358: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x187358u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x18735c: 0x938389e8  lbu         $v1, -0x7618($gp)
    ctx->pc = 0x18735cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937064)));
    // 0x187360: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x187360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x187364: 0xa38389e8  sb          $v1, -0x7618($gp)
    ctx->pc = 0x187364u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937064), (uint8_t)GPR_U32(ctx, 3));
label_187368:
    // 0x187368: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x187368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18736c: 0x3e00008  jr          $ra
    ctx->pc = 0x18736Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18736Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187374u;
    // 0x187374: 0x0  nop
    ctx->pc = 0x187374u;
    // NOP
    // 0x187378: 0x0  nop
    ctx->pc = 0x187378u;
    // NOP
    // 0x18737c: 0x0  nop
    ctx->pc = 0x18737cu;
    // NOP
    ctx->pc = 0x187380u;
}
