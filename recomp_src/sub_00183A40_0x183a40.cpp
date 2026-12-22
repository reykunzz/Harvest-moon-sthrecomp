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

// Function: sub_00183A40
// Address: 0x183a40 - 0x183c70
void sub_00183A40_0x183a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183A40_0x183a40");
#endif

    switch (ctx->pc) {
        case 0x183a70u: goto label_183a70;
        case 0x183a7cu: goto label_183a7c;
        case 0x183ab4u: goto label_183ab4;
        case 0x183accu: goto label_183acc;
        case 0x183ae4u: goto label_183ae4;
        case 0x183afcu: goto label_183afc;
        case 0x183b54u: goto label_183b54;
        case 0x183b70u: goto label_183b70;
        case 0x183bf4u: goto label_183bf4;
        case 0x183c0cu: goto label_183c0c;
        case 0x183c20u: goto label_183c20;
        default: break;
    }

    ctx->pc = 0x183a40u;

    // 0x183a40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x183a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x183a44: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x183a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x183a48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x183a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x183a4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x183a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x183a50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x183a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x183a54: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x183a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x183a58: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x183a58u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x183a5c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x183a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x183a60: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x183a60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x183a64: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x183a64u;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x183a68: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x183A68u;
    {
        const bool branch_taken_0x183a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183a68) {
            ctx->pc = 0x183C38u;
            goto label_183c38;
        }
    }
    ctx->pc = 0x183A70u;
label_183a70:
    // 0x183a70: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x183a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x183a74: 0xc04a21c  jal         func_128870
    ctx->pc = 0x183A74u;
    SET_GPR_U32(ctx, 31, 0x183A7Cu);
    ctx->pc = 0x128870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128870u, 0x183A74u, 0x183A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183A7Cu;
label_183a7c:
    // 0x183a7c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x183a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x183a80: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x183a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x183a84: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x183A84u;
    {
        const bool branch_taken_0x183a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x183a84) {
            ctx->pc = 0x183AFCu;
            goto label_183afc;
        }
    }
    ctx->pc = 0x183A8Cu;
    // 0x183a8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x183a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x183a90: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x183A90u;
    {
        const bool branch_taken_0x183a90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x183a90) {
            ctx->pc = 0x183AE4u;
            goto label_183ae4;
        }
    }
    ctx->pc = 0x183A98u;
    // 0x183a98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x183a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183a9c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x183A9Cu;
    {
        const bool branch_taken_0x183a9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x183a9c) {
            ctx->pc = 0x183ACCu;
            goto label_183acc;
        }
    }
    ctx->pc = 0x183AA4u;
    // 0x183aa4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x183AA4u;
    {
        const bool branch_taken_0x183aa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x183aa4) {
            ctx->pc = 0x183AB4u;
            goto label_183ab4;
        }
    }
    ctx->pc = 0x183AACu;
    // 0x183aac: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x183AACu;
    {
        const bool branch_taken_0x183aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183aac) {
            ctx->pc = 0x183B10u;
            goto label_183b10;
        }
    }
    ctx->pc = 0x183AB4u;
label_183ab4:
    // 0x183ab4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x183ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x183ab8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x183ab8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183abc: 0x0  nop
    ctx->pc = 0x183abcu;
    // NOP
    // 0x183ac0: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x183ac0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x183ac4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x183AC4u;
    {
        const bool branch_taken_0x183ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183ac4) {
            ctx->pc = 0x183B10u;
            goto label_183b10;
        }
    }
    ctx->pc = 0x183ACCu;
label_183acc:
    // 0x183acc: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x183accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x183ad0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x183ad0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183ad4: 0x0  nop
    ctx->pc = 0x183ad4u;
    // NOP
    // 0x183ad8: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x183ad8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x183adc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x183ADCu;
    {
        const bool branch_taken_0x183adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183adc) {
            ctx->pc = 0x183B10u;
            goto label_183b10;
        }
    }
    ctx->pc = 0x183AE4u;
label_183ae4:
    // 0x183ae4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x183ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x183ae8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x183ae8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183aec: 0x0  nop
    ctx->pc = 0x183aecu;
    // NOP
    // 0x183af0: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x183af0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x183af4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x183AF4u;
    {
        const bool branch_taken_0x183af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183af4) {
            ctx->pc = 0x183B10u;
            goto label_183b10;
        }
    }
    ctx->pc = 0x183AFCu;
label_183afc:
    // 0x183afc: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x183afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x183b00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x183b00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x183b04: 0x0  nop
    ctx->pc = 0x183b04u;
    // NOP
    // 0x183b08: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x183b08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x183b0c: 0x0  nop
    ctx->pc = 0x183b0cu;
    // NOP
