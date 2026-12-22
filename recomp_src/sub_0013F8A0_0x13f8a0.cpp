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

// Function: sub_0013F8A0
// Address: 0x13f8a0 - 0x13fae0
void sub_0013F8A0_0x13f8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F8A0_0x13f8a0");
#endif

    switch (ctx->pc) {
        case 0x13f970u: goto label_13f970;
        case 0x13fa9cu: goto label_13fa9c;
        case 0x13fad0u: goto label_13fad0;
        default: break;
    }

    ctx->pc = 0x13f8a0u;

    // 0x13f8a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13f8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13f8a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x13f8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x13f8a8: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x13f8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x13f8ac: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x13f8acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13f8b0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f8b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f8b4: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13f8b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13f8b8: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13f8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13f8bc: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13f8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13f8c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f8c4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x13f8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13f8c8: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x13f8c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x13f8cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13f8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13f8d0: 0x1483007f  bne         $a0, $v1, . + 4 + (0x7F << 2)
    ctx->pc = 0x13F8D0u;
    {
        const bool branch_taken_0x13f8d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13f8d0) {
            ctx->pc = 0x13FAD0u;
            goto label_13fad0;
        }
    }
    ctx->pc = 0x13F8D8u;
    // 0x13f8d8: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x13f8d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13f8dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f8dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f8e0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13f8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13f8e4: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13f8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13f8e8: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13f8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13f8ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f8f0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x13f8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13f8f4: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x13f8f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x13f8f8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13f8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13f8fc: 0x14830074  bne         $a0, $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x13F8FCu;
    {
        const bool branch_taken_0x13f8fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x13f8fc) {
            ctx->pc = 0x13FAD0u;
            goto label_13fad0;
        }
    }
    ctx->pc = 0x13F904u;
    // 0x13f904: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x13f904u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13f908: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13f908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f90c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13f90cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13f910: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13f910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13f914: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13f914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13f918: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13f918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13f91c: 0x94630008  lhu         $v1, 0x8($v1)
    ctx->pc = 0x13f91cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x13f920: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x13f920u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x13f924: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x13f924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x13f928: 0x10830069  beq         $a0, $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x13F928u;
    {
        const bool branch_taken_0x13f928 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13f928) {
            ctx->pc = 0x13FAD0u;
            goto label_13fad0;
        }
    }
    ctx->pc = 0x13F930u;
    // 0x13f930: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x13f930u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13f934: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x13f934u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13f938: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x13f938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x13f93c: 0x10830064  beq         $a0, $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x13F93Cu;
    {
        const bool branch_taken_0x13f93c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x13f93c) {
            ctx->pc = 0x13FAD0u;
            goto label_13fad0;
        }
    }
    ctx->pc = 0x13F944u;
    // 0x13f944: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x13f944u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x13f948: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13f948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13f94c: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x13f94cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x13f950: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x13F950u;
    {
        const bool branch_taken_0x13f950 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f950) {
            ctx->pc = 0x13F970u;
            goto label_13f970;
        }
    }
    ctx->pc = 0x13F958u;
    // 0x13f958: 0x3c0242e0  lui         $v0, 0x42E0
    ctx->pc = 0x13f958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17120 << 16));
    // 0x13f95c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13f95cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13f960: 0x0  nop
    ctx->pc = 0x13f960u;
    // NOP
    // 0x13f964: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x13f964u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x13f968: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x13F968u;
    {
        const bool branch_taken_0x13f968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f968) {
            ctx->pc = 0x13FA90u;
            goto label_13fa90;
        }
    }
    ctx->pc = 0x13F970u;
