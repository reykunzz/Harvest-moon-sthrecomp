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

// Function: sub_001C0970
// Address: 0x1c0970 - 0x1c0fa0
void sub_001C0970_0x1c0970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0970_0x1c0970");
#endif

    switch (ctx->pc) {
        case 0x1c09d4u: goto label_1c09d4;
        case 0x1c09e8u: goto label_1c09e8;
        case 0x1c09fcu: goto label_1c09fc;
        case 0x1c0a2cu: goto label_1c0a2c;
        case 0x1c0ac8u: goto label_1c0ac8;
        case 0x1c0ad0u: goto label_1c0ad0;
        case 0x1c0ae8u: goto label_1c0ae8;
        case 0x1c0af0u: goto label_1c0af0;
        case 0x1c0b08u: goto label_1c0b08;
        case 0x1c0b10u: goto label_1c0b10;
        case 0x1c0ba4u: goto label_1c0ba4;
        case 0x1c0bbcu: goto label_1c0bbc;
        case 0x1c0bfcu: goto label_1c0bfc;
        case 0x1c0c14u: goto label_1c0c14;
        case 0x1c0c3cu: goto label_1c0c3c;
        case 0x1c0d68u: goto label_1c0d68;
        case 0x1c0db8u: goto label_1c0db8;
        case 0x1c0dc4u: goto label_1c0dc4;
        case 0x1c0ea8u: goto label_1c0ea8;
        case 0x1c0f88u: goto label_1c0f88;
        default: break;
    }

    ctx->pc = 0x1c0970u;

    // 0x1c0970: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c0970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c0974: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1c0974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1c0978: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c0978u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c097c: 0x0  nop
    ctx->pc = 0x1c097cu;
    // NOP
    // 0x1c0980: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1c0980u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1c0984: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0988: 0x8c229fe0  lw          $v0, -0x6020($at)
    ctx->pc = 0x1c0988u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c098c: 0x30438000  andi        $v1, $v0, 0x8000
    ctx->pc = 0x1c098cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1c0990: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x1c0990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1c0994: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C0994u;
    {
        const bool branch_taken_0x1c0994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c0994) {
            ctx->pc = 0x1C09C0u;
            goto label_1c09c0;
        }
    }
    ctx->pc = 0x1C099Cu;
    // 0x1c099c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c099cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c09a0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c09a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c09a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c09a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c09a8: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x1c09a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
    // 0x1c09ac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c09acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c09b0: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c09b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c09b4: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c09b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c09b8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c09b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c09bc: 0xa42050a6  sh          $zero, 0x50A6($at)
    ctx->pc = 0x1c09bcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8350A6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8350A6u, _value); } while (0);
label_1c09c0:
    // 0x1c09c0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c09c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c09c4: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1c09c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1c09c8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c09c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c09cc: 0xc049060  jal         func_124180
    ctx->pc = 0x1C09CCu;
    SET_GPR_U32(ctx, 31, 0x1C09D4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C09CCu, 0x1C09D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C09D4u;
label_1c09d4:
    // 0x1c09d4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c09d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c09d8: 0x94245058  lhu         $a0, 0x5058($at)
    ctx->pc = 0x1c09d8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835058u));
    // 0x1c09dc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c09dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c09e0: 0xc049060  jal         func_124180
    ctx->pc = 0x1C09E0u;
    SET_GPR_U32(ctx, 31, 0x1C09E8u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C09E0u, 0x1C09E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C09E8u;
label_1c09e8:
    // 0x1c09e8: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x1c09e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1c09ec: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c09ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c09f0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c09f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c09f4: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1C09F4u;
    SET_GPR_U32(ctx, 31, 0x1C09FCu);
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1C09F4u, 0x1C09FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C09FCu;
label_1c09fc:
    // 0x1c09fc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c09fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0a00: 0x8c234050  lw          $v1, 0x4050($at)
    ctx->pc = 0x1c0a00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x834050u));
    // 0x1c0a04: 0x30640080  andi        $a0, $v1, 0x80
    ctx->pc = 0x1c0a04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x1c0a08: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1c0a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c0a0c: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C0A0Cu;
    {
        const bool branch_taken_0x1c0a0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c0a0c) {
            ctx->pc = 0x1C0A2Cu;
            goto label_1c0a2c;
        }
    }
    ctx->pc = 0x1C0A14u;
    // 0x1c0a14: 0x3c034320  lui         $v1, 0x4320
    ctx->pc = 0x1c0a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17184 << 16));
    // 0x1c0a18: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c0a18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0a1c: 0x0  nop
    ctx->pc = 0x1c0a1cu;
    // NOP
    // 0x1c0a20: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x1c0a20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x1c0a24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0A24u;
    {
        const bool branch_taken_0x1c0a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0a24) {
            ctx->pc = 0x1C0A3Cu;
            goto label_1c0a3c;
        }
    }
    ctx->pc = 0x1C0A2Cu;
