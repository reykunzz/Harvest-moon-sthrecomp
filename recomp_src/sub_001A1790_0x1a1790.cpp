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

// Function: sub_001A1790
// Address: 0x1a1790 - 0x1a2230
void sub_001A1790_0x1a1790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1790_0x1a1790");
#endif

    switch (ctx->pc) {
        case 0x1a17d0u: goto label_1a17d0;
        case 0x1a17e0u: goto label_1a17e0;
        case 0x1a1814u: goto label_1a1814;
        case 0x1a183cu: goto label_1a183c;
        case 0x1a1848u: goto label_1a1848;
        case 0x1a1874u: goto label_1a1874;
        case 0x1a1880u: goto label_1a1880;
        case 0x1a1890u: goto label_1a1890;
        case 0x1a18b0u: goto label_1a18b0;
        case 0x1a18e0u: goto label_1a18e0;
        case 0x1a18f8u: goto label_1a18f8;
        case 0x1a190cu: goto label_1a190c;
        case 0x1a1934u: goto label_1a1934;
        case 0x1a1950u: goto label_1a1950;
        case 0x1a1968u: goto label_1a1968;
        case 0x1a197cu: goto label_1a197c;
        case 0x1a19acu: goto label_1a19ac;
        case 0x1a19c8u: goto label_1a19c8;
        case 0x1a19dcu: goto label_1a19dc;
        case 0x1a1a70u: goto label_1a1a70;
        case 0x1a1a94u: goto label_1a1a94;
        case 0x1a1accu: goto label_1a1acc;
        case 0x1a1ba0u: goto label_1a1ba0;
        case 0x1a1bbcu: goto label_1a1bbc;
        case 0x1a1bd4u: goto label_1a1bd4;
        case 0x1a1c1cu: goto label_1a1c1c;
        case 0x1a1c2cu: goto label_1a1c2c;
        case 0x1a1c38u: goto label_1a1c38;
        case 0x1a1c44u: goto label_1a1c44;
        case 0x1a1c50u: goto label_1a1c50;
        case 0x1a1c5cu: goto label_1a1c5c;
        case 0x1a1c68u: goto label_1a1c68;
        case 0x1a1cf8u: goto label_1a1cf8;
        case 0x1a1d08u: goto label_1a1d08;
        case 0x1a1d24u: goto label_1a1d24;
        case 0x1a1d30u: goto label_1a1d30;
        case 0x1a1d3cu: goto label_1a1d3c;
        case 0x1a1d58u: goto label_1a1d58;
        case 0x1a1d64u: goto label_1a1d64;
        case 0x1a1d88u: goto label_1a1d88;
        case 0x1a1d90u: goto label_1a1d90;
        case 0x1a1d9cu: goto label_1a1d9c;
        case 0x1a1da8u: goto label_1a1da8;
        case 0x1a1e44u: goto label_1a1e44;
        case 0x1a1e54u: goto label_1a1e54;
        case 0x1a1e5cu: goto label_1a1e5c;
        case 0x1a1e64u: goto label_1a1e64;
        case 0x1a1e80u: goto label_1a1e80;
        case 0x1a1e8cu: goto label_1a1e8c;
        case 0x1a1e98u: goto label_1a1e98;
        case 0x1a1eacu: goto label_1a1eac;
        case 0x1a1eb4u: goto label_1a1eb4;
        case 0x1a1ec0u: goto label_1a1ec0;
        case 0x1a1eccu: goto label_1a1ecc;
        case 0x1a1ff8u: goto label_1a1ff8;
        case 0x1a2018u: goto label_1a2018;
        case 0x1a2028u: goto label_1a2028;
        case 0x1a203cu: goto label_1a203c;
        case 0x1a2058u: goto label_1a2058;
        case 0x1a2064u: goto label_1a2064;
        case 0x1a2070u: goto label_1a2070;
        case 0x1a208cu: goto label_1a208c;
        case 0x1a2098u: goto label_1a2098;
        case 0x1a20a4u: goto label_1a20a4;
        case 0x1a20b0u: goto label_1a20b0;
        case 0x1a21dcu: goto label_1a21dc;
        case 0x1a21f8u: goto label_1a21f8;
        case 0x1a220cu: goto label_1a220c;
        default: break;
    }

    ctx->pc = 0x1a1790u;

    // 0x1a1790: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1a1790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1a1794: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1a1794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1a1798: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1a1798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1a179c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a179cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a17a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a17a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1a17a4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a17a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a17a8: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x1a17a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1a17ac: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x1a17acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1a17b0: 0x8f8489f4  lw          $a0, -0x760C($gp)
    ctx->pc = 0x1a17b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x1a17b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a17b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a17b8: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A17B8u;
    {
        const bool branch_taken_0x1a17b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a17b8) {
            ctx->pc = 0x1A17D0u;
            goto label_1a17d0;
        }
    }
    ctx->pc = 0x1A17C0u;
    // 0x1a17c0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a17c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a17c4: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x1a17c4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x1a17c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A17C8u;
    {
        const bool branch_taken_0x1a17c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a17c8) {
            ctx->pc = 0x1A17D8u;
            goto label_1a17d8;
        }
    }
    ctx->pc = 0x1A17D0u;
label_1a17d0:
    // 0x1a17d0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a17d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a17d4: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x1a17d4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
label_1a17d8:
    // 0x1a17d8: 0xc059d88  jal         func_167620
    ctx->pc = 0x1A17D8u;
    SET_GPR_U32(ctx, 31, 0x1A17E0u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x1A17D8u, 0x1A17E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A17E0u;
label_1a17e0:
    // 0x1a17e0: 0x1440028a  bnez        $v0, . + 4 + (0x28A << 2)
    ctx->pc = 0x1A17E0u;
    {
        const bool branch_taken_0x1a17e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a17e0) {
            ctx->pc = 0x1A220Cu;
            goto label_1a220c;
        }
    }
    ctx->pc = 0x1A17E8u;
    // 0x1a17e8: 0x8f8489f4  lw          $a0, -0x760C($gp)
    ctx->pc = 0x1a17e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x1a17ec: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x1a17ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1a17f0: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A17F0u;
    {
        const bool branch_taken_0x1a17f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a17f0) {
            ctx->pc = 0x1A1808u;
            goto label_1a1808;
        }
    }
    ctx->pc = 0x1A17F8u;
    // 0x1a17f8: 0x8f8489f4  lw          $a0, -0x760C($gp)
    ctx->pc = 0x1a17f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x1a17fc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1a17fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a1800: 0x14830016  bne         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A1800u;
    {
        const bool branch_taken_0x1a1800 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a1800) {
            ctx->pc = 0x1A185Cu;
            goto label_1a185c;
        }
    }
    ctx->pc = 0x1A1808u;
label_1a1808:
    // 0x1a1808: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a1808u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a180c: 0xc053988  jal         func_14E620
    ctx->pc = 0x1A180Cu;
    SET_GPR_U32(ctx, 31, 0x1A1814u);
    ctx->pc = 0x14E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E620u, 0x1A180Cu, 0x1A1814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1814u;
