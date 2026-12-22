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

// Function: sub_001640C0
// Address: 0x1640c0 - 0x164680
void sub_001640C0_0x1640c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001640C0_0x1640c0");
#endif

    switch (ctx->pc) {
        case 0x164110u: goto label_164110;
        case 0x16414cu: goto label_16414c;
        case 0x16418cu: goto label_16418c;
        case 0x1641d0u: goto label_1641d0;
        case 0x164214u: goto label_164214;
        case 0x164258u: goto label_164258;
        case 0x164298u: goto label_164298;
        case 0x1642d8u: goto label_1642d8;
        case 0x164318u: goto label_164318;
        case 0x16435cu: goto label_16435c;
        case 0x1643a0u: goto label_1643a0;
        case 0x1643e4u: goto label_1643e4;
        case 0x164420u: goto label_164420;
        case 0x164460u: goto label_164460;
        case 0x1644a4u: goto label_1644a4;
        case 0x1644e8u: goto label_1644e8;
        case 0x16452cu: goto label_16452c;
        case 0x16456cu: goto label_16456c;
        case 0x1645acu: goto label_1645ac;
        case 0x1645ecu: goto label_1645ec;
        case 0x164630u: goto label_164630;
        default: break;
    }

    ctx->pc = 0x1640c0u;

    // 0x1640c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1640c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1640c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1640c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1640c8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1640c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1640cc: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x1640ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x1640d0: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1640d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1640d4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1640d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1640d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1640d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1640dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1640dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1640e0: 0x10620112  beq         $v1, $v0, . + 4 + (0x112 << 2)
    ctx->pc = 0x1640E0u;
    {
        const bool branch_taken_0x1640e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1640e0) {
            ctx->pc = 0x16452Cu;
            goto label_16452c;
        }
    }
    ctx->pc = 0x1640E8u;
    // 0x1640e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1640e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1640ec: 0x106200bd  beq         $v1, $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x1640ECu;
    {
        const bool branch_taken_0x1640ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1640ec) {
            ctx->pc = 0x1643E4u;
            goto label_1643e4;
        }
    }
    ctx->pc = 0x1640F4u;
    // 0x1640f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1640f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1640f8: 0x10620057  beq         $v1, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1640F8u;
    {
        const bool branch_taken_0x1640f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1640f8) {
            ctx->pc = 0x164258u;
            goto label_164258;
        }
    }
    ctx->pc = 0x164100u;
    // 0x164100: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x164100u;
    {
        const bool branch_taken_0x164100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x164100) {
            ctx->pc = 0x164110u;
            goto label_164110;
        }
    }
    ctx->pc = 0x164108u;
    // 0x164108: 0x10000157  b           . + 4 + (0x157 << 2)
    ctx->pc = 0x164108u;
    {
        const bool branch_taken_0x164108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164108) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x164110u;
label_164110:
    // 0x164110: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164110u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164114: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164118: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x164118u;
    {
        const bool branch_taken_0x164118 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x164118) {
            ctx->pc = 0x16414Cu;
            goto label_16414c;
        }
    }
    ctx->pc = 0x164120u;
    // 0x164120: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164120u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164124: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164128: 0x2841000e  slti        $at, $v0, 0xE
    ctx->pc = 0x164128u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x16412c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x16412Cu;
    {
        const bool branch_taken_0x16412c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16412c) {
            ctx->pc = 0x16414Cu;
            goto label_16414c;
        }
    }
    ctx->pc = 0x164134u;
    // 0x164134: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x164134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x164138: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x164138u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x16413c: 0x300200ff  andi        $v0, $zero, 0xFF
    ctx->pc = 0x16413cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)255);
    // 0x164140: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x164140u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164144: 0x10000148  b           . + 4 + (0x148 << 2)
    ctx->pc = 0x164144u;
    {
        const bool branch_taken_0x164144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164144) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x16414Cu;
label_16414c:
    // 0x16414c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x16414cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164150: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164154: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x164154u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x164158: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x164158u;
    {
        const bool branch_taken_0x164158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x164158) {
            ctx->pc = 0x16418Cu;
            goto label_16418c;
        }
    }
    ctx->pc = 0x164160u;
    // 0x164160: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164160u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164164: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164168: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x164168u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x16416c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x16416Cu;
    {
        const bool branch_taken_0x16416c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16416c) {
            ctx->pc = 0x16418Cu;
            goto label_16418c;
        }
    }
    ctx->pc = 0x164174u;
    // 0x164174: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x164174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x164178: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x164178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16417c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x16417cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x164180: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x164180u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x164184: 0x10000138  b           . + 4 + (0x138 << 2)
    ctx->pc = 0x164184u;
    {
        const bool branch_taken_0x164184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164184) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x16418Cu;
