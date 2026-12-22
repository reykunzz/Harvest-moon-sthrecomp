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

// Function: sub_00141880
// Address: 0x141880 - 0x141a90
void sub_00141880_0x141880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141880_0x141880");
#endif

    switch (ctx->pc) {
        case 0x1418c0u: goto label_1418c0;
        case 0x141948u: goto label_141948;
        case 0x1419c0u: goto label_1419c0;
        case 0x141a08u: goto label_141a08;
        case 0x141a50u: goto label_141a50;
        case 0x141a68u: goto label_141a68;
        default: break;
    }

    ctx->pc = 0x141880u;

    // 0x141880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x141880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x141884: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x141884u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x141888: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x141888u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14188c: 0x0  nop
    ctx->pc = 0x14188cu;
    // NOP
    // 0x141890: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x141890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x141894: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x141894u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x141898: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14189c: 0x2842006f  slti        $v0, $v0, 0x6F
    ctx->pc = 0x14189cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)111) ? 1 : 0);
    // 0x1418a0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1418A0u;
    {
        const bool branch_taken_0x1418a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1418a0) {
            ctx->pc = 0x1418C0u;
            goto label_1418c0;
        }
    }
    ctx->pc = 0x1418A8u;
    // 0x1418a8: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1418a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1418ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1418acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1418b0: 0x0  nop
    ctx->pc = 0x1418b0u;
    // NOP
    // 0x1418b4: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1418b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1418b8: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x1418B8u;
    {
        const bool branch_taken_0x1418b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1418b8) {
            ctx->pc = 0x141A78u;
            goto label_141a78;
        }
    }
    ctx->pc = 0x1418C0u;
label_1418c0:
    // 0x1418c0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1418c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1418c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1418c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1418c8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1418c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1418cc: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x1418ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
    // 0x1418d0: 0x244288d0  addiu       $v0, $v0, -0x7730
    ctx->pc = 0x1418d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936784));
    // 0x1418d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1418d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1418d8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1418d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1418dc: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1418dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1418e0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1418e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1418e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1418e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1418e8: 0x28420012  slti        $v0, $v0, 0x12
    ctx->pc = 0x1418e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x1418ec: 0x14400062  bnez        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x1418ECu;
    {
        const bool branch_taken_0x1418ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1418ec) {
            ctx->pc = 0x141A78u;
            goto label_141a78;
        }
    }
    ctx->pc = 0x1418F4u;
    // 0x1418f4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1418f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1418f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1418f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1418fc: 0x28410017  slti        $at, $v0, 0x17
    ctx->pc = 0x1418fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x141900: 0x1020005d  beqz        $at, . + 4 + (0x5D << 2)
    ctx->pc = 0x141900u;
    {
        const bool branch_taken_0x141900 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x141900) {
            ctx->pc = 0x141A78u;
            goto label_141a78;
        }
    }
    ctx->pc = 0x141908u;
    // 0x141908: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x141908u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x14190c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x14190cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141910: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x141910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x141914: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x141914u;
    {
        const bool branch_taken_0x141914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x141914) {
            ctx->pc = 0x141930u;
            goto label_141930;
        }
    }
    ctx->pc = 0x14191Cu;
    // 0x14191c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x14191cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x141920: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x141920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141924: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x141924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x141928: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x141928u;
    {
        const bool branch_taken_0x141928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x141928) {
            ctx->pc = 0x141948u;
            goto label_141948;
        }
    }
    ctx->pc = 0x141930u;
label_141930:
    // 0x141930: 0x3c024290  lui         $v0, 0x4290
    ctx->pc = 0x141930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17040 << 16));
    // 0x141934: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x141934u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x141938: 0x0  nop
    ctx->pc = 0x141938u;
    // NOP
    // 0x14193c: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x14193cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x141940: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x141940u;
    {
        const bool branch_taken_0x141940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141940) {
            ctx->pc = 0x141A78u;
            goto label_141a78;
        }
    }
    ctx->pc = 0x141948u;
