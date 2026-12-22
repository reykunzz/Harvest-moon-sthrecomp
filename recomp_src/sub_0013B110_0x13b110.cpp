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

// Function: sub_0013B110
// Address: 0x13b110 - 0x13b260
void sub_0013B110_0x13b110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B110_0x13b110");
#endif

    switch (ctx->pc) {
        case 0x13b188u: goto label_13b188;
        case 0x13b1d0u: goto label_13b1d0;
        default: break;
    }

    ctx->pc = 0x13b110u;

    // 0x13b110: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13b110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13b114: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x13b114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x13b118: 0xa3a40010  sb          $a0, 0x10($sp)
    ctx->pc = 0x13b118u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x13b11c: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x13b11cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x13b120: 0xe7ad0020  swc1        $f13, 0x20($sp)
    ctx->pc = 0x13b120u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x13b124: 0xe7ae0028  swc1        $f14, 0x28($sp)
    ctx->pc = 0x13b124u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x13b128: 0xe7af0030  swc1        $f15, 0x30($sp)
    ctx->pc = 0x13b128u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x13b12c: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x13b12cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x13b130: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13b130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x13b134: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13b134u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13b138: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13b138u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b13c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13b13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13b140: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13b140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13b144: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13b144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13b148: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13b148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13b14c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b150: 0xe4400040  swc1        $f0, 0x40($v0)
    ctx->pc = 0x13b150u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x13b154: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x13b154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13b158: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x13b158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b15c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x13b15cu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13b160: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x13b160u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b164: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13b164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13b168: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13b168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13b16c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13b16cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13b170: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13b170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13b174: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13b174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13b178: 0xe4400044  swc1        $f0, 0x44($v0)
    ctx->pc = 0x13b178u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
    // 0x13b17c: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x13b17cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x13b180: 0xc047406  jal         func_11D018
    ctx->pc = 0x13B180u;
    SET_GPR_U32(ctx, 31, 0x13B188u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x13B180u, 0x13B188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B188u;
label_13b188:
    // 0x13b188: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13b188u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b18c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13b18cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13b190: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13b190u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13b194: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13b194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13b198: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13b198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13b19c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13b19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13b1a0: 0xa4620048  sh          $v0, 0x48($v1)
    ctx->pc = 0x13b1a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x13b1a4: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x13b1a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b1a8: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x13b1a8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x13b1ac: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x13b1acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x13b1b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13b1b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13b1b4: 0x0  nop
    ctx->pc = 0x13b1b4u;
    // NOP
    // 0x13b1b8: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x13b1b8u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x13b1bc: 0x0  nop
    ctx->pc = 0x13b1bcu;
    // NOP
    // 0x13b1c0: 0x0  nop
    ctx->pc = 0x13b1c0u;
    // NOP
    // 0x13b1c4: 0x0  nop
    ctx->pc = 0x13b1c4u;
    // NOP
    // 0x13b1c8: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x13B1C8u;
    SET_GPR_U32(ctx, 31, 0x13B1D0u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x13B1C8u, 0x13B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B1D0u;
label_13b1d0:
    // 0x13b1d0: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13b1d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b1d4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13b1d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13b1d8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13b1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13b1dc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13b1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13b1e0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13b1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13b1e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13b1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13b1e8: 0xa4620058  sh          $v0, 0x58($v1)
    ctx->pc = 0x13b1e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 88), (uint16_t)GPR_U32(ctx, 2));
    // 0x13b1ec: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x13b1ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b1f0: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13b1f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b1f4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13b1f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13b1f8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13b1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13b1fc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13b1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13b200: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13b200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13b204: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13b204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13b208: 0xe460005c  swc1        $f0, 0x5C($v1)
    ctx->pc = 0x13b208u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 92), bits); }
    // 0x13b20c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x13b20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13b210: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13b210u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b214: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13b214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13b218: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13b218u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13b21c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13b21cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13b220: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13b220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13b224: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13b224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13b228: 0xe4600060  swc1        $f0, 0x60($v1)
    ctx->pc = 0x13b228u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 96), bits); }
    // 0x13b22c: 0x93a50038  lbu         $a1, 0x38($sp)
    ctx->pc = 0x13b22cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13b230: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x13b230u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13b234: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13b234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13b238: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13b238u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13b23c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13b23cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13b240: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13b240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13b244: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13b244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13b248: 0xa065005a  sb          $a1, 0x5A($v1)
    ctx->pc = 0x13b248u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 90), (uint8_t)GPR_U32(ctx, 5));
    // 0x13b24c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x13b24cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13b250: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x13b250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13b254: 0x3e00008  jr          $ra
    ctx->pc = 0x13B254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B25Cu;
    // 0x13b25c: 0x0  nop
    ctx->pc = 0x13b25cu;
    // NOP
    ctx->pc = 0x13b260u;
}
