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

// Function: sub_001C1F10
// Address: 0x1c1f10 - 0x1c21f0
void sub_001C1F10_0x1c1f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1F10_0x1c1f10");
#endif

    switch (ctx->pc) {
        case 0x1c1f68u: goto label_1c1f68;
        case 0x1c1f94u: goto label_1c1f94;
        case 0x1c1fc4u: goto label_1c1fc4;
        case 0x1c2050u: goto label_1c2050;
        case 0x1c20c4u: goto label_1c20c4;
        case 0x1c20ccu: goto label_1c20cc;
        case 0x1c20d8u: goto label_1c20d8;
        case 0x1c20e0u: goto label_1c20e0;
        case 0x1c2148u: goto label_1c2148;
        case 0x1c21bcu: goto label_1c21bc;
        case 0x1c21c4u: goto label_1c21c4;
        case 0x1c21d0u: goto label_1c21d0;
        default: break;
    }

    ctx->pc = 0x1c1f10u;

    // 0x1c1f10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c1f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c1f14: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1c1f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1c1f18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c1f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c1f1c: 0xa3a40058  sb          $a0, 0x58($sp)
    ctx->pc = 0x1c1f1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c1f20: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c1f20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1f24: 0x0  nop
    ctx->pc = 0x1c1f24u;
    // NOP
    // 0x1c1f28: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x1c1f28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1c1f2c: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1c1f2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c1f30: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c1f30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c1f34: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1c1f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c1f38: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C1F38u;
    {
        const bool branch_taken_0x1c1f38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c1f38) {
            ctx->pc = 0x1C1F5Cu;
            goto label_1c1f5c;
        }
    }
    ctx->pc = 0x1C1F40u;
    // 0x1c1f40: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c1f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c1f44: 0x90239fe4  lbu         $v1, -0x601C($at)
    ctx->pc = 0x1c1f44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1c1f48: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c1f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c1f4c: 0x30640010  andi        $a0, $v1, 0x10
    ctx->pc = 0x1c1f4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1c1f50: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1c1f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c1f54: 0x1483009e  bne         $a0, $v1, . + 4 + (0x9E << 2)
    ctx->pc = 0x1C1F54u;
    {
        const bool branch_taken_0x1c1f54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c1f54) {
            ctx->pc = 0x1C21D0u;
            goto label_1c21d0;
        }
    }
    ctx->pc = 0x1C1F5Cu;
label_1c1f5c:
    // 0x1c1f5c: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1c1f5cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c1f60: 0xc04ec98  jal         func_13B260
    ctx->pc = 0x1C1F60u;
    SET_GPR_U32(ctx, 31, 0x1C1F68u);
    ctx->pc = 0x13B260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B260u, 0x1C1F60u, 0x1C1F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1F68u;
label_1c1f68:
    // 0x1c1f68: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c1f68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c1f6c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1c1f6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c1f70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c1f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c1f74: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1c1f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1c1f78: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1c1f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1c1f7c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1c1f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1c1f80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c1f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c1f84: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1c1f84u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1c1f88: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1c1f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c1f8c: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x1C1F8Cu;
    SET_GPR_U32(ctx, 31, 0x1C1F94u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x1C1F8Cu, 0x1C1F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1F94u;
label_1c1f94:
    // 0x1c1f94: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c1f94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c1f98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c1f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c1f9c: 0x10830050  beq         $a0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x1C1F9Cu;
    {
        const bool branch_taken_0x1c1f9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c1f9c) {
            ctx->pc = 0x1C20E0u;
            goto label_1c20e0;
        }
    }
    ctx->pc = 0x1C1FA4u;
    // 0x1c1fa4: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x1c1fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x1c1fa8: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C1FA8u;
    {
        const bool branch_taken_0x1c1fa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c1fa8) {
            ctx->pc = 0x1C1FC4u;
            goto label_1c1fc4;
        }
    }
    ctx->pc = 0x1C1FB0u;
    // 0x1c1fb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c1fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1fb4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1FB4u;
    {
        const bool branch_taken_0x1c1fb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c1fb4) {
            ctx->pc = 0x1C1FC4u;
            goto label_1c1fc4;
        }
    }
    ctx->pc = 0x1C1FBCu;
    // 0x1c1fbc: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x1C1FBCu;
    {
        const bool branch_taken_0x1c1fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1fbc) {
            ctx->pc = 0x1C21D0u;
            goto label_1c21d0;
        }
    }
    ctx->pc = 0x1C1FC4u;