label_1a1814:
    // 0x1a1814: 0x8f8489f4  lw          $a0, -0x760C($gp)
    ctx->pc = 0x1a1814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x1a1818: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x1a1818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1a181c: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1A181Cu;
    {
        const bool branch_taken_0x1a181c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a181c) {
            ctx->pc = 0x1A1848u;
            goto label_1a1848;
        }
    }
    ctx->pc = 0x1A1824u;
    // 0x1a1824: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1828: 0xa38289c8  sb          $v0, -0x7638($gp)
    ctx->pc = 0x1a1828u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937032), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a182c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x1a182cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1a1830: 0xa78289e0  sh          $v0, -0x7620($gp)
    ctx->pc = 0x1a1830u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937056), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a1834: 0xc078e5c  jal         func_1E3970
    ctx->pc = 0x1A1834u;
    SET_GPR_U32(ctx, 31, 0x1A183Cu);
    ctx->pc = 0x1E3970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3970u, 0x1A1834u, 0x1A183Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A183Cu;
label_1a183c:
    // 0x1a183c: 0xaf8089f4  sw          $zero, -0x760C($gp)
    ctx->pc = 0x1a183cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937076), GPR_U32(ctx, 0));
    // 0x1a1840: 0x10000272  b           . + 4 + (0x272 << 2)
    ctx->pc = 0x1A1840u;
    {
        const bool branch_taken_0x1a1840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1840) {
            ctx->pc = 0x1A220Cu;
            goto label_1a220c;
        }
    }
    ctx->pc = 0x1A1848u;
label_1a1848:
    // 0x1a1848: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x1a1848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x1a184c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1a184cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1a1850: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A1850u;
    {
        const bool branch_taken_0x1a1850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1a1850) {
            ctx->pc = 0x1A185Cu;
            goto label_1a185c;
        }
    }
    ctx->pc = 0x1A1858u;
    // 0x1a1858: 0xaf8089f4  sw          $zero, -0x760C($gp)
    ctx->pc = 0x1a1858u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937076), GPR_U32(ctx, 0));
label_1a185c:
    // 0x1a185c: 0x8f8489f4  lw          $a0, -0x760C($gp)
    ctx->pc = 0x1a185cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x1a1860: 0x240300fd  addiu       $v1, $zero, 0xFD
    ctx->pc = 0x1a1860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x1a1864: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A1864u;
    {
        const bool branch_taken_0x1a1864 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a1864) {
            ctx->pc = 0x1A18B0u;
            goto label_1a18b0;
        }
    }
    ctx->pc = 0x1A186Cu;
    // 0x1a186c: 0xc053988  jal         func_14E620
    ctx->pc = 0x1A186Cu;
    SET_GPR_U32(ctx, 31, 0x1A1874u);
    ctx->pc = 0x14E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E620u, 0x1A186Cu, 0x1A1874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1874u;
label_1a1874:
    // 0x1a1874: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a1874u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a1878: 0xc0579e4  jal         func_15E790
    ctx->pc = 0x1A1878u;
    SET_GPR_U32(ctx, 31, 0x1A1880u);
    ctx->pc = 0x15E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E790u, 0x1A1878u, 0x1A1880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1880u;
label_1a1880:
    // 0x1a1880: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x1a1880u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a1884: 0xa78389e0  sh          $v1, -0x7620($gp)
    ctx->pc = 0x1a1884u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937056), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a1888: 0xc08601c  jal         func_218070
    ctx->pc = 0x1A1888u;
    SET_GPR_U32(ctx, 31, 0x1A1890u);
    ctx->pc = 0x218070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218070u, 0x1A1888u, 0x1A1890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1890u;
label_1a1890:
    // 0x1a1890: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x1a1890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1a1894: 0xa7838860  sh          $v1, -0x77A0($gp)
    ctx->pc = 0x1a1894u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a1898: 0xaf8089f4  sw          $zero, -0x760C($gp)
    ctx->pc = 0x1a1898u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937076), GPR_U32(ctx, 0));
    // 0x1a189c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a189cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a18a0: 0xaf8389f8  sw          $v1, -0x7608($gp)
    ctx->pc = 0x1a18a0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937080), GPR_U32(ctx, 3));
    // 0x1a18a4: 0xaf8089fc  sw          $zero, -0x7604($gp)
    ctx->pc = 0x1a18a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937084), GPR_U32(ctx, 0));
    // 0x1a18a8: 0x10000258  b           . + 4 + (0x258 << 2)
    ctx->pc = 0x1A18A8u;
    {
        const bool branch_taken_0x1a18a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a18a8) {
            ctx->pc = 0x1A220Cu;
            goto label_1a220c;
        }
    }
    ctx->pc = 0x1A18B0u;
label_1a18b0:
    // 0x1a18b0: 0x8f8489f4  lw          $a0, -0x760C($gp)
    ctx->pc = 0x1a18b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x1a18b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a18b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a18b8: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A18B8u;
    {
        const bool branch_taken_0x1a18b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a18b8) {
            ctx->pc = 0x1A18D0u;
            goto label_1a18d0;
        }
    }
    ctx->pc = 0x1A18C0u;
    // 0x1a18c0: 0x8f8489f4  lw          $a0, -0x760C($gp)
    ctx->pc = 0x1a18c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x1a18c4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a18c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a18c8: 0x1483024b  bne         $a0, $v1, . + 4 + (0x24B << 2)
    ctx->pc = 0x1A18C8u;
    {
        const bool branch_taken_0x1a18c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a18c8) {
            ctx->pc = 0x1A21F8u;
            goto label_1a21f8;
        }
    }
    ctx->pc = 0x1A18D0u;
label_1a18d0:
    // 0x1a18d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a18d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a18d4: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1a18d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1a18d8: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1A18D8u;
    SET_GPR_U32(ctx, 31, 0x1A18E0u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1A18D8u, 0x1A18E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A18E0u;
label_1a18e0:
    // 0x1a18e0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A18E0u;
    {
        const bool branch_taken_0x1a18e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a18e0) {
            ctx->pc = 0x1A1900u;
            goto label_1a1900;
        }
    }
    ctx->pc = 0x1A18E8u;
    // 0x1a18e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a18e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a18ec: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1a18ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1a18f0: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1A18F0u;
    SET_GPR_U32(ctx, 31, 0x1A18F8u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1A18F0u, 0x1A18F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A18F8u;
label_1a18f8:
    // 0x1a18f8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A18F8u;
    {
        const bool branch_taken_0x1a18f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a18f8) {
            ctx->pc = 0x1A1940u;
            goto label_1a1940;
        }
    }
    ctx->pc = 0x1A1900u;
label_1a1900:
    // 0x1a1900: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a1900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1904: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1A1904u;
    SET_GPR_U32(ctx, 31, 0x1A190Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A1904u, 0x1A190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A190Cu;
label_1a190c:
    // 0x1a190c: 0x8f8289f8  lw          $v0, -0x7608($gp)
    ctx->pc = 0x1a190cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937080)));
    // 0x1a1910: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A1910u;
    {
        const bool branch_taken_0x1a1910 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1a1910) {
            ctx->pc = 0x1A1940u;
            goto label_1a1940;
        }
    }
    ctx->pc = 0x1A1918u;
    // 0x1a1918: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a1918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a191c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a191cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a1920: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a1920u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a1924: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1a1924u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a1928: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a1928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a192c: 0xc0573cc  jal         func_15CF30
    ctx->pc = 0x1A192Cu;
    SET_GPR_U32(ctx, 31, 0x1A1934u);
    ctx->pc = 0x15CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CF30u, 0x1A192Cu, 0x1A1934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1934u;
label_1a1934:
    // 0x1a1934: 0x8f8289f8  lw          $v0, -0x7608($gp)
    ctx->pc = 0x1a1934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937080)));
    // 0x1a1938: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a1938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a193c: 0xaf8289f8  sw          $v0, -0x7608($gp)
    ctx->pc = 0x1a193cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937080), GPR_U32(ctx, 2));
