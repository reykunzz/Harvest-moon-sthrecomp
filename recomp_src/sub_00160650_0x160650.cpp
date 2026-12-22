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

// Function: sub_00160650
// Address: 0x160650 - 0x160c50
void sub_00160650_0x160650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160650_0x160650");
#endif

    switch (ctx->pc) {
        case 0x1606a8u: goto label_1606a8;
        case 0x1606d8u: goto label_1606d8;
        case 0x160710u: goto label_160710;
        case 0x1607b8u: goto label_1607b8;
        case 0x1607f4u: goto label_1607f4;
        case 0x160848u: goto label_160848;
        case 0x1608a0u: goto label_1608a0;
        case 0x160918u: goto label_160918;
        case 0x160950u: goto label_160950;
        case 0x160974u: goto label_160974;
        case 0x1609b0u: goto label_1609b0;
        case 0x160a34u: goto label_160a34;
        case 0x160aa8u: goto label_160aa8;
        case 0x160b3cu: goto label_160b3c;
        case 0x160b54u: goto label_160b54;
        case 0x160b9cu: goto label_160b9c;
        case 0x160ba8u: goto label_160ba8;
        case 0x160bb4u: goto label_160bb4;
        default: break;
    }

    ctx->pc = 0x160650u;

    // 0x160650: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x160650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x160654: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x160654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x160658: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x160658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x16065c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x16065cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x160660: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x160660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x160664: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x160664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x160668: 0xa3a40078  sb          $a0, 0x78($sp)
    ctx->pc = 0x160668u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 120), (uint8_t)GPR_U32(ctx, 4));
    // 0x16066c: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x16066cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x160670: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x160670u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x160674: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x160674u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x160678: 0x70009e28  paddub      $s3, $zero, $zero
    ctx->pc = 0x160678u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x16067c: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x16067cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x160680: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160684: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160684u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x160688: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16068c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x16068cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x160690: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160694: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x160694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x160698: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16069c: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x16069cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x1606a0: 0xc052360  jal         func_148D80
    ctx->pc = 0x1606A0u;
    SET_GPR_U32(ctx, 31, 0x1606A8u);
    ctx->pc = 0x148D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148D80u, 0x1606A0u, 0x1606A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1606A8u;
label_1606a8:
    // 0x1606a8: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1606a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1606ac: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1606acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1606b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1606b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1606b4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1606b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1606b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1606b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1606bc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1606bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1606c0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1606c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1606c4: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x1606c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x1606c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1606c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1606cc: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x1606ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x1606d0: 0xc052330  jal         func_148CC0
    ctx->pc = 0x1606D0u;
    SET_GPR_U32(ctx, 31, 0x1606D8u);
    ctx->pc = 0x148CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148CC0u, 0x1606D0u, 0x1606D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1606D8u;
label_1606d8:
    // 0x1606d8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1606d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1606dc: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1606dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1606e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1606e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1606e4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1606e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1606e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1606e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1606ec: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1606ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1606f0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1606f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1606f4: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x1606f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x1606f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1606f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1606fc: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1606fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x160700: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x160700u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160704: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x160704u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x160708: 0xc05609c  jal         func_158270
    ctx->pc = 0x160708u;
    SET_GPR_U32(ctx, 31, 0x160710u);
    ctx->pc = 0x158270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158270u, 0x160708u, 0x160710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160710u;
label_160710:
    // 0x160710: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x160710u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160714: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x160714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x160718: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x160718u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x16071c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x16071Cu;
    {
        const bool branch_taken_0x16071c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x16071c) {
            ctx->pc = 0x16072Cu;
            goto label_16072c;
        }
    }
    ctx->pc = 0x160724u;
    // 0x160724: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x160724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x160728: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x160728u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_16072c:
    // 0x16072c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x16072cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x160730: 0x2841000c  slti        $at, $v0, 0xC
    ctx->pc = 0x160730u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x160734: 0x14200017  bnez        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x160734u;
    {
        const bool branch_taken_0x160734 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x160734) {
            ctx->pc = 0x160794u;
            goto label_160794;
        }
    }
    ctx->pc = 0x16073Cu;
    // 0x16073c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x16073cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x160740: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x160740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x160744: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x160744u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160748: 0x0  nop
    ctx->pc = 0x160748u;
    // NOP
    // 0x16074c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x16074cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x160750: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x160750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x160754: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x160754u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160758: 0x0  nop
    ctx->pc = 0x160758u;
    // NOP
    // 0x16075c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x16075cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x160760: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x160760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x160764: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x160764u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160768: 0x0  nop
    ctx->pc = 0x160768u;
    // NOP
    // 0x16076c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x16076cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x160770: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x160770u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x160774: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160778: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x16077c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16077cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160780: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x160780u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x160784: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160788: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x160788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x16078c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16078cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160790: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x160790u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_160794:
    // 0x160794: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x160794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x160798: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x160798u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16079c: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16079Cu;
    {
        const bool branch_taken_0x16079c = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x16079c) {
            ctx->pc = 0x1607B8u;
            goto label_1607b8;
        }
    }
    ctx->pc = 0x1607A4u;
    // 0x1607a4: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1607a4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1607a8: 0x0  nop
    ctx->pc = 0x1607a8u;
    // NOP
    // 0x1607ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1607acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1607b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1607B0u;
    {
        const bool branch_taken_0x1607b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1607b0) {
            ctx->pc = 0x1607D4u;
            goto label_1607d4;
        }
    }
    ctx->pc = 0x1607B8u;
