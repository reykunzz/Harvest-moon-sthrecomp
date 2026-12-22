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

// Function: sub_001CCA60
// Address: 0x1cca60 - 0x1ccc00
void sub_001CCA60_0x1cca60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CCA60_0x1cca60");
#endif

    switch (ctx->pc) {
        case 0x1cca90u: goto label_1cca90;
        case 0x1ccab4u: goto label_1ccab4;
        case 0x1ccaf4u: goto label_1ccaf4;
        case 0x1ccba8u: goto label_1ccba8;
        default: break;
    }

    ctx->pc = 0x1cca60u;

    // 0x1cca60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1cca60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1cca64: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1cca64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1cca68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1cca68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1cca6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1cca6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1cca70: 0xa7a40048  sh          $a0, 0x48($sp)
    ctx->pc = 0x1cca70u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cca74: 0xa7a50050  sh          $a1, 0x50($sp)
    ctx->pc = 0x1cca74u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 5));
    // 0x1cca78: 0xa7a60058  sh          $a2, 0x58($sp)
    ctx->pc = 0x1cca78u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 6));
    // 0x1cca7c: 0xafa70060  sw          $a3, 0x60($sp)
    ctx->pc = 0x1cca7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 7));
    // 0x1cca80: 0xa7a80068  sh          $t0, 0x68($sp)
    ctx->pc = 0x1cca80u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 104), (uint16_t)GPR_U32(ctx, 8));
    // 0x1cca84: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1cca84u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cca88: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x1CCA88u;
    {
        const bool branch_taken_0x1cca88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cca88) {
            ctx->pc = 0x1CCBC0u;
            goto label_1ccbc0;
        }
    }
    ctx->pc = 0x1CCA90u;
label_1cca90:
    // 0x1cca90: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1cca90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cca94: 0x94420020  lhu         $v0, 0x20($v0)
    ctx->pc = 0x1cca94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1cca98: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CCA98u;
    {
        const bool branch_taken_0x1cca98 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1cca98) {
            ctx->pc = 0x1CCAB4u;
            goto label_1ccab4;
        }
    }
    ctx->pc = 0x1CCAA0u;
    // 0x1ccaa0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ccaa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ccaa4: 0x0  nop
    ctx->pc = 0x1ccaa4u;
    // NOP
    // 0x1ccaa8: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1ccaa8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ccaac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CCAACu;
    {
        const bool branch_taken_0x1ccaac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccaac) {
            ctx->pc = 0x1CCAD0u;
            goto label_1ccad0;
        }
    }
    ctx->pc = 0x1CCAB4u;
label_1ccab4:
    // 0x1ccab4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1ccab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1ccab8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ccab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ccabc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1ccabcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1ccac0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ccac0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ccac4: 0x0  nop
    ctx->pc = 0x1ccac4u;
    // NOP
    // 0x1ccac8: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x1ccac8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1ccacc: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1ccaccu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1ccad0:
    // 0x1ccad0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1ccad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ccad4: 0x94420022  lhu         $v0, 0x22($v0)
    ctx->pc = 0x1ccad4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 34)));
    // 0x1ccad8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CCAD8u;
    {
        const bool branch_taken_0x1ccad8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1ccad8) {
            ctx->pc = 0x1CCAF4u;
            goto label_1ccaf4;
        }
    }
    ctx->pc = 0x1CCAE0u;
    // 0x1ccae0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ccae0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ccae4: 0x0  nop
    ctx->pc = 0x1ccae4u;
    // NOP
    // 0x1ccae8: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1ccae8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1ccaec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CCAECu;
    {
        const bool branch_taken_0x1ccaec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ccaec) {
            ctx->pc = 0x1CCB10u;
            goto label_1ccb10;
        }
    }
    ctx->pc = 0x1CCAF4u;
label_1ccaf4:
    // 0x1ccaf4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1ccaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1ccaf8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ccaf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ccafc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1ccafcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1ccb00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1ccb00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ccb04: 0x0  nop
    ctx->pc = 0x1ccb04u;
    // NOP
    // 0x1ccb08: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x1ccb08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x1ccb0c: 0x460d6b40  add.s       $f13, $f13, $f13
    ctx->pc = 0x1ccb0cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
