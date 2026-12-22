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

// Function: sub_001D5ED0
// Address: 0x1d5ed0 - 0x1d6490
void sub_001D5ED0_0x1d5ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5ED0_0x1d5ed0");
#endif

    switch (ctx->pc) {
        case 0x1d6004u: goto label_1d6004;
        case 0x1d6088u: goto label_1d6088;
        case 0x1d6098u: goto label_1d6098;
        case 0x1d60f8u: goto label_1d60f8;
        case 0x1d6114u: goto label_1d6114;
        case 0x1d6130u: goto label_1d6130;
        case 0x1d614cu: goto label_1d614c;
        case 0x1d6214u: goto label_1d6214;
        case 0x1d6230u: goto label_1d6230;
        case 0x1d6250u: goto label_1d6250;
        case 0x1d62d8u: goto label_1d62d8;
        case 0x1d62f8u: goto label_1d62f8;
        case 0x1d634cu: goto label_1d634c;
        case 0x1d637cu: goto label_1d637c;
        case 0x1d63acu: goto label_1d63ac;
        case 0x1d63ccu: goto label_1d63cc;
        case 0x1d63e8u: goto label_1d63e8;
        default: break;
    }

    ctx->pc = 0x1d5ed0u;

    // 0x1d5ed0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d5ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d5ed4: 0x7fbf0020  sq          $ra, 0x20($sp)
    ctx->pc = 0x1d5ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 31));
    // 0x1d5ed8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d5ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d5edc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d5edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d5ee0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d5ee0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5ee4: 0x0  nop
    ctx->pc = 0x1d5ee4u;
    // NOP
    // 0x1d5ee8: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1d5ee8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1d5eec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d5eecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5ef0: 0x0  nop
    ctx->pc = 0x1d5ef0u;
    // NOP
    // 0x1d5ef4: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1d5ef4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1d5ef8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d5ef8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5efc: 0x0  nop
    ctx->pc = 0x1d5efcu;
    // NOP
    // 0x1d5f00: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x1d5f00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x1d5f04: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1d5f04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5f08: 0x0  nop
    ctx->pc = 0x1d5f08u;
    // NOP
    // 0x1d5f0c: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1d5f0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1d5f10: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5f14: 0x80420012  lb          $v0, 0x12($v0)
    ctx->pc = 0x1d5f14u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1d5f18: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d5f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5f1c: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d5f1cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d5f20: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5f20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5f24: 0x80420010  lb          $v0, 0x10($v0)
    ctx->pc = 0x1d5f24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1d5f28: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d5f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5f2c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5f2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5f30: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1d5f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d5f34: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d5f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5f38: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5f38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5f3c: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1d5f3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5f40: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1d5f40u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x1d5f44: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5f48: 0x80420013  lb          $v0, 0x13($v0)
    ctx->pc = 0x1d5f48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x1d5f4c: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d5f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5f50: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d5f50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d5f54: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5f58: 0x80420011  lb          $v0, 0x11($v0)
    ctx->pc = 0x1d5f58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x1d5f5c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d5f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5f60: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5f60u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5f64: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1d5f64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d5f68: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d5f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5f6c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5f6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5f70: 0x28e3c  dsll32      $s1, $v0, 24
    ctx->pc = 0x1d5f70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5f74: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x1d5f74u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
    // 0x1d5f78: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5f7c: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x1d5f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d5f80: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5f84: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x1d5f84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x1d5f88: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d5f88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d5f8c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1d5f8cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5f90: 0x0  nop
    ctx->pc = 0x1d5f90u;
    // NOP
    // 0x1d5f94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d5f94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d5f98: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d5f98u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d5f9c: 0x0  nop
    ctx->pc = 0x1d5f9cu;
    // NOP
    // 0x1d5fa0: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x1D5FA0u;
    {
        const bool branch_taken_0x1d5fa0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d5fa0) {
            ctx->pc = 0x1D600Cu;
            goto label_1d600c;
        }
    }
    ctx->pc = 0x1D5FA8u;
    // 0x1d5fa8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5fac: 0x80420012  lb          $v0, 0x12($v0)
    ctx->pc = 0x1d5facu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x1d5fb0: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d5fb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5fb4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d5fb4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d5fb8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5fbc: 0x80420016  lb          $v0, 0x16($v0)
    ctx->pc = 0x1d5fbcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1d5fc0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d5fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d5fc4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d5fc4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d5fc8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1d5fc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d5fcc: 0x2841007f  slti        $at, $v0, 0x7F
    ctx->pc = 0x1d5fccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)127) ? 1 : 0);
    // 0x1d5fd0: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1D5FD0u;
    {
        const bool branch_taken_0x1d5fd0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5fd0) {
            ctx->pc = 0x1D600Cu;
            goto label_1d600c;
        }
    }
    ctx->pc = 0x1D5FD8u;
    // 0x1d5fd8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d5fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d5fdc: 0x80420016  lb          $v0, 0x16($v0)
    ctx->pc = 0x1d5fdcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1d5fe0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5fe0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5fe4: 0x0  nop
    ctx->pc = 0x1d5fe4u;
    // NOP
    // 0x1d5fe8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d5fe8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d5fec: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1d5fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1d5ff0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d5ff0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d5ff4: 0x0  nop
    ctx->pc = 0x1d5ff4u;
    // NOP
    // 0x1d5ff8: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x1d5ff8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d5ffc: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x1D5FFCu;
    SET_GPR_U32(ctx, 31, 0x1D6004u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x1D5FFCu, 0x1D6004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6004u;
label_1d6004:
    // 0x1d6004: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1d6004u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d6008: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1d6008u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
label_1d600c:
    // 0x1d600c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d600cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d6010: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1d6010u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6014: 0x0  nop
    ctx->pc = 0x1d6014u;
    // NOP
    // 0x1d6018: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d6018u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d601c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d601cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d6020: 0x0  nop
    ctx->pc = 0x1d6020u;
    // NOP
    // 0x1d6024: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x1D6024u;
    {
        const bool branch_taken_0x1d6024 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d6024) {
            ctx->pc = 0x1D6090u;
            goto label_1d6090;
        }
    }
    ctx->pc = 0x1D602Cu;
    // 0x1d602c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d602cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6030: 0x80420013  lb          $v0, 0x13($v0)
    ctx->pc = 0x1d6030u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x1d6034: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x1d6034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d6038: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d6038u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d603c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d603cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6040: 0x80420017  lb          $v0, 0x17($v0)
    ctx->pc = 0x1d6040u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23)));
    // 0x1d6044: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d6044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d6048: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d6048u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d604c: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1d604cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d6050: 0x2841007f  slti        $at, $v0, 0x7F
    ctx->pc = 0x1d6050u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)127) ? 1 : 0);
    // 0x1d6054: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1D6054u;
    {
        const bool branch_taken_0x1d6054 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6054) {
            ctx->pc = 0x1D6090u;
            goto label_1d6090;
        }
    }
    ctx->pc = 0x1D605Cu;
    // 0x1d605c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d605cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6060: 0x80420017  lb          $v0, 0x17($v0)
    ctx->pc = 0x1d6060u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 23)));
    // 0x1d6064: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6064u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6068: 0x0  nop
    ctx->pc = 0x1d6068u;
    // NOP
    // 0x1d606c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d606cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d6070: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x1d6070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x1d6074: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6074u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6078: 0x0  nop
    ctx->pc = 0x1d6078u;
    // NOP
    // 0x1d607c: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x1d607cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d6080: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x1D6080u;
    SET_GPR_U32(ctx, 31, 0x1D6088u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x1D6080u, 0x1D6088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6088u;
label_1d6088:
    // 0x1d6088: 0x28e3c  dsll32      $s1, $v0, 24
    ctx->pc = 0x1d6088u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d608c: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x1d608cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
label_1d6090:
    // 0x1d6090: 0xc076354  jal         func_1D8D50
    ctx->pc = 0x1D6090u;
    SET_GPR_U32(ctx, 31, 0x1D6098u);
    ctx->pc = 0x1D8D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8D50u, 0x1D6090u, 0x1D6098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6098u;
label_1d6098:
    // 0x1d6098: 0x3c033e80  lui         $v1, 0x3E80
    ctx->pc = 0x1d6098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16000 << 16));
    // 0x1d609c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1d609cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d60a0: 0x0  nop
    ctx->pc = 0x1d60a0u;
    // NOP
    // 0x1d60a4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d60a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d60a8: 0x0  nop
    ctx->pc = 0x1d60a8u;
    // NOP
    // 0x1d60ac: 0x4501002c  bc1t        . + 4 + (0x2C << 2)
    ctx->pc = 0x1D60ACu;
    {
        const bool branch_taken_0x1d60ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d60ac) {
            ctx->pc = 0x1D6160u;
            goto label_1d6160;
        }
    }
    ctx->pc = 0x1D60B4u;
    // 0x1d60b4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d60b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d60b8: 0x80630184  lb          $v1, 0x184($v1)
    ctx->pc = 0x1d60b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 388)));
    // 0x1d60bc: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x1d60bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x1d60c0: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1d60c0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1d60c4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d60c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d60c8: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D60C8u;
    {
        const bool branch_taken_0x1d60c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d60c8) {
            ctx->pc = 0x1D614Cu;
            goto label_1d614c;
        }
    }
    ctx->pc = 0x1D60D0u;
    // 0x1d60d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d60d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d60d4: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D60D4u;
    {
        const bool branch_taken_0x1d60d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d60d4) {
            ctx->pc = 0x1D6130u;
            goto label_1d6130;
        }
    }
    ctx->pc = 0x1D60DCu;
    // 0x1d60dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d60dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d60e0: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D60E0u;
    {
        const bool branch_taken_0x1d60e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d60e0) {
            ctx->pc = 0x1D6114u;
            goto label_1d6114;
        }
    }
    ctx->pc = 0x1D60E8u;
    // 0x1d60e8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D60E8u;
    {
        const bool branch_taken_0x1d60e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d60e8) {
            ctx->pc = 0x1D60F8u;
            goto label_1d60f8;
        }
    }
    ctx->pc = 0x1D60F0u;
    // 0x1d60f0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1D60F0u;
    {
        const bool branch_taken_0x1d60f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d60f0) {
            ctx->pc = 0x1D6160u;
            goto label_1d6160;
        }
    }
    ctx->pc = 0x1D60F8u;