label_16418c:
    // 0x16418c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x16418cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164190: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164194: 0x28420011  slti        $v0, $v0, 0x11
    ctx->pc = 0x164194u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x164198: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x164198u;
    {
        const bool branch_taken_0x164198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x164198) {
            ctx->pc = 0x1641D0u;
            goto label_1641d0;
        }
    }
    ctx->pc = 0x1641A0u;
    // 0x1641a0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1641a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1641a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1641a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1641a8: 0x28410013  slti        $at, $v0, 0x13
    ctx->pc = 0x1641a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x1641ac: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1641ACu;
    {
        const bool branch_taken_0x1641ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1641ac) {
            ctx->pc = 0x1641D0u;
            goto label_1641d0;
        }
    }
    ctx->pc = 0x1641B4u;
    // 0x1641b4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1641b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1641b8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1641b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1641bc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1641bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1641c0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1641c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1641c4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1641c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1641c8: 0x10000127  b           . + 4 + (0x127 << 2)
    ctx->pc = 0x1641C8u;
    {
        const bool branch_taken_0x1641c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1641c8) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x1641D0u;
label_1641d0:
    // 0x1641d0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1641d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1641d4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1641d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1641d8: 0x28420013  slti        $v0, $v0, 0x13
    ctx->pc = 0x1641d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x1641dc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1641DCu;
    {
        const bool branch_taken_0x1641dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1641dc) {
            ctx->pc = 0x164214u;
            goto label_164214;
        }
    }
    ctx->pc = 0x1641E4u;
    // 0x1641e4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1641e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1641e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1641e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1641ec: 0x28410016  slti        $at, $v0, 0x16
    ctx->pc = 0x1641ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1641f0: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1641F0u;
    {
        const bool branch_taken_0x1641f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1641f0) {
            ctx->pc = 0x164214u;
            goto label_164214;
        }
    }
    ctx->pc = 0x1641F8u;
    // 0x1641f8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1641f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1641fc: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1641fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x164200: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x164200u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x164204: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x164204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x164208: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x164208u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16420c: 0x10000116  b           . + 4 + (0x116 << 2)
    ctx->pc = 0x16420Cu;
    {
        const bool branch_taken_0x16420c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16420c) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x164214u;
label_164214:
    // 0x164214: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164214u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164218: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16421c: 0x28420016  slti        $v0, $v0, 0x16
    ctx->pc = 0x16421cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x164220: 0x14400111  bnez        $v0, . + 4 + (0x111 << 2)
    ctx->pc = 0x164220u;
    {
        const bool branch_taken_0x164220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x164220) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x164228u;
    // 0x164228: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164228u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16422c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16422cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164230: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x164230u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x164234: 0x1020010c  beqz        $at, . + 4 + (0x10C << 2)
    ctx->pc = 0x164234u;
    {
        const bool branch_taken_0x164234 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x164234) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x16423Cu;
    // 0x16423c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16423cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x164240: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x164240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x164244: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x164244u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x164248: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x164248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16424c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16424cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164250: 0x10000105  b           . + 4 + (0x105 << 2)
    ctx->pc = 0x164250u;
    {
        const bool branch_taken_0x164250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164250) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x164258u;
label_164258:
    // 0x164258: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164258u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16425c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16425cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164260: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x164260u;
    {
        const bool branch_taken_0x164260 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x164260) {
            ctx->pc = 0x164298u;
            goto label_164298;
        }
    }
    ctx->pc = 0x164268u;
    // 0x164268: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164268u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16426c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16426cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164270: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x164270u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x164274: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x164274u;
    {
        const bool branch_taken_0x164274 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x164274) {
            ctx->pc = 0x164298u;
            goto label_164298;
        }
    }
    ctx->pc = 0x16427Cu;
    // 0x16427c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x16427cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x164280: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x164280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x164284: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x164284u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x164288: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x164288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x16428c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x16428cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164290: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x164290u;
    {
        const bool branch_taken_0x164290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164290) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x164298u;