label_1a1940:
    // 0x1a1940: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a1940u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a1944: 0x24054000  addiu       $a1, $zero, 0x4000
    ctx->pc = 0x1a1944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a1948: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1A1948u;
    SET_GPR_U32(ctx, 31, 0x1A1950u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1A1948u, 0x1A1950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1950u;
label_1a1950:
    // 0x1a1950: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A1950u;
    {
        const bool branch_taken_0x1a1950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1950) {
            ctx->pc = 0x1A1970u;
            goto label_1a1970;
        }
    }
    ctx->pc = 0x1A1958u;
    // 0x1a1958: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a1958u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a195c: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x1a195cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x1a1960: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1A1960u;
    SET_GPR_U32(ctx, 31, 0x1A1968u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1A1960u, 0x1A1968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1968u;
label_1a1968:
    // 0x1a1968: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A1968u;
    {
        const bool branch_taken_0x1a1968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1968) {
            ctx->pc = 0x1A19B8u;
            goto label_1a19b8;
        }
    }
    ctx->pc = 0x1A1970u;
label_1a1970:
    // 0x1a1970: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a1970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1974: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1A1974u;
    SET_GPR_U32(ctx, 31, 0x1A197Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A1974u, 0x1A197Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A197Cu;
label_1a197c:
    // 0x1a197c: 0x8f8389f8  lw          $v1, -0x7608($gp)
    ctx->pc = 0x1a197cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937080)));
    // 0x1a1980: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1a1980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1a1984: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1a1984u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a1988: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1A1988u;
    {
        const bool branch_taken_0x1a1988 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1988) {
            ctx->pc = 0x1A19B8u;
            goto label_1a19b8;
        }
    }
    ctx->pc = 0x1A1990u;
    // 0x1a1990: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1a1990u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a1994: 0x3c02c1c0  lui         $v0, 0xC1C0
    ctx->pc = 0x1a1994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49600 << 16));
    // 0x1a1998: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1a1998u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a199c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1a199cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a19a0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a19a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a19a4: 0xc0573cc  jal         func_15CF30
    ctx->pc = 0x1A19A4u;
    SET_GPR_U32(ctx, 31, 0x1A19ACu);
    ctx->pc = 0x15CF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CF30u, 0x1A19A4u, 0x1A19ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A19ACu;
label_1a19ac:
    // 0x1a19ac: 0x8f8289f8  lw          $v0, -0x7608($gp)
    ctx->pc = 0x1a19acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937080)));
    // 0x1a19b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a19b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a19b4: 0xaf8289f8  sw          $v0, -0x7608($gp)
    ctx->pc = 0x1a19b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937080), GPR_U32(ctx, 2));
label_1a19b8:
    // 0x1a19b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a19b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a19bc: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1a19bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1a19c0: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1A19C0u;
    SET_GPR_U32(ctx, 31, 0x1A19C8u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1A19C0u, 0x1A19C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A19C8u;
label_1a19c8:
    // 0x1a19c8: 0x10400193  beqz        $v0, . + 4 + (0x193 << 2)
    ctx->pc = 0x1A19C8u;
    {
        const bool branch_taken_0x1a19c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a19c8) {
            ctx->pc = 0x1A2018u;
            goto label_1a2018;
        }
    }
    ctx->pc = 0x1A19D0u;
    // 0x1a19d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a19d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a19d4: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1A19D4u;
    SET_GPR_U32(ctx, 31, 0x1A19DCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A19D4u, 0x1A19DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A19DCu;
label_1a19dc:
    // 0x1a19dc: 0x8f8289f8  lw          $v0, -0x7608($gp)
    ctx->pc = 0x1a19dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937080)));
    // 0x1a19e0: 0x144000c9  bnez        $v0, . + 4 + (0xC9 << 2)
    ctx->pc = 0x1A19E0u;
    {
        const bool branch_taken_0x1a19e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a19e0) {
            ctx->pc = 0x1A1D08u;
            goto label_1a1d08;
        }
    }
    ctx->pc = 0x1A19E8u;
    // 0x1a19e8: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x1a19e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x1a19ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a19ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a19f0: 0x1462008e  bne         $v1, $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x1A19F0u;
    {
        const bool branch_taken_0x1a19f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a19f0) {
            ctx->pc = 0x1A1C2Cu;
            goto label_1a1c2c;
        }
    }
    ctx->pc = 0x1A19F8u;
    // 0x1a19f8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1a19f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1a19fc: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1a19fcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a1a00: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x1a1a00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1a1a04: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x1a1a04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a1a08: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a1a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a1a0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a1a0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a1a10: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1a1a10u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1a14: 0x0  nop
    ctx->pc = 0x1a1a14u;
    // NOP
    // 0x1a1a18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a1a18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a1a1c: 0x46000b02  mul.s       $f12, $f1, $f0
    ctx->pc = 0x1a1a1cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a1a20: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a1a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a1a24: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a1a24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a1a28: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1a1a28u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1a2c: 0x0  nop
    ctx->pc = 0x1a1a2cu;
    // NOP
    // 0x1a1a30: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a1a30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a1a34: 0x46000b42  mul.s       $f13, $f1, $f0
    ctx->pc = 0x1a1a34u;
    ctx->f[13] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a1a38: 0x3c023e00  lui         $v0, 0x3E00
    ctx->pc = 0x1a1a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15872 << 16));
    // 0x1a1a3c: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x1a1a3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x1a1a40: 0x3c023f48  lui         $v0, 0x3F48
    ctx->pc = 0x1a1a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16200 << 16));
    // 0x1a1a44: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a1a44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a1a48: 0x3c023dc0  lui         $v0, 0x3DC0
    ctx->pc = 0x1a1a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15808 << 16));
    // 0x1a1a4c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1a1a4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1a1a50: 0x3c023ec8  lui         $v0, 0x3EC8
    ctx->pc = 0x1a1a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16072 << 16));
    // 0x1a1a54: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x1a1a54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1a1a58: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a1a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1a5c: 0x240501e1  addiu       $a1, $zero, 0x1E1
    ctx->pc = 0x1a1a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 481));
    // 0x1a1a60: 0x24060753  addiu       $a2, $zero, 0x753
    ctx->pc = 0x1a1a60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1875));
    // 0x1a1a64: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1a1a64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a1a68: 0xc05477c  jal         func_151DF0
    ctx->pc = 0x1A1A68u;
    SET_GPR_U32(ctx, 31, 0x1A1A70u);
    ctx->pc = 0x151DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151DF0u, 0x1A1A68u, 0x1A1A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1A70u;
label_1a1a70:
    // 0x1a1a70: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1a1a70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1a1a74: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1a1a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1a1a78: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1a1a78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a1a7c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1a1a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1a1a80: 0x34424f00  ori         $v0, $v0, 0x4F00
    ctx->pc = 0x1a1a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20224);
    // 0x1a1a84: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1a1a84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1a1a88: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a1a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1a8c: 0xc0547b0  jal         func_151EC0
    ctx->pc = 0x1A1A8Cu;
    SET_GPR_U32(ctx, 31, 0x1A1A94u);
    ctx->pc = 0x151EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151EC0u, 0x1A1A8Cu, 0x1A1A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1A94u;