label_13f970:
    // 0x13f970: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13f970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13f974: 0xc422c518  lwc1        $f2, -0x3AE8($at)
    ctx->pc = 0x13f974u;
    { uint32_t bits = FAST_READ32(0x83C518u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x13f978: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13f978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13f97c: 0xc421c510  lwc1        $f1, -0x3AF0($at)
    ctx->pc = 0x13f97cu;
    { uint32_t bits = FAST_READ32(0x83C510u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13f980: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x13f980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x13f984: 0xc420c514  lwc1        $f0, -0x3AEC($at)
    ctx->pc = 0x13f984u;
    { uint32_t bits = FAST_READ32(0x83C514u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13f988: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x13f988u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x13f98c: 0x46001040  add.s       $f1, $f2, $f0
    ctx->pc = 0x13f98cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x13f990: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x13f990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x13f994: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13f994u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13f998: 0x0  nop
    ctx->pc = 0x13f998u;
    // NOP
    // 0x13f99c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13f99cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13f9a0: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x13f9a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x13f9a4: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    ctx->pc = 0x13f9a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13f9a8: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x13f9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x13f9ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13f9acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13f9b0: 0x0  nop
    ctx->pc = 0x13f9b0u;
    // NOP
    // 0x13f9b4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x13f9b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13f9b8: 0x0  nop
    ctx->pc = 0x13f9b8u;
    // NOP
    // 0x13f9bc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x13F9BCu;
    {
        const bool branch_taken_0x13f9bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x13f9bc) {
            ctx->pc = 0x13F9D4u;
            goto label_13f9d4;
        }
    }
    ctx->pc = 0x13F9C4u;
    // 0x13f9c4: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x13f9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x13f9c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13f9c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13f9cc: 0x0  nop
    ctx->pc = 0x13f9ccu;
    // NOP
    // 0x13f9d0: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x13f9d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_13f9d4:
    // 0x13f9d4: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    ctx->pc = 0x13f9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13f9d8: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x13f9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x13f9dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13f9dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13f9e0: 0x0  nop
    ctx->pc = 0x13f9e0u;
    // NOP
    // 0x13f9e4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x13f9e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13f9e8: 0x0  nop
    ctx->pc = 0x13f9e8u;
    // NOP
    // 0x13f9ec: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x13F9ECu;
    {
        const bool branch_taken_0x13f9ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13f9ec) {
            ctx->pc = 0x13FA04u;
            goto label_13fa04;
        }
    }
    ctx->pc = 0x13F9F4u;
    // 0x13f9f4: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x13f9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x13f9f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13f9f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13f9fc: 0x0  nop
    ctx->pc = 0x13f9fcu;
    // NOP
    // 0x13fa00: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x13fa00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_13fa04:
    // 0x13fa04: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    ctx->pc = 0x13fa04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13fa08: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x13fa08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x13fa0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13fa0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13fa10: 0x0  nop
    ctx->pc = 0x13fa10u;
    // NOP
    // 0x13fa14: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13fa14u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13fa18: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x13fa18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x13fa1c: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x13fa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x13fa20: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x13fa20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x13fa24: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x13fa24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13fa28: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x13fa28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x13fa2c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x13fa2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x13fa30: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    ctx->pc = 0x13fa30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13fa34: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x13fa34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x13fa38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13fa38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13fa3c: 0x0  nop
    ctx->pc = 0x13fa3cu;
    // NOP
    // 0x13fa40: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x13fa40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13fa44: 0x0  nop
    ctx->pc = 0x13fa44u;
    // NOP
    // 0x13fa48: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x13FA48u;
    {
        const bool branch_taken_0x13fa48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x13fa48) {
            ctx->pc = 0x13FA60u;
            goto label_13fa60;
        }
    }
    ctx->pc = 0x13FA50u;
    // 0x13fa50: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x13fa50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x13fa54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13fa54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13fa58: 0x0  nop
    ctx->pc = 0x13fa58u;
    // NOP
    // 0x13fa5c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x13fa5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_13fa60:
    // 0x13fa60: 0xc7a1001c  lwc1        $f1, 0x1C($sp)
    ctx->pc = 0x13fa60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13fa64: 0x3c0242f0  lui         $v0, 0x42F0
    ctx->pc = 0x13fa64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17136 << 16));
    // 0x13fa68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13fa68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13fa6c: 0x0  nop
    ctx->pc = 0x13fa6cu;
    // NOP
    // 0x13fa70: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x13fa70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13fa74: 0x0  nop
    ctx->pc = 0x13fa74u;
    // NOP
    // 0x13fa78: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x13FA78u;
    {
        const bool branch_taken_0x13fa78 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x13fa78) {
            ctx->pc = 0x13FA90u;
            goto label_13fa90;
        }
    }
    ctx->pc = 0x13FA80u;
    // 0x13fa80: 0x3c0242f0  lui         $v0, 0x42F0
    ctx->pc = 0x13fa80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17136 << 16));
    // 0x13fa84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13fa84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13fa88: 0x0  nop
    ctx->pc = 0x13fa88u;
    // NOP
    // 0x13fa8c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x13fa8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
label_13fa90:
    // 0x13fa90: 0xc7ac001c  lwc1        $f12, 0x1C($sp)
    ctx->pc = 0x13fa90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13fa94: 0xc047406  jal         func_11D018
    ctx->pc = 0x13FA94u;
    SET_GPR_U32(ctx, 31, 0x13FA9Cu);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x13FA94u, 0x13FA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA9Cu;
label_13fa9c:
    // 0x13fa9c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x13fa9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13faa0: 0x93a20028  lbu         $v0, 0x28($sp)
    ctx->pc = 0x13faa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13faa4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13faa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13faa8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13faa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13faac: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13faacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13fab0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13fab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13fab4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13fab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13fab8: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x13fab8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x13fabc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x13fabcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13fac0: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x13fac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x13fac4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x13fac4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13fac8: 0xc048de0  jal         func_123780
    ctx->pc = 0x13FAC8u;
    SET_GPR_U32(ctx, 31, 0x13FAD0u);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x13FAC8u, 0x13FAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FAD0u;
label_13fad0:
    // 0x13fad0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13fad0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13fad4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x13fad4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x13fad8: 0x3e00008  jr          $ra
    ctx->pc = 0x13FAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FAD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FAE0u;
}