label_1c1fc4:
    // 0x1c1fc4: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c1fc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c1fc8: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x1c1fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x1c1fcc: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C1FCCu;
    {
        const bool branch_taken_0x1c1fcc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c1fcc) {
            ctx->pc = 0x1C1FE8u;
            goto label_1c1fe8;
        }
    }
    ctx->pc = 0x1C1FD4u;
    // 0x1c1fd4: 0x93a30058  lbu         $v1, 0x58($sp)
    ctx->pc = 0x1c1fd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c1fd8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1c1fd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c1fdc: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x1c1fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c1fe0: 0x1483007b  bne         $a0, $v1, . + 4 + (0x7B << 2)
    ctx->pc = 0x1C1FE0u;
    {
        const bool branch_taken_0x1c1fe0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c1fe0) {
            ctx->pc = 0x1C21D0u;
            goto label_1c21d0;
        }
    }
    ctx->pc = 0x1C1FE8u;
label_1c1fe8:
    // 0x1c1fe8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c1fe8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1fec: 0x0  nop
    ctx->pc = 0x1c1fecu;
    // NOP
    // 0x1c1ff0: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1c1ff0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1c1ff4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c1ff4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1ff8: 0x0  nop
    ctx->pc = 0x1c1ff8u;
    // NOP
    // 0x1c1ffc: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c1ffcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1c2000: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c2000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c2004: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c2004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2008: 0x0  nop
    ctx->pc = 0x1c2008u;
    // NOP
    // 0x1c200c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1c200cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1c2010: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x1c2010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c2014: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c2014u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2018: 0x0  nop
    ctx->pc = 0x1c2018u;
    // NOP
    // 0x1c201c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1c201cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2020: 0x0  nop
    ctx->pc = 0x1c2020u;
    // NOP
    // 0x1c2024: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C2024u;
    {
        const bool branch_taken_0x1c2024 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c2024) {
            ctx->pc = 0x1C203Cu;
            goto label_1c203c;
        }
    }
    ctx->pc = 0x1C202Cu;
    // 0x1c202c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1c202cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1c2030: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c2030u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2034: 0x0  nop
    ctx->pc = 0x1c2034u;
    // NOP
    // 0x1c2038: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1c2038u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_1c203c:
    // 0x1c203c: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x1c203cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1c2040: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1c2040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c2044: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c2044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2048: 0xc04a260  jal         func_128980
    ctx->pc = 0x1C2048u;
    SET_GPR_U32(ctx, 31, 0x1C2050u);
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x1C2048u, 0x1C2050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2050u;
label_1c2050:
    // 0x1c2050: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x1c2050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c2054: 0x3c033eb3  lui         $v1, 0x3EB3
    ctx->pc = 0x1c2054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16051 << 16));
    // 0x1c2058: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x1c2058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x1c205c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c205cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2060: 0x0  nop
    ctx->pc = 0x1c2060u;
    // NOP
    // 0x1c2064: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c2064u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2068: 0x0  nop
    ctx->pc = 0x1c2068u;
    // NOP
    // 0x1c206c: 0x45000058  bc1f        . + 4 + (0x58 << 2)
    ctx->pc = 0x1C206Cu;
    {
        const bool branch_taken_0x1c206c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c206c) {
            ctx->pc = 0x1C21D0u;
            goto label_1c21d0;
        }
    }
    ctx->pc = 0x1C2074u;
    // 0x1c2074: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1c2074u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c2078: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c2078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c207c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1c207cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c2080: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C2080u;
    {
        const bool branch_taken_0x1c2080 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c2080) {
            ctx->pc = 0x1C20A4u;
            goto label_1c20a4;
        }
    }
    ctx->pc = 0x1C2088u;
    // 0x1c2088: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c208c: 0x90229fe4  lbu         $v0, -0x601C($at)
    ctx->pc = 0x1c208cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1c2090: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c2090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2094: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x1c2094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1c2098: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1c2098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c209c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C209Cu;
    {
        const bool branch_taken_0x1c209c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c209c) {
            ctx->pc = 0x1C20B8u;
            goto label_1c20b8;
        }
    }
    ctx->pc = 0x1C20A4u;