label_183b10:
    // 0x183b10: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x183b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x183b14: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x183b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x183b18: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x183b18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183b1c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x183b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x183b20: 0x24420106  addiu       $v0, $v0, 0x106
    ctx->pc = 0x183b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 262));
    // 0x183b24: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x183b24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x183b28: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x183b28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x183b2c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x183b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x183b30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x183b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183b34: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x183b34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x183b38: 0x2442089d  addiu       $v0, $v0, 0x89D
    ctx->pc = 0x183b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2205));
    // 0x183b3c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x183b3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x183b40: 0x240700d3  addiu       $a3, $zero, 0xD3
    ctx->pc = 0x183b40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x183b44: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x183b44u;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x183b48: 0x8fa90058  lw          $t1, 0x58($sp)
    ctx->pc = 0x183b48u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x183b4c: 0xc04dd58  jal         func_137560
    ctx->pc = 0x183B4Cu;
    SET_GPR_U32(ctx, 31, 0x183B54u);
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x183B4Cu, 0x183B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183B54u;
label_183b54:
    // 0x183b54: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x183b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x183b58: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x183b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x183b5c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x183b5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183b60: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x183b60u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x183b64: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x183b64u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x183b68: 0xc04e988  jal         func_13A620
    ctx->pc = 0x183B68u;
    SET_GPR_U32(ctx, 31, 0x183B70u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x183B68u, 0x183B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183B70u;
label_183b70:
    // 0x183b70: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x183b70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x183b74: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x183b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x183b78: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x183b78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x183b7c: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x183b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x183b80: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x183b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x183b84: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x183b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183b88: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x183b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x183b8c: 0x2402ffef  addiu       $v0, $zero, -0x11
    ctx->pc = 0x183b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x183b90: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x183b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x183b94: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x183b94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x183b98: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x183b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x183b9c: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x183b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x183ba0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x183ba0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183ba4: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x183ba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x183ba8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x183ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x183bac: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x183bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x183bb0: 0x24423e20  addiu       $v0, $v0, 0x3E20
    ctx->pc = 0x183bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15904));
    // 0x183bb4: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x183bb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183bb8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x183bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x183bbc: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x183bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x183bc0: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x183bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x183bc4: 0x24423e20  addiu       $v0, $v0, 0x3E20
    ctx->pc = 0x183bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15904));
    // 0x183bc8: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x183bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183bcc: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x183bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x183bd0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x183bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x183bd4: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x183bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x183bd8: 0x24423e20  addiu       $v0, $v0, 0x3E20
    ctx->pc = 0x183bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15904));
    // 0x183bdc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x183bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x183be0: 0xc4cc0000  lwc1        $f12, 0x0($a2)
    ctx->pc = 0x183be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x183be4: 0xc4ad0004  lwc1        $f13, 0x4($a1)
    ctx->pc = 0x183be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x183be8: 0xc44e0008  lwc1        $f14, 0x8($v0)
    ctx->pc = 0x183be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x183bec: 0xc04deb8  jal         func_137AE0
    ctx->pc = 0x183BECu;
    SET_GPR_U32(ctx, 31, 0x183BF4u);
    ctx->pc = 0x137AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137AE0u, 0x183BECu, 0x183BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183BF4u;
label_183bf4:
    // 0x183bf4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x183bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x183bf8: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x183bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x183bfc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x183bfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183c00: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x183c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x183c04: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x183C04u;
    SET_GPR_U32(ctx, 31, 0x183C0Cu);
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x183C04u, 0x183C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183C0Cu;
label_183c0c:
    // 0x183c0c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x183c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x183c10: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x183c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x183c14: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x183c14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x183c18: 0xc04de28  jal         func_1378A0
    ctx->pc = 0x183C18u;
    SET_GPR_U32(ctx, 31, 0x183C20u);
    ctx->pc = 0x1378A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378A0u, 0x183C18u, 0x183C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183C20u;
label_183c20:
    // 0x183c20: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x183c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x183c24: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x183c24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x183c28: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x183c28u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x183c2c: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x183c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x183c30: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x183c30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x183c34: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x183c34u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_183c38:
    // 0x183c38: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x183c38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x183c3c: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x183c3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x183c40: 0x1460ff8b  bnez        $v1, . + 4 + (-0x75 << 2)
    ctx->pc = 0x183C40u;
    {
        const bool branch_taken_0x183c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x183c40) {
            ctx->pc = 0x183A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183a70;
        }
    }
    ctx->pc = 0x183C48u;
    // 0x183c48: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x183c48u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x183c4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x183c4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x183c50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x183c50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183c54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x183c54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x183c58: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x183c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x183c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x183C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183C64u;
    // 0x183c64: 0x0  nop
    ctx->pc = 0x183c64u;
    // NOP
    // 0x183c68: 0x0  nop
    ctx->pc = 0x183c68u;
    // NOP
    // 0x183c6c: 0x0  nop
    ctx->pc = 0x183c6cu;
    // NOP
    ctx->pc = 0x183c70u;
}
