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

// Function: sub_001487B0
// Address: 0x1487b0 - 0x148a00
void sub_001487B0_0x1487b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001487B0_0x1487b0");
#endif

    switch (ctx->pc) {
        case 0x1487ecu: goto label_1487ec;
        case 0x148804u: goto label_148804;
        case 0x148820u: goto label_148820;
        case 0x148840u: goto label_148840;
        case 0x148880u: goto label_148880;
        case 0x1488b4u: goto label_1488b4;
        case 0x1488e8u: goto label_1488e8;
        case 0x14891cu: goto label_14891c;
        case 0x148950u: goto label_148950;
        case 0x148984u: goto label_148984;
        case 0x1489b8u: goto label_1489b8;
        case 0x1489e4u: goto label_1489e4;
        default: break;
    }

    ctx->pc = 0x1487b0u;

    // 0x1487b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1487b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1487b4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1487b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1487b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1487b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1487bc: 0xa7a40030  sh          $a0, 0x30($sp)
    ctx->pc = 0x1487bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 4));
    // 0x1487c0: 0xa7a50038  sh          $a1, 0x38($sp)
    ctx->pc = 0x1487c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 5));
    // 0x1487c4: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x1487c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x1487c8: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x1487c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x1487cc: 0xafa80050  sw          $t0, 0x50($sp)
    ctx->pc = 0x1487ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 8));
    // 0x1487d0: 0xa3a90058  sb          $t1, 0x58($sp)
    ctx->pc = 0x1487d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 9));
    // 0x1487d4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1487d4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1487d8: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1487d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1487dc: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1487dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1487e0: 0x97a40030  lhu         $a0, 0x30($sp)
    ctx->pc = 0x1487e0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1487e4: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x1487E4u;
    SET_GPR_U32(ctx, 31, 0x1487ECu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x1487E4u, 0x1487ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1487ECu;
label_1487ec:
    // 0x1487ec: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1487ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1487f0: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1487f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1487f4: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x1487f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1487f8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1487f8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1487fc: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1487FCu;
    SET_GPR_U32(ctx, 31, 0x148804u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1487FCu, 0x148804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148804u;
label_148804:
    // 0x148804: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x148804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x148808: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x148808u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x14880c: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x14880cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x148810: 0x34461000  ori         $a2, $v0, 0x1000
    ctx->pc = 0x148810u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148814: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x148814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x148818: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x148818u;
    SET_GPR_U32(ctx, 31, 0x148820u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x148818u, 0x148820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148820u;
label_148820:
    // 0x148820: 0x3c020194  lui         $v0, 0x194
    ctx->pc = 0x148820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)404 << 16));
    // 0x148824: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x148824u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148828: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x148828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x14882c: 0x97a60038  lhu         $a2, 0x38($sp)
    ctx->pc = 0x14882cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x148830: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x148830u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x148834: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x148834u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x148838: 0xc052388  jal         func_148E20
    ctx->pc = 0x148838u;
    SET_GPR_U32(ctx, 31, 0x148840u);
    ctx->pc = 0x148E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148E20u, 0x148838u, 0x148840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148840u;
label_148840:
    // 0x148840: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x148840u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x148844: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x148844u;
    {
        const bool branch_taken_0x148844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x148844) {
            ctx->pc = 0x1489E4u;
            goto label_1489e4;
        }
    }
    ctx->pc = 0x14884Cu;
    // 0x14884c: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x14884cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x148850: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x148850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x148854: 0x30430100  andi        $v1, $v0, 0x100
    ctx->pc = 0x148854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x148858: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x148858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14885c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x14885Cu;
    {
        const bool branch_taken_0x14885c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14885c) {
            ctx->pc = 0x148880u;
            goto label_148880;
        }
    }
    ctx->pc = 0x148864u;
    // 0x148864: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x148864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
    // 0x148868: 0x3450b000  ori         $s0, $v0, 0xB000
    ctx->pc = 0x148868u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x14886c: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x14886cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x148870: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x148870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x148874: 0xa782885c  sh          $v0, -0x77A4($gp)
    ctx->pc = 0x148874u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 2));
    // 0x148878: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x148878u;
    {
        const bool branch_taken_0x148878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148878) {
            ctx->pc = 0x1489CCu;
            goto label_1489cc;
        }
    }
    ctx->pc = 0x148880u;
