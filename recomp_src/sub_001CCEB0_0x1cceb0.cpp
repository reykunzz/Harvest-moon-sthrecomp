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

// Function: sub_001CCEB0
// Address: 0x1cceb0 - 0x1cd070
void sub_001CCEB0_0x1cceb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCEB0_0x1cceb0");
#endif

    switch (ctx->pc) {
        case 0x1ccf04u: goto label_1ccf04;
        case 0x1ccf10u: goto label_1ccf10;
        case 0x1ccf2cu: goto label_1ccf2c;
        case 0x1ccf88u: goto label_1ccf88;
        case 0x1cd054u: goto label_1cd054;
        default: break;
    }

    ctx->pc = 0x1cceb0u;

    // 0x1cceb0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x1cceb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x1cceb4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1cceb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1cceb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cceb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ccebc: 0xa7a40138  sh          $a0, 0x138($sp)
    ctx->pc = 0x1ccebcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 312), (uint16_t)GPR_U32(ctx, 4));
    // 0x1ccec0: 0xa7a50140  sh          $a1, 0x140($sp)
    ctx->pc = 0x1ccec0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 5));
    // 0x1ccec4: 0xa7a60148  sh          $a2, 0x148($sp)
    ctx->pc = 0x1ccec4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 328), (uint16_t)GPR_U32(ctx, 6));
    // 0x1ccec8: 0xe7ac0150  swc1        $f12, 0x150($sp)
    ctx->pc = 0x1ccec8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
    // 0x1ccecc: 0xe7ad0158  swc1        $f13, 0x158($sp)
    ctx->pc = 0x1cceccu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 344), bits); }
    // 0x1cced0: 0xe7ae0160  swc1        $f14, 0x160($sp)
    ctx->pc = 0x1cced0u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x1cced4: 0xafa70168  sw          $a3, 0x168($sp)
    ctx->pc = 0x1cced4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 7));
    // 0x1cced8: 0x8fa40168  lw          $a0, 0x168($sp)
    ctx->pc = 0x1cced8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x1ccedc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1ccedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ccee0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1ccee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ccee4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1ccee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1ccee8: 0x2447452c  addiu       $a3, $v0, 0x452C
    ctx->pc = 0x1ccee8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 17708));
    // 0x1cceec: 0x24080070  addiu       $t0, $zero, 0x70
    ctx->pc = 0x1cceecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1ccef0: 0x240900c0  addiu       $t1, $zero, 0xC0
    ctx->pc = 0x1ccef0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1ccef4: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x1ccef4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ccef8: 0x240b0010  addiu       $t3, $zero, 0x10
    ctx->pc = 0x1ccef8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ccefc: 0xc0730c4  jal         func_1CC310
    ctx->pc = 0x1CCEFCu;
    SET_GPR_U32(ctx, 31, 0x1CCF04u);
    ctx->pc = 0x1CC310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC310u, 0x1CCEFCu, 0x1CCF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF04u;
label_1ccf04:
    // 0x1ccf04: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1ccf04u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ccf08: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1CCF08u;
    {
        const bool branch_taken_0x1ccf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccf08) {
            ctx->pc = 0x1CD018u;
            goto label_1cd018;
        }
    }
    ctx->pc = 0x1CCF10u;
label_1ccf10:
    // 0x1ccf10: 0xc7a10160  lwc1        $f1, 0x160($sp)
    ctx->pc = 0x1ccf10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ccf14: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ccf14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ccf18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ccf18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ccf1c: 0x0  nop
    ctx->pc = 0x1ccf1cu;
    // NOP
    // 0x1ccf20: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x1ccf20u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ccf24: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x1CCF24u;
    SET_GPR_U32(ctx, 31, 0x1CCF2Cu);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x1CCF24u, 0x1CCF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF2Cu;
label_1ccf2c:
    // 0x1ccf2c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1ccf2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ccf30: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ccf30u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ccf34: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x1ccf34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ccf38: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ccf38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ccf3c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ccf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ccf40: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1ccf40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ccf44: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1ccf44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1ccf48: 0x24634520  addiu       $v1, $v1, 0x4520
    ctx->pc = 0x1ccf48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17696));
    // 0x1ccf4c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1ccf4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ccf50: 0x102c3c  dsll32      $a1, $s0, 16
    ctx->pc = 0x1ccf50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ccf54: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x1ccf54u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x1ccf58: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1ccf58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1ccf5c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1ccf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1ccf60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ccf60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ccf64: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1ccf64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1ccf68: 0x24650020  addiu       $a1, $v1, 0x20
    ctx->pc = 0x1ccf68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1ccf6c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1ccf6cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1ccf70: 0x70403e28  paddub      $a3, $v0, $zero
    ctx->pc = 0x1ccf70u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x1ccf74: 0x240800cf  addiu       $t0, $zero, 0xCF
    ctx->pc = 0x1ccf74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x1ccf78: 0x24090100  addiu       $t1, $zero, 0x100
    ctx->pc = 0x1ccf78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1ccf7c: 0x240a0100  addiu       $t2, $zero, 0x100
    ctx->pc = 0x1ccf7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1ccf80: 0xc073014  jal         func_1CC050
    ctx->pc = 0x1CCF80u;
    SET_GPR_U32(ctx, 31, 0x1CCF88u);
    ctx->pc = 0x1CC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC050u, 0x1CCF80u, 0x1CCF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCF88u;