label_1a1a94:
    // 0x1a1a94: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1a1a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1a1a98: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x1a1a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x1a1a9c: 0x3442b000  ori         $v0, $v0, 0xB000
    ctx->pc = 0x1a1a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x1a1aa0: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1a1aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1a1aa4: 0x322900ff  andi        $t1, $s1, 0xFF
    ctx->pc = 0x1a1aa4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1a1aa8: 0x320a00ff  andi        $t2, $s0, 0xFF
    ctx->pc = 0x1a1aa8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1a1aac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a1aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1ab0: 0x2405026b  addiu       $a1, $zero, 0x26B
    ctx->pc = 0x1a1ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 619));
    // 0x1a1ab4: 0x240607db  addiu       $a2, $zero, 0x7DB
    ctx->pc = 0x1a1ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2011));
    // 0x1a1ab8: 0x24070088  addiu       $a3, $zero, 0x88
    ctx->pc = 0x1a1ab8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x1a1abc: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1a1abcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1ac0: 0x70005e28  paddub      $t3, $zero, $zero
    ctx->pc = 0x1a1ac0u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a1ac4: 0xc054810  jal         func_152040
    ctx->pc = 0x1A1AC4u;
    SET_GPR_U32(ctx, 31, 0x1A1ACCu);
    ctx->pc = 0x152040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152040u, 0x1A1AC4u, 0x1A1ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1ACCu;
label_1a1acc:
    // 0x1a1acc: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a1accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a1ad0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a1ad0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a1ad4: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1a1ad4u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1ad8: 0x0  nop
    ctx->pc = 0x1a1ad8u;
    // NOP
    // 0x1a1adc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a1adcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a1ae0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a1ae0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a1ae4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1a1ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1a1ae8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1ae8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1aec: 0x0  nop
    ctx->pc = 0x1a1aecu;
    // NOP
    // 0x1a1af0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1a1af0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a1af4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1af4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a1af8: 0xc4203f94  lwc1        $f0, 0x3F94($at)
    ctx->pc = 0x1a1af8u;
    { uint32_t bits = FAST_READ32(0x833F94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1afc: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x1a1afcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a1b00: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1a1b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1a1b04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1b04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1b08: 0x0  nop
    ctx->pc = 0x1a1b08u;
    // NOP
    // 0x1a1b0c: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1a1b0cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a1b10: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1a1b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1a1b14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1b14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1b18: 0x0  nop
    ctx->pc = 0x1a1b18u;
    // NOP
    // 0x1a1b1c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1a1b1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a1b20: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1a1b20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1a1b24: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a1b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a1b28: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a1b28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a1b2c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1a1b2cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1b30: 0x0  nop
    ctx->pc = 0x1a1b30u;
    // NOP
    // 0x1a1b34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a1b34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a1b38: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a1b38u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a1b3c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1a1b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1a1b40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1b40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1b44: 0x0  nop
    ctx->pc = 0x1a1b44u;
    // NOP
    // 0x1a1b48: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1a1b48u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a1b4c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1b4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a1b50: 0xc4203f98  lwc1        $f0, 0x3F98($at)
    ctx->pc = 0x1a1b50u;
    { uint32_t bits = FAST_READ32(0x833F98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1b54: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1a1b54u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a1b58: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1a1b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1a1b5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1b5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1b60: 0x0  nop
    ctx->pc = 0x1a1b60u;
    // NOP
    // 0x1a1b64: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a1b64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a1b68: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1a1b68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1a1b6c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1b6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a1b70: 0xc4213f9c  lwc1        $f1, 0x3F9C($at)
    ctx->pc = 0x1a1b70u;
    { uint32_t bits = FAST_READ32(0x833F9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1b74: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1a1b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1a1b78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1b78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1b7c: 0x0  nop
    ctx->pc = 0x1a1b7cu;
    // NOP
    // 0x1a1b80: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a1b80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a1b84: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1a1b84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1a1b88: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a1b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1b8c: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x1a1b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1a1b90: 0xc7ad0058  lwc1        $f13, 0x58($sp)
    ctx->pc = 0x1a1b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1a1b94: 0xc7ae005c  lwc1        $f14, 0x5C($sp)
    ctx->pc = 0x1a1b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1a1b98: 0xc054a88  jal         func_152A20
    ctx->pc = 0x1A1B98u;
    SET_GPR_U32(ctx, 31, 0x1A1BA0u);
    ctx->pc = 0x152A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152A20u, 0x1A1B98u, 0x1A1BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1BA0u;
label_1a1ba0:
    // 0x1a1ba0: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1a1ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1a1ba4: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x1a1ba4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1a1ba8: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1a1ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1a1bac: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1a1bacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1a1bb0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a1bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1bb4: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x1A1BB4u;
    SET_GPR_U32(ctx, 31, 0x1A1BBCu);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1A1BB4u, 0x1A1BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1BBCu;
label_1a1bbc:
    // 0x1a1bbc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a1bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1bc0: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x1a1bc0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1a1bc4: 0x24060420  addiu       $a2, $zero, 0x420
    ctx->pc = 0x1a1bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1056));
    // 0x1a1bc8: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1a1bc8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a1bcc: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1A1BCCu;
    SET_GPR_U32(ctx, 31, 0x1A1BD4u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A1BCCu, 0x1A1BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1BD4u;
label_1a1bd4:
    // 0x1a1bd4: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x1a1bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1bd8: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a1bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a1bdc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1bdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1be0: 0x0  nop
    ctx->pc = 0x1a1be0u;
    // NOP
    // 0x1a1be4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1a1be4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a1be8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1a1be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1a1bec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1becu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1bf0: 0x0  nop
    ctx->pc = 0x1a1bf0u;
    // NOP
    // 0x1a1bf4: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x1a1bf4u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a1bf8: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x1a1bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1bfc: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1a1bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1a1c00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1c00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1c04: 0x0  nop
    ctx->pc = 0x1a1c04u;
    // NOP
    // 0x1a1c08: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x1a1c08u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a1c0c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a1c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a1c10: 0xc7ae005c  lwc1        $f14, 0x5C($sp)
    ctx->pc = 0x1a1c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1a1c14: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1A1C14u;
    SET_GPR_U32(ctx, 31, 0x1A1C1Cu);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A1C14u, 0x1A1C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1C1Cu;
label_1a1c1c:
    // 0x1a1c1c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a1c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1c20: 0xaf8389f4  sw          $v1, -0x760C($gp)
    ctx->pc = 0x1a1c20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937076), GPR_U32(ctx, 3));
    // 0x1a1c24: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x1A1C24u;
    {
        const bool branch_taken_0x1a1c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1c24) {
            ctx->pc = 0x1A2008u;
            goto label_1a2008;
        }
    }
    ctx->pc = 0x1A1C2Cu;
label_1a1c2c:
    // 0x1a1c2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a1c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1c30: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1A1C30u;
    SET_GPR_U32(ctx, 31, 0x1A1C38u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A1C30u, 0x1A1C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1C38u;
label_1a1c38:
    // 0x1a1c38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a1c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1c3c: 0xc054800  jal         func_152000
    ctx->pc = 0x1A1C3Cu;
    SET_GPR_U32(ctx, 31, 0x1A1C44u);
    ctx->pc = 0x152000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152000u, 0x1A1C3Cu, 0x1A1C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1C44u;
label_1a1c44:
    // 0x1a1c44: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a1c44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a1c48: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1A1C48u;
    SET_GPR_U32(ctx, 31, 0x1A1C50u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1A1C48u, 0x1A1C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1C50u;
label_1a1c50:
    // 0x1a1c50: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a1c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1c54: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1A1C54u;
    SET_GPR_U32(ctx, 31, 0x1A1C5Cu);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A1C54u, 0x1A1C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1C5Cu;
label_1a1c5c:
    // 0x1a1c5c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a1c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1c60: 0xc054800  jal         func_152000
    ctx->pc = 0x1A1C60u;
    SET_GPR_U32(ctx, 31, 0x1A1C68u);
    ctx->pc = 0x152000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152000u, 0x1A1C60u, 0x1A1C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1C68u;
label_1a1c68:
    // 0x1a1c68: 0xaf8089f4  sw          $zero, -0x760C($gp)
    ctx->pc = 0x1a1c68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937076), GPR_U32(ctx, 0));
    // 0x1a1c6c: 0xaf8089f8  sw          $zero, -0x7608($gp)
    ctx->pc = 0x1a1c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937080), GPR_U32(ctx, 0));
    // 0x1a1c70: 0xaf8089fc  sw          $zero, -0x7604($gp)
    ctx->pc = 0x1a1c70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937084), GPR_U32(ctx, 0));
    // 0x1a1c74: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a1c74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a1c78: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1a1c78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1a1c7c: 0xa3828990  sb          $v0, -0x7670($gp)
    ctx->pc = 0x1a1c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936976), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a1c80: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a1c80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a1c84: 0x9022a2f4  lbu         $v0, -0x5D0C($at)
    ctx->pc = 0x1a1c84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x1a1c88: 0xa3828991  sb          $v0, -0x766F($gp)
    ctx->pc = 0x1a1c88u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936977), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a1c8c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a1c8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a1c90: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1a1c90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1a1c94: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a1c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a1c98: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x1a1c98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1a1c9c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A1C9Cu;
    {
        const bool branch_taken_0x1a1c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1c9c) {
            ctx->pc = 0x1A1CECu;
            goto label_1a1cec;
        }
    }
    ctx->pc = 0x1A1CA4u;
    // 0x1a1ca4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a1ca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a1ca8: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x1a1ca8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x1a1cac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a1cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a1cb0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a1cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a1cb4: 0xa022a2f6  sb          $v0, -0x5D0A($at)
    ctx->pc = 0x1a1cb4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F6u, _value); } while (0);
    // 0x1a1cb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a1cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a1cbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a1cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a1cc0: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x1a1cc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1a1cc4: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A1CC4u;
    {
        const bool branch_taken_0x1a1cc4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1cc4) {
            ctx->pc = 0x1A1CECu;
            goto label_1a1cec;
        }
    }
    ctx->pc = 0x1A1CCCu;
    // 0x1a1ccc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1cd0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a1cd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a1cd4: 0xa022a2f6  sb          $v0, -0x5D0A($at)
    ctx->pc = 0x1a1cd4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F6u, _value); } while (0);
    // 0x1a1cd8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a1cd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a1cdc: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1a1cdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1a1ce0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a1ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a1ce4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a1ce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a1ce8: 0xa022a2f7  sb          $v0, -0x5D09($at)
    ctx->pc = 0x1a1ce8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F7u, _value); } while (0);
