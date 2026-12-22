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

// Function: sub_001506E0
// Address: 0x1506e0 - 0x1508d0
void sub_001506E0_0x1506e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001506E0_0x1506e0");
#endif

    switch (ctx->pc) {
        case 0x150754u: goto label_150754;
        case 0x1507bcu: goto label_1507bc;
        case 0x1507ccu: goto label_1507cc;
        case 0x15080cu: goto label_15080c;
        case 0x150814u: goto label_150814;
        case 0x150824u: goto label_150824;
        case 0x150838u: goto label_150838;
        case 0x150840u: goto label_150840;
        case 0x150880u: goto label_150880;
        case 0x150888u: goto label_150888;
        case 0x150898u: goto label_150898;
        case 0x1508c0u: goto label_1508c0;
        default: break;
    }

    ctx->pc = 0x1506e0u;

    // 0x1506e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1506e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1506e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1506e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1506e8: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x1506e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x1506ec: 0xa3a50040  sb          $a1, 0x40($sp)
    ctx->pc = 0x1506ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 5));
    // 0x1506f0: 0xa3a60048  sb          $a2, 0x48($sp)
    ctx->pc = 0x1506f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 6));
    // 0x1506f4: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x1506f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1506f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1506f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1506fc: 0x28610012  slti        $at, $v1, 0x12
    ctx->pc = 0x1506fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x150700: 0x1020006f  beqz        $at, . + 4 + (0x6F << 2)
    ctx->pc = 0x150700u;
    {
        const bool branch_taken_0x150700 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x150700) {
            ctx->pc = 0x1508C0u;
            goto label_1508c0;
        }
    }
    ctx->pc = 0x150708u;
    // 0x150708: 0x93a30048  lbu         $v1, 0x48($sp)
    ctx->pc = 0x150708u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x15070c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x15070cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x150710: 0x1460004b  bnez        $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x150710u;
    {
        const bool branch_taken_0x150710 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x150710) {
            ctx->pc = 0x150840u;
            goto label_150840;
        }
    }
    ctx->pc = 0x150718u;
    // 0x150718: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x150718u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15071c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15071cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x150720: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x150720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x150724: 0x10830066  beq         $a0, $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x150724u;
    {
        const bool branch_taken_0x150724 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x150724) {
            ctx->pc = 0x1508C0u;
            goto label_1508c0;
        }
    }
    ctx->pc = 0x15072Cu;
    // 0x15072c: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x15072cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x150730: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150734: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x150734u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x150738: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x150738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x15073c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x15073cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x150740: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x150744: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x150744u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x150748: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x150748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15074c: 0xc049060  jal         func_124180
    ctx->pc = 0x15074Cu;
    SET_GPR_U32(ctx, 31, 0x150754u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x15074Cu, 0x150754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150754u;
label_150754:
    // 0x150754: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x150754u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x150758: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x150758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15075c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15075cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x150760: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x150760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x150764: 0x24422590  addiu       $v0, $v0, 0x2590
    ctx->pc = 0x150764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9616));
    // 0x150768: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15076c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x15076cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x150770: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x150770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x150774: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x150774u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x150778: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x150778u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x15077c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x15077cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x150780: 0x0  nop
    ctx->pc = 0x150780u;
    // NOP
    // 0x150784: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x150784u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x150788: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x150788u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15078c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15078cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150790: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x150790u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x150794: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x150794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x150798: 0x24422590  addiu       $v0, $v0, 0x2590
    ctx->pc = 0x150798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9616));
    // 0x15079c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15079cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1507a0: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1507a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1507a4: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1507a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1507a8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1507a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1507ac: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1507acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1507b0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1507b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1507b4: 0xc04a240  jal         func_128900
    ctx->pc = 0x1507B4u;
    SET_GPR_U32(ctx, 31, 0x1507BCu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1507B4u, 0x1507BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1507BCu;
label_1507bc:
    // 0x1507bc: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x1507bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1507c0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1507c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1507c4: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1507C4u;
    SET_GPR_U32(ctx, 31, 0x1507CCu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1507C4u, 0x1507CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1507CCu;
label_1507cc:
    // 0x1507cc: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x1507ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1507d0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1507d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1507d4: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1507d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1507d8: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1507D8u;
    {
        const bool branch_taken_0x1507d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1507d8) {
            ctx->pc = 0x150814u;
            goto label_150814;
        }
    }
    ctx->pc = 0x1507E0u;
    // 0x1507e0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1507e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1507e4: 0x90229962  lbu         $v0, -0x669E($at)
    ctx->pc = 0x1507e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859962u));
    // 0x1507e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1507e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1507ec: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x1507ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1507f0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1507f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1507f4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1507F4u;
    {
        const bool branch_taken_0x1507f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1507f4) {
            ctx->pc = 0x150814u;
            goto label_150814;
        }
    }
    ctx->pc = 0x1507FCu;
    // 0x1507fc: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x1507fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x150800: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x150800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x150804: 0xc04e0d8  jal         func_138360
    ctx->pc = 0x150804u;
    SET_GPR_U32(ctx, 31, 0x15080Cu);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x150804u, 0x15080Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15080Cu;