label_1607b8:
    // 0x1607b8: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x1607b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x1607bc: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1607bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1607c0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1607c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1607c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1607c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1607c8: 0x0  nop
    ctx->pc = 0x1607c8u;
    // NOP
    // 0x1607cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1607ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1607d0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1607d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1607d4:
    // 0x1607d4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1607d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1607d8: 0x6600006  bltz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1607D8u;
    {
        const bool branch_taken_0x1607d8 = (GPR_S64(ctx, 19) < 0);
        if (branch_taken_0x1607d8) {
            ctx->pc = 0x1607F4u;
            goto label_1607f4;
        }
    }
    ctx->pc = 0x1607E0u;
    // 0x1607e0: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x1607e0u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1607e4: 0x0  nop
    ctx->pc = 0x1607e4u;
    // NOP
    // 0x1607e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1607e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1607ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1607ECu;
    {
        const bool branch_taken_0x1607ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1607ec) {
            ctx->pc = 0x160810u;
            goto label_160810;
        }
    }
    ctx->pc = 0x1607F4u;
label_1607f4:
    // 0x1607f4: 0x131842  srl         $v1, $s3, 1
    ctx->pc = 0x1607f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
    // 0x1607f8: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x1607f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x1607fc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1607fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x160800: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x160800u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160804: 0x0  nop
    ctx->pc = 0x160804u;
    // NOP
    // 0x160808: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x160808u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x16080c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x16080cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_160810:
    // 0x160810: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x160810u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x160814: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x160814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x160818: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x160818u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16081c: 0x0  nop
    ctx->pc = 0x16081cu;
    // NOP
    // 0x160820: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x160820u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x160824: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x160824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x160828: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x160828u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16082c: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16082Cu;
    {
        const bool branch_taken_0x16082c = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x16082c) {
            ctx->pc = 0x160848u;
            goto label_160848;
        }
    }
    ctx->pc = 0x160834u;
    // 0x160834: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x160834u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160838: 0x0  nop
    ctx->pc = 0x160838u;
    // NOP
    // 0x16083c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x16083cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x160840: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x160840u;
    {
        const bool branch_taken_0x160840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160840) {
            ctx->pc = 0x160864u;
            goto label_160864;
        }
    }
    ctx->pc = 0x160848u;
label_160848:
    // 0x160848: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x160848u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x16084c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x16084cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x160850: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x160850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x160854: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x160854u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160858: 0x0  nop
    ctx->pc = 0x160858u;
    // NOP
    // 0x16085c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x16085cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x160860: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x160860u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_160864:
    // 0x160864: 0x46000b42  mul.s       $f13, $f1, $f0
    ctx->pc = 0x160864u;
    ctx->f[13] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x160868: 0x3c023f60  lui         $v0, 0x3F60
    ctx->pc = 0x160868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16224 << 16));
    // 0x16086c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x16086cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x160870: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x160870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x160874: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x160874u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x160878: 0x3c023d80  lui         $v0, 0x3D80
    ctx->pc = 0x160878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15744 << 16));
    // 0x16087c: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x16087cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x160880: 0x3c023e40  lui         $v0, 0x3E40
    ctx->pc = 0x160880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15936 << 16));
    // 0x160884: 0x44828800  mtc1        $v0, $f17
    ctx->pc = 0x160884u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x160888: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x160888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16088c: 0x240501e0  addiu       $a1, $zero, 0x1E0
    ctx->pc = 0x16088cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    // 0x160890: 0x24060752  addiu       $a2, $zero, 0x752
    ctx->pc = 0x160890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1874));
    // 0x160894: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x160894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160898: 0xc05477c  jal         func_151DF0
    ctx->pc = 0x160898u;
    SET_GPR_U32(ctx, 31, 0x1608A0u);
    ctx->pc = 0x151DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151DF0u, 0x160898u, 0x1608A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1608A0u;