label_1a1cec:
    // 0x1a1cec: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1a1cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1a1cf0: 0xc059ccc  jal         func_167330
    ctx->pc = 0x1A1CF0u;
    SET_GPR_U32(ctx, 31, 0x1A1CF8u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x1A1CF0u, 0x1A1CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1CF8u;
label_1a1cf8:
    // 0x1a1cf8: 0x240300fe  addiu       $v1, $zero, 0xFE
    ctx->pc = 0x1a1cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1a1cfc: 0xaf8389f4  sw          $v1, -0x760C($gp)
    ctx->pc = 0x1a1cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937076), GPR_U32(ctx, 3));
    // 0x1a1d00: 0x10000142  b           . + 4 + (0x142 << 2)
    ctx->pc = 0x1A1D00u;
    {
        const bool branch_taken_0x1a1d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1d00) {
            ctx->pc = 0x1A220Cu;
            goto label_1a220c;
        }
    }
    ctx->pc = 0x1A1D08u;
label_1a1d08:
    // 0x1a1d08: 0x8f8389f8  lw          $v1, -0x7608($gp)
    ctx->pc = 0x1a1d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937080)));
    // 0x1a1d0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1d10: 0x14620054  bne         $v1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x1A1D10u;
    {
        const bool branch_taken_0x1a1d10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a1d10) {
            ctx->pc = 0x1A1E64u;
            goto label_1a1e64;
        }
    }
    ctx->pc = 0x1A1D18u;
    // 0x1a1d18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a1d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1d1c: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1A1D1Cu;
    SET_GPR_U32(ctx, 31, 0x1A1D24u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A1D1Cu, 0x1A1D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1D24u;
label_1a1d24:
    // 0x1a1d24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a1d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1d28: 0xc054800  jal         func_152000
    ctx->pc = 0x1A1D28u;
    SET_GPR_U32(ctx, 31, 0x1A1D30u);
    ctx->pc = 0x152000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152000u, 0x1A1D28u, 0x1A1D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1D30u;
label_1a1d30:
    // 0x1a1d30: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a1d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a1d34: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1A1D34u;
    SET_GPR_U32(ctx, 31, 0x1A1D3Cu);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1A1D34u, 0x1A1D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1D3Cu;
label_1a1d3c:
    // 0x1a1d3c: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x1a1d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x1a1d40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1d44: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A1D44u;
    {
        const bool branch_taken_0x1a1d44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a1d44) {
            ctx->pc = 0x1A1D90u;
            goto label_1a1d90;
        }
    }
    ctx->pc = 0x1A1D4Cu;
    // 0x1a1d4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a1d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1d50: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1A1D50u;
    SET_GPR_U32(ctx, 31, 0x1A1D58u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A1D50u, 0x1A1D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1D58u;
label_1a1d58:
    // 0x1a1d58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a1d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1d5c: 0xc054800  jal         func_152000
    ctx->pc = 0x1A1D5Cu;
    SET_GPR_U32(ctx, 31, 0x1A1D64u);
    ctx->pc = 0x152000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152000u, 0x1A1D5Cu, 0x1A1D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1D64u;
label_1a1d64:
    // 0x1a1d64: 0xaf8089f4  sw          $zero, -0x760C($gp)
    ctx->pc = 0x1a1d64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937076), GPR_U32(ctx, 0));
    // 0x1a1d68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1d6c: 0xaf8289f8  sw          $v0, -0x7608($gp)
    ctx->pc = 0x1a1d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937080), GPR_U32(ctx, 2));
    // 0x1a1d70: 0xaf8089fc  sw          $zero, -0x7604($gp)
    ctx->pc = 0x1a1d70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937084), GPR_U32(ctx, 0));
    // 0x1a1d74: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1a1d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1a1d78: 0xa7828860  sh          $v0, -0x77A0($gp)
    ctx->pc = 0x1a1d78u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a1d7c: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1a1d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1a1d80: 0xc059ccc  jal         func_167330
    ctx->pc = 0x1A1D80u;
    SET_GPR_U32(ctx, 31, 0x1A1D88u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x1A1D80u, 0x1A1D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1D88u;
label_1a1d88:
    // 0x1a1d88: 0x10000120  b           . + 4 + (0x120 << 2)
    ctx->pc = 0x1A1D88u;
    {
        const bool branch_taken_0x1a1d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1d88) {
            ctx->pc = 0x1A220Cu;
            goto label_1a220c;
        }
    }
    ctx->pc = 0x1A1D90u;
label_1a1d90:
    // 0x1a1d90: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a1d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1d94: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1A1D94u;
    SET_GPR_U32(ctx, 31, 0x1A1D9Cu);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A1D94u, 0x1A1D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1D9Cu;
