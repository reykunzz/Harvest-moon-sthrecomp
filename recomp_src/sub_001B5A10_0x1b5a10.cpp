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

// Function: sub_001B5A10
// Address: 0x1b5a10 - 0x1b5bd0
void sub_001B5A10_0x1b5a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5A10_0x1b5a10");
#endif

    switch (ctx->pc) {
        case 0x1b5a78u: goto label_1b5a78;
        case 0x1b5a90u: goto label_1b5a90;
        case 0x1b5aa8u: goto label_1b5aa8;
        case 0x1b5accu: goto label_1b5acc;
        case 0x1b5ae8u: goto label_1b5ae8;
        default: break;
    }

    ctx->pc = 0x1b5a10u;

    // 0x1b5a10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b5a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b5a14: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1b5a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1b5a18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b5a1c: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x1b5a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x1b5a20: 0xa3a50038  sb          $a1, 0x38($sp)
    ctx->pc = 0x1b5a20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
    // 0x1b5a24: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1b5a24u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b5a28: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1b5a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5a2c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b5a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5a30: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1b5a30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1b5a34: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b5a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b5a38: 0x1083005e  beq         $a0, $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x1B5A38u;
    {
        const bool branch_taken_0x1b5a38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b5a38) {
            ctx->pc = 0x1B5BB4u;
            goto label_1b5bb4;
        }
    }
    ctx->pc = 0x1B5A40u;
    // 0x1b5a40: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1b5a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5a44: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x1b5a44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1b5a48: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1b5a48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b5a4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1b5a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b5a50: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B5A50u;
    {
        const bool branch_taken_0x1b5a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b5a50) {
            ctx->pc = 0x1B5AA8u;
            goto label_1b5aa8;
        }
    }
    ctx->pc = 0x1B5A58u;
    // 0x1b5a58: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b5a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b5a5c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B5A5Cu;
    {
        const bool branch_taken_0x1b5a5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b5a5c) {
            ctx->pc = 0x1B5A90u;
            goto label_1b5a90;
        }
    }
    ctx->pc = 0x1B5A64u;
    // 0x1b5a64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b5a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5a68: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5A68u;
    {
        const bool branch_taken_0x1b5a68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b5a68) {
            ctx->pc = 0x1B5A78u;
            goto label_1b5a78;
        }
    }
    ctx->pc = 0x1B5A70u;
    // 0x1b5a70: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B5A70u;
    {
        const bool branch_taken_0x1b5a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5a70) {
            ctx->pc = 0x1B5AB8u;
            goto label_1b5ab8;
        }
    }
    ctx->pc = 0x1B5A78u;
label_1b5a78:
    // 0x1b5a78: 0x3c0241c8  lui         $v0, 0x41C8
    ctx->pc = 0x1b5a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
    // 0x1b5a7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b5a7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b5a80: 0x0  nop
    ctx->pc = 0x1b5a80u;
    // NOP
    // 0x1b5a84: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1b5a84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1b5a88: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1B5A88u;
    {
        const bool branch_taken_0x1b5a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5a88) {
            ctx->pc = 0x1B5AB8u;
            goto label_1b5ab8;
        }
    }
    ctx->pc = 0x1B5A90u;
label_1b5a90:
    // 0x1b5a90: 0x3c024248  lui         $v0, 0x4248
    ctx->pc = 0x1b5a90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16968 << 16));
    // 0x1b5a94: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b5a94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b5a98: 0x0  nop
    ctx->pc = 0x1b5a98u;
    // NOP
    // 0x1b5a9c: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1b5a9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1b5aa0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B5AA0u;
    {
        const bool branch_taken_0x1b5aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5aa0) {
            ctx->pc = 0x1B5AB8u;
            goto label_1b5ab8;
        }
    }
    ctx->pc = 0x1B5AA8u;
label_1b5aa8:
    // 0x1b5aa8: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1b5aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1b5aac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b5aacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b5ab0: 0x0  nop
    ctx->pc = 0x1b5ab0u;
    // NOP
    // 0x1b5ab4: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x1b5ab4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