label_1608a0:
    // 0x1608a0: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x1608a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1608a4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1608a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1608a8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1608a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1608ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1608acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1608b0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1608b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1608b4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1608b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1608b8: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x1608b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x1608bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1608bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1608c0: 0x93a30078  lbu         $v1, 0x78($sp)
    ctx->pc = 0x1608c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1608c4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1608c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1608c8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1608c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1608cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1608ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1608d0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1608d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1608d4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1608d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1608d8: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x1608d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x1608dc: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x1608dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1608e0: 0x93a30078  lbu         $v1, 0x78($sp)
    ctx->pc = 0x1608e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1608e4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1608e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1608e8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1608e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1608ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1608ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1608f0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1608f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1608f4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1608f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1608f8: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x1608f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x1608fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1608fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160900: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x160900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160904: 0xc44c000c  lwc1        $f12, 0xC($v0)
    ctx->pc = 0x160904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x160908: 0xc4ad0010  lwc1        $f13, 0x10($a1)
    ctx->pc = 0x160908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x16090c: 0xc46e0014  lwc1        $f14, 0x14($v1)
    ctx->pc = 0x16090cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x160910: 0xc0547b0  jal         func_151EC0
    ctx->pc = 0x160910u;
    SET_GPR_U32(ctx, 31, 0x160918u);
    ctx->pc = 0x151EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151EC0u, 0x160910u, 0x160918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160918u;
label_160918:
    // 0x160918: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x160918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x16091c: 0x3c020006  lui         $v0, 0x6
    ctx->pc = 0x16091cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6 << 16));
    // 0x160920: 0x3442a000  ori         $v0, $v0, 0xA000
    ctx->pc = 0x160920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x160924: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x160924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x160928: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x160928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16092c: 0x24050229  addiu       $a1, $zero, 0x229
    ctx->pc = 0x16092cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 553));
    // 0x160930: 0x24060799  addiu       $a2, $zero, 0x799
    ctx->pc = 0x160930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1945));
    // 0x160934: 0x24070046  addiu       $a3, $zero, 0x46
    ctx->pc = 0x160934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x160938: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x160938u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16093c: 0x72004e28  paddub      $t1, $s0, $zero
    ctx->pc = 0x16093cu;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x160940: 0x72205628  paddub      $t2, $s1, $zero
    ctx->pc = 0x160940u;
    SET_GPR_VEC(ctx, 10, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x160944: 0x70005e28  paddub      $t3, $zero, $zero
    ctx->pc = 0x160944u;
    SET_GPR_VEC(ctx, 11, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x160948: 0xc054810  jal         func_152040
    ctx->pc = 0x160948u;
    SET_GPR_U32(ctx, 31, 0x160950u);
    ctx->pc = 0x152040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152040u, 0x160948u, 0x160950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160950u;
label_160950:
    // 0x160950: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x160950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x160954: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x160954u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x160958: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x160958u;
    {
        const bool branch_taken_0x160958 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x160958) {
            ctx->pc = 0x160974u;
            goto label_160974;
        }
    }
    ctx->pc = 0x160960u;
    // 0x160960: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x160960u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160964: 0x0  nop
    ctx->pc = 0x160964u;
    // NOP
    // 0x160968: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x160968u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x16096c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16096Cu;
    {
        const bool branch_taken_0x16096c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16096c) {
            ctx->pc = 0x160990u;
            goto label_160990;
        }
    }
    ctx->pc = 0x160974u;
label_160974:
    // 0x160974: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x160974u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x160978: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x160978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x16097c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x16097cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x160980: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x160980u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160984: 0x0  nop
    ctx->pc = 0x160984u;
    // NOP
    // 0x160988: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x160988u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x16098c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x16098cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_160990:
    // 0x160990: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x160990u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x160994: 0x6600006  bltz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x160994u;
    {
        const bool branch_taken_0x160994 = (GPR_S64(ctx, 19) < 0);
        if (branch_taken_0x160994) {
            ctx->pc = 0x1609B0u;
            goto label_1609b0;
        }
    }
    ctx->pc = 0x16099Cu;
    // 0x16099c: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x16099cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1609a0: 0x0  nop
    ctx->pc = 0x1609a0u;
    // NOP
    // 0x1609a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1609a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1609a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1609A8u;
    {
        const bool branch_taken_0x1609a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1609a8) {
            ctx->pc = 0x1609CCu;
            goto label_1609cc;
        }
    }
    ctx->pc = 0x1609B0u;