label_1a1d9c:
    // 0x1a1d9c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a1d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1da0: 0xc054800  jal         func_152000
    ctx->pc = 0x1A1DA0u;
    SET_GPR_U32(ctx, 31, 0x1A1DA8u);
    ctx->pc = 0x152000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152000u, 0x1A1DA0u, 0x1A1DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1DA8u;
label_1a1da8:
    // 0x1a1da8: 0xaf8089f4  sw          $zero, -0x760C($gp)
    ctx->pc = 0x1a1da8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937076), GPR_U32(ctx, 0));
    // 0x1a1dac: 0xaf8089f8  sw          $zero, -0x7608($gp)
    ctx->pc = 0x1a1dacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937080), GPR_U32(ctx, 0));
    // 0x1a1db0: 0xaf8089fc  sw          $zero, -0x7604($gp)
    ctx->pc = 0x1a1db0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937084), GPR_U32(ctx, 0));
    // 0x1a1db4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a1db4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a1db8: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1a1db8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1a1dbc: 0xa3828990  sb          $v0, -0x7670($gp)
    ctx->pc = 0x1a1dbcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936976), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a1dc0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a1dc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a1dc4: 0x9022a2f4  lbu         $v0, -0x5D0C($at)
    ctx->pc = 0x1a1dc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F4u));
    // 0x1a1dc8: 0xa3828991  sb          $v0, -0x766F($gp)
    ctx->pc = 0x1a1dc8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936977), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a1dcc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a1dccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a1dd0: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x1a1dd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x1a1dd4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a1dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a1dd8: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x1a1dd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1a1ddc: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A1DDCu;
    {
        const bool branch_taken_0x1a1ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1ddc) {
            ctx->pc = 0x1A1E2Cu;
            goto label_1a1e2c;
        }
    }
    ctx->pc = 0x1A1DE4u;
    // 0x1a1de4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a1de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a1de8: 0x9022a2f6  lbu         $v0, -0x5D0A($at)
    ctx->pc = 0x1a1de8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F6u));
    // 0x1a1dec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a1decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a1df0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a1df0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a1df4: 0xa022a2f6  sb          $v0, -0x5D0A($at)
    ctx->pc = 0x1a1df4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F6u, _value); } while (0);
    // 0x1a1df8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a1df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a1dfc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a1dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a1e00: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x1a1e00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1a1e04: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A1E04u;
    {
        const bool branch_taken_0x1a1e04 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1e04) {
            ctx->pc = 0x1A1E2Cu;
            goto label_1a1e2c;
        }
    }
    ctx->pc = 0x1A1E0Cu;
    // 0x1a1e0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1e10: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a1e10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a1e14: 0xa022a2f6  sb          $v0, -0x5D0A($at)
    ctx->pc = 0x1a1e14u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F6u, _value); } while (0);
    // 0x1a1e18: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a1e18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a1e1c: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x1a1e1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x1a1e20: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a1e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a1e24: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1a1e24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1a1e28: 0xa022a2f7  sb          $v0, -0x5D09($at)
    ctx->pc = 0x1a1e28u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x85A2F7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x85A2F7u, _value); } while (0);
label_1a1e2c:
    // 0x1a1e2c: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x1a1e2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x1a1e30: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1a1e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1a1e34: 0xa782885c  sh          $v0, -0x77A4($gp)
    ctx->pc = 0x1a1e34u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a1e38: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1a1e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1a1e3c: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1A1E3Cu;
    SET_GPR_U32(ctx, 31, 0x1A1E44u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1A1E3Cu, 0x1A1E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E44u;
label_1a1e44:
    // 0x1a1e44: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a1e44u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a1e48: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1a1e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1a1e4c: 0xc059ccc  jal         func_167330
    ctx->pc = 0x1A1E4Cu;
    SET_GPR_U32(ctx, 31, 0x1A1E54u);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x1A1E4Cu, 0x1A1E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E54u;
label_1a1e54:
    // 0x1a1e54: 0xc0869e0  jal         func_21A780
    ctx->pc = 0x1A1E54u;
    SET_GPR_U32(ctx, 31, 0x1A1E5Cu);
    ctx->pc = 0x21A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A780u, 0x1A1E54u, 0x1A1E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E5Cu;
label_1a1e5c:
    // 0x1a1e5c: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x1A1E5Cu;
    {
        const bool branch_taken_0x1a1e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1e5c) {
            ctx->pc = 0x1A2008u;
            goto label_1a2008;
        }
    }
    ctx->pc = 0x1A1E64u;
label_1a1e64:
    // 0x1a1e64: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x1a1e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x1a1e68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1e6c: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A1E6Cu;
    {
        const bool branch_taken_0x1a1e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a1e6c) {
            ctx->pc = 0x1A1EB4u;
            goto label_1a1eb4;
        }
    }
    ctx->pc = 0x1A1E74u;
    // 0x1a1e74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a1e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1e78: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1A1E78u;
    SET_GPR_U32(ctx, 31, 0x1A1E80u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A1E78u, 0x1A1E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E80u;
label_1a1e80:
    // 0x1a1e80: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a1e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1e84: 0xc054800  jal         func_152000
    ctx->pc = 0x1A1E84u;
    SET_GPR_U32(ctx, 31, 0x1A1E8Cu);
    ctx->pc = 0x152000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152000u, 0x1A1E84u, 0x1A1E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E8Cu;
label_1a1e8c:
    // 0x1a1e8c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a1e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a1e90: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1A1E90u;
    SET_GPR_U32(ctx, 31, 0x1A1E98u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1A1E90u, 0x1A1E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E98u;
label_1a1e98:
    // 0x1a1e98: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x1a1e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x1a1e9c: 0xaf8289f4  sw          $v0, -0x760C($gp)
    ctx->pc = 0x1a1e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937076), GPR_U32(ctx, 2));
    // 0x1a1ea0: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1a1ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1a1ea4: 0xc059ccc  jal         func_167330
    ctx->pc = 0x1A1EA4u;
    SET_GPR_U32(ctx, 31, 0x1A1EACu);
    ctx->pc = 0x167330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167330u, 0x1A1EA4u, 0x1A1EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1EACu;
label_1a1eac:
    // 0x1a1eac: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x1A1EACu;
    {
        const bool branch_taken_0x1a1eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1eac) {
            ctx->pc = 0x1A220Cu;
            goto label_1a220c;
        }
    }
    ctx->pc = 0x1A1EB4u;
