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

// Function: sub_00164B30
// Address: 0x164b30 - 0x164cb0
void sub_00164B30_0x164b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00164B30_0x164b30");
#endif

    switch (ctx->pc) {
        case 0x164bf4u: goto label_164bf4;
        case 0x164c5cu: goto label_164c5c;
        case 0x164ca0u: goto label_164ca0;
        default: break;
    }

    ctx->pc = 0x164b30u;

    // 0x164b30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x164b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x164b34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x164b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x164b38: 0x27a20018  addiu       $v0, $sp, 0x18
    ctx->pc = 0x164b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x164b3c: 0xc7808060  lwc1        $f0, -0x7FA0($gp)
    ctx->pc = 0x164b3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934624)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164b40: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x164b40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x164b44: 0x27a2001c  addiu       $v0, $sp, 0x1C
    ctx->pc = 0x164b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x164b48: 0xc7808064  lwc1        $f0, -0x7F9C($gp)
    ctx->pc = 0x164b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934628)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164b4c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x164b4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x164b50: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x164b54: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x164b54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x164b58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164b5c: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x164b5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x164b60: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x164B60u;
    {
        const bool branch_taken_0x164b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x164b60) {
            ctx->pc = 0x164BF4u;
            goto label_164bf4;
        }
    }
    ctx->pc = 0x164B68u;
    // 0x164b68: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164b68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x164b6c: 0x9022a2f5  lbu         $v0, -0x5D0B($at)
    ctx->pc = 0x164b6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F5u));
    // 0x164b70: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x164b70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164b74: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x164b74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x164b78: 0x9022a2f7  lbu         $v0, -0x5D09($at)
    ctx->pc = 0x164b78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x85A2F7u));
    // 0x164b7c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164b7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164b80: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x164b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x164b84: 0x9042001c  lbu         $v0, 0x1C($v0)
    ctx->pc = 0x164b84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x164b88: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x164b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164b8c: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x164b8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x164b90: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x164B90u;
    {
        const bool branch_taken_0x164b90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x164b90) {
            ctx->pc = 0x164BF4u;
            goto label_164bf4;
        }
    }
    ctx->pc = 0x164B98u;
    // 0x164b98: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164b98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164b9c: 0xc420d930  lwc1        $f0, -0x26D0($at)
    ctx->pc = 0x164b9cu;
    { uint32_t bits = FAST_READ32(0x80D930u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164ba0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x164ba0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x164ba4: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164ba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164ba8: 0xe420d910  swc1        $f0, -0x26F0($at)
    ctx->pc = 0x164ba8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D910u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D910u, _value); } while (0); }
    // 0x164bac: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164bb0: 0xc420d934  lwc1        $f0, -0x26CC($at)
    ctx->pc = 0x164bb0u;
    { uint32_t bits = FAST_READ32(0x80D934u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164bb4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x164bb4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x164bb8: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164bb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164bbc: 0xe420d914  swc1        $f0, -0x26EC($at)
    ctx->pc = 0x164bbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D914u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D914u, _value); } while (0); }
    // 0x164bc0: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164bc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164bc4: 0xc420d938  lwc1        $f0, -0x26C8($at)
    ctx->pc = 0x164bc4u;
    { uint32_t bits = FAST_READ32(0x80D938u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164bc8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x164bc8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x164bcc: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164bccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164bd0: 0xe420d918  swc1        $f0, -0x26E8($at)
    ctx->pc = 0x164bd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D918u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D918u, _value); } while (0); }
    // 0x164bd4: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x164bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x164bd8: 0x2444d910  addiu       $a0, $v0, -0x26F0
    ctx->pc = 0x164bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957328));
    // 0x164bdc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x164bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x164be0: 0x24439840  addiu       $v1, $v0, -0x67C0
    ctx->pc = 0x164be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940736));
    // 0x164be4: 0x78820000  lq          $v0, 0x0($a0)
    ctx->pc = 0x164be4u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x80D910u));
    // 0x164be8: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x164be8u;
    do { __m128i _value = (GPR_VEC(ctx, 2)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x859840u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x859840u, _value); } while (0);
    // 0x164bec: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x164BECu;
    {
        const bool branch_taken_0x164bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164bec) {
            ctx->pc = 0x164C90u;
            goto label_164c90;
        }
    }
    ctx->pc = 0x164BF4u;
