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

// Function: sub_00221DA0
// Address: 0x221da0 - 0x2221e0
void sub_00221DA0_0x221da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221DA0_0x221da0");
#endif

    switch (ctx->pc) {
        case 0x221dfcu: goto label_221dfc;
        case 0x221e0cu: goto label_221e0c;
        case 0x221e20u: goto label_221e20;
        case 0x221e58u: goto label_221e58;
        case 0x221e68u: goto label_221e68;
        case 0x221e78u: goto label_221e78;
        case 0x221e9cu: goto label_221e9c;
        case 0x221eb0u: goto label_221eb0;
        case 0x221ec4u: goto label_221ec4;
        case 0x221f58u: goto label_221f58;
        case 0x222000u: goto label_222000;
        case 0x222014u: goto label_222014;
        case 0x22204cu: goto label_22204c;
        case 0x222060u: goto label_222060;
        case 0x222074u: goto label_222074;
        case 0x2220b0u: goto label_2220b0;
        case 0x2220e8u: goto label_2220e8;
        case 0x22212cu: goto label_22212c;
        case 0x222170u: goto label_222170;
        case 0x2221b4u: goto label_2221b4;
        default: break;
    }

    ctx->pc = 0x221da0u;

    // 0x221da0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x221da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x221da4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x221da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x221da8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x221da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x221dac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x221dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x221db0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x221db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x221db4: 0xa7a40108  sh          $a0, 0x108($sp)
    ctx->pc = 0x221db4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 264), (uint16_t)GPR_U32(ctx, 4));
    // 0x221db8: 0x87a20108  lh          $v0, 0x108($sp)
    ctx->pc = 0x221db8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x221dbc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x221dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x221dc0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x221dc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x221dc4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x221dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x221dc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x221dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x221dcc: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x221dccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x221dd0: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x221dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x221dd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x221dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x221dd8: 0x24500020  addiu       $s0, $v0, 0x20
    ctx->pc = 0x221dd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x221ddc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x221ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x221de0: 0x24423500  addiu       $v0, $v0, 0x3500
    ctx->pc = 0x221de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13568));
    // 0x221de4: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x221de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x221de8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x221de8u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x263500u));
    // 0x221dec: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x221decu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x221df0: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x221df0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x221df4: 0xc0883c8  jal         func_220F20
    ctx->pc = 0x221DF4u;
    SET_GPR_U32(ctx, 31, 0x221DFCu);
    ctx->pc = 0x220F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220F20u, 0x221DF4u, 0x221DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221DFCu;
label_221dfc:
    // 0x221dfc: 0x87a40108  lh          $a0, 0x108($sp)
    ctx->pc = 0x221dfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x221e00: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x221e00u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x221e04: 0xc087ffc  jal         func_21FFF0
    ctx->pc = 0x221E04u;
    SET_GPR_U32(ctx, 31, 0x221E0Cu);
    ctx->pc = 0x21FFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FFF0u, 0x221E04u, 0x221E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221E0Cu;
label_221e0c:
    // 0x221e0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x221E0Cu;
    {
        const bool branch_taken_0x221e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221e0c) {
            ctx->pc = 0x221E20u;
            goto label_221e20;
        }
    }
    ctx->pc = 0x221E14u;
    // 0x221e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x221e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221e18: 0x100000e7  b           . + 4 + (0xE7 << 2)
    ctx->pc = 0x221E18u;
    {
        const bool branch_taken_0x221e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221e18) {
            ctx->pc = 0x2221B8u;
            goto label_2221b8;
        }
    }
    ctx->pc = 0x221E20u;
label_221e20:
    // 0x221e20: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x221e20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x221e24: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x221e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x221e28: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x221e28u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x221e2c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x221e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x221e30: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x221e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x221e34: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x221e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x221e38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x221e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x221e3c: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x221e3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x221e40: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x221e40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x221e44: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x221e44u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x221e48: 0x26050060  addiu       $a1, $s0, 0x60
    ctx->pc = 0x221e48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x221e4c: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x221e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x221e50: 0xc087fc8  jal         func_21FF20
    ctx->pc = 0x221E50u;
    SET_GPR_U32(ctx, 31, 0x221E58u);
    ctx->pc = 0x21FF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FF20u, 0x221E50u, 0x221E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221E58u;
