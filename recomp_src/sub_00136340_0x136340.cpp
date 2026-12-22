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

// Function: sub_00136340
// Address: 0x136340 - 0x136820
void sub_00136340_0x136340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136340_0x136340");
#endif

    switch (ctx->pc) {
        case 0x1363c0u: goto label_1363c0;
        case 0x1363ecu: goto label_1363ec;
        case 0x136418u: goto label_136418;
        case 0x136490u: goto label_136490;
        case 0x136540u: goto label_136540;
        case 0x136584u: goto label_136584;
        case 0x1365a4u: goto label_1365a4;
        case 0x136608u: goto label_136608;
        case 0x136638u: goto label_136638;
        case 0x1366a0u: goto label_1366a0;
        case 0x1366f4u: goto label_1366f4;
        case 0x136728u: goto label_136728;
        case 0x136768u: goto label_136768;
        case 0x1367a4u: goto label_1367a4;
        case 0x1367c8u: goto label_1367c8;
        case 0x1367e0u: goto label_1367e0;
        default: break;
    }

    ctx->pc = 0x136340u;

    // 0x136340: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x136340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x136344: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x136344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x136348: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x136348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13634c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13634cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x136350: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x136350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x136354: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x136354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x136358: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x136358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13635c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13635cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x136360: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x136360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x136364: 0xafa50078  sw          $a1, 0x78($sp)
    ctx->pc = 0x136364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 5));
    // 0x136368: 0xafa60080  sw          $a2, 0x80($sp)
    ctx->pc = 0x136368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 6));
    // 0x13636c: 0xafa70088  sw          $a3, 0x88($sp)
    ctx->pc = 0x13636cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 7));
    // 0x136370: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x136370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x136374: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x136374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x136378: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x136378u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x13637c: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x13637cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x136380: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x136380u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x136384: 0x8fb20080  lw          $s2, 0x80($sp)
    ctx->pc = 0x136384u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x136388: 0x8fb00070  lw          $s0, 0x70($sp)
    ctx->pc = 0x136388u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13638c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x13638cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x136390: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x136390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136394: 0x28410012  slti        $at, $v0, 0x12
    ctx->pc = 0x136394u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x136398: 0x14200014  bnez        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x136398u;
    {
        const bool branch_taken_0x136398 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x136398) {
            ctx->pc = 0x1363ECu;
            goto label_1363ec;
        }
    }
    ctx->pc = 0x1363A0u;
    // 0x1363a0: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1363a0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1363a4: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x1363a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1363a8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1363a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1363ac: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1363acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1363b0: 0x2451ffef  addiu       $s1, $v0, -0x11
    ctx->pc = 0x1363b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x1363b4: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x1363b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1363b8: 0x144000eb  bnez        $v0, . + 4 + (0xEB << 2)
    ctx->pc = 0x1363B8u;
    {
        const bool branch_taken_0x1363b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1363b8) {
            ctx->pc = 0x136768u;
            goto label_136768;
        }
    }
    ctx->pc = 0x1363C0u;
label_1363c0:
    // 0x1363c0: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1363c0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1363c4: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x1363c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1363c8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1363c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1363cc: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x1363ccu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1363d0: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x1363d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1363d4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1363d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1363d8: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1363d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1363dc: 0x1620fff8  bnez        $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1363DCu;
    {
        const bool branch_taken_0x1363dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1363dc) {
            ctx->pc = 0x1363C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1363c0;
        }
    }
    ctx->pc = 0x1363E4u;
    // 0x1363e4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1363E4u;
    {
        const bool branch_taken_0x1363e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1363e4) {
            ctx->pc = 0x1364B8u;
            goto label_1364b8;
        }
    }
    ctx->pc = 0x1363ECu;
label_1363ec:
    // 0x1363ec: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1363ecu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1363f0: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x1363f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1363f4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1363f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1363f8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1363f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1363fc: 0x2e210010  sltiu       $at, $s1, 0x10
    ctx->pc = 0x1363fcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x136400: 0x1020004f  beqz        $at, . + 4 + (0x4F << 2)
    ctx->pc = 0x136400u;
    {
        const bool branch_taken_0x136400 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x136400) {
            ctx->pc = 0x136540u;
            goto label_136540;
        }
    }
    ctx->pc = 0x136408u;
    // 0x136408: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x136408u;
    {
        const bool branch_taken_0x136408 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x136408) {
            ctx->pc = 0x136448u;
            goto label_136448;
        }
    }
    ctx->pc = 0x136410u;
    // 0x136410: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x136410u;
    {
        const bool branch_taken_0x136410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x136410) {
            ctx->pc = 0x136420u;
            goto label_136420;
        }
    }
    ctx->pc = 0x136418u;
