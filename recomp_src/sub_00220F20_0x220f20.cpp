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

// Function: sub_00220F20
// Address: 0x220f20 - 0x221030
void sub_00220F20_0x220f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220F20_0x220f20");
#endif

    switch (ctx->pc) {
        case 0x220fc0u: goto label_220fc0;
        case 0x220ff4u: goto label_220ff4;
        case 0x221014u: goto label_221014;
        default: break;
    }

    ctx->pc = 0x220f20u;

    // 0x220f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x220f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x220f24: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x220f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x220f28: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x220f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x220f2c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x220f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220f30: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x220f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220f34: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x220f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x220f38: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x220f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x220f3c: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x220f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x220f40: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x220f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x220f44: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x220f44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220f48: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x220f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220f4c: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x220f4cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x220f50: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x220f50u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x220f54: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x220f54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x220f58: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x220f58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x220f5c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x220f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220f60: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x220f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220f64: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x220f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x220f68: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x220f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x220f6c: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x220f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x220f70: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x220f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x220f74: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x220f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220f78: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x220f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220f7c: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x220f7cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x220f80: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x220f80u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x220f84: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x220f84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x220f88: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x220f88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x220f8c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x220f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220f90: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x220f90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x220f94: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x220f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x220f98: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x220f98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x220f9c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x220f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x220fa0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x220fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x220fa4: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x220fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x220fa8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x220fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220fac: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x220facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220fb0: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x220fb0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x220fb4: 0x24450020  addiu       $a1, $v0, 0x20
    ctx->pc = 0x220fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x220fb8: 0xc049060  jal         func_124180
    ctx->pc = 0x220FB8u;
    SET_GPR_U32(ctx, 31, 0x220FC0u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x220FB8u, 0x220FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220FC0u;
label_220fc0:
    // 0x220fc0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x220fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220fc4: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x220fc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x220fc8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x220fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x220fcc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x220fccu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x220fd0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x220fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x220fd4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x220fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x220fd8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x220fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x220fdc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x220fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x220fe0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x220fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220fe4: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x220fe4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x220fe8: 0x24450060  addiu       $a1, $v0, 0x60
    ctx->pc = 0x220fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x220fec: 0xc04912c  jal         func_1244B0
    ctx->pc = 0x220FECu;
    SET_GPR_U32(ctx, 31, 0x220FF4u);
    ctx->pc = 0x1244B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B0u, 0x220FECu, 0x220FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220FF4u;
label_220ff4:
    // 0x220ff4: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x220ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220ff8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x220ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x220ffc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x220ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x221000: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x221000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x221004: 0x24650020  addiu       $a1, $v1, 0x20
    ctx->pc = 0x221004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x221008: 0x24460060  addiu       $a2, $v0, 0x60
    ctx->pc = 0x221008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x22100c: 0xc08840c  jal         func_221030
    ctx->pc = 0x22100Cu;
    SET_GPR_U32(ctx, 31, 0x221014u);
    ctx->pc = 0x221030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221030u, 0x22100Cu, 0x221014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221014u;
label_221014:
    // 0x221014: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x221014u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221018: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x221018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x22101c: 0x3e00008  jr          $ra
    ctx->pc = 0x22101Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22101Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221024u;
    // 0x221024: 0x0  nop
    ctx->pc = 0x221024u;
    // NOP
    // 0x221028: 0x0  nop
    ctx->pc = 0x221028u;
    // NOP
    // 0x22102c: 0x0  nop
    ctx->pc = 0x22102cu;
    // NOP
    ctx->pc = 0x221030u;
}