label_15080c:
    // 0x15080c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15080Cu;
    {
        const bool branch_taken_0x15080c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15080c) {
            ctx->pc = 0x150824u;
            goto label_150824;
        }
    }
    ctx->pc = 0x150814u;
label_150814:
    // 0x150814: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x150814u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x150818: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x150818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x15081c: 0xc04e150  jal         func_138540
    ctx->pc = 0x15081Cu;
    SET_GPR_U32(ctx, 31, 0x150824u);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x15081Cu, 0x150824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150824u;
label_150824:
    // 0x150824: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x150824u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x150828: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x150828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15082c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x15082cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x150830: 0xc04e988  jal         func_13A620
    ctx->pc = 0x150830u;
    SET_GPR_U32(ctx, 31, 0x150838u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x150830u, 0x150838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150838u;
label_150838:
    // 0x150838: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x150838u;
    {
        const bool branch_taken_0x150838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150838) {
            ctx->pc = 0x1508C0u;
            goto label_1508c0;
        }
    }
    ctx->pc = 0x150840u;
label_150840:
    // 0x150840: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x150840u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x150844: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x150844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150848: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x150848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x15084c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x15084Cu;
    {
        const bool branch_taken_0x15084c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15084c) {
            ctx->pc = 0x150888u;
            goto label_150888;
        }
    }
    ctx->pc = 0x150854u;
    // 0x150854: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x150854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x150858: 0x90229962  lbu         $v0, -0x669E($at)
    ctx->pc = 0x150858u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859962u));
    // 0x15085c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x15085cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150860: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x150860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x150864: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x150864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x150868: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x150868u;
    {
        const bool branch_taken_0x150868 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x150868) {
            ctx->pc = 0x150888u;
            goto label_150888;
        }
    }
    ctx->pc = 0x150870u;
    // 0x150870: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x150870u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x150874: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x150874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x150878: 0xc04e0d8  jal         func_138360
    ctx->pc = 0x150878u;
    SET_GPR_U32(ctx, 31, 0x150880u);
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x150878u, 0x150880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150880u;
label_150880:
    // 0x150880: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x150880u;
    {
        const bool branch_taken_0x150880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150880) {
            ctx->pc = 0x150898u;
            goto label_150898;
        }
    }
    ctx->pc = 0x150888u;
label_150888:
    // 0x150888: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x150888u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15088c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x15088cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x150890: 0xc04e150  jal         func_138540
    ctx->pc = 0x150890u;
    SET_GPR_U32(ctx, 31, 0x150898u);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x150890u, 0x150898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150898u;
label_150898:
    // 0x150898: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x150898u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x15089c: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x15089cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x1508a0: 0xa782885c  sh          $v0, -0x77A4($gp)
    ctx->pc = 0x1508a0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 2));
    // 0x1508a4: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1508a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1508a8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1508a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1508ac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1508acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1508b0: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1508b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1508b4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1508b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1508b8: 0xc04da24  jal         func_136890
    ctx->pc = 0x1508B8u;
    SET_GPR_U32(ctx, 31, 0x1508C0u);
    ctx->pc = 0x136890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136890u, 0x1508B8u, 0x1508C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1508C0u;
label_1508c0:
    // 0x1508c0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1508c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1508c4: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1508c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1508c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1508C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1508C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1508D0u;
}