label_1c0a2c:
    // 0x1c0a2c: 0x3c0342a0  lui         $v1, 0x42A0
    ctx->pc = 0x1c0a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17056 << 16));
    // 0x1c0a30: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c0a30u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0a34: 0x0  nop
    ctx->pc = 0x1c0a34u;
    // NOP
    // 0x1c0a38: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x1c0a38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
label_1c0a3c:
    // 0x1c0a3c: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1c0a3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0a40: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x1c0a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0a44: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c0a44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c0a48: 0x0  nop
    ctx->pc = 0x1c0a48u;
    // NOP
    // 0x1c0a4c: 0x450100da  bc1t        . + 4 + (0xDA << 2)
    ctx->pc = 0x1C0A4Cu;
    {
        const bool branch_taken_0x1c0a4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c0a4c) {
            ctx->pc = 0x1C0DB8u;
            goto label_1c0db8;
        }
    }
    ctx->pc = 0x1C0A54u;
    // 0x1c0a54: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0a54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0a58: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c0a58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c0a5c: 0x30640004  andi        $a0, $v1, 0x4
    ctx->pc = 0x1c0a5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x1c0a60: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c0a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c0a64: 0x1083002a  beq         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1C0A64u;
    {
        const bool branch_taken_0x1c0a64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0a64) {
            ctx->pc = 0x1C0B10u;
            goto label_1c0b10;
        }
    }
    ctx->pc = 0x1C0A6Cu;
    // 0x1c0a6c: 0xc7a20038  lwc1        $f2, 0x38($sp)
    ctx->pc = 0x1c0a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c0a70: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x1c0a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x1c0a74: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c0a74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c0a78: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x1c0a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0a7c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1c0a7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1c0a80: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1c0a80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c0a84: 0x0  nop
    ctx->pc = 0x1c0a84u;
    // NOP
    // 0x1c0a88: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x1C0A88u;
    {
        const bool branch_taken_0x1c0a88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c0a88) {
            ctx->pc = 0x1C0AF0u;
            goto label_1c0af0;
        }
    }
    ctx->pc = 0x1C0A90u;
    // 0x1c0a90: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0a94: 0x90225056  lbu         $v0, 0x5056($at)
    ctx->pc = 0x1c0a94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c0a98: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c0a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c0a9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c0a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0aa0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C0AA0u;
    {
        const bool branch_taken_0x1c0aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c0aa0) {
            ctx->pc = 0x1C0AD0u;
            goto label_1c0ad0;
        }
    }
    ctx->pc = 0x1C0AA8u;
    // 0x1c0aa8: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1c0aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1c0aac: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1c0aacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1c0ab0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1c0ab0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c0ab4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c0ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0ab8: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x1c0ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c0abc: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1c0abcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c0ac0: 0xc04e0b0  jal         func_1382C0
    ctx->pc = 0x1C0AC0u;
    SET_GPR_U32(ctx, 31, 0x1C0AC8u);
    ctx->pc = 0x1382C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1382C0u, 0x1C0AC0u, 0x1C0AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0AC8u;
label_1c0ac8:
    // 0x1c0ac8: 0x10000104  b           . + 4 + (0x104 << 2)
    ctx->pc = 0x1C0AC8u;
    {
        const bool branch_taken_0x1c0ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0ac8) {
            ctx->pc = 0x1C0EDCu;
            goto label_1c0edc;
        }
    }
    ctx->pc = 0x1C0AD0u;