label_136418:
    // 0x136418: 0x263100ff  addiu       $s1, $s1, 0xFF
    ctx->pc = 0x136418u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 255));
    // 0x13641c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13641cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_136420:
    // 0x136420: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x136420u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x136424: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x136424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136428: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x136428u;
    {
        const bool branch_taken_0x136428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x136428) {
            ctx->pc = 0x136418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136418;
        }
    }
    ctx->pc = 0x136430u;
    // 0x136430: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x136430u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x136434: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x136434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136438: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x136438u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13643c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13643cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136440: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x136440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x136444: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x136444u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_136448:
    // 0x136448: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x136448u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x13644c: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x13644cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136450: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x136450u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136454: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x136454u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x136458: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x136458u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13645c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x13645cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x136460: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x136460u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x136464: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x136464u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136468: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x136468u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13646c: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x13646cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x136470: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x136470u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136474: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x136474u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x136478: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x136478u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x13647c: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x13647cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136480: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x136480u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136484: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x136484u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x136488: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x136488u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13648c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x13648cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_136490:
    // 0x136490: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x136490u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x136494: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x136494u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136498: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x136498u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13649c: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x13649cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1364a0: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x1364a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1364a4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1364a4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1364a8: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1364a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1364ac: 0x1620fff8  bnez        $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1364ACu;
    {
        const bool branch_taken_0x1364ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1364ac) {
            ctx->pc = 0x136490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136490;
        }
    }
    ctx->pc = 0x1364B4u;
    // 0x1364b4: 0x0  nop
    ctx->pc = 0x1364b4u;
    // NOP
label_1364b8:
    // 0x1364b8: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1364b8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1364bc: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x1364bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1364c0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1364c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1364c4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1364c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1364c8: 0x2e210010  sltiu       $at, $s1, 0x10
    ctx->pc = 0x1364c8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1364cc: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x1364CCu;
    {
        const bool branch_taken_0x1364cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1364cc) {
            ctx->pc = 0x136540u;
            goto label_136540;
        }
    }
    ctx->pc = 0x1364D4u;
    // 0x1364d4: 0x2653f7ff  addiu       $s3, $s2, -0x801
    ctx->pc = 0x1364d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965247));
    // 0x1364d8: 0x111082  srl         $v0, $s1, 2
    ctx->pc = 0x1364d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 2));
    // 0x1364dc: 0x2629823  subu        $s3, $s3, $v0
    ctx->pc = 0x1364dcu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1364e0: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1364e0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1364e4: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x1364e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1364e8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1364e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1364ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1364ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1364f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1364f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1364f4: 0x2629823  subu        $s3, $s3, $v0
    ctx->pc = 0x1364f4u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1364f8: 0x72601628  paddub      $v0, $s3, $zero
    ctx->pc = 0x1364f8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1364fc: 0x24530001  addiu       $s3, $v0, 0x1
    ctx->pc = 0x1364fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136500: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x136500u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136504: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x136504u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x136508: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x136508u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13650c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x13650cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x136510: 0x72601628  paddub      $v0, $s3, $zero
    ctx->pc = 0x136510u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x136514: 0x24530001  addiu       $s3, $v0, 0x1
    ctx->pc = 0x136514u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136518: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x136518u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13651c: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x13651cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x136520: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x136520u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136524: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x136524u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x136528: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x136528u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x13652c: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x13652cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x136530: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x136530u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136534: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x136534u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x136538: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x136538u;
    {
        const bool branch_taken_0x136538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x136538) {
            ctx->pc = 0x136750u;
            goto label_136750;
        }
    }
    ctx->pc = 0x136540u;