label_164bf4:
    // 0x164bf4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x164bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x164bf8: 0x24449840  addiu       $a0, $v0, -0x67C0
    ctx->pc = 0x164bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940736));
    // 0x164bfc: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x164bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x164c00: 0x2443d910  addiu       $v1, $v0, -0x26F0
    ctx->pc = 0x164c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957328));
    // 0x164c04: 0x78820000  lq          $v0, 0x0($a0)
    ctx->pc = 0x164c04u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x859840u));
    // 0x164c08: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x164c08u;
    do { __m128i _value = (GPR_VEC(ctx, 2)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x80D910u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x80D910u, _value); } while (0);
    // 0x164c0c: 0x93828844  lbu         $v0, -0x77BC($gp)
    ctx->pc = 0x164c0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936644)));
    // 0x164c10: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x164c10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x164c14: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x164c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x164c18: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x164C18u;
    {
        const bool branch_taken_0x164c18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x164c18) {
            ctx->pc = 0x164C5Cu;
            goto label_164c5c;
        }
    }
    ctx->pc = 0x164C20u;
    // 0x164c20: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164c20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164c24: 0xc421d918  lwc1        $f1, -0x26E8($at)
    ctx->pc = 0x164c24u;
    { uint32_t bits = FAST_READ32(0x80D918u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x164c28: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x164c28u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164c2c: 0x0  nop
    ctx->pc = 0x164c2cu;
    // NOP
    // 0x164c30: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x164c30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x164c34: 0x0  nop
    ctx->pc = 0x164c34u;
    // NOP
    // 0x164c38: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x164C38u;
    {
        const bool branch_taken_0x164c38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x164c38) {
            ctx->pc = 0x164C90u;
            goto label_164c90;
        }
    }
    ctx->pc = 0x164C40u;
    // 0x164c40: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164c40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164c44: 0xc420d918  lwc1        $f0, -0x26E8($at)
    ctx->pc = 0x164c44u;
    { uint32_t bits = FAST_READ32(0x80D918u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164c48: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x164c48u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x164c4c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164c4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164c50: 0xe420d918  swc1        $f0, -0x26E8($at)
    ctx->pc = 0x164c50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D918u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D918u, _value); } while (0); }
    // 0x164c54: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x164C54u;
    {
        const bool branch_taken_0x164c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x164c54) {
            ctx->pc = 0x164C90u;
            goto label_164c90;
        }
    }
    ctx->pc = 0x164C5Cu;
label_164c5c:
    // 0x164c5c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164c5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164c60: 0xc421d918  lwc1        $f1, -0x26E8($at)
    ctx->pc = 0x164c60u;
    { uint32_t bits = FAST_READ32(0x80D918u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x164c64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x164c64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x164c68: 0x0  nop
    ctx->pc = 0x164c68u;
    // NOP
    // 0x164c6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x164c6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x164c70: 0x0  nop
    ctx->pc = 0x164c70u;
    // NOP
    // 0x164c74: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x164C74u;
    {
        const bool branch_taken_0x164c74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x164c74) {
            ctx->pc = 0x164C90u;
            goto label_164c90;
        }
    }
    ctx->pc = 0x164C7Cu;
    // 0x164c7c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164c7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164c80: 0xc420d918  lwc1        $f0, -0x26E8($at)
    ctx->pc = 0x164c80u;
    { uint32_t bits = FAST_READ32(0x80D918u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x164c84: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x164c84u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x164c88: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x164c88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x164c8c: 0xe420d918  swc1        $f0, -0x26E8($at)
    ctx->pc = 0x164c8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D918u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D918u, _value); } while (0); }
label_164c90:
    // 0x164c90: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x164c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x164c94: 0x2444d910  addiu       $a0, $v0, -0x26F0
    ctx->pc = 0x164c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957328));
    // 0x164c98: 0xc04a240  jal         func_128900
    ctx->pc = 0x164C98u;
    SET_GPR_U32(ctx, 31, 0x164CA0u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x164C98u, 0x164CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164CA0u;
label_164ca0:
    // 0x164ca0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x164ca0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x164ca4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x164ca4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x164ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x164CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164CB0u;
}