label_1d60f8:
    // 0x1d60f8: 0x101e3c  dsll32      $v1, $s0, 24
    ctx->pc = 0x1d60f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1d60fc: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d60fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d6100: 0x1c6000dc  bgtz        $v1, . + 4 + (0xDC << 2)
    ctx->pc = 0x1D6100u;
    {
        const bool branch_taken_0x1d6100 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x1d6100) {
            ctx->pc = 0x1D6474u;
            goto label_1d6474;
        }
    }
    ctx->pc = 0x1D6108u;
    // 0x1d6108: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1d6108u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d610c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1D610Cu;
    {
        const bool branch_taken_0x1d610c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d610c) {
            ctx->pc = 0x1D6160u;
            goto label_1d6160;
        }
    }
    ctx->pc = 0x1D6114u;
label_1d6114:
    // 0x1d6114: 0x111e3c  dsll32      $v1, $s1, 24
    ctx->pc = 0x1d6114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 24));
    // 0x1d6118: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d6118u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d611c: 0x1c6000d5  bgtz        $v1, . + 4 + (0xD5 << 2)
    ctx->pc = 0x1D611Cu;
    {
        const bool branch_taken_0x1d611c = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x1d611c) {
            ctx->pc = 0x1D6474u;
            goto label_1d6474;
        }
    }
    ctx->pc = 0x1D6124u;
    // 0x1d6124: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1d6124u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d6128: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1D6128u;
    {
        const bool branch_taken_0x1d6128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6128) {
            ctx->pc = 0x1D6160u;
            goto label_1d6160;
        }
    }
    ctx->pc = 0x1D6130u;