label_136540:
    // 0x136540: 0x2e220040  sltiu       $v0, $s1, 0x40
    ctx->pc = 0x136540u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x136544: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x136544u;
    {
        const bool branch_taken_0x136544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x136544) {
            ctx->pc = 0x136584u;
            goto label_136584;
        }
    }
    ctx->pc = 0x13654Cu;
    // 0x13654c: 0x2653ffff  addiu       $s3, $s2, -0x1
    ctx->pc = 0x13654cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x136550: 0x111082  srl         $v0, $s1, 2
    ctx->pc = 0x136550u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 2));
    // 0x136554: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x136554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x136558: 0x2629823  subu        $s3, $s3, $v0
    ctx->pc = 0x136558u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x13655c: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x13655cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x136560: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x136560u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136564: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x136564u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136568: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x136568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13656c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x13656cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x136570: 0x2629823  subu        $s3, $s3, $v0
    ctx->pc = 0x136570u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x136574: 0x111142  srl         $v0, $s1, 5
    ctx->pc = 0x136574u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 5));
    // 0x136578: 0x2451ffff  addiu       $s1, $v0, -0x1
    ctx->pc = 0x136578u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x13657c: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x13657Cu;
    {
        const bool branch_taken_0x13657c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13657c) {
            ctx->pc = 0x1366F4u;
            goto label_1366f4;
        }
    }
    ctx->pc = 0x136584u;
label_136584:
    // 0x136584: 0x2e220020  sltiu       $v0, $s1, 0x20
    ctx->pc = 0x136584u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x136588: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x136588u;
    {
        const bool branch_taken_0x136588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x136588) {
            ctx->pc = 0x136608u;
            goto label_136608;
        }
    }
    ctx->pc = 0x136590u;
    // 0x136590: 0x3231001f  andi        $s1, $s1, 0x1F
    ctx->pc = 0x136590u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)31);
    // 0x136594: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x136594u;
    {
        const bool branch_taken_0x136594 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x136594) {
            ctx->pc = 0x1365D8u;
            goto label_1365d8;
        }
    }
    ctx->pc = 0x13659Cu;
    // 0x13659c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13659Cu;
    {
        const bool branch_taken_0x13659c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13659c) {
            ctx->pc = 0x1365B0u;
            goto label_1365b0;
        }
    }
    ctx->pc = 0x1365A4u;
label_1365a4:
    // 0x1365a4: 0x263100ff  addiu       $s1, $s1, 0xFF
    ctx->pc = 0x1365a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 255));
    // 0x1365a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1365a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1365ac: 0x0  nop
    ctx->pc = 0x1365acu;
    // NOP
label_1365b0:
    // 0x1365b0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1365b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1365b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1365b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1365b8: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1365B8u;
    {
        const bool branch_taken_0x1365b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1365b8) {
            ctx->pc = 0x1365A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1365a4;
        }
    }
    ctx->pc = 0x1365C0u;
    // 0x1365c0: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1365c0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1365c4: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x1365c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1365c8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1365c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1365cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1365ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1365d0: 0x2442001f  addiu       $v0, $v0, 0x1F
    ctx->pc = 0x1365d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x1365d4: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1365d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_1365d8:
    // 0x1365d8: 0x2653ffff  addiu       $s3, $s2, -0x1
    ctx->pc = 0x1365d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1365dc: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1365dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1365e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1365e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1365e4: 0x21883  sra         $v1, $v0, 2
    ctx->pc = 0x1365e4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1365e8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1365e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1365ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1365ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1365f0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1365f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1365f4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1365f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1365f8: 0x2629823  subu        $s3, $s3, $v0
    ctx->pc = 0x1365f8u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1365fc: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x1365fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x136600: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x136600u;
    {
        const bool branch_taken_0x136600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x136600) {
            ctx->pc = 0x1366F4u;
            goto label_1366f4;
        }
    }
    ctx->pc = 0x136608u;
label_136608:
    // 0x136608: 0x2e220010  sltiu       $v0, $s1, 0x10
    ctx->pc = 0x136608u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x13660c: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x13660Cu;
    {
        const bool branch_taken_0x13660c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13660c) {
            ctx->pc = 0x1366A0u;
            goto label_1366a0;
        }
    }
    ctx->pc = 0x136614u;
    // 0x136614: 0x72409e28  paddub      $s3, $s2, $zero
    ctx->pc = 0x136614u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x136618: 0x32220008  andi        $v0, $s1, 0x8
    ctx->pc = 0x136618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)8);
    // 0x13661c: 0x212c0  sll         $v0, $v0, 11
    ctx->pc = 0x13661cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    // 0x136620: 0x2629823  subu        $s3, $s3, $v0
    ctx->pc = 0x136620u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x136624: 0x32310007  andi        $s1, $s1, 0x7
    ctx->pc = 0x136624u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)7);
    // 0x136628: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x136628u;
    {
        const bool branch_taken_0x136628 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x136628) {
            ctx->pc = 0x136668u;
            goto label_136668;
        }
    }
    ctx->pc = 0x136630u;
    // 0x136630: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x136630u;
    {
        const bool branch_taken_0x136630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x136630) {
            ctx->pc = 0x136640u;
            goto label_136640;
        }
    }
    ctx->pc = 0x136638u;
