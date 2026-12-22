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

// Function: sub_001C8E90
// Address: 0x1c8e90 - 0x1c9020
void sub_001C8E90_0x1c8e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8E90_0x1c8e90");
#endif

    switch (ctx->pc) {
        case 0x1c8f38u: goto label_1c8f38;
        case 0x1c8f4cu: goto label_1c8f4c;
        case 0x1c8f58u: goto label_1c8f58;
        case 0x1c8f90u: goto label_1c8f90;
        case 0x1c8fa4u: goto label_1c8fa4;
        case 0x1c8fb8u: goto label_1c8fb8;
        case 0x1c8fe8u: goto label_1c8fe8;
        default: break;
    }

    ctx->pc = 0x1c8e90u;

    // 0x1c8e90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c8e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c8e94: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1c8e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1c8e98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c8e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c8e9c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8ea0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c8ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c8ea4: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1c8ea4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1c8ea8: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1c8ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c8eac: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1C8EACu;
    {
        const bool branch_taken_0x1c8eac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c8eac) {
            ctx->pc = 0x1C8F30u;
            goto label_1c8f30;
        }
    }
    ctx->pc = 0x1C8EB4u;
    // 0x1c8eb4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8eb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8eb8: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c8eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c8ebc: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1c8ebcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1c8ec0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c8ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c8ec4: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1C8EC4u;
    {
        const bool branch_taken_0x1c8ec4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c8ec4) {
            ctx->pc = 0x1C8F30u;
            goto label_1c8f30;
        }
    }
    ctx->pc = 0x1C8ECCu;
    // 0x1c8ecc: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8eccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8ed0: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c8ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c8ed4: 0x30644000  andi        $a0, $v1, 0x4000
    ctx->pc = 0x1c8ed4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x1c8ed8: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1c8ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1c8edc: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C8EDCu;
    {
        const bool branch_taken_0x1c8edc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c8edc) {
            ctx->pc = 0x1C8F30u;
            goto label_1c8f30;
        }
    }
    ctx->pc = 0x1C8EE4u;
    // 0x1c8ee4: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8ee4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8ee8: 0x8c249fe0  lw          $a0, -0x6020($at)
    ctx->pc = 0x1c8ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c8eec: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1c8eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x1c8ef0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1c8ef0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c8ef4: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x1c8ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x1c8ef8: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1C8EF8u;
    {
        const bool branch_taken_0x1c8ef8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c8ef8) {
            ctx->pc = 0x1C8F30u;
            goto label_1c8f30;
        }
    }
    ctx->pc = 0x1C8F00u;
    // 0x1c8f00: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8f04: 0x8c235050  lw          $v1, 0x5050($at)
    ctx->pc = 0x1c8f04u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x835050u));
    // 0x1c8f08: 0x30640020  andi        $a0, $v1, 0x20
    ctx->pc = 0x1c8f08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1c8f0c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1c8f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1c8f10: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C8F10u;
    {
        const bool branch_taken_0x1c8f10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c8f10) {
            ctx->pc = 0x1C8F30u;
            goto label_1c8f30;
        }
    }
    ctx->pc = 0x1C8F18u;
    // 0x1c8f18: 0x938389d8  lbu         $v1, -0x7628($gp)
    ctx->pc = 0x1c8f18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937048)));
    // 0x1c8f1c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1c8f1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1c8f20: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1c8f20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1c8f24: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c8f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c8f28: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8F28u;
    {
        const bool branch_taken_0x1c8f28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c8f28) {
            ctx->pc = 0x1C8F38u;
            goto label_1c8f38;
        }
    }
    ctx->pc = 0x1C8F30u;
label_1c8f30:
    // 0x1c8f30: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1C8F30u;
    {
        const bool branch_taken_0x1c8f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8f30) {
            ctx->pc = 0x1C9008u;
            goto label_1c9008;
        }
    }
    ctx->pc = 0x1C8F38u;