label_1c20a4:
    // 0x1c20a4: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1c20a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c20a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c20a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c20ac: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1c20acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c20b0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C20B0u;
    {
        const bool branch_taken_0x1c20b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c20b0) {
            ctx->pc = 0x1C20CCu;
            goto label_1c20cc;
        }
    }
    ctx->pc = 0x1C20B8u;
label_1c20b8:
    // 0x1c20b8: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1c20b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c20bc: 0xc070aa4  jal         func_1C2A90
    ctx->pc = 0x1C20BCu;
    SET_GPR_U32(ctx, 31, 0x1C20C4u);
    ctx->pc = 0x1C2A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2A90u, 0x1C20BCu, 0x1C20C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C20C4u;
label_1c20c4:
    // 0x1c20c4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x1C20C4u;
    {
        const bool branch_taken_0x1c20c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c20c4) {
            ctx->pc = 0x1C21D0u;
            goto label_1c21d0;
        }
    }
    ctx->pc = 0x1C20CCu;
label_1c20cc:
    // 0x1c20cc: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1c20ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c20d0: 0xc06e5c8  jal         func_1B9720
    ctx->pc = 0x1C20D0u;
    SET_GPR_U32(ctx, 31, 0x1C20D8u);
    ctx->pc = 0x1B9720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9720u, 0x1C20D0u, 0x1C20D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C20D8u;
label_1c20d8:
    // 0x1c20d8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1C20D8u;
    {
        const bool branch_taken_0x1c20d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c20d8) {
            ctx->pc = 0x1C21D0u;
            goto label_1c21d0;
        }
    }
    ctx->pc = 0x1C20E0u;