label_164298:
    // 0x164298: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164298u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16429c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16429cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1642a0: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x1642a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1642a4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1642A4u;
    {
        const bool branch_taken_0x1642a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1642a4) {
            ctx->pc = 0x1642D8u;
            goto label_1642d8;
        }
    }
    ctx->pc = 0x1642ACu;
    // 0x1642ac: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1642acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1642b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1642b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1642b4: 0x28410012  slti        $at, $v0, 0x12
    ctx->pc = 0x1642b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x1642b8: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1642B8u;
    {
        const bool branch_taken_0x1642b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1642b8) {
            ctx->pc = 0x1642D8u;
            goto label_1642d8;
        }
    }
    ctx->pc = 0x1642C0u;
    // 0x1642c0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1642c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1642c4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1642c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1642c8: 0x300200ff  andi        $v0, $zero, 0xFF
    ctx->pc = 0x1642c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)255);
    // 0x1642cc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1642ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1642d0: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x1642D0u;
    {
        const bool branch_taken_0x1642d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1642d0) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x1642D8u;
label_1642d8:
    // 0x1642d8: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1642d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1642dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1642dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1642e0: 0x28420012  slti        $v0, $v0, 0x12
    ctx->pc = 0x1642e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x1642e4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1642E4u;
    {
        const bool branch_taken_0x1642e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1642e4) {
            ctx->pc = 0x164318u;
            goto label_164318;
        }
    }
    ctx->pc = 0x1642ECu;
    // 0x1642ec: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1642ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1642f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1642f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1642f4: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x1642f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x1642f8: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1642F8u;
    {
        const bool branch_taken_0x1642f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1642f8) {
            ctx->pc = 0x164318u;
            goto label_164318;
        }
    }
    ctx->pc = 0x164300u;
    // 0x164300: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x164300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x164304: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x164304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x164308: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x164308u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x16430c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x16430cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x164310: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x164310u;
    {
        const bool branch_taken_0x164310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164310) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x164318u;
label_164318:
    // 0x164318: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164318u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16431c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x16431cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164320: 0x28420015  slti        $v0, $v0, 0x15
    ctx->pc = 0x164320u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x164324: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x164324u;
    {
        const bool branch_taken_0x164324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x164324) {
            ctx->pc = 0x16435Cu;
            goto label_16435c;
        }
    }
    ctx->pc = 0x16432Cu;
    // 0x16432c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x16432cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164330: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164334: 0x28410018  slti        $at, $v0, 0x18
    ctx->pc = 0x164334u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x164338: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x164338u;
    {
        const bool branch_taken_0x164338 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x164338) {
            ctx->pc = 0x16435Cu;
            goto label_16435c;
        }
    }
    ctx->pc = 0x164340u;
    // 0x164340: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x164340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x164344: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x164344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x164348: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x164348u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x16434c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x16434cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x164350: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x164350u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164354: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x164354u;
    {
        const bool branch_taken_0x164354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164354) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x16435Cu;
label_16435c:
    // 0x16435c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x16435cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164360: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164364: 0x28420018  slti        $v0, $v0, 0x18
    ctx->pc = 0x164364u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x164368: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x164368u;
    {
        const bool branch_taken_0x164368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x164368) {
            ctx->pc = 0x1643A0u;
            goto label_1643a0;
        }
    }
    ctx->pc = 0x164370u;
    // 0x164370: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164370u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164374: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164378: 0x2841001b  slti        $at, $v0, 0x1B
    ctx->pc = 0x164378u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x16437c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x16437Cu;
    {
        const bool branch_taken_0x16437c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16437c) {
            ctx->pc = 0x1643A0u;
            goto label_1643a0;
        }
    }
    ctx->pc = 0x164384u;
    // 0x164384: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x164384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x164388: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x164388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16438c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x16438cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x164390: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x164390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x164394: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x164394u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164398: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x164398u;
    {
        const bool branch_taken_0x164398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164398) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x1643A0u;
label_1643a0:
    // 0x1643a0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1643a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1643a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1643a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1643a8: 0x2842001b  slti        $v0, $v0, 0x1B
    ctx->pc = 0x1643a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)27) ? 1 : 0);
    // 0x1643ac: 0x144000ae  bnez        $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x1643ACu;
    {
        const bool branch_taken_0x1643ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1643ac) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x1643B4u;
    // 0x1643b4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1643b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1643b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1643b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1643bc: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x1643bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1643c0: 0x102000a9  beqz        $at, . + 4 + (0xA9 << 2)
    ctx->pc = 0x1643C0u;
    {
        const bool branch_taken_0x1643c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1643c0) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x1643C8u;
    // 0x1643c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1643c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1643cc: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1643ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1643d0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1643d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1643d4: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1643d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1643d8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1643d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1643dc: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x1643DCu;
    {
        const bool branch_taken_0x1643dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1643dc) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x1643E4u;
