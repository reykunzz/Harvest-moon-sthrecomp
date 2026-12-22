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

// Function: sub_0021FD00
// Address: 0x21fd00 - 0x21fe80
void sub_0021FD00_0x21fd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021FD00_0x21fd00");
#endif

    switch (ctx->pc) {
        case 0x21fd3cu: goto label_21fd3c;
        case 0x21fd88u: goto label_21fd88;
        case 0x21fe24u: goto label_21fe24;
        case 0x21fe2cu: goto label_21fe2c;
        case 0x21fe6cu: goto label_21fe6c;
        default: break;
    }

    ctx->pc = 0x21fd00u;

    // 0x21fd00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21fd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21fd04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21fd04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21fd08: 0xa7a40038  sh          $a0, 0x38($sp)
    ctx->pc = 0x21fd08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 4));
    // 0x21fd0c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21fd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21fd10: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x21fd10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x21fd14: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21fd14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21fd18: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21fd18u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21fd1c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x21fd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x21fd20: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x21fd20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x21fd24: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x21fd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x21fd28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21fd28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21fd2c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x21fd2cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21fd30: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x21fd30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21fd34: 0xc049060  jal         func_124180
    ctx->pc = 0x21FD34u;
    SET_GPR_U32(ctx, 31, 0x21FD3Cu);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x21FD34u, 0x21FD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FD3Cu;
label_21fd3c:
    // 0x21fd3c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21fd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21fd40: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x21fd40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x21fd44: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21fd44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21fd48: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21fd48u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21fd4c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x21fd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x21fd50: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x21fd50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x21fd54: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x21fd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x21fd58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21fd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21fd5c: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x21fd5cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x21fd60: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x21fd60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21fd64: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21fd64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21fd68: 0x84420010  lh          $v0, 0x10($v0)
    ctx->pc = 0x21fd68u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x21fd6c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21fd6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21fd70: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21fd70u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21fd74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21fd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21fd78: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21fd78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21fd7c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x21fd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21fd80: 0xc0485f4  jal         func_1217D0
    ctx->pc = 0x21FD80u;
    SET_GPR_U32(ctx, 31, 0x21FD88u);
    ctx->pc = 0x1217D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1217D0u, 0x21FD80u, 0x21FD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FD88u;
label_21fd88:
    // 0x21fd88: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x21fd88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21fd8c: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x21fd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x21fd90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21fd90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21fd94: 0x0  nop
    ctx->pc = 0x21fd94u;
    // NOP
    // 0x21fd98: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x21fd98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x21fd9c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x21fd9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x21fda0: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x21fda0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21fda4: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x21fda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21fda8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x21fda8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x21fdac: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x21fdacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x21fdb0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x21fdb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21fdb4: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x21fdb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21fdb8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x21fdb8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x21fdbc: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x21fdbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x21fdc0: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x21fdc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21fdc4: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x21fdc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21fdc8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x21fdc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x21fdcc: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x21fdccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x21fdd0: 0x87a20038  lh          $v0, 0x38($sp)
    ctx->pc = 0x21fdd0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x21fdd4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21fdd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21fdd8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21fdd8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21fddc: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x21FDDCu;
    {
        const bool branch_taken_0x21fddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21fddc) {
            ctx->pc = 0x21FE2Cu;
            goto label_21fe2c;
        }
    }
    ctx->pc = 0x21FDE4u;
    // 0x21fde4: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21fde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21fde8: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x21fde8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x21fdec: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21fdecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21fdf0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21fdf0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21fdf4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x21fdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x21fdf8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x21fdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x21fdfc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x21fdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x21fe00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21fe00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21fe04: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x21fe04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x21fe08: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21fe08u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21fe0c: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x21fe0cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21fe10: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x21fe10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x21fe14: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x21fe14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x21fe18: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x21fe18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x21fe1c: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x21FE1Cu;
    SET_GPR_U32(ctx, 31, 0x21FE24u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x21FE1Cu, 0x21FE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FE24u;
label_21fe24:
    // 0x21fe24: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x21FE24u;
    {
        const bool branch_taken_0x21fe24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21fe24) {
            ctx->pc = 0x21FE6Cu;
            goto label_21fe6c;
        }
    }
    ctx->pc = 0x21FE2Cu;
label_21fe2c:
    // 0x21fe2c: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21fe2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21fe30: 0x84420004  lh          $v0, 0x4($v0)
    ctx->pc = 0x21fe30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x21fe34: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x21fe34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x21fe38: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x21fe38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x21fe3c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x21fe3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x21fe40: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x21fe40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x21fe44: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x21fe44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x21fe48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21fe48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21fe4c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x21fe4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x21fe50: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21fe50u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21fe54: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x21fe54u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21fe58: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x21fe58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x21fe5c: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x21fe5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x21fe60: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x21fe60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x21fe64: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x21FE64u;
    SET_GPR_U32(ctx, 31, 0x21FE6Cu);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x21FE64u, 0x21FE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FE6Cu;
label_21fe6c:
    // 0x21fe6c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21fe6cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fe70: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x21fe70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21fe74: 0x3e00008  jr          $ra
    ctx->pc = 0x21FE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FE7Cu;
    // 0x21fe7c: 0x0  nop
    ctx->pc = 0x21fe7cu;
    // NOP
    ctx->pc = 0x21fe80u;
}