label_1d6130:
    // 0x1d6130: 0x101e3c  dsll32      $v1, $s0, 24
    ctx->pc = 0x1d6130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1d6134: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d6134u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d6138: 0x46000ce  bltz        $v1, . + 4 + (0xCE << 2)
    ctx->pc = 0x1D6138u;
    {
        const bool branch_taken_0x1d6138 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1d6138) {
            ctx->pc = 0x1D6474u;
            goto label_1d6474;
        }
    }
    ctx->pc = 0x1D6140u;
    // 0x1d6140: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1d6140u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d6144: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1D6144u;
    {
        const bool branch_taken_0x1d6144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6144) {
            ctx->pc = 0x1D6160u;
            goto label_1d6160;
        }
    }
    ctx->pc = 0x1D614Cu;
label_1d614c:
    // 0x1d614c: 0x111e3c  dsll32      $v1, $s1, 24
    ctx->pc = 0x1d614cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 24));
    // 0x1d6150: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1d6150u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1d6154: 0x46000c7  bltz        $v1, . + 4 + (0xC7 << 2)
    ctx->pc = 0x1D6154u;
    {
        const bool branch_taken_0x1d6154 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1d6154) {
            ctx->pc = 0x1D6474u;
            goto label_1d6474;
        }
    }
    ctx->pc = 0x1D615Cu;
    // 0x1d615c: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1d615cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_1d6160:
    // 0x1d6160: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1d6160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1d6164: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d6164u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d6168: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1d6168u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d616c: 0x0  nop
    ctx->pc = 0x1d616cu;
    // NOP
    // 0x1d6170: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d6170u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d6174: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x1d6174u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d6178: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d617c: 0xc441018c  lwc1        $f1, 0x18C($v0)
    ctx->pc = 0x1d617cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 396)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d6180: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x1d6180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x1d6184: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6184u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6188: 0x0  nop
    ctx->pc = 0x1d6188u;
    // NOP
    // 0x1d618c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d618cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d6190: 0x46001043  div.s       $f1, $f2, $f0
    ctx->pc = 0x1d6190u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[2], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x1d6194: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d6194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d6198: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6198u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d619c: 0x0  nop
    ctx->pc = 0x1d619cu;
    // NOP
    // 0x1d61a0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d61a0u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d61a4: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1d61a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1d61a8: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1d61a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1d61ac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d61acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d61b0: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1d61b0u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d61b4: 0x0  nop
    ctx->pc = 0x1d61b4u;
    // NOP
    // 0x1d61b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1d61b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1d61bc: 0x46000882  mul.s       $f2, $f1, $f0
    ctx->pc = 0x1d61bcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d61c0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d61c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d61c4: 0xc441018c  lwc1        $f1, 0x18C($v0)
    ctx->pc = 0x1d61c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 396)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d61c8: 0x3c024480  lui         $v0, 0x4480
    ctx->pc = 0x1d61c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17536 << 16));
    // 0x1d61cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d61ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d61d0: 0x0  nop
    ctx->pc = 0x1d61d0u;
    // NOP
    // 0x1d61d4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d61d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d61d8: 0x46001043  div.s       $f1, $f2, $f0
    ctx->pc = 0x1d61d8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[2], ctx->f[0]); ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x1d61dc: 0x3c02c080  lui         $v0, 0xC080
    ctx->pc = 0x1d61dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49280 << 16));
    // 0x1d61e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d61e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d61e4: 0x0  nop
    ctx->pc = 0x1d61e4u;
    // NOP
    // 0x1d61e8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d61e8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d61ec: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1d61ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1d61f0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d61f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d61f4: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x1d61f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d61f8: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x1d61f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d61fc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d61fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d6200: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x1d6200u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x1d6204: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1d6204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6208: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x1d6208u;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x1d620c: 0xc075a24  jal         func_1D6890
    ctx->pc = 0x1D620Cu;
    SET_GPR_U32(ctx, 31, 0x1D6214u);
    ctx->pc = 0x1D6890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6890u, 0x1D620Cu, 0x1D6214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6214u;