label_1c0ad0:
    // 0x1c0ad0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1c0ad0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c0ad4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c0ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0ad8: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x1c0ad8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c0adc: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1c0adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c0ae0: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x1C0AE0u;
    SET_GPR_U32(ctx, 31, 0x1C0AE8u);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x1C0AE0u, 0x1C0AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0AE8u;
label_1c0ae8:
    // 0x1c0ae8: 0x100000fc  b           . + 4 + (0xFC << 2)
    ctx->pc = 0x1C0AE8u;
    {
        const bool branch_taken_0x1c0ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0ae8) {
            ctx->pc = 0x1C0EDCu;
            goto label_1c0edc;
        }
    }
    ctx->pc = 0x1C0AF0u;
label_1c0af0:
    // 0x1c0af0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1c0af0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c0af4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c0af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0af8: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x1c0af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c0afc: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1c0afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c0b00: 0xc04e278  jal         func_1389E0
    ctx->pc = 0x1C0B00u;
    SET_GPR_U32(ctx, 31, 0x1C0B08u);
    ctx->pc = 0x1389E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1389E0u, 0x1C0B00u, 0x1C0B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0B08u;
label_1c0b08:
    // 0x1c0b08: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x1C0B08u;
    {
        const bool branch_taken_0x1c0b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0b08) {
            ctx->pc = 0x1C0EDCu;
            goto label_1c0edc;
        }
    }
    ctx->pc = 0x1C0B10u;
label_1c0b10:
    // 0x1c0b10: 0xc7a20038  lwc1        $f2, 0x38($sp)
    ctx->pc = 0x1c0b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c0b14: 0x3c033fc0  lui         $v1, 0x3FC0
    ctx->pc = 0x1c0b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16320 << 16));
    // 0x1c0b18: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c0b18u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c0b1c: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x1c0b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0b20: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1c0b20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1c0b24: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1c0b24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c0b28: 0x0  nop
    ctx->pc = 0x1c0b28u;
    // NOP
    // 0x1c0b2c: 0x45010047  bc1t        . + 4 + (0x47 << 2)
    ctx->pc = 0x1C0B2Cu;
    {
        const bool branch_taken_0x1c0b2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c0b2c) {
            ctx->pc = 0x1C0C4Cu;
            goto label_1c0c4c;
        }
    }
    ctx->pc = 0x1C0B34u;
    // 0x1c0b34: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0b34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0b38: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1c0b38u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c0b3c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c0b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0b40: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x1c0b40u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c0b44: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C0B44u;
    {
        const bool branch_taken_0x1c0b44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0b44) {
            ctx->pc = 0x1C0B64u;
            goto label_1c0b64;
        }
    }
    ctx->pc = 0x1C0B4Cu;
    // 0x1c0b4c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0b4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0b50: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1c0b50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c0b54: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c0b54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0b58: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x1c0b58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1c0b5c: 0x1420003b  bnez        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x1C0B5Cu;
    {
        const bool branch_taken_0x1c0b5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0b5c) {
            ctx->pc = 0x1C0C4Cu;
            goto label_1c0c4c;
        }
    }
    ctx->pc = 0x1C0B64u;