label_1609b0:
    // 0x1609b0: 0x131842  srl         $v1, $s3, 1
    ctx->pc = 0x1609b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
    // 0x1609b4: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x1609b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x1609b8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1609b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1609bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1609bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1609c0: 0x0  nop
    ctx->pc = 0x1609c0u;
    // NOP
    // 0x1609c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1609c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1609c8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1609c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1609cc:
    // 0x1609cc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1609ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1609d0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1609d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1609d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1609d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1609d8: 0x0  nop
    ctx->pc = 0x1609d8u;
    // NOP
    // 0x1609dc: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x1609dcu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1609e0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1609e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1609e4: 0xc4203f84  lwc1        $f0, 0x3F84($at)
    ctx->pc = 0x1609e4u;
    { uint32_t bits = FAST_READ32(0x833F84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1609e8: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x1609e8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1609ec: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x1609ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x1609f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1609f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1609f4: 0x0  nop
    ctx->pc = 0x1609f4u;
    // NOP
    // 0x1609f8: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x1609f8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1609fc: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1609fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x160a00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x160a00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160a04: 0x0  nop
    ctx->pc = 0x160a04u;
    // NOP
    // 0x160a08: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x160a08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x160a0c: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x160a0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x160a10: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x160a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x160a14: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x160a14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x160a18: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x160A18u;
    {
        const bool branch_taken_0x160a18 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x160a18) {
            ctx->pc = 0x160A34u;
            goto label_160a34;
        }
    }
    ctx->pc = 0x160A20u;
    // 0x160a20: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x160a20u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160a24: 0x0  nop
    ctx->pc = 0x160a24u;
    // NOP
    // 0x160a28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x160a28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x160a2c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x160A2Cu;
    {
        const bool branch_taken_0x160a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x160a2c) {
            ctx->pc = 0x160A50u;
            goto label_160a50;
        }
    }
    ctx->pc = 0x160A34u;
label_160a34:
    // 0x160a34: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x160a34u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x160a38: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x160a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x160a3c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x160a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x160a40: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x160a40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160a44: 0x0  nop
    ctx->pc = 0x160a44u;
    // NOP
    // 0x160a48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x160a48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x160a4c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x160a4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_160a50:
    // 0x160a50: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x160a50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x160a54: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x160a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x160a58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x160a58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160a5c: 0x0  nop
    ctx->pc = 0x160a5cu;
    // NOP
    // 0x160a60: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x160a60u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x160a64: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x160a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x160a68: 0xc4203f88  lwc1        $f0, 0x3F88($at)
    ctx->pc = 0x160a68u;
    { uint32_t bits = FAST_READ32(0x833F88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x160a6c: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x160a6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x160a70: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x160a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x160a74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x160a74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160a78: 0x0  nop
    ctx->pc = 0x160a78u;
    // NOP
    // 0x160a7c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x160a7cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x160a80: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x160a80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x160a84: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x160a84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x160a88: 0xc4203f8c  lwc1        $f0, 0x3F8C($at)
    ctx->pc = 0x160a88u;
    { uint32_t bits = FAST_READ32(0x833F8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x160a8c: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x160a8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x160a90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x160a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160a94: 0xc7ac0064  lwc1        $f12, 0x64($sp)
    ctx->pc = 0x160a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x160a98: 0xc7ad0068  lwc1        $f13, 0x68($sp)
    ctx->pc = 0x160a98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x160a9c: 0xc7ae006c  lwc1        $f14, 0x6C($sp)
    ctx->pc = 0x160a9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x160aa0: 0xc054a88  jal         func_152A20
    ctx->pc = 0x160AA0u;
    SET_GPR_U32(ctx, 31, 0x160AA8u);
    ctx->pc = 0x152A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152A20u, 0x160AA0u, 0x160AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160AA8u;
label_160aa8:
    // 0x160aa8: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x160aa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x160aac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160ab0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x160ab4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160ab8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x160ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x160abc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160ac0: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x160ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x160ac4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160ac8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x160ac8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x160acc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x160accu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x160ad0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x160ad4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x160ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160ad8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x160ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x160adc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160ae0: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x160ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x160ae4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160ae8: 0x8c450030  lw          $a1, 0x30($v0)
    ctx->pc = 0x160ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x160aec: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x160aecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x160af0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x160af0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x160af4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160af4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x160af8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160afc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x160afcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x160b00: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160b04: 0x24423de0  addiu       $v0, $v0, 0x3DE0
    ctx->pc = 0x160b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15840));
    // 0x160b08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160b0c: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x160b0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x160b10: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x160b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x160b14: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x160b14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x160b18: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x160b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160b1c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x160b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x160b20: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x160b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x160b24: 0x24423fa0  addiu       $v0, $v0, 0x3FA0
    ctx->pc = 0x160b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16288));
    // 0x160b28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x160b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x160b2c: 0x8c46002c  lw          $a2, 0x2C($v0)
    ctx->pc = 0x160b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x160b30: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x160b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160b34: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x160B34u;
    SET_GPR_U32(ctx, 31, 0x160B3Cu);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x160B34u, 0x160B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B3Cu;
