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

// Function: sub_0013D9E0
// Address: 0x13d9e0 - 0x13db80
void sub_0013D9E0_0x13d9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D9E0_0x13d9e0");
#endif

    switch (ctx->pc) {
        case 0x13da24u: goto label_13da24;
        case 0x13da44u: goto label_13da44;
        default: break;
    }

    ctx->pc = 0x13d9e0u;

    // 0x13d9e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13d9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13d9e4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x13d9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x13d9e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13d9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13d9ec: 0xa3a40038  sb          $a0, 0x38($sp)
    ctx->pc = 0x13d9ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 4));
    // 0x13d9f0: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x13d9f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13d9f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13d9f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13d9f8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x13d9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x13d9fc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x13d9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x13da00: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x13da00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x13da04: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x13da04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13da08: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13da08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13da0c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x13da0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x13da10: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x13da10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13da14: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x13da14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x13da18: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x13da18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13da1c: 0xc050610  jal         func_141840
    ctx->pc = 0x13DA1Cu;
    SET_GPR_U32(ctx, 31, 0x13DA24u);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x13DA1Cu, 0x13DA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DA24u;
label_13da24:
    // 0x13da24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13da24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13da28: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x13da28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x13da2c: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x13da2cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13da30: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x13da30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x13da34: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x13da34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x13da38: 0x27a7002c  addiu       $a3, $sp, 0x2C
    ctx->pc = 0x13da38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x13da3c: 0xc0519d4  jal         func_146750
    ctx->pc = 0x13DA3Cu;
    SET_GPR_U32(ctx, 31, 0x13DA44u);
    ctx->pc = 0x146750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146750u, 0x13DA3Cu, 0x13DA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DA44u;
label_13da44:
    // 0x13da44: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13da44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13da48: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x13da48u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13da4c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13da4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13da50: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13da50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13da54: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13da54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13da58: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13da58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13da5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13da5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13da60: 0xe46000b0  swc1        $f0, 0xB0($v1)
    ctx->pc = 0x13da60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 176), bits); }
    // 0x13da64: 0x3c03bf73  lui         $v1, 0xBF73
    ctx->pc = 0x13da64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49011 << 16));
    // 0x13da68: 0x3463cf3d  ori         $v1, $v1, 0xCF3D
    ctx->pc = 0x13da68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53053);
    // 0x13da6c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13da6cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13da70: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x13da70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13da74: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13da74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13da78: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13da78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13da7c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13da7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13da80: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13da80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13da84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13da84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13da88: 0xe46000b4  swc1        $f0, 0xB4($v1)
    ctx->pc = 0x13da88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 180), bits); }
    // 0x13da8c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13da8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13da90: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x13da90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13da94: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13da94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13da98: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13da98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13da9c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13da9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13daa0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13daa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13daa4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13daa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13daa8: 0xe46000b8  swc1        $f0, 0xB8($v1)
    ctx->pc = 0x13daa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 184), bits); }
    // 0x13daac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13daacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13dab0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x13dab0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13dab4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13dab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13dab8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13dab8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13dabc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13dabcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13dac0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13dac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13dac4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13dac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13dac8: 0xe46000bc  swc1        $f0, 0xBC($v1)
    ctx->pc = 0x13dac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 188), bits); }
    // 0x13dacc: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x13daccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13dad0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x13dad0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13dad4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13dad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13dad8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13dad8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13dadc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13dadcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13dae0: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13dae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13dae4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13dae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13dae8: 0xe46000c0  swc1        $f0, 0xC0($v1)
    ctx->pc = 0x13dae8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 192), bits); }
    // 0x13daec: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x13daecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13daf0: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x13daf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13daf4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13daf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13daf8: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13daf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13dafc: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13dafcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13db00: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13db00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13db04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13db04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13db08: 0xe46000c4  swc1        $f0, 0xC4($v1)
    ctx->pc = 0x13db08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 196), bits); }
    // 0x13db0c: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
    ctx->pc = 0x13db0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13db10: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x13db10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13db14: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13db14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13db18: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13db18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13db1c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13db1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13db20: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13db20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13db24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13db24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13db28: 0xe46000c8  swc1        $f0, 0xC8($v1)
    ctx->pc = 0x13db28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 200), bits); }
    // 0x13db2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x13db2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13db30: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x13db30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13db34: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13db34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13db38: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13db38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13db3c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13db3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13db40: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13db40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13db44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13db44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13db48: 0xe46000cc  swc1        $f0, 0xCC($v1)
    ctx->pc = 0x13db48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 204), bits); }
    // 0x13db4c: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x13db4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x13db50: 0x93a30038  lbu         $v1, 0x38($sp)
    ctx->pc = 0x13db50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x13db54: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x13db54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x13db58: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x13db58u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x13db5c: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x13db5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x13db60: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x13db60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x13db64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x13db64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13db68: 0xa4650058  sh          $a1, 0x58($v1)
    ctx->pc = 0x13db68u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 88), (uint16_t)GPR_U32(ctx, 5));
    // 0x13db6c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x13db6cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13db70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13db70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13db74: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x13db74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x13db78: 0x3e00008  jr          $ra
    ctx->pc = 0x13DB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DB80u;
}