label_1c0b64:
    // 0x1c0b64: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0b64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0b68: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1c0b68u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c0b6c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c0b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0b70: 0x286300c8  slti        $v1, $v1, 0xC8
    ctx->pc = 0x1c0b70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x1c0b74: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C0B74u;
    {
        const bool branch_taken_0x1c0b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0b74) {
            ctx->pc = 0x1C0BBCu;
            goto label_1c0bbc;
        }
    }
    ctx->pc = 0x1C0B7Cu;
    // 0x1c0b7c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0b7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0b80: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1c0b80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c0b84: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0b84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0b88: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1c0b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c0b8c: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0B8Cu;
    {
        const bool branch_taken_0x1c0b8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0b8c) {
            ctx->pc = 0x1C0BA4u;
            goto label_1c0ba4;
        }
    }
    ctx->pc = 0x1C0B94u;
    // 0x1c0b94: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c0b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0b98: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c0b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c0b9c: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C0B9Cu;
    SET_GPR_U32(ctx, 31, 0x1C0BA4u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C0B9Cu, 0x1C0BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0BA4u;
label_1c0ba4:
    // 0x1c0ba4: 0x3c034140  lui         $v1, 0x4140
    ctx->pc = 0x1c0ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16704 << 16));
    // 0x1c0ba8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c0ba8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0bac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0bb0: 0xe4205094  swc1        $f0, 0x5094($at)
    ctx->pc = 0x1c0bb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x835094u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835094u, _value); } while (0); }
    // 0x1c0bb4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1C0BB4u;
    {
        const bool branch_taken_0x1c0bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0bb4) {
            ctx->pc = 0x1C0C4Cu;
            goto label_1c0c4c;
        }
    }
    ctx->pc = 0x1C0BBCu;
label_1c0bbc:
    // 0x1c0bbc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0bbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0bc0: 0x90239ffa  lbu         $v1, -0x6006($at)
    ctx->pc = 0x1c0bc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FFAu));
    // 0x1c0bc4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c0bc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0bc8: 0x2863008c  slti        $v1, $v1, 0x8C
    ctx->pc = 0x1c0bc8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)140) ? 1 : 0);
    // 0x1c0bcc: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C0BCCu;
    {
        const bool branch_taken_0x1c0bcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0bcc) {
            ctx->pc = 0x1C0C14u;
            goto label_1c0c14;
        }
    }
    ctx->pc = 0x1C0BD4u;
    // 0x1c0bd4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0bd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0bd8: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1c0bd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c0bdc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0bdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0be0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1c0be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c0be4: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0BE4u;
    {
        const bool branch_taken_0x1c0be4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0be4) {
            ctx->pc = 0x1C0BFCu;
            goto label_1c0bfc;
        }
    }
    ctx->pc = 0x1C0BECu;
    // 0x1c0bec: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c0becu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0bf0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1c0bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c0bf4: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C0BF4u;
    SET_GPR_U32(ctx, 31, 0x1C0BFCu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C0BF4u, 0x1C0BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0BFCu;
label_1c0bfc:
    // 0x1c0bfc: 0x3c034110  lui         $v1, 0x4110
    ctx->pc = 0x1c0bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16656 << 16));
    // 0x1c0c00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c0c00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0c04: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0c04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0c08: 0xe4205094  swc1        $f0, 0x5094($at)
    ctx->pc = 0x1c0c08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x835094u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835094u, _value); } while (0); }
    // 0x1c0c0c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1C0C0Cu;
    {
        const bool branch_taken_0x1c0c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0c0c) {
            ctx->pc = 0x1C0C4Cu;
            goto label_1c0c4c;
        }
    }
    ctx->pc = 0x1C0C14u;
label_1c0c14:
    // 0x1c0c14: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0c14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0c18: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1c0c18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c0c1c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0c1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0c20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c0c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c0c24: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0C24u;
    {
        const bool branch_taken_0x1c0c24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0c24) {
            ctx->pc = 0x1C0C3Cu;
            goto label_1c0c3c;
        }
    }
    ctx->pc = 0x1C0C2Cu;
    // 0x1c0c2c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c0c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0c30: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c0c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c0c34: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C0C34u;
    SET_GPR_U32(ctx, 31, 0x1C0C3Cu);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C0C34u, 0x1C0C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0C3Cu;
label_1c0c3c:
    // 0x1c0c3c: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x1c0c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x1c0c40: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c0c40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0c44: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0c44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0c48: 0xe4205094  swc1        $f0, 0x5094($at)
    ctx->pc = 0x1c0c48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x835094u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835094u, _value); } while (0); }