label_1a1eb4:
    // 0x1a1eb4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a1eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1eb8: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1A1EB8u;
    SET_GPR_U32(ctx, 31, 0x1A1EC0u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A1EB8u, 0x1A1EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1EC0u;
label_1a1ec0:
    // 0x1a1ec0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a1ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1ec4: 0xc054800  jal         func_152000
    ctx->pc = 0x1A1EC4u;
    SET_GPR_U32(ctx, 31, 0x1A1ECCu);
    ctx->pc = 0x152000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152000u, 0x1A1EC4u, 0x1A1ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1ECCu;
label_1a1ecc:
    // 0x1a1ecc: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a1eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a1ed0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a1ed0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a1ed4: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1a1ed4u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1ed8: 0x0  nop
    ctx->pc = 0x1a1ed8u;
    // NOP
    // 0x1a1edc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a1edcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a1ee0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a1ee0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a1ee4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1a1ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1a1ee8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1ee8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1eec: 0x0  nop
    ctx->pc = 0x1a1eecu;
    // NOP
    // 0x1a1ef0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1a1ef0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a1ef4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1ef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a1ef8: 0xc4203f84  lwc1        $f0, 0x3F84($at)
    ctx->pc = 0x1a1ef8u;
    { uint32_t bits = FAST_READ32(0x833F84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1efc: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x1a1efcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a1f00: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1a1f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1a1f04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1f04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1f08: 0x0  nop
    ctx->pc = 0x1a1f08u;
    // NOP
    // 0x1a1f0c: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1a1f0cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a1f10: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1a1f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1a1f14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1f14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1f18: 0x0  nop
    ctx->pc = 0x1a1f18u;
    // NOP
    // 0x1a1f1c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1a1f1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a1f20: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1a1f20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1a1f24: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a1f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a1f28: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a1f28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a1f2c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1a1f2cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1f30: 0x0  nop
    ctx->pc = 0x1a1f30u;
    // NOP
    // 0x1a1f34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a1f34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a1f38: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a1f38u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a1f3c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1a1f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1a1f40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1f40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1f44: 0x0  nop
    ctx->pc = 0x1a1f44u;
    // NOP
    // 0x1a1f48: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1a1f48u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a1f4c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1f4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a1f50: 0xc4203f88  lwc1        $f0, 0x3F88($at)
    ctx->pc = 0x1a1f50u;
    { uint32_t bits = FAST_READ32(0x833F88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1f54: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1a1f54u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a1f58: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1a1f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1a1f5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1f5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1f60: 0x0  nop
    ctx->pc = 0x1a1f60u;
    // NOP
    // 0x1a1f64: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a1f64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a1f68: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1a1f68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1a1f6c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a1f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a1f70: 0xc4203f8c  lwc1        $f0, 0x3F8C($at)
    ctx->pc = 0x1a1f70u;
    { uint32_t bits = FAST_READ32(0x833F8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1f74: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1a1f74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1a1f78: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x1a1f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1f7c: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a1f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a1f80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1f80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1f84: 0x0  nop
    ctx->pc = 0x1a1f84u;
    // NOP
    // 0x1a1f88: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1a1f88u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a1f8c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1a1f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1a1f90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1f90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1f94: 0x0  nop
    ctx->pc = 0x1a1f94u;
    // NOP
    // 0x1a1f98: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a1f98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a1f9c: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1a1f9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1a1fa0: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x1a1fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1fa4: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1a1fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1a1fa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1fa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1fac: 0x0  nop
    ctx->pc = 0x1a1facu;
    // NOP
    // 0x1a1fb0: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x1a1fb0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a1fb4: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a1fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a1fb8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a1fb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a1fbc: 0x8f8289fc  lw          $v0, -0x7604($gp)
    ctx->pc = 0x1a1fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937084)));
    // 0x1a1fc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1fc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1fc4: 0x0  nop
    ctx->pc = 0x1a1fc4u;
    // NOP
    // 0x1a1fc8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a1fc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a1fcc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1a1fccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a1fd0: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1a1fd0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1a1fd4: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1a1fd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1a1fd8: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x1a1fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1fdc: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1a1fdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1a1fe0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a1fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a1fe4: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x1a1fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1a1fe8: 0xc7ad0058  lwc1        $f13, 0x58($sp)
    ctx->pc = 0x1a1fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1a1fec: 0xc7ae005c  lwc1        $f14, 0x5C($sp)
    ctx->pc = 0x1a1fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1a1ff0: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1A1FF0u;
    SET_GPR_U32(ctx, 31, 0x1A1FF8u);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A1FF0u, 0x1A1FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1FF8u;
label_1a1ff8:
    // 0x1a1ff8: 0x8f8389fc  lw          $v1, -0x7604($gp)
    ctx->pc = 0x1a1ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937084)));
    // 0x1a1ffc: 0xaf8389f8  sw          $v1, -0x7608($gp)
    ctx->pc = 0x1a1ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937080), GPR_U32(ctx, 3));
    // 0x1a2000: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a2000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2004: 0xaf8389f4  sw          $v1, -0x760C($gp)
    ctx->pc = 0x1a2004u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937076), GPR_U32(ctx, 3));
label_1a2008:
    // 0x1a2008: 0x8f8389f8  lw          $v1, -0x7608($gp)
    ctx->pc = 0x1a2008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937080)));
    // 0x1a200c: 0xaf8389fc  sw          $v1, -0x7604($gp)
    ctx->pc = 0x1a200cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937084), GPR_U32(ctx, 3));
    // 0x1a2010: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x1A2010u;
    {
        const bool branch_taken_0x1a2010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2010) {
            ctx->pc = 0x1A220Cu;
            goto label_1a220c;
        }
    }
    ctx->pc = 0x1A2018u;
label_1a2018:
    // 0x1a2018: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a2018u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a201c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1a201cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a2020: 0xc04b85c  jal         func_12E170
    ctx->pc = 0x1A2020u;
    SET_GPR_U32(ctx, 31, 0x1A2028u);
    ctx->pc = 0x12E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E170u, 0x1A2020u, 0x1A2028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2028u;
label_1a2028:
    // 0x1a2028: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x1A2028u;
    {
        const bool branch_taken_0x1a2028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2028) {
            ctx->pc = 0x1A21F8u;
            goto label_1a21f8;
        }
    }
    ctx->pc = 0x1A2030u;
    // 0x1a2030: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a2030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2034: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1A2034u;
    SET_GPR_U32(ctx, 31, 0x1A203Cu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1A2034u, 0x1A203Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A203Cu;
label_1a203c:
    // 0x1a203c: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x1a203cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x1a2040: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a2040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2044: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A2044u;
    {
        const bool branch_taken_0x1a2044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a2044) {
            ctx->pc = 0x1A2098u;
            goto label_1a2098;
        }
    }
    ctx->pc = 0x1A204Cu;
    // 0x1a204c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a204cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a2050: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1A2050u;
    SET_GPR_U32(ctx, 31, 0x1A2058u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A2050u, 0x1A2058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2058u;
label_1a2058:
    // 0x1a2058: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a2058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a205c: 0xc054800  jal         func_152000
    ctx->pc = 0x1A205Cu;
    SET_GPR_U32(ctx, 31, 0x1A2064u);
    ctx->pc = 0x152000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152000u, 0x1A205Cu, 0x1A2064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2064u;
label_1a2064:
    // 0x1a2064: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a2064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a2068: 0xc05747c  jal         func_15D1F0
    ctx->pc = 0x1A2068u;
    SET_GPR_U32(ctx, 31, 0x1A2070u);
    ctx->pc = 0x15D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D1F0u, 0x1A2068u, 0x1A2070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2070u;
label_1a2070:
    // 0x1a2070: 0x70409628  paddub      $s2, $v0, $zero
    ctx->pc = 0x1a2070u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a2074: 0xaf8089f4  sw          $zero, -0x760C($gp)
    ctx->pc = 0x1a2074u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937076), GPR_U32(ctx, 0));
    // 0x1a2078: 0xaf8089f8  sw          $zero, -0x7608($gp)
    ctx->pc = 0x1a2078u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937080), GPR_U32(ctx, 0));
    // 0x1a207c: 0xaf8089fc  sw          $zero, -0x7604($gp)
    ctx->pc = 0x1a207cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937084), GPR_U32(ctx, 0));
    // 0x1a2080: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a2080u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a2084: 0xc059b00  jal         func_166C00
    ctx->pc = 0x1A2084u;
    SET_GPR_U32(ctx, 31, 0x1A208Cu);
    ctx->pc = 0x166C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C00u, 0x1A2084u, 0x1A208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A208Cu;
