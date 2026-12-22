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

// Function: sub_00163E20
// Address: 0x163e20 - 0x163fc0
void sub_00163E20_0x163e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163E20_0x163e20");
#endif

    switch (ctx->pc) {
        case 0x163e44u: goto label_163e44;
        default: break;
    }

    ctx->pc = 0x163e20u;

    // 0x163e20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x163e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x163e24: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x163e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x163e28: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x163e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x163e2c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x163e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x163e30: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x163e30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x163e34: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x163e34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x163e38: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x163e38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x163e3c: 0xc058908  jal         func_162420
    ctx->pc = 0x163E3Cu;
    SET_GPR_U32(ctx, 31, 0x163E44u);
    ctx->pc = 0x162420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162420u, 0x163E3Cu, 0x163E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163E44u;
label_163e44:
    // 0x163e44: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x163e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x163e48: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x163e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x163e4c: 0x2464c510  addiu       $a0, $v1, -0x3AF0
    ctx->pc = 0x163e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952208));
    // 0x163e50: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x163e50u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163e54: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x163e54u;
    do { __m128i _value = (GPR_VEC(ctx, 3)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x83C510u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x83C510u, _value); } while (0);
    // 0x163e58: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x163e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x163e5c: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x163e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x163e60: 0x2464c4d0  addiu       $a0, $v1, -0x3B30
    ctx->pc = 0x163e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952144));
    // 0x163e64: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x163e64u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163e68: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x163e68u;
    do { __m128i _value = (GPR_VEC(ctx, 3)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x83C4D0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x83C4D0u, _value); } while (0);
    // 0x163e6c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x163e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x163e70: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x163e70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x163e74: 0x2464c310  addiu       $a0, $v1, -0x3CF0
    ctx->pc = 0x163e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951696));
    // 0x163e78: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x163e78u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163e7c: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x163e7cu;
    do { __m128i _value = (GPR_VEC(ctx, 3)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x83C310u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x83C310u, _value); } while (0);
    // 0x163e80: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x163e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x163e84: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x163e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x163e88: 0x2464c2d0  addiu       $a0, $v1, -0x3D30
    ctx->pc = 0x163e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951632));
    // 0x163e8c: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x163e8cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163e90: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x163e90u;
    do { __m128i _value = (GPR_VEC(ctx, 3)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x83C2D0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x83C2D0u, _value); } while (0);
    // 0x163e94: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x163e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x163e98: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x163e98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x163e9c: 0x2464c390  addiu       $a0, $v1, -0x3C70
    ctx->pc = 0x163e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951824));
    // 0x163ea0: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x163ea0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163ea4: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x163ea4u;
    do { __m128i _value = (GPR_VEC(ctx, 3)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x83C390u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x83C390u, _value); } while (0);
    // 0x163ea8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x163ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x163eac: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x163eacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x163eb0: 0x2464c350  addiu       $a0, $v1, -0x3CB0
    ctx->pc = 0x163eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951760));
    // 0x163eb4: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x163eb4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163eb8: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x163eb8u;
    do { __m128i _value = (GPR_VEC(ctx, 3)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x83C350u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x83C350u, _value); } while (0);
    // 0x163ebc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x163ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x163ec0: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x163ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x163ec4: 0x2464c210  addiu       $a0, $v1, -0x3DF0
    ctx->pc = 0x163ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951440));
    // 0x163ec8: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x163ec8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163ecc: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x163eccu;
    do { __m128i _value = (GPR_VEC(ctx, 3)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x83C210u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x83C210u, _value); } while (0);
    // 0x163ed0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x163ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x163ed4: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x163ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x163ed8: 0x2464c1d0  addiu       $a0, $v1, -0x3E30
    ctx->pc = 0x163ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951376));
    // 0x163edc: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x163edcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163ee0: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x163ee0u;
    do { __m128i _value = (GPR_VEC(ctx, 3)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x83C1D0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x83C1D0u, _value); } while (0);
    // 0x163ee4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x163ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x163ee8: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x163ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x163eec: 0x2464c190  addiu       $a0, $v1, -0x3E70
    ctx->pc = 0x163eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951312));
    // 0x163ef0: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x163ef0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163ef4: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x163ef4u;
    do { __m128i _value = (GPR_VEC(ctx, 3)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x83C190u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x83C190u, _value); } while (0);
    // 0x163ef8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x163ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x163efc: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x163efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x163f00: 0x2464c150  addiu       $a0, $v1, -0x3EB0
    ctx->pc = 0x163f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951248));
    // 0x163f04: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x163f04u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163f08: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x163f08u;
    do { __m128i _value = (GPR_VEC(ctx, 3)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x83C150u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x83C150u, _value); } while (0);
    // 0x163f0c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x163f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x163f10: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x163f10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x163f14: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x163f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163f18: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x163f18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x163f1c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x163f1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x163f20: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x163f20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x163f24: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x163f24u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x163f28: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x163f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163f2c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x163f2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x163f30: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x163f30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x163f34: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x163f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x163f38: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x163f38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x163f3c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x163f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163f40: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x163f40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x163f44: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x163f44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x163f48: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x163f48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x163f4c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x163f4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x163f50: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x163f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163f54: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x163f54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x163f58: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x163f58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x163f5c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x163f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x163f60: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x163f60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x163f64: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x163f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163f68: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x163f68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x163f6c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x163f6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x163f70: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x163f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x163f74: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x163f74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x163f78: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x163f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x163f7c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x163f7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x163f80: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x163f80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x163f84: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x163f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x163f88: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x163f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x163f8c: 0x2464c090  addiu       $a0, $v1, -0x3F70
    ctx->pc = 0x163f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951056));
    // 0x163f90: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x163f90u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163f94: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x163f94u;
    do { __m128i _value = (GPR_VEC(ctx, 3)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x83C090u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x83C090u, _value); } while (0);
    // 0x163f98: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x163f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x163f9c: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x163f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x163fa0: 0x2464c050  addiu       $a0, $v1, -0x3FB0
    ctx->pc = 0x163fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950992));
    // 0x163fa4: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x163fa4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x163fa8: 0x7c830000  sq          $v1, 0x0($a0)
    ctx->pc = 0x163fa8u;
    do { __m128i _value = (GPR_VEC(ctx, 3)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x83C050u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x83C050u, _value); } while (0);
    // 0x163fac: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x163facu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163fb0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x163fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x163fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x163FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163FBCu;
    // 0x163fbc: 0x0  nop
    ctx->pc = 0x163fbcu;
    // NOP
    ctx->pc = 0x163fc0u;
}
