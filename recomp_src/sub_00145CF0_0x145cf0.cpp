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

// Function: sub_00145CF0
// Address: 0x145cf0 - 0x146040
void sub_00145CF0_0x145cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145CF0_0x145cf0");
#endif

    switch (ctx->pc) {
        case 0x145d68u: goto label_145d68;
        case 0x145dbcu: goto label_145dbc;
        case 0x145ea0u: goto label_145ea0;
        default: break;
    }

    ctx->pc = 0x145cf0u;

    // 0x145cf0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x145cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x145cf4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x145cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x145cf8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x145cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x145cfc: 0xa3a40048  sb          $a0, 0x48($sp)
    ctx->pc = 0x145cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 4));
    // 0x145d00: 0xe7ac0050  swc1        $f12, 0x50($sp)
    ctx->pc = 0x145d00u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x145d04: 0xe7ad0058  swc1        $f13, 0x58($sp)
    ctx->pc = 0x145d04u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x145d08: 0xe7ae0060  swc1        $f14, 0x60($sp)
    ctx->pc = 0x145d08u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x145d0c: 0xe7af0068  swc1        $f15, 0x68($sp)
    ctx->pc = 0x145d0cu;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x145d10: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x145d10u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x145d14: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x145d14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x145d18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145d1c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145d20: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145d24: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145d28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145d2c: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x145d2cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x145d30: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x145d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x145d34: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x145d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x145d38: 0x106200ba  beq         $v1, $v0, . + 4 + (0xBA << 2)
    ctx->pc = 0x145D38u;
    {
        const bool branch_taken_0x145d38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x145d38) {
            ctx->pc = 0x146024u;
            goto label_146024;
        }
    }
    ctx->pc = 0x145D40u;
    // 0x145d40: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x145d40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x145d44: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145d48: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145d48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145d4c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145d50: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145d54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145d58: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x145d58u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x145d5c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x145d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x145d60: 0xc049060  jal         func_124180
    ctx->pc = 0x145D60u;
    SET_GPR_U32(ctx, 31, 0x145D68u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x145D60u, 0x145D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145D68u;
label_145d68:
    // 0x145d68: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x145d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x145d6c: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x145d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145d70: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x145d70u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145d74: 0x0  nop
    ctx->pc = 0x145d74u;
    // NOP
    // 0x145d78: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x145D78u;
    {
        const bool branch_taken_0x145d78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x145d78) {
            ctx->pc = 0x145DBCu;
            goto label_145dbc;
        }
    }
    ctx->pc = 0x145D80u;
    // 0x145d80: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x145d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x145d84: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x145d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145d88: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x145d88u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145d8c: 0x0  nop
    ctx->pc = 0x145d8cu;
    // NOP
    // 0x145d90: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x145D90u;
    {
        const bool branch_taken_0x145d90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x145d90) {
            ctx->pc = 0x145DBCu;
            goto label_145dbc;
        }
    }
    ctx->pc = 0x145D98u;
    // 0x145d98: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x145d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x145d9c: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x145d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145da0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x145da0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145da4: 0x0  nop
    ctx->pc = 0x145da4u;
    // NOP
    // 0x145da8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x145DA8u;
    {
        const bool branch_taken_0x145da8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x145da8) {
            ctx->pc = 0x145DBCu;
            goto label_145dbc;
        }
    }
    ctx->pc = 0x145DB0u;
    // 0x145db0: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x145db0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x145db4: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x145DB4u;
    {
        const bool branch_taken_0x145db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x145db4) {
            ctx->pc = 0x146028u;
            goto label_146028;
        }
    }
    ctx->pc = 0x145DBCu;