label_160b3c:
    // 0x160b3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x160b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160b40: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x160b40u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x160b44: 0x24060420  addiu       $a2, $zero, 0x420
    ctx->pc = 0x160b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1056));
    // 0x160b48: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x160b48u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x160b4c: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x160B4Cu;
    SET_GPR_U32(ctx, 31, 0x160B54u);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x160B4Cu, 0x160B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B54u;
label_160b54:
    // 0x160b54: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x160b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x160b58: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x160b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x160b5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x160b5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160b60: 0x0  nop
    ctx->pc = 0x160b60u;
    // NOP
    // 0x160b64: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x160b64u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x160b68: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x160b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x160b6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x160b6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160b70: 0x0  nop
    ctx->pc = 0x160b70u;
    // NOP
    // 0x160b74: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x160b74u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x160b78: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x160b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x160b7c: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x160b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x160b80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x160b80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x160b84: 0x0  nop
    ctx->pc = 0x160b84u;
    // NOP
    // 0x160b88: 0x46000b41  sub.s       $f13, $f1, $f0
    ctx->pc = 0x160b88u;
    ctx->f[13] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x160b8c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x160b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x160b90: 0xc7ae006c  lwc1        $f14, 0x6C($sp)
    ctx->pc = 0x160b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x160b94: 0xc057340  jal         func_15CD00
    ctx->pc = 0x160B94u;
    SET_GPR_U32(ctx, 31, 0x160B9Cu);
    ctx->pc = 0x15CD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CD00u, 0x160B94u, 0x160B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160B9Cu;
label_160b9c:
    // 0x160b9c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x160b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x160ba0: 0xc057154  jal         func_15C550
    ctx->pc = 0x160BA0u;
    SET_GPR_U32(ctx, 31, 0x160BA8u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x160BA0u, 0x160BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160BA8u;
label_160ba8:
    // 0x160ba8: 0x24040108  addiu       $a0, $zero, 0x108
    ctx->pc = 0x160ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x160bac: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x160BACu;
    SET_GPR_U32(ctx, 31, 0x160BB4u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x160BACu, 0x160BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160BB4u;
label_160bb4:
    // 0x160bb4: 0x93a30078  lbu         $v1, 0x78($sp)
    ctx->pc = 0x160bb4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x160bb8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160bb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160bbc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160bc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160bc4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160bc8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160bcc: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160bd0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x160bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160bd4: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x160bd4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x160bd8: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x160bd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x160bdc: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x160bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x160be0: 0x93a30078  lbu         $v1, 0x78($sp)
    ctx->pc = 0x160be0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x160be4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160be4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160be8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160be8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160bec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160bf0: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160bf4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160bf8: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160bfc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160c00: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x160c00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x160c04: 0x93a30078  lbu         $v1, 0x78($sp)
    ctx->pc = 0x160c04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x160c08: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x160c08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x160c0c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x160c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x160c10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160c14: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x160c14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x160c18: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x160c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x160c1c: 0x24633de0  addiu       $v1, $v1, 0x3DE0
    ctx->pc = 0x160c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15840));
    // 0x160c20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x160c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x160c24: 0xa0710009  sb          $s1, 0x9($v1)
    ctx->pc = 0x160c24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 17));
    // 0x160c28: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x160c28u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x160c2c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x160c2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x160c30: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x160c30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x160c34: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x160c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x160c38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x160c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160c3c: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x160c3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x160c40: 0x3e00008  jr          $ra
    ctx->pc = 0x160C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160C48u;
    // 0x160c48: 0x0  nop
    ctx->pc = 0x160c48u;
    // NOP
    // 0x160c4c: 0x0  nop
    ctx->pc = 0x160c4cu;
    // NOP
    ctx->pc = 0x160c50u;
}