label_141948:
    // 0x141948: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x141948u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14194c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14194cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141950: 0x2442ffee  addiu       $v0, $v0, -0x12
    ctx->pc = 0x141950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
    // 0x141954: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x141954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x141958: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x141958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x14195c: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x14195cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x141960: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141964: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x141964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x141968: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x141968u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x14196c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14196cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x141970: 0x1462003d  bne         $v1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x141970u;
    {
        const bool branch_taken_0x141970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x141970) {
            ctx->pc = 0x141A68u;
            goto label_141a68;
        }
    }
    ctx->pc = 0x141978u;
    // 0x141978: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x141978u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14197c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x14197cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141980: 0x2442ffee  addiu       $v0, $v0, -0x12
    ctx->pc = 0x141980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
    // 0x141984: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x141984u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x141988: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x141988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x14198c: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x14198cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x141990: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141994: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x141994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x141998: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x141998u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x14199c: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x14199cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1419a0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1419A0u;
    {
        const bool branch_taken_0x1419a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1419a0) {
            ctx->pc = 0x1419C0u;
            goto label_1419c0;
        }
    }
    ctx->pc = 0x1419A8u;
    // 0x1419a8: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x1419a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x1419ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1419acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1419b0: 0x0  nop
    ctx->pc = 0x1419b0u;
    // NOP
    // 0x1419b4: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1419b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1419b8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1419B8u;
    {
        const bool branch_taken_0x1419b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1419b8) {
            ctx->pc = 0x141A78u;
            goto label_141a78;
        }
    }
    ctx->pc = 0x1419C0u;
label_1419c0:
    // 0x1419c0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1419c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1419c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1419c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1419c8: 0x2442ffee  addiu       $v0, $v0, -0x12
    ctx->pc = 0x1419c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
    // 0x1419cc: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x1419ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1419d0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1419d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1419d4: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x1419d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x1419d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1419d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1419dc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1419dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1419e0: 0x30431000  andi        $v1, $v0, 0x1000
    ctx->pc = 0x1419e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1419e4: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x1419e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1419e8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1419E8u;
    {
        const bool branch_taken_0x1419e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1419e8) {
            ctx->pc = 0x141A08u;
            goto label_141a08;
        }
    }
    ctx->pc = 0x1419F0u;
    // 0x1419f0: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x1419f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x1419f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1419f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1419f8: 0x0  nop
    ctx->pc = 0x1419f8u;
    // NOP
    // 0x1419fc: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1419fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x141a00: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x141A00u;
    {
        const bool branch_taken_0x141a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141a00) {
            ctx->pc = 0x141A78u;
            goto label_141a78;
        }
    }
    ctx->pc = 0x141A08u;
label_141a08:
    // 0x141a08: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x141a08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x141a0c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x141a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x141a10: 0x2442ffee  addiu       $v0, $v0, -0x12
    ctx->pc = 0x141a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967278));
    // 0x141a14: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x141a14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x141a18: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x141a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x141a1c: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x141a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x141a20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x141a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x141a24: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x141a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x141a28: 0x30432000  andi        $v1, $v0, 0x2000
    ctx->pc = 0x141a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x141a2c: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x141a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x141a30: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x141A30u;
    {
        const bool branch_taken_0x141a30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x141a30) {
            ctx->pc = 0x141A50u;
            goto label_141a50;
        }
    }
    ctx->pc = 0x141A38u;
    // 0x141a38: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x141a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x141a3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x141a3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x141a40: 0x0  nop
    ctx->pc = 0x141a40u;
    // NOP
    // 0x141a44: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x141a44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x141a48: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x141A48u;
    {
        const bool branch_taken_0x141a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141a48) {
            ctx->pc = 0x141A78u;
            goto label_141a78;
        }
    }
    ctx->pc = 0x141A50u;
label_141a50:
    // 0x141a50: 0x3c024290  lui         $v0, 0x4290
    ctx->pc = 0x141a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17040 << 16));
    // 0x141a54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x141a54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x141a58: 0x0  nop
    ctx->pc = 0x141a58u;
    // NOP
    // 0x141a5c: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x141a5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x141a60: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x141A60u;
    {
        const bool branch_taken_0x141a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x141a60) {
            ctx->pc = 0x141A78u;
            goto label_141a78;
        }
    }
    ctx->pc = 0x141A68u;
label_141a68:
    // 0x141a68: 0x3c024290  lui         $v0, 0x4290
    ctx->pc = 0x141a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17040 << 16));
    // 0x141a6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x141a6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x141a70: 0x0  nop
    ctx->pc = 0x141a70u;
    // NOP
    // 0x141a74: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x141a74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_141a78:
    // 0x141a78: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x141a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x141a7c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x141a7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x141a80: 0x3e00008  jr          $ra
    ctx->pc = 0x141A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141A88u;
    // 0x141a88: 0x0  nop
    ctx->pc = 0x141a88u;
    // NOP
    // 0x141a8c: 0x0  nop
    ctx->pc = 0x141a8cu;
    // NOP
    ctx->pc = 0x141a90u;
}
