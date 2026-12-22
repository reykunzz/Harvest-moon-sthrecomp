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

// Function: sub_00189E90
// Address: 0x189e90 - 0x18a060
void sub_00189E90_0x189e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189E90_0x189e90");
#endif

    switch (ctx->pc) {
        case 0x189ec4u: goto label_189ec4;
        case 0x189ee0u: goto label_189ee0;
        case 0x189f08u: goto label_189f08;
        case 0x189f14u: goto label_189f14;
        case 0x189f20u: goto label_189f20;
        case 0x189f48u: goto label_189f48;
        case 0x189f6cu: goto label_189f6c;
        case 0x189f94u: goto label_189f94;
        case 0x189fb4u: goto label_189fb4;
        case 0x189fc8u: goto label_189fc8;
        case 0x189fd4u: goto label_189fd4;
        default: break;
    }

    ctx->pc = 0x189e90u;

    // 0x189e90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x189e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x189e94: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x189e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x189e98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x189e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x189e9c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x189e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x189ea0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x189ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x189ea4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x189ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x189ea8: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x189ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x189eac: 0x27a5006e  addiu       $a1, $sp, 0x6E
    ctx->pc = 0x189eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
    // 0x189eb0: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x189eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x189eb4: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x189eb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x189eb8: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x189eb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x189ebc: 0xc061c28  jal         func_1870A0
    ctx->pc = 0x189EBCu;
    SET_GPR_U32(ctx, 31, 0x189EC4u);
    ctx->pc = 0x1870A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1870A0u, 0x189EBCu, 0x189EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189EC4u;
label_189ec4:
    // 0x189ec4: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x189ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x189ec8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x189ec8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x189ecc: 0x240300ce  addiu       $v1, $zero, 0xCE
    ctx->pc = 0x189eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
    // 0x189ed0: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x189ed0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x189ed4: 0x70009628  paddub      $s2, $zero, $zero
    ctx->pc = 0x189ed4u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x189ed8: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x189ED8u;
    {
        const bool branch_taken_0x189ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189ed8) {
            ctx->pc = 0x18A030u;
            goto label_18a030;
        }
    }
    ctx->pc = 0x189EE0u;
label_189ee0:
    // 0x189ee0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x189ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x189ee4: 0x1242000e  beq         $s2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x189EE4u;
    {
        const bool branch_taken_0x189ee4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x189ee4) {
            ctx->pc = 0x189F20u;
            goto label_189f20;
        }
    }
    ctx->pc = 0x189EECu;
    // 0x189eec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x189eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189ef0: 0x12420008  beq         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x189EF0u;
    {
        const bool branch_taken_0x189ef0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x189ef0) {
            ctx->pc = 0x189F14u;
            goto label_189f14;
        }
    }
    ctx->pc = 0x189EF8u;
    // 0x189ef8: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x189EF8u;
    {
        const bool branch_taken_0x189ef8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x189ef8) {
            ctx->pc = 0x189F08u;
            goto label_189f08;
        }
    }
    ctx->pc = 0x189F00u;
    // 0x189f00: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x189F00u;
    {
        const bool branch_taken_0x189f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189f00) {
            ctx->pc = 0x189F28u;
            goto label_189f28;
        }
    }
    ctx->pc = 0x189F08u;
label_189f08:
    // 0x189f08: 0x241100d7  addiu       $s1, $zero, 0xD7
    ctx->pc = 0x189f08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 215));
    // 0x189f0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x189F0Cu;
    {
        const bool branch_taken_0x189f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189f0c) {
            ctx->pc = 0x189F28u;
            goto label_189f28;
        }
    }
    ctx->pc = 0x189F14u;
label_189f14:
    // 0x189f14: 0x241100db  addiu       $s1, $zero, 0xDB
    ctx->pc = 0x189f14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x189f18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x189F18u;
    {
        const bool branch_taken_0x189f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x189f18) {
            ctx->pc = 0x189F28u;
            goto label_189f28;
        }
    }
    ctx->pc = 0x189F20u;
label_189f20:
    // 0x189f20: 0x241100dc  addiu       $s1, $zero, 0xDC
    ctx->pc = 0x189f20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x189f24: 0x0  nop
    ctx->pc = 0x189f24u;
    // NOP
label_189f28:
    // 0x189f28: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x189f28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x189f2c: 0x97a5006e  lhu         $a1, 0x6E($sp)
    ctx->pc = 0x189f2cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x189f30: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x189f30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x189f34: 0x8fa70064  lw          $a3, 0x64($sp)
    ctx->pc = 0x189f34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x189f38: 0x8fa80068  lw          $t0, 0x68($sp)
    ctx->pc = 0x189f38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x189f3c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x189f3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189f40: 0xc0521ec  jal         func_1487B0
    ctx->pc = 0x189F40u;
    SET_GPR_U32(ctx, 31, 0x189F48u);
    ctx->pc = 0x1487B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1487B0u, 0x189F40u, 0x189F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189F48u;
