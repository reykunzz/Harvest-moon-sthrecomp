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

// Function: sub_001C1690
// Address: 0x1c1690 - 0x1c18d0
void sub_001C1690_0x1c1690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1690_0x1c1690");
#endif

    switch (ctx->pc) {
        case 0x1c1718u: goto label_1c1718;
        case 0x1c1730u: goto label_1c1730;
        case 0x1c1748u: goto label_1c1748;
        case 0x1c1760u: goto label_1c1760;
        case 0x1c1798u: goto label_1c1798;
        case 0x1c17b0u: goto label_1c17b0;
        case 0x1c17c8u: goto label_1c17c8;
        case 0x1c17ecu: goto label_1c17ec;
        case 0x1c1808u: goto label_1c1808;
        case 0x1c1810u: goto label_1c1810;
        case 0x1c1814u: goto label_1c1814;
        case 0x1c18c0u: goto label_1c18c0;
        default: break;
    }

    ctx->pc = 0x1c1690u;

    // 0x1c1690: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c1690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c1694: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c1694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c1698: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c1698u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c169c: 0x0  nop
    ctx->pc = 0x1c169cu;
    // NOP
    // 0x1c16a0: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c16a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c16a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c16a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c16a8: 0x0  nop
    ctx->pc = 0x1c16a8u;
    // NOP
    // 0x1c16ac: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1c16acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1c16b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c16b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c16b4: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c16b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c16b8: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1c16b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1c16bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c16bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c16c0: 0x1083007f  beq         $a0, $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x1C16C0u;
    {
        const bool branch_taken_0x1c16c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c16c0) {
            ctx->pc = 0x1C18C0u;
            goto label_1c18c0;
        }
    }
    ctx->pc = 0x1C16C8u;
    // 0x1c16c8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c16c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c16cc: 0x9022a002  lbu         $v0, -0x5FFE($at)
    ctx->pc = 0x1c16ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A002u));
    // 0x1c16d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c16d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c16d4: 0x28410032  slti        $at, $v0, 0x32
    ctx->pc = 0x1c16d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1c16d8: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x1C16D8u;
    {
        const bool branch_taken_0x1c16d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c16d8) {
            ctx->pc = 0x1C1760u;
            goto label_1c1760;
        }
    }
    ctx->pc = 0x1C16E0u;
    // 0x1c16e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c16e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c16e4: 0x90229fe6  lbu         $v0, -0x601A($at)
    ctx->pc = 0x1c16e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FE6u));
    // 0x1c16e8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c16e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c16ec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c16ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c16f0: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C16F0u;
    {
        const bool branch_taken_0x1c16f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c16f0) {
            ctx->pc = 0x1C1748u;
            goto label_1c1748;
        }
    }
    ctx->pc = 0x1C16F8u;
    // 0x1c16f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c16f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c16fc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C16FCu;
    {
        const bool branch_taken_0x1c16fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c16fc) {
            ctx->pc = 0x1C1730u;
            goto label_1c1730;
        }
    }
    ctx->pc = 0x1C1704u;
    // 0x1c1704: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c1704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1708: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1708u;
    {
        const bool branch_taken_0x1c1708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c1708) {
            ctx->pc = 0x1C1718u;
            goto label_1c1718;
        }
    }
    ctx->pc = 0x1C1710u;
    // 0x1c1710: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1C1710u;
    {
        const bool branch_taken_0x1c1710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1710) {
            ctx->pc = 0x1C17D8u;
            goto label_1c17d8;
        }
    }
    ctx->pc = 0x1C1718u;
label_1c1718:
    // 0x1c1718: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1c1718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1c171c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c171cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1720: 0x0  nop
    ctx->pc = 0x1c1720u;
    // NOP
    // 0x1c1724: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c1724u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c1728: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1C1728u;
    {
        const bool branch_taken_0x1c1728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1728) {
            ctx->pc = 0x1C17D8u;
            goto label_1c17d8;
        }
    }
    ctx->pc = 0x1C1730u;
label_1c1730:
    // 0x1c1730: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1c1730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1c1734: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c1734u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1738: 0x0  nop
    ctx->pc = 0x1c1738u;
    // NOP
    // 0x1c173c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c173cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c1740: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1C1740u;
    {
        const bool branch_taken_0x1c1740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1740) {
            ctx->pc = 0x1C17D8u;
            goto label_1c17d8;
        }
    }
    ctx->pc = 0x1C1748u;
label_1c1748:
    // 0x1c1748: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1c1748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1c174c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c174cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1750: 0x0  nop
    ctx->pc = 0x1c1750u;
    // NOP
    // 0x1c1754: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c1754u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c1758: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1C1758u;
    {
        const bool branch_taken_0x1c1758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1758) {
            ctx->pc = 0x1C17D8u;
            goto label_1c17d8;
        }
    }
    ctx->pc = 0x1C1760u;
label_1c1760:
    // 0x1c1760: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1764: 0x90229fe6  lbu         $v0, -0x601A($at)
    ctx->pc = 0x1c1764u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FE6u));
    // 0x1c1768: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c1768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c176c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c176cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c1770: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C1770u;
    {
        const bool branch_taken_0x1c1770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c1770) {
            ctx->pc = 0x1C17C8u;
            goto label_1c17c8;
        }
    }
    ctx->pc = 0x1C1778u;
    // 0x1c1778: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c1778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c177c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C177Cu;
    {
        const bool branch_taken_0x1c177c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c177c) {
            ctx->pc = 0x1C17B0u;
            goto label_1c17b0;
        }
    }
    ctx->pc = 0x1C1784u;
    // 0x1c1784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c1784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1788: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1788u;
    {
        const bool branch_taken_0x1c1788 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c1788) {
            ctx->pc = 0x1C1798u;
            goto label_1c1798;
        }
    }
    ctx->pc = 0x1C1790u;
    // 0x1c1790: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1C1790u;
    {
        const bool branch_taken_0x1c1790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1790) {
            ctx->pc = 0x1C17D8u;
            goto label_1c17d8;
        }
    }
    ctx->pc = 0x1C1798u;
