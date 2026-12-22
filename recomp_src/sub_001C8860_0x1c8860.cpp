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

// Function: sub_001C8860
// Address: 0x1c8860 - 0x1c8b80
void sub_001C8860_0x1c8860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8860_0x1c8860");
#endif

    switch (ctx->pc) {
        case 0x1c88acu: goto label_1c88ac;
        case 0x1c897cu: goto label_1c897c;
        case 0x1c89a4u: goto label_1c89a4;
        case 0x1c89dcu: goto label_1c89dc;
        case 0x1c89f0u: goto label_1c89f0;
        case 0x1c8af0u: goto label_1c8af0;
        case 0x1c8b0cu: goto label_1c8b0c;
        case 0x1c8b1cu: goto label_1c8b1c;
        case 0x1c8b2cu: goto label_1c8b2c;
        case 0x1c8b3cu: goto label_1c8b3c;
        default: break;
    }

    ctx->pc = 0x1c8860u;

    // 0x1c8860: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1c8860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1c8864: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1c8864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1c8868: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c8868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c886c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c886cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c8870: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c8870u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c8874: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c8874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c8878: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x1c8878u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c887c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c887cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c8880: 0xa3838118  sb          $v1, -0x7EE8($gp)
    ctx->pc = 0x1c8880u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934808), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c8884: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c8884u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8888: 0x0  nop
    ctx->pc = 0x1c8888u;
    // NOP
    // 0x1c888c: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1c888cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1c8890: 0x3c034580  lui         $v1, 0x4580
    ctx->pc = 0x1c8890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17792 << 16));
    // 0x1c8894: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c8894u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8898: 0x0  nop
    ctx->pc = 0x1c8898u;
    // NOP
    // 0x1c889c: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x1c889cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1c88a0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1c88a0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c88a4: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x1C88A4u;
    {
        const bool branch_taken_0x1c88a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c88a4) {
            ctx->pc = 0x1C8A30u;
            goto label_1c8a30;
        }
    }
    ctx->pc = 0x1C88ACu;
label_1c88ac:
    // 0x1c88ac: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c88acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c88b0: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c88b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c88b4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c88b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c88b8: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c88b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c88bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c88bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c88c0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1c88c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c88c4: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1c88c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c88c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c88c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c88cc: 0x14830056  bne         $a0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x1C88CCu;
    {
        const bool branch_taken_0x1c88cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c88cc) {
            ctx->pc = 0x1C8A28u;
            goto label_1c8a28;
        }
    }
    ctx->pc = 0x1C88D4u;
    // 0x1c88d4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c88d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c88d8: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c88d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c88dc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c88dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c88e0: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c88e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c88e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c88e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c88e8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1c88e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c88ec: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1c88ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1c88f0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1c88f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c88f4: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x1c88f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x1c88f8: 0x1083004b  beq         $a0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x1C88F8u;
    {
        const bool branch_taken_0x1c88f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c88f8) {
            ctx->pc = 0x1C8A28u;
            goto label_1c8a28;
        }
    }
    ctx->pc = 0x1C8900u;
    // 0x1c8900: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1c8900u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1c8904: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c8904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c8908: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8908u;
    {
        const bool branch_taken_0x1c8908 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8908) {
            ctx->pc = 0x1C8928u;
            goto label_1c8928;
        }
    }
    ctx->pc = 0x1C8910u;
    // 0x1c8910: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1c8910u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1c8914: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c8914u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c8918: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c8918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c891c: 0x14830042  bne         $a0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x1C891Cu;
    {
        const bool branch_taken_0x1c891c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c891c) {
            ctx->pc = 0x1C8A28u;
            goto label_1c8a28;
        }
    }
    ctx->pc = 0x1C8924u;
    // 0x1c8924: 0x0  nop
    ctx->pc = 0x1c8924u;
    // NOP