label_1a208c:
    // 0x1a208c: 0x70408e28  paddub      $s1, $v0, $zero
    ctx->pc = 0x1a208cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a2090: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1A2090u;
    {
        const bool branch_taken_0x1a2090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2090) {
            ctx->pc = 0x1A21F0u;
            goto label_1a21f0;
        }
    }
    ctx->pc = 0x1A2098u;
label_1a2098:
    // 0x1a2098: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a2098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a209c: 0xc054cb8  jal         func_1532E0
    ctx->pc = 0x1A209Cu;
    SET_GPR_U32(ctx, 31, 0x1A20A4u);
    ctx->pc = 0x1532E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1532E0u, 0x1A209Cu, 0x1A20A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A20A4u;
label_1a20a4:
    // 0x1a20a4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1a20a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a20a8: 0xc054800  jal         func_152000
    ctx->pc = 0x1A20A8u;
    SET_GPR_U32(ctx, 31, 0x1A20B0u);
    ctx->pc = 0x152000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152000u, 0x1A20A8u, 0x1A20B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A20B0u;
label_1a20b0:
    // 0x1a20b0: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a20b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a20b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a20b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a20b8: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1a20b8u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a20bc: 0x0  nop
    ctx->pc = 0x1a20bcu;
    // NOP
    // 0x1a20c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a20c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a20c4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a20c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a20c8: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x1a20c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x1a20cc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1a20ccu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a20d0: 0x0  nop
    ctx->pc = 0x1a20d0u;
    // NOP
    // 0x1a20d4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1a20d4u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a20d8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a20d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a20dc: 0xc4203f84  lwc1        $f0, 0x3F84($at)
    ctx->pc = 0x1a20dcu;
    { uint32_t bits = FAST_READ32(0x833F84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a20e0: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x1a20e0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a20e4: 0x3c034140  lui         $v1, 0x4140
    ctx->pc = 0x1a20e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16704 << 16));
    // 0x1a20e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a20e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a20ec: 0x0  nop
    ctx->pc = 0x1a20ecu;
    // NOP
    // 0x1a20f0: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1a20f0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a20f4: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x1a20f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x1a20f8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1a20f8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a20fc: 0x0  nop
    ctx->pc = 0x1a20fcu;
    // NOP
    // 0x1a2100: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1a2100u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a2104: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1a2104u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1a2108: 0x3c0341c0  lui         $v1, 0x41C0
    ctx->pc = 0x1a2108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16832 << 16));
    // 0x1a210c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a210cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a2110: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1a2110u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a2114: 0x0  nop
    ctx->pc = 0x1a2114u;
    // NOP
    // 0x1a2118: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a2118u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a211c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a211cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a2120: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1a2120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1a2124: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a2124u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a2128: 0x0  nop
    ctx->pc = 0x1a2128u;
    // NOP
    // 0x1a212c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1a212cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1a2130: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a2134: 0xc4203f88  lwc1        $f0, 0x3F88($at)
    ctx->pc = 0x1a2134u;
    { uint32_t bits = FAST_READ32(0x833F88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a2138: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1a2138u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1a213c: 0x3c044140  lui         $a0, 0x4140
    ctx->pc = 0x1a213cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16704 << 16));
    // 0x1a2140: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1a2140u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a2144: 0x0  nop
    ctx->pc = 0x1a2144u;
    // NOP
    // 0x1a2148: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a2148u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a214c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1a214cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1a2150: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1a2150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1a2154: 0xc4203f8c  lwc1        $f0, 0x3F8C($at)
    ctx->pc = 0x1a2154u;
    { uint32_t bits = FAST_READ32(0x833F8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a2158: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1a2158u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1a215c: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x1a215cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a2160: 0x3c0341c0  lui         $v1, 0x41C0
    ctx->pc = 0x1a2160u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16832 << 16));
    // 0x1a2164: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a2164u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a2168: 0x0  nop
    ctx->pc = 0x1a2168u;
    // NOP
    // 0x1a216c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1a216cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a2170: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1a2170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1a2174: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a2174u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a2178: 0x0  nop
    ctx->pc = 0x1a2178u;
    // NOP
    // 0x1a217c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a217cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a2180: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1a2180u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1a2184: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x1a2184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a2188: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1a2188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1a218c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a218cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a2190: 0x0  nop
    ctx->pc = 0x1a2190u;
    // NOP
    // 0x1a2194: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x1a2194u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a2198: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x1a2198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x1a219c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1a219cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a21a0: 0x8f8389fc  lw          $v1, -0x7604($gp)
    ctx->pc = 0x1a21a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937084)));
    // 0x1a21a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a21a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a21a8: 0x0  nop
    ctx->pc = 0x1a21a8u;
    // NOP
    // 0x1a21ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1a21acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1a21b0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1a21b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a21b4: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1a21b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1a21b8: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1a21b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1a21bc: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x1a21bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a21c0: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1a21c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1a21c4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1a21c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a21c8: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x1a21c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1a21cc: 0xc7ad0058  lwc1        $f13, 0x58($sp)
    ctx->pc = 0x1a21ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1a21d0: 0xc7ae005c  lwc1        $f14, 0x5C($sp)
    ctx->pc = 0x1a21d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1a21d4: 0xc057340  jal         func_15CD00
    ctx->pc = 0x1A21D4u;
    SET_GPR_U32(ctx, 31, 0x1A21DCu);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x1A21D4u, 0x1A21DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A21DCu;
label_1a21dc:
    // 0x1a21dc: 0x70402628  paddub      $a0, $v0, $zero
    ctx->pc = 0x1a21dcu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1a21e0: 0x8f8389fc  lw          $v1, -0x7604($gp)
    ctx->pc = 0x1a21e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937084)));
    // 0x1a21e4: 0xaf8389f8  sw          $v1, -0x7608($gp)
    ctx->pc = 0x1a21e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937080), GPR_U32(ctx, 3));
    // 0x1a21e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a21e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a21ec: 0xaf8389f4  sw          $v1, -0x760C($gp)
    ctx->pc = 0x1a21ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937076), GPR_U32(ctx, 3));
label_1a21f0:
    // 0x1a21f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A21F0u;
    {
        const bool branch_taken_0x1a21f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a21f0) {
            ctx->pc = 0x1A220Cu;
            goto label_1a220c;
        }
    }
    ctx->pc = 0x1A21F8u;
label_1a21f8:
    // 0x1a21f8: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x1a21f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x1a21fc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A21FCu;
    {
        const bool branch_taken_0x1a21fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a21fc) {
            ctx->pc = 0x1A220Cu;
            goto label_1a220c;
        }
    }
    ctx->pc = 0x1A2204u;
    // 0x1a2204: 0xc06888c  jal         func_1A2230
    ctx->pc = 0x1A2204u;
    SET_GPR_U32(ctx, 31, 0x1A220Cu);
    ctx->pc = 0x1A2230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2230u, 0x1A2204u, 0x1A220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A220Cu;
label_1a220c:
    // 0x1a220c: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1a220cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a2210: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1a2210u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a2214: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a2214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a2218: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a2218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a221c: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1a221cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a2220: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2228u;
    // 0x1a2228: 0x0  nop
    ctx->pc = 0x1a2228u;
    // NOP
    // 0x1a222c: 0x0  nop
    ctx->pc = 0x1a222cu;
    // NOP
    ctx->pc = 0x1a2230u;
}