label_1ccf88:
    // 0x1ccf88: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1ccf88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ccf8c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1ccf8cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1ccf90: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CCF90u;
    {
        const bool branch_taken_0x1ccf90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ccf90) {
            ctx->pc = 0x1CCFB8u;
            goto label_1ccfb8;
        }
    }
    ctx->pc = 0x1CCF98u;
    // 0x1ccf98: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x1ccf98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ccf9c: 0xc7a00150  lwc1        $f0, 0x150($sp)
    ctx->pc = 0x1ccf9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ccfa0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ccfa0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ccfa4: 0xe7a00128  swc1        $f0, 0x128($sp)
    ctx->pc = 0x1ccfa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x1ccfa8: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x1ccfa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ccfac: 0xc7a00158  lwc1        $f0, 0x158($sp)
    ctx->pc = 0x1ccfacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 344)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ccfb0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ccfb0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ccfb4: 0xe7a0012c  swc1        $f0, 0x12C($sp)
    ctx->pc = 0x1ccfb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 300), bits); }
label_1ccfb8:
    // 0x1ccfb8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1ccfb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ccfbc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ccfbcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ccfc0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ccfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ccfc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ccfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ccfc8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ccfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ccfcc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1ccfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1ccfd0: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x1ccfd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ccfd4: 0xc7a00128  lwc1        $f0, 0x128($sp)
    ctx->pc = 0x1ccfd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ccfd8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ccfd8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ccfdc: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x1ccfdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x1ccfe0: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x1ccfe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ccfe4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ccfe4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ccfe8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1ccfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1ccfec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ccfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ccff0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ccff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ccff4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1ccff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1ccff8: 0xc4410028  lwc1        $f1, 0x28($v0)
    ctx->pc = 0x1ccff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ccffc: 0xc7a0012c  lwc1        $f0, 0x12C($sp)
    ctx->pc = 0x1ccffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cd000: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cd000u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1cd004: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x1cd004u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x1cd008: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1cd008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cd00c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1cd00cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cd010: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1cd010u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1cd014: 0x0  nop
    ctx->pc = 0x1cd014u;
    // NOP
label_1cd018:
    // 0x1cd018: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1cd018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cd01c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cd01cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cd020: 0x28420007  slti        $v0, $v0, 0x7
    ctx->pc = 0x1cd020u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x1cd024: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x1CD024u;
    {
        const bool branch_taken_0x1cd024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd024) {
            ctx->pc = 0x1CCF10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ccf10;
        }
    }
    ctx->pc = 0x1CD02Cu;
    // 0x1cd02c: 0x97a20138  lhu         $v0, 0x138($sp)
    ctx->pc = 0x1cd02cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x1cd030: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1cd030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cd034: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1cd034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1cd038: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1cd038u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cd03c: 0x97a50140  lhu         $a1, 0x140($sp)
    ctx->pc = 0x1cd03cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1cd040: 0x97a60148  lhu         $a2, 0x148($sp)
    ctx->pc = 0x1cd040u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x1cd044: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1cd044u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cd048: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x1cd048u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1cd04c: 0xc073298  jal         func_1CCA60
    ctx->pc = 0x1CD04Cu;
    SET_GPR_U32(ctx, 31, 0x1CD054u);
    ctx->pc = 0x1CCA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CCA60u, 0x1CD04Cu, 0x1CD054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD054u;
label_1cd054:
    // 0x1cd054: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1cd054u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd058: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cd058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd05c: 0x27bd0170  addiu       $sp, $sp, 0x170
    ctx->pc = 0x1cd05cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1cd060: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD068u;
    // 0x1cd068: 0x0  nop
    ctx->pc = 0x1cd068u;
    // NOP
    // 0x1cd06c: 0x0  nop
    ctx->pc = 0x1cd06cu;
    // NOP
    ctx->pc = 0x1cd070u;
}