label_148880:
    // 0x148880: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x148880u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x148884: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x148884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x148888: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x148888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x14888c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x14888cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x148890: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x148890u;
    {
        const bool branch_taken_0x148890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x148890) {
            ctx->pc = 0x1488B4u;
            goto label_1488b4;
        }
    }
    ctx->pc = 0x148898u;
    // 0x148898: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x148898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
    // 0x14889c: 0x34507000  ori         $s0, $v0, 0x7000
    ctx->pc = 0x14889cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1488a0: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x1488a0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x1488a4: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1488a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1488a8: 0xa782885c  sh          $v0, -0x77A4($gp)
    ctx->pc = 0x1488a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 2));
    // 0x1488ac: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1488ACu;
    {
        const bool branch_taken_0x1488ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1488ac) {
            ctx->pc = 0x1489CCu;
            goto label_1489cc;
        }
    }
    ctx->pc = 0x1488B4u;
label_1488b4:
    // 0x1488b4: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x1488b4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x1488b8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1488b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1488bc: 0x30430040  andi        $v1, $v0, 0x40
    ctx->pc = 0x1488bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1488c0: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1488c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1488c4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1488C4u;
    {
        const bool branch_taken_0x1488c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1488c4) {
            ctx->pc = 0x1488E8u;
            goto label_1488e8;
        }
    }
    ctx->pc = 0x1488CCu;
    // 0x1488cc: 0x3c020177  lui         $v0, 0x177
    ctx->pc = 0x1488ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)375 << 16));
    // 0x1488d0: 0x34503000  ori         $s0, $v0, 0x3000
    ctx->pc = 0x1488d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x1488d4: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x1488d4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x1488d8: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x1488d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x1488dc: 0xa782885c  sh          $v0, -0x77A4($gp)
    ctx->pc = 0x1488dcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 2));
    // 0x1488e0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1488E0u;
    {
        const bool branch_taken_0x1488e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1488e0) {
            ctx->pc = 0x1489CCu;
            goto label_1489cc;
        }
    }
    ctx->pc = 0x1488E8u;
label_1488e8:
    // 0x1488e8: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x1488e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x1488ec: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1488ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1488f0: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x1488f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1488f4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1488f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1488f8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1488F8u;
    {
        const bool branch_taken_0x1488f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1488f8) {
            ctx->pc = 0x14891Cu;
            goto label_14891c;
        }
    }
    ctx->pc = 0x148900u;
    // 0x148900: 0x3c020176  lui         $v0, 0x176
    ctx->pc = 0x148900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)374 << 16));
    // 0x148904: 0x3450f000  ori         $s0, $v0, 0xF000
    ctx->pc = 0x148904u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x148908: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x148908u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x14890c: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x14890cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x148910: 0xa782885c  sh          $v0, -0x77A4($gp)
    ctx->pc = 0x148910u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 2));
    // 0x148914: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x148914u;
    {
        const bool branch_taken_0x148914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148914) {
            ctx->pc = 0x1489CCu;
            goto label_1489cc;
        }
    }
    ctx->pc = 0x14891Cu;
label_14891c:
    // 0x14891c: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x14891cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x148920: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x148920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x148924: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x148924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x148928: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x148928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14892c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x14892Cu;
    {
        const bool branch_taken_0x14892c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14892c) {
            ctx->pc = 0x148950u;
            goto label_148950;
        }
    }
    ctx->pc = 0x148934u;
    // 0x148934: 0x3c020176  lui         $v0, 0x176
    ctx->pc = 0x148934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)374 << 16));
    // 0x148938: 0x3450b000  ori         $s0, $v0, 0xB000
    ctx->pc = 0x148938u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x14893c: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x14893cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x148940: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x148940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x148944: 0xa782885c  sh          $v0, -0x77A4($gp)
    ctx->pc = 0x148944u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 2));
    // 0x148948: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x148948u;
    {
        const bool branch_taken_0x148948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148948) {
            ctx->pc = 0x1489CCu;
            goto label_1489cc;
        }
    }
    ctx->pc = 0x148950u;