label_221e58:
    // 0x221e58: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x221e58u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221e5c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x221e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x221e60: 0xc049aa4  jal         func_126A90
    ctx->pc = 0x221E60u;
    SET_GPR_U32(ctx, 31, 0x221E68u);
    ctx->pc = 0x126A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126A90u, 0x221E60u, 0x221E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221E68u;
label_221e68:
    // 0x221e68: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x221e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x221e6c: 0x27a500f4  addiu       $a1, $sp, 0xF4
    ctx->pc = 0x221e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x221e70: 0xc062e7c  jal         func_18B9F0
    ctx->pc = 0x221E70u;
    SET_GPR_U32(ctx, 31, 0x221E78u);
    ctx->pc = 0x18B9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B9F0u, 0x221E70u, 0x221E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221E78u;
label_221e78:
    // 0x221e78: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x221e78u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x221e7c: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x221e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x221e80: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x221E80u;
    {
        const bool branch_taken_0x221e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x221e80) {
            ctx->pc = 0x221EC4u;
            goto label_221ec4;
        }
    }
    ctx->pc = 0x221E88u;
    // 0x221e88: 0x87a40108  lh          $a0, 0x108($sp)
    ctx->pc = 0x221e88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x221e8c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x221e8cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x221e90: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x221e90u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x221e94: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x221E94u;
    SET_GPR_U32(ctx, 31, 0x221E9Cu);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x221E94u, 0x221E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221E9Cu;
label_221e9c:
    // 0x221e9c: 0x87a40108  lh          $a0, 0x108($sp)
    ctx->pc = 0x221e9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x221ea0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x221ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221ea4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x221ea4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x221ea8: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x221EA8u;
    SET_GPR_U32(ctx, 31, 0x221EB0u);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x221EA8u, 0x221EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221EB0u;
label_221eb0:
    // 0x221eb0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x221eb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221eb4: 0x0  nop
    ctx->pc = 0x221eb4u;
    // NOP
    // 0x221eb8: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x221eb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x221ebc: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x221EBCu;
    {
        const bool branch_taken_0x221ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221ebc) {
            ctx->pc = 0x2221B4u;
            goto label_2221b4;
        }
    }
    ctx->pc = 0x221EC4u;
label_221ec4:
    // 0x221ec4: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x221ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x221ec8: 0xe7a000fc  swc1        $f0, 0xFC($sp)
    ctx->pc = 0x221ec8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 252), bits); }
    // 0x221ecc: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x221eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x221ed0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x221ed0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221ed4: 0x0  nop
    ctx->pc = 0x221ed4u;
    // NOP
    // 0x221ed8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x221ed8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x221edc: 0x0  nop
    ctx->pc = 0x221edcu;
    // NOP
    // 0x221ee0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x221EE0u;
    {
        const bool branch_taken_0x221ee0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x221ee0) {
            ctx->pc = 0x221EF8u;
            goto label_221ef8;
        }
    }
    ctx->pc = 0x221EE8u;
    // 0x221ee8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x221ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x221eec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221eecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221ef0: 0x0  nop
    ctx->pc = 0x221ef0u;
    // NOP
    // 0x221ef4: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x221ef4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_221ef8:
    // 0x221ef8: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x221ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x221efc: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x221EFCu;
    {
        const bool branch_taken_0x221efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x221efc) {
            ctx->pc = 0x221F58u;
            goto label_221f58;
        }
    }
    ctx->pc = 0x221F04u;
    // 0x221f04: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x221f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x221f08: 0x3c023ac4  lui         $v0, 0x3AC4
    ctx->pc = 0x221f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15044 << 16));
    // 0x221f0c: 0x34429ba6  ori         $v0, $v0, 0x9BA6
    ctx->pc = 0x221f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39846);
    // 0x221f10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221f10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221f14: 0x0  nop
    ctx->pc = 0x221f14u;
    // NOP
    // 0x221f18: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x221f18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x221f1c: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x221f1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x221f20: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x221f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x221f24: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x221f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x221f28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221f28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221f2c: 0x0  nop
    ctx->pc = 0x221f2cu;
    // NOP
    // 0x221f30: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x221f30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x221f34: 0x0  nop
    ctx->pc = 0x221f34u;
    // NOP
    // 0x221f38: 0x4501001c  bc1t        . + 4 + (0x1C << 2)
    ctx->pc = 0x221F38u;
    {
        const bool branch_taken_0x221f38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x221f38) {
            ctx->pc = 0x221FACu;
            goto label_221fac;
        }
    }
    ctx->pc = 0x221F40u;
    // 0x221f40: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x221f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x221f44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221f44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221f48: 0x0  nop
    ctx->pc = 0x221f48u;
    // NOP
    // 0x221f4c: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x221f4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x221f50: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x221F50u;
    {
        const bool branch_taken_0x221f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221f50) {
            ctx->pc = 0x221FACu;
            goto label_221fac;
        }
    }
    ctx->pc = 0x221F58u;