label_1c1798:
    // 0x1c1798: 0x3c024148  lui         $v0, 0x4148
    ctx->pc = 0x1c1798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16712 << 16));
    // 0x1c179c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c179cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c17a0: 0x0  nop
    ctx->pc = 0x1c17a0u;
    // NOP
    // 0x1c17a4: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c17a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c17a8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1C17A8u;
    {
        const bool branch_taken_0x1c17a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c17a8) {
            ctx->pc = 0x1C17D8u;
            goto label_1c17d8;
        }
    }
    ctx->pc = 0x1C17B0u;
label_1c17b0:
    // 0x1c17b0: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1c17b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1c17b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c17b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c17b8: 0x0  nop
    ctx->pc = 0x1c17b8u;
    // NOP
    // 0x1c17bc: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c17bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1c17c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C17C0u;
    {
        const bool branch_taken_0x1c17c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c17c0) {
            ctx->pc = 0x1C17D8u;
            goto label_1c17d8;
        }
    }
    ctx->pc = 0x1C17C8u;
label_1c17c8:
    // 0x1c17c8: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1c17c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1c17cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c17ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c17d0: 0x0  nop
    ctx->pc = 0x1c17d0u;
    // NOP
    // 0x1c17d4: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1c17d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_1c17d8:
    // 0x1c17d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1c17d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c17dc: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1c17dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1c17e0: 0x3445423f  ori         $a1, $v0, 0x423F
    ctx->pc = 0x1c17e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16959);
    // 0x1c17e4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1C17E4u;
    SET_GPR_U32(ctx, 31, 0x1C17ECu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1C17E4u, 0x1C17ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C17ECu;
label_1c17ec:
    // 0x1c17ec: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C17ECu;
    {
        const bool branch_taken_0x1c17ec = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1c17ec) {
            ctx->pc = 0x1C1808u;
            goto label_1c1808;
        }
    }
    ctx->pc = 0x1C17F4u;
    // 0x1c17f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c17f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c17f8: 0x0  nop
    ctx->pc = 0x1c17f8u;
    // NOP
    // 0x1c17fc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1c17fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1c1800: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C1800u;
    {
        const bool branch_taken_0x1c1800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1800) {
            ctx->pc = 0x1C1824u;
            goto label_1c1824;
        }
    }
    ctx->pc = 0x1C1808u;
label_1c1808:
    // 0x1c1808: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x1c1808u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1c180c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1c180cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_1c1810:
    // 0x1c1810: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1c1810u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_1c1814:
    // 0x1c1814: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1c1814u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1818: 0x0  nop
    ctx->pc = 0x1c1818u;
    // NOP
    // 0x1c181c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1c181cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1c1820: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1c1820u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1c1824:
    // 0x1c1824: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x1c1824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x1c1828: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x1c1828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x1c182c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c182cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1830: 0x0  nop
    ctx->pc = 0x1c1830u;
    // NOP
    // 0x1c1834: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1c1834u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1c1838: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x1c1838u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1c183c: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    ctx->pc = 0x1c183cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c1840: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1c1840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1844: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c1844u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c1848: 0x0  nop
    ctx->pc = 0x1c1848u;
    // NOP
    // 0x1c184c: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x1C184Cu;
    {
        const bool branch_taken_0x1c184c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c184c) {
            ctx->pc = 0x1C18C0u;
            goto label_1c18c0;
        }
    }
    ctx->pc = 0x1C1854u;
    // 0x1c1854: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1858: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1c1858u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c185c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1c185cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1c1860: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1860u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1864: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c1864u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c1868: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c186c: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c186cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c1870: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x1c1870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1c1874: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c1874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c1878: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c187c: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c187cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c1880: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1884: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c1884u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c1888: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x1c1888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1c188c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c188cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c1890: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1894: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c1894u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c1898: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c189c: 0xa0209fe5  sb          $zero, -0x601B($at)
    ctx->pc = 0x1c189cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x859FE5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE5u, _value); } while (0);
    // 0x1c18a0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c18a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c18a4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c18a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c18a8: 0xa0229fe6  sb          $v0, -0x601A($at)
    ctx->pc = 0x1c18a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x859FE6u, _value); } while (0);
    // 0x1c18ac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c18acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c18b0: 0xa3828aa4  sb          $v0, -0x755C($gp)
    ctx->pc = 0x1c18b0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c18b4: 0x24040097  addiu       $a0, $zero, 0x97
    ctx->pc = 0x1c18b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
    // 0x1c18b8: 0xc0525d8  jal         func_149760
    ctx->pc = 0x1C18B8u;
    SET_GPR_U32(ctx, 31, 0x1C18C0u);
    ctx->pc = 0x149760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149760u, 0x1C18B8u, 0x1C18C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C18C0u;
label_1c18c0:
    // 0x1c18c0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c18c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c18c4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c18c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c18c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C18C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C18C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C18D0u;
}
