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

// Function: sub_001D1880
// Address: 0x1d1880 - 0x1d1970
void sub_001D1880_0x1d1880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1880_0x1d1880");
#endif

    switch (ctx->pc) {
        case 0x1d18b8u: goto label_1d18b8;
        case 0x1d1900u: goto label_1d1900;
        case 0x1d1930u: goto label_1d1930;
        case 0x1d1940u: goto label_1d1940;
        default: break;
    }

    ctx->pc = 0x1d1880u;

    // 0x1d1880: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d1880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d1884: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d1884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d1888: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d1888u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d188c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d188cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d1890: 0xe7ac0028  swc1        $f12, 0x28($sp)
    ctx->pc = 0x1d1890u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1d1894: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1898: 0xc44100f0  lwc1        $f1, 0xF0($v0)
    ctx->pc = 0x1d1898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d189c: 0x3c023ec8  lui         $v0, 0x3EC8
    ctx->pc = 0x1d189cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16072 << 16));
    // 0x1d18a0: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1d18a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1d18a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d18a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d18a8: 0x0  nop
    ctx->pc = 0x1d18a8u;
    // NOP
    // 0x1d18ac: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x1d18acu;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d18b0: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D18B0u;
    SET_GPR_U32(ctx, 31, 0x1D18B8u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D18B0u, 0x1D18B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D18B8u;
label_1d18b8:
    // 0x1d18b8: 0x3c024472  lui         $v0, 0x4472
    ctx->pc = 0x1d18b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17522 << 16));
    // 0x1d18bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d18bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d18c0: 0x0  nop
    ctx->pc = 0x1d18c0u;
    // NOP
    // 0x1d18c4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d18c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d18c8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d18c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d18cc: 0xc4400050  lwc1        $f0, 0x50($v0)
    ctx->pc = 0x1d18ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d18d0: 0x46010540  add.s       $f21, $f0, $f1
    ctx->pc = 0x1d18d0u;
    ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d18d4: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d18d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d18d8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1d18d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1d18dc: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d18dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d18e0: 0xc44100f0  lwc1        $f1, 0xF0($v0)
    ctx->pc = 0x1d18e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d18e4: 0x3c023ec8  lui         $v0, 0x3EC8
    ctx->pc = 0x1d18e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16072 << 16));
    // 0x1d18e8: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1d18e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1d18ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d18ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d18f0: 0x0  nop
    ctx->pc = 0x1d18f0u;
    // NOP
    // 0x1d18f4: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x1d18f4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d18f8: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1D18F8u;
    SET_GPR_U32(ctx, 31, 0x1D1900u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1D18F8u, 0x1D1900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1900u;
label_1d1900:
    // 0x1d1900: 0x3c024472  lui         $v0, 0x4472
    ctx->pc = 0x1d1900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17522 << 16));
    // 0x1d1904: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d1904u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d1908: 0x0  nop
    ctx->pc = 0x1d1908u;
    // NOP
    // 0x1d190c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d190cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d1910: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1914: 0xc4400058  lwc1        $f0, 0x58($v0)
    ctx->pc = 0x1d1914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1918: 0x46010380  add.s       $f14, $f0, $f1
    ctx->pc = 0x1d1918u;
    ctx->f[14] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d191c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1d191cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1d1920: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1d1920u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1d1924: 0xc7af0028  lwc1        $f15, 0x28($sp)
    ctx->pc = 0x1d1924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1d1928: 0xc04da48  jal         func_136920
    ctx->pc = 0x1D1928u;
    SET_GPR_U32(ctx, 31, 0x1D1930u);
    ctx->pc = 0x136920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136920u, 0x1D1928u, 0x1D1930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1930u;
label_1d1930:
    // 0x1d1930: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d1930u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1934: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x1d1934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d1938: 0xc04db04  jal         func_136C10
    ctx->pc = 0x1D1938u;
    SET_GPR_U32(ctx, 31, 0x1D1940u);
    ctx->pc = 0x136C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C10u, 0x1D1938u, 0x1D1940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1940u;
label_1d1940:
    // 0x1d1940: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x1d1940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x1d1944: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d1944u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1948: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1d1948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1d194c: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x1d194cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x1d1950: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d1950u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1954: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d1954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d1958: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d1958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d195c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d195cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d1960: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1968u;
    // 0x1d1968: 0x0  nop
    ctx->pc = 0x1d1968u;
    // NOP
    // 0x1d196c: 0x0  nop
    ctx->pc = 0x1d196cu;
    // NOP
    ctx->pc = 0x1d1970u;
}
