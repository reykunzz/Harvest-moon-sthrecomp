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

// Function: sub_0013A880
// Address: 0x13a880 - 0x13aba0
void sub_0013A880_0x13a880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A880_0x13a880");
#endif

    switch (ctx->pc) {
        case 0x13a8c4u: goto label_13a8c4;
        case 0x13a964u: goto label_13a964;
        case 0x13a988u: goto label_13a988;
        case 0x13a9b0u: goto label_13a9b0;
        case 0x13a9bcu: goto label_13a9bc;
        case 0x13a9f8u: goto label_13a9f8;
        case 0x13aa0cu: goto label_13aa0c;
        case 0x13aa20u: goto label_13aa20;
        case 0x13aa34u: goto label_13aa34;
        case 0x13aac0u: goto label_13aac0;
        case 0x13ab30u: goto label_13ab30;
        default: break;
    }

    ctx->pc = 0x13a880u;

    // 0x13a880: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x13a880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x13a884: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x13a884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x13a888: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13a888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13a88c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13a88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13a890: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13a890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13a894: 0xa3a40098  sb          $a0, 0x98($sp)
    ctx->pc = 0x13a894u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 152), (uint8_t)GPR_U32(ctx, 4));
    // 0x13a898: 0xafa500a0  sw          $a1, 0xA0($sp)
    ctx->pc = 0x13a898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 5));
    // 0x13a89c: 0xe7ac00a8  swc1        $f12, 0xA8($sp)
    ctx->pc = 0x13a89cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x13a8a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13a8a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13a8a4: 0x0  nop
    ctx->pc = 0x13a8a4u;
    // NOP
    // 0x13a8a8: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x13a8a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x13a8ac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x13a8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13a8b0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x13a8b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a8b4: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x13a8b4u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13a8b8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x13a8b8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x13a8bc: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x13A8BCu;
    {
        const bool branch_taken_0x13a8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a8bc) {
            ctx->pc = 0x13AB70u;
            goto label_13ab70;
        }
    }
    ctx->pc = 0x13A8C4u;