label_1643e4:
    // 0x1643e4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1643e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1643e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1643e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1643ec: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1643ECu;
    {
        const bool branch_taken_0x1643ec = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1643ec) {
            ctx->pc = 0x164420u;
            goto label_164420;
        }
    }
    ctx->pc = 0x1643F4u;
    // 0x1643f4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1643f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1643f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1643f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1643fc: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x1643fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x164400: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x164400u;
    {
        const bool branch_taken_0x164400 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x164400) {
            ctx->pc = 0x164420u;
            goto label_164420;
        }
    }
    ctx->pc = 0x164408u;
    // 0x164408: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x164408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16440c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x16440cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x164410: 0x300200ff  andi        $v0, $zero, 0xFF
    ctx->pc = 0x164410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)255);
    // 0x164414: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x164414u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164418: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x164418u;
    {
        const bool branch_taken_0x164418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164418) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x164420u;
label_164420:
    // 0x164420: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164420u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164424: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164428: 0x28420011  slti        $v0, $v0, 0x11
    ctx->pc = 0x164428u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x16442c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x16442Cu;
    {
        const bool branch_taken_0x16442c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16442c) {
            ctx->pc = 0x164460u;
            goto label_164460;
        }
    }
    ctx->pc = 0x164434u;
    // 0x164434: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164434u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164438: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16443c: 0x28410014  slti        $at, $v0, 0x14
    ctx->pc = 0x16443cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x164440: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x164440u;
    {
        const bool branch_taken_0x164440 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x164440) {
            ctx->pc = 0x164460u;
            goto label_164460;
        }
    }
    ctx->pc = 0x164448u;
    // 0x164448: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x164448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16444c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16444cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x164450: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x164450u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x164454: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x164454u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x164458: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x164458u;
    {
        const bool branch_taken_0x164458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164458) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x164460u;
label_164460:
    // 0x164460: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164460u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164464: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164468: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x164468u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x16446c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x16446Cu;
    {
        const bool branch_taken_0x16446c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16446c) {
            ctx->pc = 0x1644A4u;
            goto label_1644a4;
        }
    }
    ctx->pc = 0x164474u;
    // 0x164474: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164474u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164478: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16447c: 0x28410016  slti        $at, $v0, 0x16
    ctx->pc = 0x16447cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x164480: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x164480u;
    {
        const bool branch_taken_0x164480 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x164480) {
            ctx->pc = 0x1644A4u;
            goto label_1644a4;
        }
    }
    ctx->pc = 0x164488u;
    // 0x164488: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x164488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x16448c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x16448cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x164490: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x164490u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x164494: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x164494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x164498: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x164498u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16449c: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x16449Cu;
    {
        const bool branch_taken_0x16449c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16449c) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x1644A4u;
label_1644a4:
    // 0x1644a4: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1644a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1644a8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1644a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1644ac: 0x28420016  slti        $v0, $v0, 0x16
    ctx->pc = 0x1644acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1644b0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1644B0u;
    {
        const bool branch_taken_0x1644b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1644b0) {
            ctx->pc = 0x1644E8u;
            goto label_1644e8;
        }
    }
    ctx->pc = 0x1644B8u;
    // 0x1644b8: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1644b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1644bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1644bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1644c0: 0x28410019  slti        $at, $v0, 0x19
    ctx->pc = 0x1644c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x1644c4: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1644C4u;
    {
        const bool branch_taken_0x1644c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1644c4) {
            ctx->pc = 0x1644E8u;
            goto label_1644e8;
        }
    }
    ctx->pc = 0x1644CCu;
    // 0x1644cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1644ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1644d0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1644d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1644d4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1644d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1644d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1644d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1644dc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1644dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1644e0: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x1644E0u;
    {
        const bool branch_taken_0x1644e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1644e0) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x1644E8u;
label_1644e8:
    // 0x1644e8: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1644e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1644ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1644ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1644f0: 0x28420019  slti        $v0, $v0, 0x19
    ctx->pc = 0x1644f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x1644f4: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x1644F4u;
    {
        const bool branch_taken_0x1644f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1644f4) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x1644FCu;
    // 0x1644fc: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1644fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164500: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164504: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x164504u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x164508: 0x10200057  beqz        $at, . + 4 + (0x57 << 2)
    ctx->pc = 0x164508u;
    {
        const bool branch_taken_0x164508 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x164508) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x164510u;
    // 0x164510: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x164510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x164514: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x164514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x164518: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x164518u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x16451c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x16451cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x164520: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x164520u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164524: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x164524u;
    {
        const bool branch_taken_0x164524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164524) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x16452Cu;