label_221f58:
    // 0x221f58: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x221f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x221f5c: 0x3c02bd23  lui         $v0, 0xBD23
    ctx->pc = 0x221f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48419 << 16));
    // 0x221f60: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x221f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x221f64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221f64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221f68: 0x0  nop
    ctx->pc = 0x221f68u;
    // NOP
    // 0x221f6c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x221f6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x221f70: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x221f70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x221f74: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x221f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x221f78: 0x3c023f73  lui         $v0, 0x3F73
    ctx->pc = 0x221f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16243 << 16));
    // 0x221f7c: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x221f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x221f80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221f80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221f84: 0x0  nop
    ctx->pc = 0x221f84u;
    // NOP
    // 0x221f88: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x221f88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x221f8c: 0x0  nop
    ctx->pc = 0x221f8cu;
    // NOP
    // 0x221f90: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x221F90u;
    {
        const bool branch_taken_0x221f90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x221f90) {
            ctx->pc = 0x221FACu;
            goto label_221fac;
        }
    }
    ctx->pc = 0x221F98u;
    // 0x221f98: 0x3c023f73  lui         $v0, 0x3F73
    ctx->pc = 0x221f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16243 << 16));
    // 0x221f9c: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x221f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x221fa0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221fa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221fa4: 0x0  nop
    ctx->pc = 0x221fa4u;
    // NOP
    // 0x221fa8: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x221fa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_221fac:
    // 0x221fac: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x221facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x221fb0: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x221fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x221fb4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221fb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221fb8: 0x0  nop
    ctx->pc = 0x221fb8u;
    // NOP
    // 0x221fbc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x221fbcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x221fc0: 0x0  nop
    ctx->pc = 0x221fc0u;
    // NOP
    // 0x221fc4: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x221FC4u;
    {
        const bool branch_taken_0x221fc4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x221fc4) {
            ctx->pc = 0x221FECu;
            goto label_221fec;
        }
    }
    ctx->pc = 0x221FCCu;
    // 0x221fcc: 0xc7a100f4  lwc1        $f1, 0xF4($sp)
    ctx->pc = 0x221fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x221fd0: 0x3c0242f0  lui         $v0, 0x42F0
    ctx->pc = 0x221fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17136 << 16));
    // 0x221fd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x221fd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x221fd8: 0x0  nop
    ctx->pc = 0x221fd8u;
    // NOP
    // 0x221fdc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x221fdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x221fe0: 0x0  nop
    ctx->pc = 0x221fe0u;
    // NOP
    // 0x221fe4: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x221FE4u;
    {
        const bool branch_taken_0x221fe4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x221fe4) {
            ctx->pc = 0x22204Cu;
            goto label_22204c;
        }
    }
    ctx->pc = 0x221FECu;