label_1ccb10:
    // 0x1ccb10: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1ccb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ccb14: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x1ccb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ccb18: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1ccb18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ccb1c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1ccb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ccb20: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1ccb20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1ccb24: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ccb24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ccb28: 0x97a20048  lhu         $v0, 0x48($sp)
    ctx->pc = 0x1ccb28u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ccb2c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ccb2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ccb30: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ccb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ccb34: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1ccb34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ccb38: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1ccb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ccb3c: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1ccb3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1ccb40: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ccb40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ccb44: 0x97a20050  lhu         $v0, 0x50($sp)
    ctx->pc = 0x1ccb44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ccb48: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ccb48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ccb4c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ccb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ccb50: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1ccb50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ccb54: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1ccb54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ccb58: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x1ccb58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1ccb5c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1ccb5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1ccb60: 0x97a20058  lhu         $v0, 0x58($sp)
    ctx->pc = 0x1ccb60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1ccb64: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ccb64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ccb68: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1ccb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ccb6c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1ccb6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ccb70: 0x8faa0060  lw          $t2, 0x60($sp)
    ctx->pc = 0x1ccb70u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ccb74: 0x8fa90060  lw          $t1, 0x60($sp)
    ctx->pc = 0x1ccb74u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ccb78: 0x8fa80060  lw          $t0, 0x60($sp)
    ctx->pc = 0x1ccb78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ccb7c: 0x8fa70060  lw          $a3, 0x60($sp)
    ctx->pc = 0x1ccb7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ccb80: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1ccb80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ccb84: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1ccb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ccb88: 0xc54e0010  lwc1        $f14, 0x10($t2)
    ctx->pc = 0x1ccb88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1ccb8c: 0xc52f0014  lwc1        $f15, 0x14($t1)
    ctx->pc = 0x1ccb8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1ccb90: 0xc5100018  lwc1        $f16, 0x18($t0)
    ctx->pc = 0x1ccb90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x1ccb94: 0xc4f1001c  lwc1        $f17, 0x1C($a3)
    ctx->pc = 0x1ccb94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x1ccb98: 0xc4720004  lwc1        $f18, 0x4($v1)
    ctx->pc = 0x1ccb98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x1ccb9c: 0xc4530008  lwc1        $f19, 0x8($v0)
    ctx->pc = 0x1ccb9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
    // 0x1ccba0: 0xc073264  jal         func_1CC990
    ctx->pc = 0x1CCBA0u;
    SET_GPR_U32(ctx, 31, 0x1CCBA8u);
    ctx->pc = 0x1CC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC990u, 0x1CCBA0u, 0x1CCBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CCBA8u;
label_1ccba8:
    // 0x1ccba8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1ccba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ccbac: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1ccbacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1ccbb0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1ccbb0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1ccbb4: 0x8fb10060  lw          $s1, 0x60($sp)
    ctx->pc = 0x1ccbb4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ccbb8: 0x26230024  addiu       $v1, $s1, 0x24
    ctx->pc = 0x1ccbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x1ccbbc: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x1ccbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
label_1ccbc0:
    // 0x1ccbc0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1ccbc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1ccbc4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1ccbc4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1ccbc8: 0x97a30068  lhu         $v1, 0x68($sp)
    ctx->pc = 0x1ccbc8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1ccbcc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1ccbccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ccbd0: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1ccbd0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ccbd4: 0x1460ffae  bnez        $v1, . + 4 + (-0x52 << 2)
    ctx->pc = 0x1CCBD4u;
    {
        const bool branch_taken_0x1ccbd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ccbd4) {
            ctx->pc = 0x1CCA90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cca90;
        }
    }
    ctx->pc = 0x1CCBDCu;
    // 0x1ccbdc: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1ccbdcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ccbe0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ccbe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ccbe4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ccbe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ccbe8: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x1ccbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ccbec: 0x3e00008  jr          $ra
    ctx->pc = 0x1CCBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CCBECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCBF4u;
    // 0x1ccbf4: 0x0  nop
    ctx->pc = 0x1ccbf4u;
    // NOP
    // 0x1ccbf8: 0x0  nop
    ctx->pc = 0x1ccbf8u;
    // NOP
    // 0x1ccbfc: 0x0  nop
    ctx->pc = 0x1ccbfcu;
    // NOP
    ctx->pc = 0x1ccc00u;
}
