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

// Function: sub_00122970
// Address: 0x122970 - 0x122a60
void sub_00122970_0x122970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00122970_0x122970");
#endif

    switch (ctx->pc) {
        case 0x1229a4u: goto label_1229a4;
        case 0x122a48u: goto label_122a48;
        default: break;
    }

    ctx->pc = 0x122970u;

    // 0x122970: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x122970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x122974: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x122974u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x122978: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x122978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12297c: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x12297cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x122980: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x122980u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x122984: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x122984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x122988: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x122988u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x12298c: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x12298cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x122990: 0x70808628  paddub      $s0, $a0, $zero
    ctx->pc = 0x122990u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x122994: 0x70c02e28  paddub      $a1, $a2, $zero
    ctx->pc = 0x122994u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x122998: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x122998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12299c: 0xc04a274  jal         func_1289D0
    ctx->pc = 0x12299Cu;
    SET_GPR_U32(ctx, 31, 0x1229A4u);
    ctx->pc = 0x1229A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12299Cu;
    // 0x1229a0: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289D0u, 0x12299Cu, 0x1229A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1229A4u;
label_1229a4:
    // 0x1229a4: 0x27a3005c  addiu       $v1, $sp, 0x5C
    ctx->pc = 0x1229a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1229a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1229a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1229ac: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1229acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1229b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1229b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1229b4: 0x0  nop
    ctx->pc = 0x1229b4u;
    // NOP
    // 0x1229b8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1229B8u;
    {
        const bool branch_taken_0x1229b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1229b8) {
            ctx->pc = 0x1229C8u;
            goto label_1229c8;
        }
    }
    ctx->pc = 0x1229C0u;
    // 0x1229c0: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x1229c0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x1229c4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x1229c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1229c8:
    // 0x1229c8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1229c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1229cc: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x1229ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1229d0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1229d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1229d4: 0x0  nop
    ctx->pc = 0x1229d4u;
    // NOP
    // 0x1229d8: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x1229D8u;
    {
        const bool branch_taken_0x1229d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1229DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1229D8u;
        // 0x1229dc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1229d8) {
            ctx->pc = 0x122A40u;
            goto label_122a40;
        }
    }
    ctx->pc = 0x1229E0u;
    // 0x1229e0: 0x46000087  neg.s       $f2, $f0
    ctx->pc = 0x1229e0u;
    ctx->f[2] = FPU_NEG_S(ctx->f[0]);
    // 0x1229e4: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x1229e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1229e8: 0x0  nop
    ctx->pc = 0x1229e8u;
    // NOP
    // 0x1229ec: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x1229ECu;
    {
        const bool branch_taken_0x1229ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1229ec) {
            ctx->pc = 0x122A3Cu;
            goto label_122a3c;
        }
    }
    ctx->pc = 0x1229F4u;
    // 0x1229f4: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x1229f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1229f8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1229f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1229fc: 0x0  nop
    ctx->pc = 0x1229fcu;
    // NOP
    // 0x122a00: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x122A00u;
    {
        const bool branch_taken_0x122a00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x122a00) {
            ctx->pc = 0x122A3Cu;
            goto label_122a3c;
        }
    }
    ctx->pc = 0x122A08u;
    // 0x122a08: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x122a08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x122a0c: 0x0  nop
    ctx->pc = 0x122a0cu;
    // NOP
    // 0x122a10: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x122A10u;
    {
        const bool branch_taken_0x122a10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x122a10) {
            ctx->pc = 0x122A3Cu;
            goto label_122a3c;
        }
    }
    ctx->pc = 0x122A18u;
    // 0x122a18: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x122a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x122a1c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x122a1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x122a20: 0x0  nop
    ctx->pc = 0x122a20u;
    // NOP
    // 0x122a24: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x122A24u;
    {
        const bool branch_taken_0x122a24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x122a24) {
            ctx->pc = 0x122A3Cu;
            goto label_122a3c;
        }
    }
    ctx->pc = 0x122A2Cu;
    // 0x122a2c: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x122a2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x122a30: 0x0  nop
    ctx->pc = 0x122a30u;
    // NOP
    // 0x122a34: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x122A34u;
    {
        const bool branch_taken_0x122a34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x122a34) {
            ctx->pc = 0x122A48u;
            goto label_122a48;
        }
    }
    ctx->pc = 0x122A3Cu;
label_122a3c:
    // 0x122a3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x122a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_122a40:
    // 0x122a40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x122A40u;
    {
        const bool branch_taken_0x122a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122A40u;
        // 0x122a44: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122a40) {
            ctx->pc = 0x122A4Cu;
            goto label_122a4c;
        }
    }
    ctx->pc = 0x122A48u;
label_122a48:
    // 0x122a48: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x122a48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_122a4c:
    // 0x122a4c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x122a4cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x122a50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x122a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122a54: 0x3e00008  jr          $ra
    ctx->pc = 0x122A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122A54u;
        // 0x122a58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122A5Cu;
    // 0x122a5c: 0x0  nop
    ctx->pc = 0x122a5cu;
    // NOP
    ctx->pc = 0x122a60u;
}