label_189f48:
    // 0x189f48: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x189f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x189f4c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x189f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x189f50: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x189f50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x189f54: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x189f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x189f58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x189f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x189f5c: 0xac6200f0  sw          $v0, 0xF0($v1)
    ctx->pc = 0x189f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 240), GPR_U32(ctx, 2));
    // 0x189f60: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x189f60u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x189f64: 0xc050620  jal         func_141880
    ctx->pc = 0x189F64u;
    SET_GPR_U32(ctx, 31, 0x189F6Cu);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x189F64u, 0x189F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189F6Cu;
label_189f6c:
    // 0x189f6c: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x189f6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x189f70: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x189f70u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x189f74: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x189f74u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x189f78: 0x97a6006c  lhu         $a2, 0x6C($sp)
    ctx->pc = 0x189f78u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x189f7c: 0x97a7006e  lhu         $a3, 0x6E($sp)
    ctx->pc = 0x189f7cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x189f80: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x189f80u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x189f84: 0x70004e28  paddub      $t1, $zero, $zero
    ctx->pc = 0x189f84u;
    SET_GPR_VEC(ctx, 9, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x189f88: 0x8faa0060  lw          $t2, 0x60($sp)
    ctx->pc = 0x189f88u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x189f8c: 0xc04dc80  jal         func_137200
    ctx->pc = 0x189F8Cu;
    SET_GPR_U32(ctx, 31, 0x189F94u);
    ctx->pc = 0x137200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137200u, 0x189F8Cu, 0x189F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189F94u;
label_189f94:
    // 0x189f94: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x189f94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x189f98: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x189f98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x189f9c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x189f9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x189fa0: 0xc7ad005c  lwc1        $f13, 0x5C($sp)
    ctx->pc = 0x189fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x189fa4: 0xc7af005c  lwc1        $f15, 0x5C($sp)
    ctx->pc = 0x189fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x189fa8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x189fa8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x189fac: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x189FACu;
    SET_GPR_U32(ctx, 31, 0x189FB4u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x189FACu, 0x189FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189FB4u;
label_189fb4:
    // 0x189fb4: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x189fb4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x189fb8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x189fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189fbc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x189fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x189fc0: 0xc04e988  jal         func_13A620
    ctx->pc = 0x189FC0u;
    SET_GPR_U32(ctx, 31, 0x189FC8u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x189FC0u, 0x189FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189FC8u;
label_189fc8:
    // 0x189fc8: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x189fc8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x189fcc: 0xc04de4c  jal         func_137930
    ctx->pc = 0x189FCCu;
    SET_GPR_U32(ctx, 31, 0x189FD4u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x189FCCu, 0x189FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189FD4u;
label_189fd4:
    // 0x189fd4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x189fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x189fd8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x189fd8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x189fdc: 0x26630003  addiu       $v1, $s3, 0x3
    ctx->pc = 0x189fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 3));
    // 0x189fe0: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x189fe0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x189fe4: 0x97a3006c  lhu         $v1, 0x6C($sp)
    ctx->pc = 0x189fe4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x189fe8: 0x24630011  addiu       $v1, $v1, 0x11
    ctx->pc = 0x189fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17));
    // 0x189fec: 0xa7a3006c  sh          $v1, 0x6C($sp)
    ctx->pc = 0x189fecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 3));
    // 0x189ff0: 0x97a3006e  lhu         $v1, 0x6E($sp)
    ctx->pc = 0x189ff0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x189ff4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x189ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x189ff8: 0xa7a3006e  sh          $v1, 0x6E($sp)
    ctx->pc = 0x189ff8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 110), (uint16_t)GPR_U32(ctx, 3));
    // 0x189ffc: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x189ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18a000: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x18a000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x18a004: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x18a004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
    // 0x18a008: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x18a008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x18a00c: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x18a00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x18a010: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x18a010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x18a014: 0x24631000  addiu       $v1, $v1, 0x1000
    ctx->pc = 0x18a014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4096));
    // 0x18a018: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x18a018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x18a01c: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x18a01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x18a020: 0x24630100  addiu       $v1, $v1, 0x100
    ctx->pc = 0x18a020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x18a024: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x18a024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x18a028: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x18a028u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18a02c: 0x0  nop
    ctx->pc = 0x18a02cu;
    // NOP
label_18a030:
    // 0x18a030: 0x2a430003  slti        $v1, $s2, 0x3
    ctx->pc = 0x18a030u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x18a034: 0x1460ffaa  bnez        $v1, . + 4 + (-0x56 << 2)
    ctx->pc = 0x18A034u;
    {
        const bool branch_taken_0x18a034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a034) {
            ctx->pc = 0x189EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189ee0;
        }
    }
    ctx->pc = 0x18A03Cu;
    // 0x18a03c: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x18a03cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18a040: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18a040u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18a044: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18a044u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a048: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18a048u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a04c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18a04cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a050: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x18a050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x18a054: 0x3e00008  jr          $ra
    ctx->pc = 0x18A054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A05Cu;
    // 0x18a05c: 0x0  nop
    ctx->pc = 0x18a05cu;
    // NOP
    ctx->pc = 0x18a060u;
}