label_13a8c4:
    // 0x13a8c4: 0x93a20098  lbu         $v0, 0x98($sp)
    ctx->pc = 0x13a8c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x13a8c8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13a8c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a8cc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13a8ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13a8d0: 0x106200a5  beq         $v1, $v0, . + 4 + (0xA5 << 2)
    ctx->pc = 0x13A8D0u;
    {
        const bool branch_taken_0x13a8d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13a8d0) {
            ctx->pc = 0x13AB68u;
            goto label_13ab68;
        }
    }
    ctx->pc = 0x13A8D8u;
    // 0x13a8d8: 0x93a20098  lbu         $v0, 0x98($sp)
    ctx->pc = 0x13a8d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x13a8dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a8e0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a8e4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a8e8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a8ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a8f0: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13a8f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a8f4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x13a8f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13a8f8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x13a8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13a8fc: 0x1062009a  beq         $v1, $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x13A8FCu;
    {
        const bool branch_taken_0x13a8fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13a8fc) {
            ctx->pc = 0x13AB68u;
            goto label_13ab68;
        }
    }
    ctx->pc = 0x13A904u;
    // 0x13a904: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x13a904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13a908: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x13a908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x13a90c: 0x10620096  beq         $v1, $v0, . + 4 + (0x96 << 2)
    ctx->pc = 0x13A90Cu;
    {
        const bool branch_taken_0x13a90c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13a90c) {
            ctx->pc = 0x13AB68u;
            goto label_13ab68;
        }
    }
    ctx->pc = 0x13A914u;
    // 0x13a914: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13a914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13a918: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a91c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a91cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a920: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a924: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a928: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13a928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13a92c: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x13a92cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x13a930: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13a930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a934: 0x1462008c  bne         $v1, $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x13A934u;
    {
        const bool branch_taken_0x13a934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x13a934) {
            ctx->pc = 0x13AB68u;
            goto label_13ab68;
        }
    }
    ctx->pc = 0x13A93Cu;
    // 0x13a93c: 0x93a20098  lbu         $v0, 0x98($sp)
    ctx->pc = 0x13a93cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x13a940: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a944: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a948: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a94c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a950: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a954: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13a954u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a958: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x13a958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x13a95c: 0xc049060  jal         func_124180
    ctx->pc = 0x13A95Cu;
    SET_GPR_U32(ctx, 31, 0x13A964u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x13A95Cu, 0x13A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A964u;
label_13a964:
    // 0x13a964: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13a964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13a968: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a96c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a96cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a970: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a974: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a978: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13a978u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a97c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x13a97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x13a980: 0xc049060  jal         func_124180
    ctx->pc = 0x13A980u;
    SET_GPR_U32(ctx, 31, 0x13A988u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x13A980u, 0x13A988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A988u;
label_13a988:
    // 0x13a988: 0x93a20098  lbu         $v0, 0x98($sp)
    ctx->pc = 0x13a988u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x13a98c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13a98cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13a990: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13a990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13a994: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13a994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13a998: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13a998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13a99c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13a99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13a9a0: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x13a9a0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13a9a4: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x13a9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x13a9a8: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x13A9A8u;
    SET_GPR_U32(ctx, 31, 0x13A9B0u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x13A9A8u, 0x13A9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A9B0u;
label_13a9b0:
    // 0x13a9b0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x13a9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x13a9b4: 0xc04a240  jal         func_128900
    ctx->pc = 0x13A9B4u;
    SET_GPR_U32(ctx, 31, 0x13A9BCu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x13A9B4u, 0x13A9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A9BCu;
label_13a9bc:
    // 0x13a9bc: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x13a9bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13a9c0: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x13a9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13a9c4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13a9c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13a9c8: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x13a9c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x13a9cc: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x13a9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13a9d0: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x13a9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13a9d4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13a9d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13a9d8: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x13a9d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x13a9dc: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x13a9dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13a9e0: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x13a9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13a9e4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13a9e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13a9e8: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x13a9e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x13a9ec: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x13a9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13a9f0: 0xc04a240  jal         func_128900
    ctx->pc = 0x13A9F0u;
    SET_GPR_U32(ctx, 31, 0x13A9F8u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x13A9F0u, 0x13A9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A9F8u;
label_13a9f8:
    // 0x13a9f8: 0x27a40084  addiu       $a0, $sp, 0x84
    ctx->pc = 0x13a9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x13a9fc: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x13a9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x13aa00: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x13aa00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13aa04: 0xc04a260  jal         func_128980
    ctx->pc = 0x13AA04u;
    SET_GPR_U32(ctx, 31, 0x13AA0Cu);
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x13AA04u, 0x13AA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AA0Cu;
label_13aa0c:
    // 0x13aa0c: 0x27a40088  addiu       $a0, $sp, 0x88
    ctx->pc = 0x13aa0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x13aa10: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x13aa10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x13aa14: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x13aa14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x13aa18: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x13AA18u;
    SET_GPR_U32(ctx, 31, 0x13AA20u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x13AA18u, 0x13AA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AA20u;
label_13aa20:
    // 0x13aa20: 0x93a40098  lbu         $a0, 0x98($sp)
    ctx->pc = 0x13aa20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x13aa24: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x13aa24u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x13aa28: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x13aa28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13aa2c: 0xc04e9d0  jal         func_13A740
    ctx->pc = 0x13AA2Cu;
    SET_GPR_U32(ctx, 31, 0x13AA34u);
    ctx->pc = 0x13A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A740u, 0x13AA2Cu, 0x13AA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AA34u;
label_13aa34:
    // 0x13aa34: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x13aa34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x13aa38: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x13aa38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13aa3c: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x13aa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x13aa40: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x13aa40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x13aa44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13aa44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13aa48: 0x0  nop
    ctx->pc = 0x13aa48u;
    // NOP
    // 0x13aa4c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x13aa4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13aa50: 0x0  nop
    ctx->pc = 0x13aa50u;
    // NOP
    // 0x13aa54: 0x45010044  bc1t        . + 4 + (0x44 << 2)
    ctx->pc = 0x13AA54u;
    {
        const bool branch_taken_0x13aa54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13aa54) {
            ctx->pc = 0x13AB68u;
            goto label_13ab68;
        }
    }
    ctx->pc = 0x13AA5Cu;
    // 0x13aa5c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13aa5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13aa60: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13aa60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13aa64: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13aa64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13aa68: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13aa68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13aa6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13aa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13aa70: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13aa70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13aa74: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x13aa74u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13aa78: 0x93a20098  lbu         $v0, 0x98($sp)
    ctx->pc = 0x13aa78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x13aa7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13aa7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13aa80: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13aa80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13aa84: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13aa84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13aa88: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13aa88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13aa8c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13aa8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13aa90: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13aa90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13aa94: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13aa94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13aa98: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13aa98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13aa9c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13aa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13aaa0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x13aaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13aaa4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13aaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x13aaa8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x13aaa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x13aaac: 0x94840008  lhu         $a0, 0x8($a0)
    ctx->pc = 0x13aaacu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x13aab0: 0xc7ac00a8  lwc1        $f12, 0xA8($sp)
    ctx->pc = 0x13aab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13aab4: 0x94650008  lhu         $a1, 0x8($v1)
    ctx->pc = 0x13aab4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13aab8: 0xc0492f8  jal         func_124BE0
    ctx->pc = 0x13AAB8u;
    SET_GPR_U32(ctx, 31, 0x13AAC0u);
    ctx->pc = 0x124BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124BE0u, 0x13AAB8u, 0x13AAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AAC0u;
label_13aac0:
    // 0x13aac0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13aac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13aac4: 0x16420028  bne         $s2, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x13AAC4u;
    {
        const bool branch_taken_0x13aac4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x13aac4) {
            ctx->pc = 0x13AB68u;
            goto label_13ab68;
        }
    }
    ctx->pc = 0x13AACCu;
    // 0x13aacc: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x13aaccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x13aad0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x13aad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x13aad4: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x13AAD4u;
    {
        const bool branch_taken_0x13aad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x13aad4) {
            ctx->pc = 0x13AB30u;
            goto label_13ab30;
        }
    }
    ctx->pc = 0x13AADCu;
    // 0x13aadc: 0xc7a10088  lwc1        $f1, 0x88($sp)
    ctx->pc = 0x13aadcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13aae0: 0xc7a0008c  lwc1        $f0, 0x8C($sp)
    ctx->pc = 0x13aae0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13aae4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x13aae4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13aae8: 0x0  nop
    ctx->pc = 0x13aae8u;
    // NOP
    // 0x13aaec: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x13AAECu;
    {
        const bool branch_taken_0x13aaec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x13aaec) {
            ctx->pc = 0x13AB68u;
            goto label_13ab68;
        }
    }
    ctx->pc = 0x13AAF4u;
    // 0x13aaf4: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x13aaf4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13aaf8: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x13aaf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13aafc: 0xe7a0008c  swc1        $f0, 0x8C($sp)
    ctx->pc = 0x13aafcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x13ab00: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x13ab00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13ab04: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x13ab04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13ab08: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x13ab08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x13ab0c: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x13ab0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x13ab10: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x13ab10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13ab14: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x13ab14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13ab18: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x13ab18u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x13ab1c: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x13ab1cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x13ab20: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x13ab20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x13ab24: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x13ab24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x13ab28: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x13AB28u;
    {
        const bool branch_taken_0x13ab28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ab28) {
            ctx->pc = 0x13AB68u;
            goto label_13ab68;
        }
    }
    ctx->pc = 0x13AB30u;
label_13ab30:
    // 0x13ab30: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x13ab30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13ab34: 0xe7a0008c  swc1        $f0, 0x8C($sp)
    ctx->pc = 0x13ab34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x13ab38: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x13ab38u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13ab3c: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x13ab3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13ab40: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x13ab40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13ab44: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x13ab44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x13ab48: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x13ab48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x13ab4c: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x13ab4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13ab50: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x13ab50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13ab54: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x13ab54u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x13ab58: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x13ab58u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x13ab5c: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x13ab5cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x13ab60: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x13ab60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x13ab64: 0x0  nop
    ctx->pc = 0x13ab64u;
    // NOP
label_13ab68:
    // 0x13ab68: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x13ab68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13ab6c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x13ab6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_13ab70:
    // 0x13ab70: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x13ab70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x13ab74: 0x28420080  slti        $v0, $v0, 0x80
    ctx->pc = 0x13ab74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x13ab78: 0x1440ff52  bnez        $v0, . + 4 + (-0xAE << 2)
    ctx->pc = 0x13AB78u;
    {
        const bool branch_taken_0x13ab78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13ab78) {
            ctx->pc = 0x13A8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13a8c4;
        }
    }
    ctx->pc = 0x13AB80u;
    // 0x13ab80: 0x72201628  paddub      $v0, $s1, $zero
    ctx->pc = 0x13ab80u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x13ab84: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x13ab84u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13ab88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13ab88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13ab8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13ab8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13ab90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13ab90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13ab94: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x13ab94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x13ab98: 0x3e00008  jr          $ra
    ctx->pc = 0x13AB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13ABA0u;
}