label_1d6214:
    // 0x1d6214: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6218: 0xc44101a0  lwc1        $f1, 0x1A0($v0)
    ctx->pc = 0x1d6218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d621c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d621cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6220: 0xc44001a4  lwc1        $f0, 0x1A4($v0)
    ctx->pc = 0x1d6220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 420)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6224: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1d6224u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d6228: 0xc0761e8  jal         func_1D87A0
    ctx->pc = 0x1D6228u;
    SET_GPR_U32(ctx, 31, 0x1D6230u);
    ctx->pc = 0x1D87A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D87A0u, 0x1D6228u, 0x1D6230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6230u;
label_1d6230:
    // 0x1d6230: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x1d6230u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1d6234: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6238: 0xc7a0004c  lwc1        $f0, 0x4C($sp)
    ctx->pc = 0x1d6238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d623c: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x1d623cu;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x1d6240: 0x2444001c  addiu       $a0, $v0, 0x1C
    ctx->pc = 0x1d6240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x1d6244: 0xc7ad004c  lwc1        $f13, 0x4C($sp)
    ctx->pc = 0x1d6244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d6248: 0xc075f48  jal         func_1D7D20
    ctx->pc = 0x1D6248u;
    SET_GPR_U32(ctx, 31, 0x1D6250u);
    ctx->pc = 0x1D7D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7D20u, 0x1D6248u, 0x1D6250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6250u;