label_1c8928:
    // 0x1c8928: 0x93838844  lbu         $v1, -0x77BC($gp)
    ctx->pc = 0x1c8928u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x1c892c: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x1c892cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c8930: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c8930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c8934: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x1c8934u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1c8938: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x1c8938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x1c893c: 0x24639f20  addiu       $v1, $v1, -0x60E0
    ctx->pc = 0x1c893cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942496));
    // 0x1c8940: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c8940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c8944: 0x90630009  lbu         $v1, 0x9($v1)
    ctx->pc = 0x1c8944u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x1c8948: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c8948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c894c: 0x14a30036  bne         $a1, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x1C894Cu;
    {
        const bool branch_taken_0x1c894c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c894c) {
            ctx->pc = 0x1C8A28u;
            goto label_1c8a28;
        }
    }
    ctx->pc = 0x1C8954u;
    // 0x1c8954: 0x93838118  lbu         $v1, -0x7EE8($gp)
    ctx->pc = 0x1c8954u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934808)));
    // 0x1c8958: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c8958u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c895c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c895cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c8960: 0x10830031  beq         $a0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1C8960u;
    {
        const bool branch_taken_0x1c8960 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c8960) {
            ctx->pc = 0x1C8A28u;
            goto label_1c8a28;
        }
    }
    ctx->pc = 0x1C8968u;
    // 0x1c8968: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8968u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c896c: 0x94245058  lhu         $a0, 0x5058($at)
    ctx->pc = 0x1c896cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835058u));
    // 0x1c8970: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1c8970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c8974: 0xc049060  jal         func_124180
    ctx->pc = 0x1C8974u;
    SET_GPR_U32(ctx, 31, 0x1C897Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C8974u, 0x1C897Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C897Cu;
label_1c897c:
    // 0x1c897c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1c897cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c8980: 0x24420012  addiu       $v0, $v0, 0x12
    ctx->pc = 0x1c8980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18));
    // 0x1c8984: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c8984u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c8988: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c8988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c898c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c898cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c8990: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8994: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1c8994u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1c8998: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1c8998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c899c: 0xc049060  jal         func_124180
    ctx->pc = 0x1C899Cu;
    SET_GPR_U32(ctx, 31, 0x1C89A4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C899Cu, 0x1C89A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C89A4u;
label_1c89a4:
    // 0x1c89a4: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x1c89a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c89a8: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x1c89a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c89ac: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c89acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c89b0: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1c89b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1c89b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c89b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c89b8: 0x0  nop
    ctx->pc = 0x1c89b8u;
    // NOP
    // 0x1c89bc: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1c89bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1c89c0: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x1c89c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c89c4: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x1c89c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c89c8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c89c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c89cc: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1c89ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1c89d0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1c89d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c89d4: 0xc04a240  jal         func_128900
    ctx->pc = 0x1C89D4u;
    SET_GPR_U32(ctx, 31, 0x1C89DCu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x1C89D4u, 0x1C89DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C89DCu;
label_1c89dc:
    // 0x1c89dc: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x1c89dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1c89e0: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1c89e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c89e4: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1c89e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c89e8: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1C89E8u;
    SET_GPR_U32(ctx, 31, 0x1C89F0u);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1C89E8u, 0x1C89F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C89F0u;
label_1c89f0:
    // 0x1c89f0: 0xc7a1007c  lwc1        $f1, 0x7C($sp)
    ctx->pc = 0x1c89f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c89f4: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x1c89f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c89f8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c89f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c89fc: 0x0  nop
    ctx->pc = 0x1c89fcu;
    // NOP
    // 0x1c8a00: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1C8A00u;
    {
        const bool branch_taken_0x1c8a00 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c8a00) {
            ctx->pc = 0x1C8A28u;
            goto label_1c8a28;
        }
    }
    ctx->pc = 0x1C8A08u;
    // 0x1c8a08: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x1c8a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c8a0c: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x1c8a0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1c8a10: 0x321100ff  andi        $s1, $s0, 0xFF
    ctx->pc = 0x1c8a10u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c8a14: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x1c8a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c8a18: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1c8a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c8a1c: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x1c8a1cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c8a20: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x1c8a20u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
    // 0x1c8a24: 0x0  nop
    ctx->pc = 0x1c8a24u;
    // NOP
label_1c8a28:
    // 0x1c8a28: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1c8a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c8a2c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1c8a2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1c8a30:
    // 0x1c8a30: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1c8a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c8a34: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x1c8a34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1c8a38: 0x1460ff9c  bnez        $v1, . + 4 + (-0x64 << 2)
    ctx->pc = 0x1C8A38u;
    {
        const bool branch_taken_0x1c8a38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8a38) {
            ctx->pc = 0x1C88ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c88ac;
        }
    }
    ctx->pc = 0x1C8A40u;
    // 0x1c8a40: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x1c8a40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1c8a44: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c8a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c8a48: 0x1083003c  beq         $a0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x1C8A48u;
    {
        const bool branch_taken_0x1c8a48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c8a48) {
            ctx->pc = 0x1C8B3Cu;
            goto label_1c8b3c;
        }
    }
    ctx->pc = 0x1C8A50u;
    // 0x1c8a50: 0xa3918118  sb          $s1, -0x7EE8($gp)
    ctx->pc = 0x1c8a50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934808), (uint8_t)GPR_U32(ctx, 17));
    // 0x1c8a54: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8a54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8a58: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c8a58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c8a5c: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x1c8a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x1c8a60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c8a64: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c8a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c8a68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8a6c: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c8a6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c8a70: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8a74: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c8a74u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c8a78: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x1c8a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x1c8a7c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8a7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c8a80: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c8a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c8a84: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8a84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8a88: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c8a88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c8a8c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8a90: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c8a90u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c8a94: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x1c8a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x1c8a98: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c8a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c8a9c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c8a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c8aa0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8aa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8aa4: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c8aa4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c8aa8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8aa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8aac: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c8aacu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c8ab0: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x1c8ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1c8ab4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c8ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c8ab8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8ab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8abc: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c8abcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c8ac0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8ac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8ac4: 0x90229ffa  lbu         $v0, -0x6006($at)
    ctx->pc = 0x1c8ac4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c8ac8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c8ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8acc: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x1c8accu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x1c8ad0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8AD0u;
    {
        const bool branch_taken_0x1c8ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8ad0) {
            ctx->pc = 0x1C8AF0u;
            goto label_1c8af0;
        }
    }
    ctx->pc = 0x1C8AD8u;
    // 0x1c8ad8: 0x3c024400  lui         $v0, 0x4400
    ctx->pc = 0x1c8ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17408 << 16));
    // 0x1c8adc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c8adcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8ae0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8ae4: 0xe4209ff0  swc1        $f0, -0x6010($at)
    ctx->pc = 0x1c8ae4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FF0u, _value); } while (0); }
    // 0x1c8ae8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C8AE8u;
    {
        const bool branch_taken_0x1c8ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8ae8) {
            ctx->pc = 0x1C8B00u;
            goto label_1c8b00;
        }
    }
    ctx->pc = 0x1C8AF0u;