label_16452c:
    // 0x16452c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x16452cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164530: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164534: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x164534u;
    {
        const bool branch_taken_0x164534 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x164534) {
            ctx->pc = 0x16456Cu;
            goto label_16456c;
        }
    }
    ctx->pc = 0x16453Cu;
    // 0x16453c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x16453cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164540: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164544: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x164544u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x164548: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x164548u;
    {
        const bool branch_taken_0x164548 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x164548) {
            ctx->pc = 0x16456Cu;
            goto label_16456c;
        }
    }
    ctx->pc = 0x164550u;
    // 0x164550: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x164550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x164554: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x164554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x164558: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x164558u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x16455c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x16455cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x164560: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x164560u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164564: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x164564u;
    {
        const bool branch_taken_0x164564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164564) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x16456Cu;
label_16456c:
    // 0x16456c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x16456cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164570: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164574: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x164574u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x164578: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x164578u;
    {
        const bool branch_taken_0x164578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x164578) {
            ctx->pc = 0x1645ACu;
            goto label_1645ac;
        }
    }
    ctx->pc = 0x164580u;
    // 0x164580: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164580u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164584: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164588: 0x2841000e  slti        $at, $v0, 0xE
    ctx->pc = 0x164588u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x16458c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x16458Cu;
    {
        const bool branch_taken_0x16458c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16458c) {
            ctx->pc = 0x1645ACu;
            goto label_1645ac;
        }
    }
    ctx->pc = 0x164594u;
    // 0x164594: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x164594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x164598: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x164598u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x16459c: 0x300200ff  andi        $v0, $zero, 0xFF
    ctx->pc = 0x16459cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)255);
    // 0x1645a0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1645a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1645a4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1645A4u;
    {
        const bool branch_taken_0x1645a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1645a4) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x1645ACu;
label_1645ac:
    // 0x1645ac: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1645acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1645b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1645b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1645b4: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x1645b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1645b8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1645B8u;
    {
        const bool branch_taken_0x1645b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1645b8) {
            ctx->pc = 0x1645ECu;
            goto label_1645ec;
        }
    }
    ctx->pc = 0x1645C0u;
    // 0x1645c0: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1645c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1645c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1645c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1645c8: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x1645c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1645cc: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1645CCu;
    {
        const bool branch_taken_0x1645cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1645cc) {
            ctx->pc = 0x1645ECu;
            goto label_1645ec;
        }
    }
    ctx->pc = 0x1645D4u;
    // 0x1645d4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1645d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1645d8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1645d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1645dc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1645dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1645e0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1645e0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1645e4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1645E4u;
    {
        const bool branch_taken_0x1645e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1645e4) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x1645ECu;
label_1645ec:
    // 0x1645ec: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x1645ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1645f0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1645f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1645f4: 0x28420011  slti        $v0, $v0, 0x11
    ctx->pc = 0x1645f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1645f8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1645F8u;
    {
        const bool branch_taken_0x1645f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1645f8) {
            ctx->pc = 0x164630u;
            goto label_164630;
        }
    }
    ctx->pc = 0x164600u;
    // 0x164600: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164600u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164604: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164608: 0x28410016  slti        $at, $v0, 0x16
    ctx->pc = 0x164608u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x16460c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x16460Cu;
    {
        const bool branch_taken_0x16460c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16460c) {
            ctx->pc = 0x164630u;
            goto label_164630;
        }
    }
    ctx->pc = 0x164614u;
    // 0x164614: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x164614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x164618: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x164618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16461c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x16461cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x164620: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x164620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x164624: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x164624u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164628: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x164628u;
    {
        const bool branch_taken_0x164628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164628) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x164630u;
label_164630:
    // 0x164630: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164630u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164634: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164638: 0x28420016  slti        $v0, $v0, 0x16
    ctx->pc = 0x164638u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x16463c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16463Cu;
    {
        const bool branch_taken_0x16463c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16463c) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x164644u;
    // 0x164644: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x164644u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164648: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x16464c: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x16464cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x164650: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x164650u;
    {
        const bool branch_taken_0x164650 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x164650) {
            ctx->pc = 0x164668u;
            goto label_164668;
        }
    }
    ctx->pc = 0x164658u;
    // 0x164658: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x164658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16465c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x16465cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x164660: 0x300200ff  andi        $v0, $zero, 0xFF
    ctx->pc = 0x164660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)255);
    // 0x164664: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x164664u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_164668:
    // 0x164668: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x164668u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x16466c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16466cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x164670: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x164670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x164674: 0x3e00008  jr          $ra
    ctx->pc = 0x164674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16467Cu;
    // 0x16467c: 0x0  nop
    ctx->pc = 0x16467cu;
    // NOP
    ctx->pc = 0x164680u;
}