label_1d6250:
    // 0x1d6250: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1d6250u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6254: 0x0  nop
    ctx->pc = 0x1d6254u;
    // NOP
    // 0x1d6258: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d6258u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d625c: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d625cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d6260: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6260u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6264: 0x0  nop
    ctx->pc = 0x1d6264u;
    // NOP
    // 0x1d6268: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d6268u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d626c: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1d626cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1d6270: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x1d6270u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6274: 0x0  nop
    ctx->pc = 0x1d6274u;
    // NOP
    // 0x1d6278: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d6278u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d627c: 0x3c02c080  lui         $v0, 0xC080
    ctx->pc = 0x1d627cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49280 << 16));
    // 0x1d6280: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6280u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6284: 0x0  nop
    ctx->pc = 0x1d6284u;
    // NOP
    // 0x1d6288: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1d6288u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1d628c: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1d628cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1d6290: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6294: 0xc4410030  lwc1        $f1, 0x30($v0)
    ctx->pc = 0x1d6294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d6298: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1d6298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d629c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d629cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d62a0: 0xe4400030  swc1        $f0, 0x30($v0)
    ctx->pc = 0x1d62a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x1d62a4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d62a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d62a8: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x1d62a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d62ac: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x1d62acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d62b0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d62b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d62b4: 0xe440002c  swc1        $f0, 0x2C($v0)
    ctx->pc = 0x1d62b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x1d62b8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d62b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d62bc: 0x3c02c200  lui         $v0, 0xC200
    ctx->pc = 0x1d62bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49664 << 16));
    // 0x1d62c0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d62c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d62c4: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1d62c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1d62c8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d62c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d62cc: 0x24640030  addiu       $a0, $v1, 0x30
    ctx->pc = 0x1d62ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x1d62d0: 0xc075f48  jal         func_1D7D20
    ctx->pc = 0x1D62D0u;
    SET_GPR_U32(ctx, 31, 0x1D62D8u);
    ctx->pc = 0x1D7D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7D20u, 0x1D62D0u, 0x1D62D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D62D8u;
label_1d62d8:
    // 0x1d62d8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d62d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d62dc: 0x3c02c200  lui         $v0, 0xC200
    ctx->pc = 0x1d62dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49664 << 16));
    // 0x1d62e0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d62e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d62e4: 0x3c024200  lui         $v0, 0x4200
    ctx->pc = 0x1d62e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16896 << 16));
    // 0x1d62e8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d62e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d62ec: 0x2464002c  addiu       $a0, $v1, 0x2C
    ctx->pc = 0x1d62ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
    // 0x1d62f0: 0xc075f48  jal         func_1D7D20
    ctx->pc = 0x1D62F0u;
    SET_GPR_U32(ctx, 31, 0x1D62F8u);
    ctx->pc = 0x1D7D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7D20u, 0x1D62F0u, 0x1D62F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D62F8u;
label_1d62f8:
    // 0x1d62f8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d62f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d62fc: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x1d62fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6300: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1d6300u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1d6304: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6308: 0xc440002c  lwc1        $f0, 0x2C($v0)
    ctx->pc = 0x1d6308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d630c: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x1d630cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1d6310: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d6310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6314: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x1d6314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6318: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1d6318u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1d631c: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1d631cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1d6320: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d6320u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6324: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6324u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6328: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d6328u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d632c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d632cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d6330: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d6330u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d6334: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d6334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6338: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1d6338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1d633c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d633cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6340: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d6340u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6344: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D6344u;
    SET_GPR_U32(ctx, 31, 0x1D634Cu);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D6344u, 0x1D634Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D634Cu;
label_1d634c:
    // 0x1d634c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d634cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6350: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6350u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6354: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d6354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d6358: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d6358u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d635c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d635cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6360: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1d6360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1d6364: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d6364u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6368: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d6368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d636c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d636cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6370: 0xc7af0038  lwc1        $f15, 0x38($sp)
    ctx->pc = 0x1d6370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1d6374: 0xc048610  jal         func_121840
    ctx->pc = 0x1D6374u;
    SET_GPR_U32(ctx, 31, 0x1D637Cu);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x1D6374u, 0x1D637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D637Cu;
label_1d637c:
    // 0x1d637c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d637cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6380: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d6380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d6384: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d6384u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d6388: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d6388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d638c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1d638cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1d6390: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d6390u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6394: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d6394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d6398: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d6398u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d639c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d639cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d63a0: 0xc7af0034  lwc1        $f15, 0x34($sp)
    ctx->pc = 0x1d63a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1d63a4: 0xc048610  jal         func_121840
    ctx->pc = 0x1D63A4u;
    SET_GPR_U32(ctx, 31, 0x1D63ACu);
    ctx->pc = 0x121840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121840u, 0x1D63A4u, 0x1D63ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D63ACu;