label_221fec:
    // 0x221fec: 0x87a40108  lh          $a0, 0x108($sp)
    ctx->pc = 0x221fecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x221ff0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x221ff0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x221ff4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x221ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x221ff8: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x221FF8u;
    SET_GPR_U32(ctx, 31, 0x222000u);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x221FF8u, 0x222000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222000u;
label_222000:
    // 0x222000: 0x87a40108  lh          $a0, 0x108($sp)
    ctx->pc = 0x222000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x222004: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x222004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222008: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x222008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22200c: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x22200Cu;
    SET_GPR_U32(ctx, 31, 0x222014u);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x22200Cu, 0x222014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222014u;
label_222014:
    // 0x222014: 0xc7a100f4  lwc1        $f1, 0xF4($sp)
    ctx->pc = 0x222014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x222018: 0x3c0242f0  lui         $v0, 0x42F0
    ctx->pc = 0x222018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17136 << 16));
    // 0x22201c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x22201cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x222020: 0x0  nop
    ctx->pc = 0x222020u;
    // NOP
    // 0x222024: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x222024u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x222028: 0x0  nop
    ctx->pc = 0x222028u;
    // NOP
    // 0x22202c: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x22202Cu;
    {
        const bool branch_taken_0x22202c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x22202c) {
            ctx->pc = 0x2220B0u;
            goto label_2220b0;
        }
    }
    ctx->pc = 0x222034u;
    // 0x222034: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x222034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x222038: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x222038u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x22203c: 0x0  nop
    ctx->pc = 0x22203cu;
    // NOP
    // 0x222040: 0xe7a000fc  swc1        $f0, 0xFC($sp)
    ctx->pc = 0x222040u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 252), bits); }
    // 0x222044: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x222044u;
    {
        const bool branch_taken_0x222044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x222044) {
            ctx->pc = 0x2220B0u;
            goto label_2220b0;
        }
    }
    ctx->pc = 0x22204Cu;
label_22204c:
    // 0x22204c: 0x87a40108  lh          $a0, 0x108($sp)
    ctx->pc = 0x22204cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x222050: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x222050u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x222054: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x222054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x222058: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x222058u;
    SET_GPR_U32(ctx, 31, 0x222060u);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x222058u, 0x222060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222060u;
label_222060:
    // 0x222060: 0x87a40108  lh          $a0, 0x108($sp)
    ctx->pc = 0x222060u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x222064: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x222064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222068: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x222068u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22206c: 0xc0881b0  jal         func_2206C0
    ctx->pc = 0x22206Cu;
    SET_GPR_U32(ctx, 31, 0x222074u);
    ctx->pc = 0x2206C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2206C0u, 0x22206Cu, 0x222074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222074u;
label_222074:
    // 0x222074: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x222074u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x222078: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x222078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22207c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22207cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x222080: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x222080u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x222084: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x222084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x222088: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x222088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x22208c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22208cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222090: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x222090u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x222094: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x222094u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x222098: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x222098u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x22209c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x22209cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2220a0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x2220a0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x2220a4: 0x94460008  lhu         $a2, 0x8($v0)
    ctx->pc = 0x2220a4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2220a8: 0xc07fd3c  jal         func_1FF4F0
    ctx->pc = 0x2220A8u;
    SET_GPR_U32(ctx, 31, 0x2220B0u);
    ctx->pc = 0x1FF4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4F0u, 0x2220A8u, 0x2220B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2220B0u;
label_2220b0:
    // 0x2220b0: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x2220b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2220b4: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x2220b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2220b8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2220b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2220bc: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x2220bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x2220c0: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x2220c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2220c4: 0xc7a000fc  lwc1        $f0, 0xFC($sp)
    ctx->pc = 0x2220c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2220c8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2220c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2220cc: 0x0  nop
    ctx->pc = 0x2220ccu;
    // NOP
    // 0x2220d0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x2220D0u;
    {
        const bool branch_taken_0x2220d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2220d0) {
            ctx->pc = 0x2220E8u;
            goto label_2220e8;
        }
    }
    ctx->pc = 0x2220D8u;
    // 0x2220d8: 0xc7a000fc  lwc1        $f0, 0xFC($sp)
    ctx->pc = 0x2220d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2220dc: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x2220dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x2220e0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2220E0u;
    {
        const bool branch_taken_0x2220e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2220e0) {
            ctx->pc = 0x222118u;
            goto label_222118;
        }
    }
    ctx->pc = 0x2220E8u;