label_1c8f38:
    // 0x1c8f38: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8f38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8f3c: 0x94245058  lhu         $a0, 0x5058($at)
    ctx->pc = 0x1c8f3cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x835058u));
    // 0x1c8f40: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c8f40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c8f44: 0xc049060  jal         func_124180
    ctx->pc = 0x1C8F44u;
    SET_GPR_U32(ctx, 31, 0x1C8F4Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1C8F44u, 0x1C8F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8F4Cu;
label_1c8f4c:
    // 0x1c8f4c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1c8f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c8f50: 0xc053d80  jal         func_14F600
    ctx->pc = 0x1C8F50u;
    SET_GPR_U32(ctx, 31, 0x1C8F58u);
    ctx->pc = 0x14F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F600u, 0x1C8F50u, 0x1C8F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8F58u;
label_1c8f58:
    // 0x1c8f58: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1c8f58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c8f5c: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x1c8f5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1c8f60: 0x2403002a  addiu       $v1, $zero, 0x2A
    ctx->pc = 0x1c8f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x1c8f64: 0x14830028  bne         $a0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C8F64u;
    {
        const bool branch_taken_0x1c8f64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c8f64) {
            ctx->pc = 0x1C9008u;
            goto label_1c9008;
        }
    }
    ctx->pc = 0x1C8F6Cu;
    // 0x1c8f6c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8f70: 0x8c239fe0  lw          $v1, -0x6020($at)
    ctx->pc = 0x1c8f70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FE0u));
    // 0x1c8f74: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1c8f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1c8f78: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x1c8f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1c8f7c: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c8f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c8f80: 0xac229fe0  sw          $v0, -0x6020($at)
    ctx->pc = 0x1c8f80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859FE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859FE0u, _value); } while (0);
    // 0x1c8f84: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c8f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c8f88: 0xc04f8a8  jal         func_13E2A0
    ctx->pc = 0x1C8F88u;
    SET_GPR_U32(ctx, 31, 0x1C8F90u);
    ctx->pc = 0x13E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E2A0u, 0x1C8F88u, 0x1C8F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8F90u;
label_1c8f90:
    // 0x1c8f90: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1c8f90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1c8f94: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x1c8f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c8f98: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c8f98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c8f9c: 0xc053f94  jal         func_14FE50
    ctx->pc = 0x1C8F9Cu;
    SET_GPR_U32(ctx, 31, 0x1C8FA4u);
    ctx->pc = 0x14FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FE50u, 0x1C8F9Cu, 0x1C8FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8FA4u;
label_1c8fa4:
    // 0x1c8fa4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c8fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c8fa8: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1c8fa8u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c8fac: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1c8facu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1c8fb0: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1C8FB0u;
    SET_GPR_U32(ctx, 31, 0x1C8FB8u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1C8FB0u, 0x1C8FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8FB8u;
label_1c8fb8:
    // 0x1c8fb8: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x1c8fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c8fbc: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1c8fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1c8fc0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c8fc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c8fc4: 0x0  nop
    ctx->pc = 0x1c8fc4u;
    // NOP
    // 0x1c8fc8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c8fc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c8fcc: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1c8fccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1c8fd0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1c8fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c8fd4: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x1c8fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c8fd8: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x1c8fd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1c8fdc: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1c8fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1c8fe0: 0xc04e1d8  jal         func_138760
    ctx->pc = 0x1C8FE0u;
    SET_GPR_U32(ctx, 31, 0x1C8FE8u);
    ctx->pc = 0x138760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138760u, 0x1C8FE0u, 0x1C8FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8FE8u;
label_1c8fe8:
    // 0x1c8fe8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8fe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8fec: 0x8c245050  lw          $a0, 0x5050($at)
    ctx->pc = 0x1c8fecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x835050u));
    // 0x1c8ff0: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x1c8ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x1c8ff4: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1c8ff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1c8ff8: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1c8ff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1c8ffc: 0xac235050  sw          $v1, 0x5050($at)
    ctx->pc = 0x1c8ffcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x835050u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x835050u, _value); } while (0);
    // 0x1c9000: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1c9000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c9004: 0xa3838aa4  sb          $v1, -0x755C($gp)
    ctx->pc = 0x1c9004u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937252), (uint8_t)GPR_U32(ctx, 3));
label_1c9008:
    // 0x1c9008: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1c9008u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c900c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c900cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c9010: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1c9010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c9014: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C901Cu;
    // 0x1c901c: 0x0  nop
    ctx->pc = 0x1c901cu;
    // NOP
    ctx->pc = 0x1c9020u;
}