label_148950:
    // 0x148950: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x148950u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x148954: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x148954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x148958: 0x30430008  andi        $v1, $v0, 0x8
    ctx->pc = 0x148958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x14895c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x14895cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x148960: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x148960u;
    {
        const bool branch_taken_0x148960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x148960) {
            ctx->pc = 0x148984u;
            goto label_148984;
        }
    }
    ctx->pc = 0x148968u;
    // 0x148968: 0x3c020176  lui         $v0, 0x176
    ctx->pc = 0x148968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)374 << 16));
    // 0x14896c: 0x34507000  ori         $s0, $v0, 0x7000
    ctx->pc = 0x14896cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x148970: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x148970u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x148974: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x148974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x148978: 0xa782885c  sh          $v0, -0x77A4($gp)
    ctx->pc = 0x148978u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 2));
    // 0x14897c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x14897Cu;
    {
        const bool branch_taken_0x14897c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14897c) {
            ctx->pc = 0x1489CCu;
            goto label_1489cc;
        }
    }
    ctx->pc = 0x148984u;
label_148984:
    // 0x148984: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x148984u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x148988: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x148988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x14898c: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x14898cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x148990: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x148990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x148994: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x148994u;
    {
        const bool branch_taken_0x148994 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x148994) {
            ctx->pc = 0x1489B8u;
            goto label_1489b8;
        }
    }
    ctx->pc = 0x14899Cu;
    // 0x14899c: 0x3c020176  lui         $v0, 0x176
    ctx->pc = 0x14899cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)374 << 16));
    // 0x1489a0: 0x34503000  ori         $s0, $v0, 0x3000
    ctx->pc = 0x1489a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x1489a4: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x1489a4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x1489a8: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x1489a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x1489ac: 0xa782885c  sh          $v0, -0x77A4($gp)
    ctx->pc = 0x1489acu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 2));
    // 0x1489b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1489B0u;
    {
        const bool branch_taken_0x1489b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1489b0) {
            ctx->pc = 0x1489CCu;
            goto label_1489cc;
        }
    }
    ctx->pc = 0x1489B8u;
label_1489b8:
    // 0x1489b8: 0x3c020175  lui         $v0, 0x175
    ctx->pc = 0x1489b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)373 << 16));
    // 0x1489bc: 0x3450f000  ori         $s0, $v0, 0xF000
    ctx->pc = 0x1489bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x1489c0: 0x9782885c  lhu         $v0, -0x77A4($gp)
    ctx->pc = 0x1489c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x1489c4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1489c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1489c8: 0xa782885c  sh          $v0, -0x77A4($gp)
    ctx->pc = 0x1489c8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 2));
label_1489cc:
    // 0x1489cc: 0x3c02019e  lui         $v0, 0x19E
    ctx->pc = 0x1489ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)414 << 16));
    // 0x1489d0: 0x34451000  ori         $a1, $v0, 0x1000
    ctx->pc = 0x1489d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x1489d4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1489d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1489d8: 0x72003628  paddub      $a2, $s0, $zero
    ctx->pc = 0x1489d8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1489dc: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1489DCu;
    SET_GPR_U32(ctx, 31, 0x1489E4u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1489DCu, 0x1489E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1489E4u;
label_1489e4:
    // 0x1489e4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1489e4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1489e8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1489e8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1489ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1489ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1489f0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1489f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1489f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1489F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1489F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1489FCu;
    // 0x1489fc: 0x0  nop
    ctx->pc = 0x1489fcu;
    // NOP
    ctx->pc = 0x148a00u;
}