label_1c0c4c:
    // 0x1c0c4c: 0xc7a20038  lwc1        $f2, 0x38($sp)
    ctx->pc = 0x1c0c4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c0c50: 0x3c033fc0  lui         $v1, 0x3FC0
    ctx->pc = 0x1c0c50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16320 << 16));
    // 0x1c0c54: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c0c54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c0c58: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x1c0c58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0c5c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1c0c5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1c0c60: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1c0c60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c0c64: 0x0  nop
    ctx->pc = 0x1c0c64u;
    // NOP
    // 0x1c0c68: 0x4501001a  bc1t        . + 4 + (0x1A << 2)
    ctx->pc = 0x1C0C68u;
    {
        const bool branch_taken_0x1c0c68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c0c68) {
            ctx->pc = 0x1C0CD4u;
            goto label_1c0cd4;
        }
    }
    ctx->pc = 0x1C0C70u;
    // 0x1c0c70: 0xc7a20038  lwc1        $f2, 0x38($sp)
    ctx->pc = 0x1c0c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c0c74: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1c0c74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1c0c78: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c0c78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c0c7c: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x1c0c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0c80: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1c0c80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1c0c84: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1c0c84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c0c88: 0x0  nop
    ctx->pc = 0x1c0c88u;
    // NOP
    // 0x1c0c8c: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x1C0C8Cu;
    {
        const bool branch_taken_0x1c0c8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c0c8c) {
            ctx->pc = 0x1C0CD4u;
            goto label_1c0cd4;
        }
    }
    ctx->pc = 0x1C0C94u;
    // 0x1c0c94: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0c94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0c98: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1c0c98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c0c9c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c0c9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0ca0: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x1c0ca0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c0ca4: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1C0CA4u;
    {
        const bool branch_taken_0x1c0ca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0ca4) {
            ctx->pc = 0x1C0CD4u;
            goto label_1c0cd4;
        }
    }
    ctx->pc = 0x1C0CACu;
    // 0x1c0cac: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0cacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0cb0: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1c0cb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c0cb4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c0cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0cb8: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x1c0cb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1c0cbc: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C0CBCu;
    {
        const bool branch_taken_0x1c0cbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0cbc) {
            ctx->pc = 0x1C0CD4u;
            goto label_1c0cd4;
        }
    }
    ctx->pc = 0x1C0CC4u;
    // 0x1c0cc4: 0x3c034108  lui         $v1, 0x4108
    ctx->pc = 0x1c0cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16648 << 16));
    // 0x1c0cc8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c0cc8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0ccc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0cccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0cd0: 0xe4205094  swc1        $f0, 0x5094($at)
    ctx->pc = 0x1c0cd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x835094u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835094u, _value); } while (0); }
label_1c0cd4:
    // 0x1c0cd4: 0xc7a20038  lwc1        $f2, 0x38($sp)
    ctx->pc = 0x1c0cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c0cd8: 0x3c033fc0  lui         $v1, 0x3FC0
    ctx->pc = 0x1c0cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16320 << 16));
    // 0x1c0cdc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c0cdcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c0ce0: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x1c0ce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0ce4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1c0ce4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1c0ce8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1c0ce8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c0cec: 0x0  nop
    ctx->pc = 0x1c0cecu;
    // NOP
    // 0x1c0cf0: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x1C0CF0u;
    {
        const bool branch_taken_0x1c0cf0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c0cf0) {
            ctx->pc = 0x1C0D78u;
            goto label_1c0d78;
        }
    }
    ctx->pc = 0x1C0CF8u;
    // 0x1c0cf8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0cf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0cfc: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x1c0cfcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x834056u));
    // 0x1c0d00: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0d00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0d04: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c0d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c0d08: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C0D08u;
    {
        const bool branch_taken_0x1c0d08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0d08) {
            ctx->pc = 0x1C0D78u;
            goto label_1c0d78;
        }
    }
    ctx->pc = 0x1C0D10u;
    // 0x1c0d10: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0d10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0d14: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x1c0d14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x834056u));
    // 0x1c0d18: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0d18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0d1c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1c0d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c0d20: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C0D20u;
    {
        const bool branch_taken_0x1c0d20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0d20) {
            ctx->pc = 0x1C0D78u;
            goto label_1c0d78;
        }
    }
    ctx->pc = 0x1C0D28u;
    // 0x1c0d28: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0d28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0d2c: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1c0d2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c0d30: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c0d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0d34: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x1c0d34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c0d38: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1C0D38u;
    {
        const bool branch_taken_0x1c0d38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0d38) {
            ctx->pc = 0x1C0D78u;
            goto label_1c0d78;
        }
    }
    ctx->pc = 0x1C0D40u;
    // 0x1c0d40: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0d40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0d44: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1c0d44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c0d48: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c0d48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0d4c: 0x28610005  slti        $at, $v1, 0x5
    ctx->pc = 0x1c0d4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1c0d50: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C0D50u;
    {
        const bool branch_taken_0x1c0d50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0d50) {
            ctx->pc = 0x1C0D78u;
            goto label_1c0d78;
        }
    }
    ctx->pc = 0x1C0D58u;
    // 0x1c0d58: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c0d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0d5c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c0d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0d60: 0xc04e648  jal         func_139920
    ctx->pc = 0x1C0D60u;
    SET_GPR_U32(ctx, 31, 0x1C0D68u);
    ctx->pc = 0x139920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139920u, 0x1C0D60u, 0x1C0D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0D68u;