label_2220e8:
    // 0x2220e8: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x2220e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2220ec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2220ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2220f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2220f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2220f4: 0x0  nop
    ctx->pc = 0x2220f4u;
    // NOP
    // 0x2220f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2220f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2220fc: 0x0  nop
    ctx->pc = 0x2220fcu;
    // NOP
    // 0x222100: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x222100u;
    {
        const bool branch_taken_0x222100 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x222100) {
            ctx->pc = 0x222118u;
            goto label_222118;
        }
    }
    ctx->pc = 0x222108u;
    // 0x222108: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x222108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x22210c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x22210cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x222110: 0x0  nop
    ctx->pc = 0x222110u;
    // NOP
    // 0x222114: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x222114u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_222118:
    // 0x222118: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x222118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x22211c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x22211cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x222120: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x222120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x222124: 0xc088440  jal         func_221100
    ctx->pc = 0x222124u;
    SET_GPR_U32(ctx, 31, 0x22212Cu);
    ctx->pc = 0x221100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221100u, 0x222124u, 0x22212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22212Cu;
label_22212c:
    // 0x22212c: 0xe7a000f8  swc1        $f0, 0xF8($sp)
    ctx->pc = 0x22212cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x222130: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x222130u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x222134: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x222134u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x222138: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x222138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22213c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22213cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x222140: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x222140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x222144: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x222144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x222148: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x222148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x22214c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22214cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x222150: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x222150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x222154: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x222154u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x222158: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x222158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x22215c: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x22215cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x222160: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x222160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x222164: 0xc60f0088  lwc1        $f15, 0x88($s0)
    ctx->pc = 0x222164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x222168: 0xc049204  jal         func_124810
    ctx->pc = 0x222168u;
    SET_GPR_U32(ctx, 31, 0x222170u);
    ctx->pc = 0x124810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124810u, 0x222168u, 0x222170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222170u;
label_222170:
    // 0x222170: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x222170u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x222174: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x222174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x222178: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x222178u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22217c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x22217cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x222180: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x222180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x222184: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x222184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x222188: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x222188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22218c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x22218cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x222190: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x222190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x222194: 0x94450008  lhu         $a1, 0x8($v0)
    ctx->pc = 0x222194u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x222198: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x222198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x22219c: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x22219cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2221a0: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x2221a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2221a4: 0xc7af00f8  lwc1        $f15, 0xF8($sp)
    ctx->pc = 0x2221a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x2221a8: 0xc6100088  lwc1        $f16, 0x88($s0)
    ctx->pc = 0x2221a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x2221ac: 0xc049278  jal         func_1249E0
    ctx->pc = 0x2221ACu;
    SET_GPR_U32(ctx, 31, 0x2221B4u);
    ctx->pc = 0x1249E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249E0u, 0x2221ACu, 0x2221B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2221B4u;
label_2221b4:
    // 0x2221b4: 0x70001628  paddub      $v0, $zero, $zero
    ctx->pc = 0x2221b4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
label_2221b8:
    // 0x2221b8: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x2221b8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2221bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2221bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2221c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2221c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2221c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2221c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2221c8: 0x27bd0110  addiu       $sp, $sp, 0x110
    ctx->pc = 0x2221c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x2221cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2221CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2221CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2221D4u;
    // 0x2221d4: 0x0  nop
    ctx->pc = 0x2221d4u;
    // NOP
    // 0x2221d8: 0x0  nop
    ctx->pc = 0x2221d8u;
    // NOP
    // 0x2221dc: 0x0  nop
    ctx->pc = 0x2221dcu;
    // NOP
    ctx->pc = 0x2221e0u;
}