label_136638:
    // 0x136638: 0x263100ff  addiu       $s1, $s1, 0xFF
    ctx->pc = 0x136638u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 255));
    // 0x13663c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x13663cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_136640:
    // 0x136640: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x136640u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x136644: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x136644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136648: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x136648u;
    {
        const bool branch_taken_0x136648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x136648) {
            ctx->pc = 0x136638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136638;
        }
    }
    ctx->pc = 0x136650u;
    // 0x136650: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x136650u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x136654: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x136654u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136658: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x136658u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13665c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13665cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136660: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x136660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x136664: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x136664u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_136668:
    // 0x136668: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x136668u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13666c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13666cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136670: 0x21883  sra         $v1, $v0, 2
    ctx->pc = 0x136670u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 2));
    // 0x136674: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x136674u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x136678: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x136678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13667c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x13667cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x136680: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x136680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x136684: 0x2629823  subu        $s3, $s3, $v0
    ctx->pc = 0x136684u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x136688: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x136688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x13668c: 0x12720045  beq         $s3, $s2, . + 4 + (0x45 << 2)
    ctx->pc = 0x13668Cu;
    {
        const bool branch_taken_0x13668c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 18));
        if (branch_taken_0x13668c) {
            ctx->pc = 0x1367A4u;
            goto label_1367a4;
        }
    }
    ctx->pc = 0x136694u;
    // 0x136694: 0x2673c000  addiu       $s3, $s3, -0x4000
    ctx->pc = 0x136694u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294950912));
    // 0x136698: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x136698u;
    {
        const bool branch_taken_0x136698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x136698) {
            ctx->pc = 0x1366F4u;
            goto label_1366f4;
        }
    }
    ctx->pc = 0x1366A0u;
label_1366a0:
    // 0x1366a0: 0x2653ffff  addiu       $s3, $s2, -0x1
    ctx->pc = 0x1366a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1366a4: 0x111082  srl         $v0, $s1, 2
    ctx->pc = 0x1366a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 17), 2));
    // 0x1366a8: 0x2629823  subu        $s3, $s3, $v0
    ctx->pc = 0x1366a8u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1366ac: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1366acu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1366b0: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x1366b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1366b4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1366b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1366b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1366b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1366bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1366bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1366c0: 0x2629823  subu        $s3, $s3, $v0
    ctx->pc = 0x1366c0u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1366c4: 0x72601628  paddub      $v0, $s3, $zero
    ctx->pc = 0x1366c4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1366c8: 0x24530001  addiu       $s3, $v0, 0x1
    ctx->pc = 0x1366c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1366cc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1366ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1366d0: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x1366d0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1366d4: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x1366d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1366d8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1366d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1366dc: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x1366dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1366e0: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x1366e0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1366e4: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x1366e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1366e8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1366e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1366ec: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1366ECu;
    {
        const bool branch_taken_0x1366ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1366ec) {
            ctx->pc = 0x136750u;
            goto label_136750;
        }
    }
    ctx->pc = 0x1366F4u;
label_1366f4:
    // 0x1366f4: 0x72601628  paddub      $v0, $s3, $zero
    ctx->pc = 0x1366f4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1366f8: 0x24530001  addiu       $s3, $v0, 0x1
    ctx->pc = 0x1366f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1366fc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1366fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136700: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x136700u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x136704: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x136704u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136708: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x136708u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x13670c: 0x72601628  paddub      $v0, $s3, $zero
    ctx->pc = 0x13670cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x136710: 0x24530001  addiu       $s3, $v0, 0x1
    ctx->pc = 0x136710u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136714: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x136714u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136718: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x136718u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x13671c: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x13671cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136720: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x136720u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x136724: 0x0  nop
    ctx->pc = 0x136724u;
    // NOP
label_136728:
    // 0x136728: 0x72601628  paddub      $v0, $s3, $zero
    ctx->pc = 0x136728u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x13672c: 0x24530001  addiu       $s3, $v0, 0x1
    ctx->pc = 0x13672cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136730: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x136730u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136734: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x136734u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x136738: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x136738u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13673c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x13673cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x136740: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x136740u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x136744: 0x1620fff8  bnez        $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x136744u;
    {
        const bool branch_taken_0x136744 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x136744) {
            ctx->pc = 0x136728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136728;
        }
    }
    ctx->pc = 0x13674Cu;
    // 0x13674c: 0x0  nop
    ctx->pc = 0x13674cu;
    // NOP