label_145dbc:
    // 0x145dbc: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x145dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145dc0: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x145dc0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x145dc4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145dc8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145dcc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145dd0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145dd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145dd8: 0xe4400030  swc1        $f0, 0x30($v0)
    ctx->pc = 0x145dd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x145ddc: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x145ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145de0: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x145de0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x145de4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145de8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145dec: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145df0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145df4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145df8: 0xe4400034  swc1        $f0, 0x34($v0)
    ctx->pc = 0x145df8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
    // 0x145dfc: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x145dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145e00: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x145e00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x145e04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145e08: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145e08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145e0c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145e10: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145e14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145e18: 0xe4400038  swc1        $f0, 0x38($v0)
    ctx->pc = 0x145e18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    // 0x145e1c: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x145e1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x145e20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145e24: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145e24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145e28: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145e2c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145e30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145e34: 0xc4410030  lwc1        $f1, 0x30($v0)
    ctx->pc = 0x145e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x145e38: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x145e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145e3c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x145e3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x145e40: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x145e40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x145e44: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x145e44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x145e48: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145e4c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145e50: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145e54: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145e58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145e5c: 0xc4410034  lwc1        $f1, 0x34($v0)
    ctx->pc = 0x145e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x145e60: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x145e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145e64: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x145e64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x145e68: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x145e68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x145e6c: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x145e6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x145e70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145e74: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145e74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145e78: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145e7c: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145e80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145e84: 0xc4410038  lwc1        $f1, 0x38($v0)
    ctx->pc = 0x145e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x145e88: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x145e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145e8c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x145e8cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x145e90: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x145e90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x145e94: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x145e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x145e98: 0xc04a240  jal         func_128900
    ctx->pc = 0x145E98u;
    SET_GPR_U32(ctx, 31, 0x145EA0u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x145E98u, 0x145EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145EA0u;
label_145ea0:
    // 0x145ea0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x145ea0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x145ea4: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x145ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145ea8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x145ea8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145eac: 0x0  nop
    ctx->pc = 0x145eacu;
    // NOP
    // 0x145eb0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x145EB0u;
    {
        const bool branch_taken_0x145eb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x145eb0) {
            ctx->pc = 0x145ED0u;
            goto label_145ed0;
        }
    }
    ctx->pc = 0x145EB8u;
    // 0x145eb8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x145eb8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x145ebc: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x145ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145ec0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x145ec0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145ec4: 0x0  nop
    ctx->pc = 0x145ec4u;
    // NOP
    // 0x145ec8: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x145EC8u;
    {
        const bool branch_taken_0x145ec8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x145ec8) {
            ctx->pc = 0x145F30u;
            goto label_145f30;
        }
    }
    ctx->pc = 0x145ED0u;
label_145ed0:
    // 0x145ed0: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x145ed0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x145ed4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145ed8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145edc: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145ee0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145ee4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145ee8: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x145ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x145eec: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x145eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x145ef0: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x145ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x145ef4: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x145ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x145ef8: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x145ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x145efc: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x145efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145f00: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x145f00u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x145f04: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x145f04u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x145f08: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x145f08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x145f0c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x145f0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x145f10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x145f10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x145f14: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x145f14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x145f18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145f1c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145f20: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145f24: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145f28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145f2c: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x145f2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
label_145f30:
    // 0x145f30: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x145f30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x145f34: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x145f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145f38: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x145f38u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145f3c: 0x0  nop
    ctx->pc = 0x145f3cu;
    // NOP
    // 0x145f40: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x145F40u;
    {
        const bool branch_taken_0x145f40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x145f40) {
            ctx->pc = 0x145F78u;
            goto label_145f78;
        }
    }
    ctx->pc = 0x145F48u;
    // 0x145f48: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x145f48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x145f4c: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x145f4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145f50: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x145f50u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145f54: 0x0  nop
    ctx->pc = 0x145f54u;
    // NOP
    // 0x145f58: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x145F58u;
    {
        const bool branch_taken_0x145f58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x145f58) {
            ctx->pc = 0x145F78u;
            goto label_145f78;
        }
    }
    ctx->pc = 0x145F60u;
    // 0x145f60: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x145f60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x145f64: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x145f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145f68: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x145f68u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145f6c: 0x0  nop
    ctx->pc = 0x145f6cu;
    // NOP
    // 0x145f70: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x145F70u;
    {
        const bool branch_taken_0x145f70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x145f70) {
            ctx->pc = 0x145FB8u;
            goto label_145fb8;
        }
    }
    ctx->pc = 0x145F78u;
label_145f78:
    // 0x145f78: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x145f78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x145f7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145f80: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145f80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145f84: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145f88: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145f8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145f90: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x145f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x145f94: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x145f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x145f98: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x145f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x145f9c: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x145f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x145fa0: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x145fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x145fa4: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x145fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145fa8: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x145fa8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x145fac: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x145facu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x145fb0: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x145fb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x145fb4: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x145fb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_145fb8:
    // 0x145fb8: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x145fb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x145fbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145fc0: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145fc4: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145fc8: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145fcc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x145fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145fd0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x145fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x145fd4: 0x3442030c  ori         $v0, $v0, 0x30C
    ctx->pc = 0x145fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)780);
    // 0x145fd8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x145fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x145fdc: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x145fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145fe0: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x145fe0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x145fe4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x145fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x145fe8: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x145fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x145fec: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x145fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x145ff0: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x145ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x145ff4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x145ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x145ff8: 0xe4400040  swc1        $f0, 0x40($v0)
    ctx->pc = 0x145ff8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x145ffc: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x145ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x146000: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x146000u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x146004: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x146004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x146008: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x146008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x14600c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x14600cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x146010: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x146010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x146014: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x146014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x146018: 0xe4400044  swc1        $f0, 0x44($v0)
    ctx->pc = 0x146018u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
    // 0x14601c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14601cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x146020: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x146020u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_146024:
    // 0x146024: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x146024u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_146028:
    // 0x146028: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x146028u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14602c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14602cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146030: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x146030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x146034: 0x3e00008  jr          $ra
    ctx->pc = 0x146034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14603Cu;
    // 0x14603c: 0x0  nop
    ctx->pc = 0x14603cu;
    // NOP
    ctx->pc = 0x146040u;
}