label_1c8af0:
    // 0x1c8af0: 0x3c0243c0  lui         $v0, 0x43C0
    ctx->pc = 0x1c8af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17344 << 16));
    // 0x1c8af4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c8af4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8af8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8afc: 0xe4209ff0  swc1        $f0, -0x6010($at)
    ctx->pc = 0x1c8afcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FF0u, _value); } while (0); }
label_1c8b00:
    // 0x1c8b00: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c8b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c8b04: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C8B04u;
    SET_GPR_U32(ctx, 31, 0x1C8B0Cu);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C8B04u, 0x1C8B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8B0Cu;
label_1c8b0c:
    // 0x1c8b0c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c8b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c8b10: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1c8b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c8b14: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1C8B14u;
    SET_GPR_U32(ctx, 31, 0x1C8B1Cu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1C8B14u, 0x1C8B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8B1Cu;
label_1c8b1c:
    // 0x1c8b1c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c8b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c8b20: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1c8b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1c8b24: 0xc04e150  jal         func_138540
    ctx->pc = 0x1C8B24u;
    SET_GPR_U32(ctx, 31, 0x1C8B2Cu);
    ctx->pc = 0x138540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138540u, 0x1C8B24u, 0x1C8B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8B2Cu;
label_1c8b2c:
    // 0x1c8b2c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1c8b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c8b30: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1c8b30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c8b34: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C8B34u;
    {
        const bool branch_taken_0x1c8b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8b34) {
            ctx->pc = 0x1C8B5Cu;
            goto label_1c8b5c;
        }
    }
    ctx->pc = 0x1C8B3Cu;
label_1c8b3c:
    // 0x1c8b3c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8b3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8b40: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c8b40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c8b44: 0x3c03efff  lui         $v1, 0xEFFF
    ctx->pc = 0x1c8b44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61439 << 16));
    // 0x1c8b48: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c8b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c8b4c: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c8b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c8b50: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8b54: 0xac239fe0  sw          $v1, -0x6020($at)
    ctx->pc = 0x1c8b54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c8b58: 0xa3808aa4  sb          $zero, -0x755C($gp)
    ctx->pc = 0x1c8b58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 0));
label_1c8b5c:
    // 0x1c8b5c: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1c8b5cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c8b60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c8b60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c8b64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c8b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c8b68: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x1c8b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1c8b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8B74u;
    // 0x1c8b74: 0x0  nop
    ctx->pc = 0x1c8b74u;
    // NOP
    // 0x1c8b78: 0x0  nop
    ctx->pc = 0x1c8b78u;
    // NOP
    // 0x1c8b7c: 0x0  nop
    ctx->pc = 0x1c8b7cu;
    // NOP
    ctx->pc = 0x1c8b80u;
}