label_136750:
    // 0x136750: 0x9202fffe  lbu         $v0, -0x2($s0)
    ctx->pc = 0x136750u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967294)));
    // 0x136754: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x136754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x136758: 0x30510003  andi        $s1, $v0, 0x3
    ctx->pc = 0x136758u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x13675c: 0x1220ff23  beqz        $s1, . + 4 + (-0xDD << 2)
    ctx->pc = 0x13675Cu;
    {
        const bool branch_taken_0x13675c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x13675c) {
            ctx->pc = 0x1363ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1363ec;
        }
    }
    ctx->pc = 0x136764u;
    // 0x136764: 0x0  nop
    ctx->pc = 0x136764u;
    // NOP
label_136768:
    // 0x136768: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x136768u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x13676c: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x13676cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136770: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x136770u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136774: 0x72401628  paddub      $v0, $s2, $zero
    ctx->pc = 0x136774u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x136778: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x136778u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13677c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x13677cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x136780: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x136780u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x136784: 0x1620fff8  bnez        $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x136784u;
    {
        const bool branch_taken_0x136784 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x136784) {
            ctx->pc = 0x136768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136768;
        }
    }
    ctx->pc = 0x13678Cu;
    // 0x13678c: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x13678cu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x136790: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x136790u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136794: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x136794u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136798: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x136798u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13679c: 0x1000ff68  b           . + 4 + (-0x98 << 2)
    ctx->pc = 0x13679Cu;
    {
        const bool branch_taken_0x13679c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13679c) {
            ctx->pc = 0x136540u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136540;
        }
    }
    ctx->pc = 0x1367A4u;
label_1367a4:
    // 0x1367a4: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x1367a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1367a8: 0x2421823  subu        $v1, $s2, $v0
    ctx->pc = 0x1367a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1367ac: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x1367acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1367b0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1367b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1367b4: 0x16140004  bne         $s0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1367B4u;
    {
        const bool branch_taken_0x1367b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        if (branch_taken_0x1367b4) {
            ctx->pc = 0x1367C8u;
            goto label_1367c8;
        }
    }
    ctx->pc = 0x1367BCu;
    // 0x1367bc: 0x7000ae28  paddub      $s5, $zero, $zero
    ctx->pc = 0x1367bcu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1367c0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1367C0u;
    {
        const bool branch_taken_0x1367c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1367c0) {
            ctx->pc = 0x1367E8u;
            goto label_1367e8;
        }
    }
    ctx->pc = 0x1367C8u;
label_1367c8:
    // 0x1367c8: 0x214082b  sltu        $at, $s0, $s4
    ctx->pc = 0x1367c8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1367cc: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1367CCu;
    {
        const bool branch_taken_0x1367cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1367cc) {
            ctx->pc = 0x1367E0u;
            goto label_1367e0;
        }
    }
    ctx->pc = 0x1367D4u;
    // 0x1367d4: 0x2416fff8  addiu       $s6, $zero, -0x8
    ctx->pc = 0x1367d4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x1367d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1367D8u;
    {
        const bool branch_taken_0x1367d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1367d8) {
            ctx->pc = 0x1367E4u;
            goto label_1367e4;
        }
    }
    ctx->pc = 0x1367E0u;
label_1367e0:
    // 0x1367e0: 0x2416fffc  addiu       $s6, $zero, -0x4
    ctx->pc = 0x1367e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_1367e4:
    // 0x1367e4: 0x72c0ae28  paddub      $s5, $s6, $zero
    ctx->pc = 0x1367e4u;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
label_1367e8:
    // 0x1367e8: 0x72a01628  paddub      $v0, $s5, $zero
    ctx->pc = 0x1367e8u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x1367ec: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1367ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1367f0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1367f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1367f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1367f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1367f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1367f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1367fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1367fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x136800: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x136800u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x136804: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x136804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136808: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x136808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x13680c: 0x3e00008  jr          $ra
    ctx->pc = 0x13680Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13680Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136814u;
    // 0x136814: 0x0  nop
    ctx->pc = 0x136814u;
    // NOP
    // 0x136818: 0x0  nop
    ctx->pc = 0x136818u;
    // NOP
    // 0x13681c: 0x0  nop
    ctx->pc = 0x13681cu;
    // NOP
    ctx->pc = 0x136820u;
}