label_1c0d68:
    // 0x1c0d68: 0x3c034040  lui         $v1, 0x4040
    ctx->pc = 0x1c0d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16448 << 16));
    // 0x1c0d6c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c0d6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0d70: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0d70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0d74: 0xe4205094  swc1        $f0, 0x5094($at)
    ctx->pc = 0x1c0d74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x835094u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835094u, _value); } while (0); }
label_1c0d78:
    // 0x1c0d78: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c0d78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0d7c: 0x0  nop
    ctx->pc = 0x1c0d7cu;
    // NOP
    // 0x1c0d80: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c0d80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1c0d84: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1c0d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c0d88: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x1c0d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x1c0d8c: 0x24635080  addiu       $v1, $v1, 0x5080
    ctx->pc = 0x1c0d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20608));
    // 0x1c0d90: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x1c0d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c0d94: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x1c0d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c0d98: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x1c0d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0d9c: 0xc480000c  lwc1        $f0, 0xC($a0)
    ctx->pc = 0x1c0d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0da0: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x1c0da0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x835080u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835080u, _value); } while (0); }
    // 0x1c0da4: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x1c0da4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x835084u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835084u, _value); } while (0); }
    // 0x1c0da8: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x1c0da8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x835088u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835088u, _value); } while (0); }
    // 0x1c0dac: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x1c0dacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83508Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83508Cu, _value); } while (0); }
    // 0x1c0db0: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x1C0DB0u;
    {
        const bool branch_taken_0x1c0db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0db0) {
            ctx->pc = 0x1C0EDCu;
            goto label_1c0edc;
        }
    }
    ctx->pc = 0x1C0DB8u;
label_1c0db8:
    // 0x1c0db8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c0db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0dbc: 0xc06e5c8  jal         func_1B9720
    ctx->pc = 0x1C0DBCu;
    SET_GPR_U32(ctx, 31, 0x1C0DC4u);
    ctx->pc = 0x1B9720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9720u, 0x1C0DBCu, 0x1C0DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0DC4u;
