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

// Function: sub_0021FF20
// Address: 0x21ff20 - 0x21fff0
void sub_0021FF20_0x21ff20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021FF20_0x21ff20");
#endif

    switch (ctx->pc) {
        case 0x21ff94u: goto label_21ff94;
        case 0x21ffd0u: goto label_21ffd0;
        default: break;
    }

    ctx->pc = 0x21ff20u;

    // 0x21ff20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x21ff20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21ff24: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x21ff24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x21ff28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21ff28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21ff2c: 0xa7a40048  sh          $a0, 0x48($sp)
    ctx->pc = 0x21ff2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x21ff30: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x21ff30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x21ff34: 0xe7ac0058  swc1        $f12, 0x58($sp)
    ctx->pc = 0x21ff34u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x21ff38: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x21ff38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21ff3c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x21ff3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21ff40: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x21ff40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21ff44: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x21ff44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x21ff48: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x21ff48u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x21ff4c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x21ff4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x21ff50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x21ff50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21ff54: 0x0  nop
    ctx->pc = 0x21ff54u;
    // NOP
    // 0x21ff58: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x21ff58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x21ff5c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x21ff5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21ff60: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x21ff60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21ff64: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x21ff64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21ff68: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x21ff68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x21ff6c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x21ff6cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x21ff70: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x21ff70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x21ff74: 0x87a20048  lh          $v0, 0x48($sp)
    ctx->pc = 0x21ff74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x21ff78: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21ff78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21ff7c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x21ff7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21ff80: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x21ff80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x21ff84: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x21ff84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x21ff88: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x21ff88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x21ff8c: 0xc049364  jal         func_124D90
    ctx->pc = 0x21FF8Cu;
    SET_GPR_U32(ctx, 31, 0x21FF94u);
    ctx->pc = 0x124D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124D90u, 0x21FF8Cu, 0x21FF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FF94u;
label_21ff94:
    // 0x21ff94: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21ff94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21ff98: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x21FF98u;
    {
        const bool branch_taken_0x21ff98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ff98) {
            ctx->pc = 0x21FFD0u;
            goto label_21ffd0;
        }
    }
    ctx->pc = 0x21FFA0u;
    // 0x21ffa0: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x21ffa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x21ffa4: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x21ffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x21ffa8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x21ffa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x21ffac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21ffacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21ffb0: 0x0  nop
    ctx->pc = 0x21ffb0u;
    // NOP
    // 0x21ffb4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x21ffb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x21ffb8: 0x0  nop
    ctx->pc = 0x21ffb8u;
    // NOP
    // 0x21ffbc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x21FFBCu;
    {
        const bool branch_taken_0x21ffbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x21ffbc) {
            ctx->pc = 0x21FFD0u;
            goto label_21ffd0;
        }
    }
    ctx->pc = 0x21FFC4u;
    // 0x21ffc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21ffc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ffc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21FFC8u;
    {
        const bool branch_taken_0x21ffc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ffc8) {
            ctx->pc = 0x21FFD4u;
            goto label_21ffd4;
        }
    }
    ctx->pc = 0x21FFD0u;
label_21ffd0:
    // 0x21ffd0: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x21ffd0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_21ffd4:
    // 0x21ffd4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x21ffd4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ffd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21ffd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ffdc: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x21ffdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x21ffe0: 0x3e00008  jr          $ra
    ctx->pc = 0x21FFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FFE8u;
    // 0x21ffe8: 0x0  nop
    ctx->pc = 0x21ffe8u;
    // NOP
    // 0x21ffec: 0x0  nop
    ctx->pc = 0x21ffecu;
    // NOP
    ctx->pc = 0x21fff0u;
}