label_1d63ac:
    // 0x1d63ac: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d63acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d63b0: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1d63b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d63b4: 0x46000347  neg.s       $f13, $f0
    ctx->pc = 0x1d63b4u;
    ctx->f[13] = FPU_NEG_S(ctx->f[0]);
    // 0x1d63b8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d63b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d63bc: 0x24440070  addiu       $a0, $v0, 0x70
    ctx->pc = 0x1d63bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x1d63c0: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x1d63c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d63c4: 0xc075bdc  jal         func_1D6F70
    ctx->pc = 0x1D63C4u;
    SET_GPR_U32(ctx, 31, 0x1D63CCu);
    ctx->pc = 0x1D6F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6F70u, 0x1D63C4u, 0x1D63CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D63CCu;
label_1d63cc:
    // 0x1d63cc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d63ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d63d0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d63d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d63d4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d63d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d63d8: 0x244400a0  addiu       $a0, $v0, 0xA0
    ctx->pc = 0x1d63d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x1d63dc: 0xc7ad0040  lwc1        $f13, 0x40($sp)
    ctx->pc = 0x1d63dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d63e0: 0xc075bdc  jal         func_1D6F70
    ctx->pc = 0x1D63E0u;
    SET_GPR_U32(ctx, 31, 0x1D63E8u);
    ctx->pc = 0x1D6F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6F70u, 0x1D63E0u, 0x1D63E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D63E8u;
label_1d63e8:
    // 0x1d63e8: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d63e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d63ec: 0x80630015  lb          $v1, 0x15($v1)
    ctx->pc = 0x1d63ecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 21)));
    // 0x1d63f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d63f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d63f4: 0x0  nop
    ctx->pc = 0x1d63f4u;
    // NOP
    // 0x1d63f8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d63f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d63fc: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1d63fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6400: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d6400u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d6404: 0x3c03bf80  lui         $v1, 0xBF80
    ctx->pc = 0x1d6404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49024 << 16));
    // 0x1d6408: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d6408u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d640c: 0x0  nop
    ctx->pc = 0x1d640cu;
    // NOP
    // 0x1d6410: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d6410u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d6414: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d6414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d6418: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d6418u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d641c: 0x0  nop
    ctx->pc = 0x1d641cu;
    // NOP
    // 0x1d6420: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d6420u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d6424: 0x0  nop
    ctx->pc = 0x1d6424u;
    // NOP
    // 0x1d6428: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x1D6428u;
    {
        const bool branch_taken_0x1d6428 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d6428) {
            ctx->pc = 0x1D6468u;
            goto label_1d6468;
        }
    }
    ctx->pc = 0x1D6430u;
    // 0x1d6430: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6434: 0x80630014  lb          $v1, 0x14($v1)
    ctx->pc = 0x1d6434u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1d6438: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d6438u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d643c: 0x0  nop
    ctx->pc = 0x1d643cu;
    // NOP
    // 0x1d6440: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1d6440u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1d6444: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x1d6444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d6448: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1d6448u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1d644c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d644cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d6450: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d6450u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d6454: 0x0  nop
    ctx->pc = 0x1d6454u;
    // NOP
    // 0x1d6458: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1d6458u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d645c: 0x0  nop
    ctx->pc = 0x1d645cu;
    // NOP
    // 0x1d6460: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1D6460u;
    {
        const bool branch_taken_0x1d6460 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d6460) {
            ctx->pc = 0x1D6474u;
            goto label_1d6474;
        }
    }
    ctx->pc = 0x1D6468u;
label_1d6468:
    // 0x1d6468: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d6468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d646c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d646cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6470: 0xa06401b9  sb          $a0, 0x1B9($v1)
    ctx->pc = 0x1d6470u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 441), (uint8_t)GPR_U32(ctx, 4));
label_1d6474:
    // 0x1d6474: 0x7bbf0020  lq          $ra, 0x20($sp)
    ctx->pc = 0x1d6474u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d6478: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d6478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d647c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d647cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6480: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1d6480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d6484: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D648Cu;
    // 0x1d648c: 0x0  nop
    ctx->pc = 0x1d648cu;
    // NOP
    ctx->pc = 0x1d6490u;
}