label_1c0dc4:
    // 0x1c0dc4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0dc8: 0x90235056  lbu         $v1, 0x5056($at)
    ctx->pc = 0x1c0dc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x835056u));
    // 0x1c0dcc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0dccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0dd0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1c0dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c0dd4: 0x10830041  beq         $a0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x1C0DD4u;
    {
        const bool branch_taken_0x1c0dd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0dd4) {
            ctx->pc = 0x1C0EDCu;
            goto label_1c0edc;
        }
    }
    ctx->pc = 0x1C0DDCu;
    // 0x1c0ddc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0de0: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x1c0de0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x834056u));
    // 0x1c0de4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0de4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0de8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c0de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c0dec: 0x1083002e  beq         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1C0DECu;
    {
        const bool branch_taken_0x1c0dec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0dec) {
            ctx->pc = 0x1C0EA8u;
            goto label_1c0ea8;
        }
    }
    ctx->pc = 0x1C0DF4u;
    // 0x1c0df4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0df4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0df8: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x1c0df8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x834056u));
    // 0x1c0dfc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0dfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0e00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c0e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c0e04: 0x10830028  beq         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C0E04u;
    {
        const bool branch_taken_0x1c0e04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0e04) {
            ctx->pc = 0x1C0EA8u;
            goto label_1c0ea8;
        }
    }
    ctx->pc = 0x1C0E0Cu;
    // 0x1c0e0c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0e0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0e10: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x1c0e10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x834056u));
    // 0x1c0e14: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0e14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0e18: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x1c0e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c0e1c: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C0E1Cu;
    {
        const bool branch_taken_0x1c0e1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0e1c) {
            ctx->pc = 0x1C0EA8u;
            goto label_1c0ea8;
        }
    }
    ctx->pc = 0x1C0E24u;
    // 0x1c0e24: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0e24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0e28: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x1c0e28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x834056u));
    // 0x1c0e2c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0e2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0e30: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1c0e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c0e34: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C0E34u;
    {
        const bool branch_taken_0x1c0e34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0e34) {
            ctx->pc = 0x1C0EA8u;
            goto label_1c0ea8;
        }
    }
    ctx->pc = 0x1C0E3Cu;
    // 0x1c0e3c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0e3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0e40: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x1c0e40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x834056u));
    // 0x1c0e44: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0e44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0e48: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x1c0e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x1c0e4c: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C0E4Cu;
    {
        const bool branch_taken_0x1c0e4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0e4c) {
            ctx->pc = 0x1C0EA8u;
            goto label_1c0ea8;
        }
    }
    ctx->pc = 0x1C0E54u;
    // 0x1c0e54: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0e54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0e58: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x1c0e58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x834056u));
    // 0x1c0e5c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0e5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0e60: 0x2403003a  addiu       $v1, $zero, 0x3A
    ctx->pc = 0x1c0e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1c0e64: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C0E64u;
    {
        const bool branch_taken_0x1c0e64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0e64) {
            ctx->pc = 0x1C0EA8u;
            goto label_1c0ea8;
        }
    }
    ctx->pc = 0x1C0E6Cu;
    // 0x1c0e6c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0e6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0e70: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x1c0e70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x834056u));
    // 0x1c0e74: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0e74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0e78: 0x2403003b  addiu       $v1, $zero, 0x3B
    ctx->pc = 0x1c0e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x1c0e7c: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1C0E7Cu;
    {
        const bool branch_taken_0x1c0e7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0e7c) {
            ctx->pc = 0x1C0EA8u;
            goto label_1c0ea8;
        }
    }
    ctx->pc = 0x1C0E84u;
    // 0x1c0e84: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0e84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0e88: 0x90234056  lbu         $v1, 0x4056($at)
    ctx->pc = 0x1c0e88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x834056u));
    // 0x1c0e8c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c0e8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c0e90: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x1c0e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1c0e94: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C0E94u;
    {
        const bool branch_taken_0x1c0e94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c0e94) {
            ctx->pc = 0x1C0EA8u;
            goto label_1c0ea8;
        }
    }
    ctx->pc = 0x1C0E9Cu;
    // 0x1c0e9c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c0e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0ea0: 0xc04e338  jal         func_138CE0
    ctx->pc = 0x1C0EA0u;
    SET_GPR_U32(ctx, 31, 0x1C0EA8u);
    ctx->pc = 0x138CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138CE0u, 0x1C0EA0u, 0x1C0EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0EA8u;
label_1c0ea8:
    // 0x1c0ea8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0ea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0eac: 0x8c245050  lw          $a0, 0x5050($at)
    ctx->pc = 0x1c0eacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x835050u));
    // 0x1c0eb0: 0x2403ffdf  addiu       $v1, $zero, -0x21
    ctx->pc = 0x1c0eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1c0eb4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c0eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c0eb8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0eb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0ebc: 0xac235050  sw          $v1, 0x5050($at)
    ctx->pc = 0x1c0ebcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1c0ec0: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0ec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0ec4: 0x8c245050  lw          $a0, 0x5050($at)
    ctx->pc = 0x1c0ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x835050u));
    // 0x1c0ec8: 0x3c03ffbf  lui         $v1, 0xFFBF
    ctx->pc = 0x1c0ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65471 << 16));
    // 0x1c0ecc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c0eccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c0ed0: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c0ed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c0ed4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c0ed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c0ed8: 0xac235050  sw          $v1, 0x5050($at)
    ctx->pc = 0x1c0ed8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