label_1b5ab8:
    // 0x1b5ab8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1b5ab8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1b5abc: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x1b5abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x1b5ac0: 0x3445423f  ori         $a1, $v0, 0x423F
    ctx->pc = 0x1b5ac0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16959);
    // 0x1b5ac4: 0xc05237c  jal         func_148DF0
    ctx->pc = 0x1B5AC4u;
    SET_GPR_U32(ctx, 31, 0x1B5ACCu);
    ctx->pc = 0x148DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148DF0u, 0x1B5AC4u, 0x1B5ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5ACCu;
label_1b5acc:
    // 0x1b5acc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B5ACCu;
    {
        const bool branch_taken_0x1b5acc = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1b5acc) {
            ctx->pc = 0x1B5AE8u;
            goto label_1b5ae8;
        }
    }
    ctx->pc = 0x1B5AD4u;
    // 0x1b5ad4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b5ad4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b5ad8: 0x0  nop
    ctx->pc = 0x1b5ad8u;
    // NOP
    // 0x1b5adc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1b5adcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1b5ae0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5AE0u;
    {
        const bool branch_taken_0x1b5ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5ae0) {
            ctx->pc = 0x1B5B04u;
            goto label_1b5b04;
        }
    }
    ctx->pc = 0x1B5AE8u;
label_1b5ae8:
    // 0x1b5ae8: 0x22042  srl         $a0, $v0, 1
    ctx->pc = 0x1b5ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1b5aec: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x1b5aecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1b5af0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1b5af0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1b5af4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1b5af4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b5af8: 0x0  nop
    ctx->pc = 0x1b5af8u;
    // NOP
    // 0x1b5afc: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1b5afcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1b5b00: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1b5b00u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1b5b04:
    // 0x1b5b04: 0x3c03461c  lui         $v1, 0x461C
    ctx->pc = 0x1b5b04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17948 << 16));
    // 0x1b5b08: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x1b5b08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x1b5b0c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b5b0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b5b10: 0x0  nop
    ctx->pc = 0x1b5b10u;
    // NOP
    // 0x1b5b14: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1b5b14u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[1], ctx->f[0]); ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1b5b18: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1b5b18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1b5b1c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1b5b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1b5b20: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1b5b20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b5b24: 0x3c030024  lui         $v1, 0x24
    ctx->pc = 0x1b5b24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36 << 16));
    // 0x1b5b28: 0x24634380  addiu       $v1, $v1, 0x4380
    ctx->pc = 0x1b5b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17280));
    // 0x1b5b2c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1b5b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b5b30: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x1b5b30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x1b5b34: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1b5b34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b5b38: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x1b5b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b5b3c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1b5b3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1b5b40: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1b5b40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1b5b44: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x1b5b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b5b48: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1b5b48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b5b4c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b5b4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b5b50: 0x0  nop
    ctx->pc = 0x1b5b50u;
    // NOP
    // 0x1b5b54: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x1B5B54u;
    {
        const bool branch_taken_0x1b5b54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b5b54) {
            ctx->pc = 0x1B5BB4u;
            goto label_1b5bb4;
        }
    }
    ctx->pc = 0x1B5B5Cu;
    // 0x1b5b5c: 0x93a40038  lbu         $a0, 0x38($sp)
    ctx->pc = 0x1b5b5cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1b5b60: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1b5b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5b64: 0xa0640005  sb          $a0, 0x5($v1)
    ctx->pc = 0x1b5b64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b5b68: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1b5b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5b6c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1b5b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5b70: 0x34640002  ori         $a0, $v1, 0x2
    ctx->pc = 0x1b5b70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1b5b74: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1b5b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5b78: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1b5b78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1b5b7c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1b5b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5b80: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1b5b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5b84: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b5b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b5b88: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b5b88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b5b8c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1b5b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5b90: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1b5b90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1b5b94: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1b5b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5b98: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1b5b98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5b9c: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x1b5b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1b5ba0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1b5ba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1b5ba4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1b5ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5ba8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1b5ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1b5bac: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1b5bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5bb0: 0xa0600004  sb          $zero, 0x4($v1)
    ctx->pc = 0x1b5bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 0));
label_1b5bb4:
    // 0x1b5bb4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1b5bb4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5bb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b5bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5bbc: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1b5bbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b5bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5BC8u;
    // 0x1b5bc8: 0x0  nop
    ctx->pc = 0x1b5bc8u;
    // NOP
    // 0x1b5bcc: 0x0  nop
    ctx->pc = 0x1b5bccu;
    // NOP
    ctx->pc = 0x1b5bd0u;
}