label_1c20e0:
    // 0x1c20e0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c20e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c20e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c20e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c20e8: 0x0  nop
    ctx->pc = 0x1c20e8u;
    // NOP
    // 0x1c20ec: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1c20ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1c20f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c20f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c20f4: 0x0  nop
    ctx->pc = 0x1c20f4u;
    // NOP
    // 0x1c20f8: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1c20f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1c20fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c20fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2100: 0x0  nop
    ctx->pc = 0x1c2100u;
    // NOP
    // 0x1c2104: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1c2104u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1c2108: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x1c2108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c210c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c210cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2110: 0x0  nop
    ctx->pc = 0x1c2110u;
    // NOP
    // 0x1c2114: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1c2114u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2118: 0x0  nop
    ctx->pc = 0x1c2118u;
    // NOP
    // 0x1c211c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1C211Cu;
    {
        const bool branch_taken_0x1c211c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c211c) {
            ctx->pc = 0x1C2134u;
            goto label_1c2134;
        }
    }
    ctx->pc = 0x1C2124u;
    // 0x1c2124: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1c2124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1c2128: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c2128u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c212c: 0x0  nop
    ctx->pc = 0x1c212cu;
    // NOP
    // 0x1c2130: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1c2130u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_1c2134:
    // 0x1c2134: 0x27a4004c  addiu       $a0, $sp, 0x4C
    ctx->pc = 0x1c2134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1c2138: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1c2138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c213c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c213cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2140: 0xc04a260  jal         func_128980
    ctx->pc = 0x1C2140u;
    SET_GPR_U32(ctx, 31, 0x1C2148u);
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x1C2140u, 0x1C2148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2148u;
label_1c2148:
    // 0x1c2148: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x1c2148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c214c: 0x3c033eb3  lui         $v1, 0x3EB3
    ctx->pc = 0x1c214cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16051 << 16));
    // 0x1c2150: 0x34633333  ori         $v1, $v1, 0x3333
    ctx->pc = 0x1c2150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x1c2154: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c2154u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2158: 0x0  nop
    ctx->pc = 0x1c2158u;
    // NOP
    // 0x1c215c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c215cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c2160: 0x0  nop
    ctx->pc = 0x1c2160u;
    // NOP
    // 0x1c2164: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x1C2164u;
    {
        const bool branch_taken_0x1c2164 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c2164) {
            ctx->pc = 0x1C21D0u;
            goto label_1c21d0;
        }
    }
    ctx->pc = 0x1C216Cu;
    // 0x1c216c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1c216cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c2170: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c2170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2174: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1c2174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c2178: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C2178u;
    {
        const bool branch_taken_0x1c2178 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c2178) {
            ctx->pc = 0x1C219Cu;
            goto label_1c219c;
        }
    }
    ctx->pc = 0x1C2180u;
    // 0x1c2180: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c2180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c2184: 0x90229fe4  lbu         $v0, -0x601C($at)
    ctx->pc = 0x1c2184u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x859FE4u));
    // 0x1c2188: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c2188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c218c: 0x30430010  andi        $v1, $v0, 0x10
    ctx->pc = 0x1c218cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1c2190: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1c2190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c2194: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C2194u;
    {
        const bool branch_taken_0x1c2194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c2194) {
            ctx->pc = 0x1C21B0u;
            goto label_1c21b0;
        }
    }
    ctx->pc = 0x1C219Cu;
label_1c219c:
    // 0x1c219c: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x1c219cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c21a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c21a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c21a4: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x1c21a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c21a8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C21A8u;
    {
        const bool branch_taken_0x1c21a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c21a8) {
            ctx->pc = 0x1C21C4u;
            goto label_1c21c4;
        }
    }
    ctx->pc = 0x1C21B0u;
label_1c21b0:
    // 0x1c21b0: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1c21b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c21b4: 0xc070aa4  jal         func_1C2A90
    ctx->pc = 0x1C21B4u;
    SET_GPR_U32(ctx, 31, 0x1C21BCu);
    ctx->pc = 0x1C2A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2A90u, 0x1C21B4u, 0x1C21BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C21BCu;
label_1c21bc:
    // 0x1c21bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C21BCu;
    {
        const bool branch_taken_0x1c21bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c21bc) {
            ctx->pc = 0x1C21D0u;
            goto label_1c21d0;
        }
    }
    ctx->pc = 0x1C21C4u;
label_1c21c4:
    // 0x1c21c4: 0x93a40058  lbu         $a0, 0x58($sp)
    ctx->pc = 0x1c21c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c21c8: 0xc06e5c8  jal         func_1B9720
    ctx->pc = 0x1C21C8u;
    SET_GPR_U32(ctx, 31, 0x1C21D0u);
    ctx->pc = 0x1B9720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9720u, 0x1C21C8u, 0x1C21D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C21D0u;
label_1c21d0:
    // 0x1c21d0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1c21d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c21d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c21d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c21d8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c21d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c21dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C21DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C21DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C21E4u;
    // 0x1c21e4: 0x0  nop
    ctx->pc = 0x1c21e4u;
    // NOP
    // 0x1c21e8: 0x0  nop
    ctx->pc = 0x1c21e8u;
    // NOP
    // 0x1c21ec: 0x0  nop
    ctx->pc = 0x1c21ecu;
    // NOP
    ctx->pc = 0x1c21f0u;
}