label_1c0edc:
    // 0x1c0edc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0edcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0ee0: 0xc4219ff0  lwc1        $f1, -0x6010($at)
    ctx->pc = 0x1c0ee0u;
    { uint32_t bits = FAST_READ32(0x859FF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0ee4: 0x3c034019  lui         $v1, 0x4019
    ctx->pc = 0x1c0ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16409 << 16));
    // 0x1c0ee8: 0x3463999a  ori         $v1, $v1, 0x999A
    ctx->pc = 0x1c0ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39322);
    // 0x1c0eec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c0eecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0ef0: 0x0  nop
    ctx->pc = 0x1c0ef0u;
    // NOP
    // 0x1c0ef4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c0ef4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c0ef8: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0efc: 0xe4209ff0  swc1        $f0, -0x6010($at)
    ctx->pc = 0x1c0efcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FF0u, _value); } while (0); }
    // 0x1c0f00: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0f04: 0xc4219ff0  lwc1        $f1, -0x6010($at)
    ctx->pc = 0x1c0f04u;
    { uint32_t bits = FAST_READ32(0x859FF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0f08: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c0f08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0f0c: 0x0  nop
    ctx->pc = 0x1c0f0cu;
    // NOP
    // 0x1c0f10: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c0f10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c0f14: 0x0  nop
    ctx->pc = 0x1c0f14u;
    // NOP
    // 0x1c0f18: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x1C0F18u;
    {
        const bool branch_taken_0x1c0f18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c0f18) {
            ctx->pc = 0x1C0F88u;
            goto label_1c0f88;
        }
    }
    ctx->pc = 0x1C0F20u;
    // 0x1c0f20: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c0f20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c0f24: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0f24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0f28: 0xe4209ff0  swc1        $f0, -0x6010($at)
    ctx->pc = 0x1c0f28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x859FF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FF0u, _value); } while (0); }
    // 0x1c0f2c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0f30: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c0f30u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c0f34: 0x2402bfff  addiu       $v0, $zero, -0x4001
    ctx->pc = 0x1c0f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x1c0f38: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1c0f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c0f3c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c0f3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c0f40: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c0f40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c0f44: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x1c0f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c0f48: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x1c0f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x1c0f4c: 0x2442a010  addiu       $v0, $v0, -0x5FF0
    ctx->pc = 0x1c0f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942736));
    // 0x1c0f50: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x1c0f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c0f54: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x1c0f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c0f58: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x1c0f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c0f5c: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1c0f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0f60: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1c0f60u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A010u, _value); } while (0); }
    // 0x1c0f64: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x1c0f64u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A014u, _value); } while (0); }
    // 0x1c0f68: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x1c0f68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A018u, _value); } while (0); }
    // 0x1c0f6c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x1c0f6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x85A01Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x85A01Cu, _value); } while (0); }
    // 0x1c0f70: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c0f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0f74: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1c0f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c0f78: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c0f78u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c0f7c: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1c0f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c0f80: 0xc04f7fc  jal         func_13DFF0
    ctx->pc = 0x1C0F80u;
    SET_GPR_U32(ctx, 31, 0x1C0F88u);
    ctx->pc = 0x13DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFF0u, 0x1C0F80u, 0x1C0F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0F88u;
label_1c0f88:
    // 0x1c0f88: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1c0f88u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0f8c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c0f8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c0f90: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0F98u;
    // 0x1c0f98: 0x0  nop
    ctx->pc = 0x1c0f98u;
    // NOP
    // 0x1c0f9c: 0x0  nop
    ctx->pc = 0x1c0f9cu;
    // NOP
    ctx->pc = 0x1c0fa0u;
}
