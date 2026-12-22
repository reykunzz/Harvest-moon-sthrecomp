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

// Function: sub_00166D90
// Address: 0x166d90 - 0x167330
void sub_00166D90_0x166d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166D90_0x166d90");
#endif

    switch (ctx->pc) {
        case 0x166de8u: goto label_166de8;
        case 0x166df0u: goto label_166df0;
        case 0x166e08u: goto label_166e08;
        case 0x166e10u: goto label_166e10;
        case 0x166edcu: goto label_166edc;
        case 0x166f3cu: goto label_166f3c;
        case 0x166f74u: goto label_166f74;
        case 0x166f98u: goto label_166f98;
        case 0x166fbcu: goto label_166fbc;
        case 0x166fe0u: goto label_166fe0;
        case 0x167004u: goto label_167004;
        case 0x167028u: goto label_167028;
        case 0x16704cu: goto label_16704c;
        case 0x16707cu: goto label_16707c;
        case 0x1670acu: goto label_1670ac;
        case 0x1670dcu: goto label_1670dc;
        case 0x16710cu: goto label_16710c;
        case 0x16713cu: goto label_16713c;
        case 0x16716cu: goto label_16716c;
        case 0x167190u: goto label_167190;
        case 0x1671b4u: goto label_1671b4;
        case 0x1671d8u: goto label_1671d8;
        case 0x1671fcu: goto label_1671fc;
        case 0x16722cu: goto label_16722c;
        case 0x16725cu: goto label_16725c;
        case 0x1672f8u: goto label_1672f8;
        case 0x16731cu: goto label_16731c;
        default: break;
    }

    ctx->pc = 0x166d90u;

    // 0x166d90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x166d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x166d94: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x166d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x166d98: 0xa3a40070  sb          $a0, 0x70($sp)
    ctx->pc = 0x166d98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 112), (uint8_t)GPR_U32(ctx, 4));
    // 0x166d9c: 0xa3a50078  sb          $a1, 0x78($sp)
    ctx->pc = 0x166d9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 120), (uint8_t)GPR_U32(ctx, 5));
    // 0x166da0: 0x93a20078  lbu         $v0, 0x78($sp)
    ctx->pc = 0x166da0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x166da4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x166da4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x166da8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x166da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166dac: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x166DACu;
    {
        const bool branch_taken_0x166dac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x166dac) {
            ctx->pc = 0x166E10u;
            goto label_166e10;
        }
    }
    ctx->pc = 0x166DB4u;
    // 0x166db4: 0x938289dc  lbu         $v0, -0x7624($gp)
    ctx->pc = 0x166db4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937052)));
    // 0x166db8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x166db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x166dbc: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x166dbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x166dc0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x166dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x166dc4: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x166DC4u;
    {
        const bool branch_taken_0x166dc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x166dc4) {
            ctx->pc = 0x166E10u;
            goto label_166e10;
        }
    }
    ctx->pc = 0x166DCCu;
    // 0x166dcc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x166dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x166dd0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x166dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x166dd4: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x166dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x166dd8: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x166dd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x166ddc: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x166ddcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x166de0: 0xc058908  jal         func_162420
    ctx->pc = 0x166DE0u;
    SET_GPR_U32(ctx, 31, 0x166DE8u);
    ctx->pc = 0x162420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162420u, 0x166DE0u, 0x166DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166DE8u;
label_166de8:
    // 0x166de8: 0xc058ff0  jal         func_163FC0
    ctx->pc = 0x166DE8u;
    SET_GPR_U32(ctx, 31, 0x166DF0u);
    ctx->pc = 0x163FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163FC0u, 0x166DE8u, 0x166DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166DF0u;
label_166df0:
    // 0x166df0: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x166df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x166df4: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x166df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x166df8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x166df8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x166dfc: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x166dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x166e00: 0xc0592cc  jal         func_164B30
    ctx->pc = 0x166E00u;
    SET_GPR_U32(ctx, 31, 0x166E08u);
    ctx->pc = 0x164B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164B30u, 0x166E00u, 0x166E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166E08u;
label_166e08:
    // 0x166e08: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x166E08u;
    {
        const bool branch_taken_0x166e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x166e08) {
            ctx->pc = 0x166F74u;
            goto label_166f74;
        }
    }
    ctx->pc = 0x166E10u;
label_166e10:
    // 0x166e10: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x166e10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x166e14: 0xc420c540  lwc1        $f0, -0x3AC0($at)
    ctx->pc = 0x166e14u;
    { uint32_t bits = FAST_READ32(0x83C540u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x166e18: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x166e18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x166e1c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x166e1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x166e20: 0xc420c544  lwc1        $f0, -0x3ABC($at)
    ctx->pc = 0x166e20u;
    { uint32_t bits = FAST_READ32(0x83C544u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x166e24: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x166e24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x166e28: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x166e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x166e2c: 0xc420c548  lwc1        $f0, -0x3AB8($at)
    ctx->pc = 0x166e2cu;
    { uint32_t bits = FAST_READ32(0x83C548u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x166e30: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x166e30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x166e34: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x166e34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x166e38: 0xc420c500  lwc1        $f0, -0x3B00($at)
    ctx->pc = 0x166e38u;
    { uint32_t bits = FAST_READ32(0x83C500u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x166e3c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x166e3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x166e40: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x166e40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x166e44: 0xc420c504  lwc1        $f0, -0x3AFC($at)
    ctx->pc = 0x166e44u;
    { uint32_t bits = FAST_READ32(0x83C504u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x166e48: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x166e48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x166e4c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x166e4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x166e50: 0xc420c508  lwc1        $f0, -0x3AF8($at)
    ctx->pc = 0x166e50u;
    { uint32_t bits = FAST_READ32(0x83C508u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x166e54: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x166e54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x166e58: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x166e58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x166e5c: 0xc420c340  lwc1        $f0, -0x3CC0($at)
    ctx->pc = 0x166e5cu;
    { uint32_t bits = FAST_READ32(0x83C340u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x166e60: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x166e60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x166e64: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x166e64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x166e68: 0xc420c344  lwc1        $f0, -0x3CBC($at)
    ctx->pc = 0x166e68u;
    { uint32_t bits = FAST_READ32(0x83C344u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x166e6c: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x166e6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x166e70: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x166e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x166e74: 0xc420c348  lwc1        $f0, -0x3CB8($at)
    ctx->pc = 0x166e74u;
    { uint32_t bits = FAST_READ32(0x83C348u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x166e78: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x166e78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x166e7c: 0x97828834  lhu         $v0, -0x77CC($gp)
    ctx->pc = 0x166e7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936628)));
    // 0x166e80: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x166e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x166e84: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x166e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x166e88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x166e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166e8c: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x166E8Cu;
    {
        const bool branch_taken_0x166e8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x166e8c) {
            ctx->pc = 0x166EDCu;
            goto label_166edc;
        }
    }
    ctx->pc = 0x166E94u;
    // 0x166e94: 0x9782882c  lhu         $v0, -0x77D4($gp)
    ctx->pc = 0x166e94u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936620)));
    // 0x166e98: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x166e98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x166e9c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x166e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x166ea0: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x166EA0u;
    {
        const bool branch_taken_0x166ea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x166ea0) {
            ctx->pc = 0x166EDCu;
            goto label_166edc;
        }
    }
    ctx->pc = 0x166EA8u;
    // 0x166ea8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x166ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x166eac: 0x2443c300  addiu       $v1, $v0, -0x3D00
    ctx->pc = 0x166eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951680));
    // 0x166eb0: 0x27a20040  addiu       $v0, $sp, 0x40
    ctx->pc = 0x166eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x166eb4: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x166eb4u;
    { uint32_t bits = FAST_READ32(0x83C300u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x166eb8: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x166eb8u;
    { uint32_t bits = FAST_READ32(0x83C304u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x166ebc: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x166ebcu;
    { uint32_t bits = FAST_READ32(0x83C308u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x166ec0: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x166ec0u;
    { uint32_t bits = FAST_READ32(0x83C30Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x166ec4: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x166ec4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x166ec8: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x166ec8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x166ecc: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x166eccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x166ed0: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x166ed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x166ed4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x166ED4u;
    {
        const bool branch_taken_0x166ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x166ed4) {
            ctx->pc = 0x166EECu;
            goto label_166eec;
        }
    }
    ctx->pc = 0x166EDCu;
label_166edc:
    // 0x166edc: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x166edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x166ee0: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x166ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x166ee4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x166ee4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x166ee8: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x166ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_166eec:
    // 0x166eec: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x166eecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x166ef0: 0xc420c3c0  lwc1        $f0, -0x3C40($at)
    ctx->pc = 0x166ef0u;
    { uint32_t bits = FAST_READ32(0x83C3C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x166ef4: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x166ef4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x166ef8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x166ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x166efc: 0xc420c3c4  lwc1        $f0, -0x3C3C($at)
    ctx->pc = 0x166efcu;
    { uint32_t bits = FAST_READ32(0x83C3C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x166f00: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x166f00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x166f04: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x166f04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x166f08: 0xc420c3c8  lwc1        $f0, -0x3C38($at)
    ctx->pc = 0x166f08u;
    { uint32_t bits = FAST_READ32(0x83C3C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x166f0c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x166f0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x166f10: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x166f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x166f14: 0xc420c380  lwc1        $f0, -0x3C80($at)
    ctx->pc = 0x166f14u;
    { uint32_t bits = FAST_READ32(0x83C380u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x166f18: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x166f18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x166f1c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x166f1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x166f20: 0xc420c384  lwc1        $f0, -0x3C7C($at)
    ctx->pc = 0x166f20u;
    { uint32_t bits = FAST_READ32(0x83C384u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x166f24: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x166f24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x166f28: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x166f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x166f2c: 0xc420c388  lwc1        $f0, -0x3C78($at)
    ctx->pc = 0x166f2cu;
    { uint32_t bits = FAST_READ32(0x83C388u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x166f30: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x166f30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x166f34: 0xc059024  jal         func_164090
    ctx->pc = 0x166F34u;
    SET_GPR_U32(ctx, 31, 0x166F3Cu);
    ctx->pc = 0x164090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164090u, 0x166F34u, 0x166F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166F3Cu;
label_166f3c:
    // 0x166f3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x166f3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x166f40: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x166f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x166f44: 0xe420d910  swc1        $f0, -0x26F0($at)
    ctx->pc = 0x166f44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D910u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D910u, _value); } while (0); }
    // 0x166f48: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x166f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x166f4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x166f4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x166f50: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x166f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x166f54: 0xe420d914  swc1        $f0, -0x26EC($at)
    ctx->pc = 0x166f54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D914u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D914u, _value); } while (0); }
    // 0x166f58: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x166f58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x166f5c: 0x3c010081  lui         $at, 0x81
    ctx->pc = 0x166f5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)129 << 16));
    // 0x166f60: 0xe420d918  swc1        $f0, -0x26E8($at)
    ctx->pc = 0x166f60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x80D918u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x80D918u, _value); } while (0); }
    // 0x166f64: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x166f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x166f68: 0x2444d910  addiu       $a0, $v0, -0x26F0
    ctx->pc = 0x166f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957328));
    // 0x166f6c: 0xc04a240  jal         func_128900
    ctx->pc = 0x166F6Cu;
    SET_GPR_U32(ctx, 31, 0x166F74u);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x166F6Cu, 0x166F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166F74u;
label_166f74:
    // 0x166f74: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x166f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x166f78: 0x2444c510  addiu       $a0, $v0, -0x3AF0
    ctx->pc = 0x166f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952208));
    // 0x166f7c: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x166f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x166f80: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x166f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x166f84: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x166f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x166f88: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x166f88u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x166f8c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x166f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x166f90: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x166F90u;
    SET_GPR_U32(ctx, 31, 0x166F98u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x166F90u, 0x166F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166F98u;
label_166f98:
    // 0x166f98: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x166f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x166f9c: 0x2444c4d0  addiu       $a0, $v0, -0x3B30
    ctx->pc = 0x166f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952144));
    // 0x166fa0: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x166fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x166fa4: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x166fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x166fa8: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x166fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x166fac: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x166facu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x166fb0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x166fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x166fb4: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x166FB4u;
    SET_GPR_U32(ctx, 31, 0x166FBCu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x166FB4u, 0x166FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166FBCu;
label_166fbc:
    // 0x166fbc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x166fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x166fc0: 0x2444c390  addiu       $a0, $v0, -0x3C70
    ctx->pc = 0x166fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951824));
    // 0x166fc4: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x166fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x166fc8: 0xc7ad0054  lwc1        $f13, 0x54($sp)
    ctx->pc = 0x166fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x166fcc: 0xc7ae0058  lwc1        $f14, 0x58($sp)
    ctx->pc = 0x166fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x166fd0: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x166fd0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x166fd4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x166fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x166fd8: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x166FD8u;
    SET_GPR_U32(ctx, 31, 0x166FE0u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x166FD8u, 0x166FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166FE0u;
label_166fe0:
    // 0x166fe0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x166fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x166fe4: 0x2444c350  addiu       $a0, $v0, -0x3CB0
    ctx->pc = 0x166fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951760));
    // 0x166fe8: 0xc7ac0060  lwc1        $f12, 0x60($sp)
    ctx->pc = 0x166fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x166fec: 0xc7ad0064  lwc1        $f13, 0x64($sp)
    ctx->pc = 0x166fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x166ff0: 0xc7ae0068  lwc1        $f14, 0x68($sp)
    ctx->pc = 0x166ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x166ff4: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x166ff4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x166ff8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x166ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x166ffc: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x166FFCu;
    SET_GPR_U32(ctx, 31, 0x167004u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x166FFCu, 0x167004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167004u;
label_167004:
    // 0x167004: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x167004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167008: 0x2444c310  addiu       $a0, $v0, -0x3CF0
    ctx->pc = 0x167008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951696));
    // 0x16700c: 0xc7ac0030  lwc1        $f12, 0x30($sp)
    ctx->pc = 0x16700cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x167010: 0xc7ad0034  lwc1        $f13, 0x34($sp)
    ctx->pc = 0x167010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x167014: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x167014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x167018: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x167018u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x16701c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x16701cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x167020: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167020u;
    SET_GPR_U32(ctx, 31, 0x167028u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167020u, 0x167028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167028u;
label_167028:
    // 0x167028: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x167028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x16702c: 0x2444c2d0  addiu       $a0, $v0, -0x3D30
    ctx->pc = 0x16702cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951632));
    // 0x167030: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x167030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x167034: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x167034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x167038: 0xc7ae0048  lwc1        $f14, 0x48($sp)
    ctx->pc = 0x167038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x16703c: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x16703cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x167040: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x167040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x167044: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167044u;
    SET_GPR_U32(ctx, 31, 0x16704Cu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167044u, 0x16704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16704Cu;
label_16704c:
    // 0x16704c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x16704cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167050: 0x2444c490  addiu       $a0, $v0, -0x3B70
    ctx->pc = 0x167050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952080));
    // 0x167054: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x167054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167058: 0xc42cc4c0  lwc1        $f12, -0x3B40($at)
    ctx->pc = 0x167058u;
    { uint32_t bits = FAST_READ32(0x83C4C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16705c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x16705cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167060: 0xc42dc4c4  lwc1        $f13, -0x3B3C($at)
    ctx->pc = 0x167060u;
    { uint32_t bits = FAST_READ32(0x83C4C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x167064: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x167064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167068: 0xc42ec4c8  lwc1        $f14, -0x3B38($at)
    ctx->pc = 0x167068u;
    { uint32_t bits = FAST_READ32(0x83C4C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x16706c: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x16706cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x167070: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x167070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x167074: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167074u;
    SET_GPR_U32(ctx, 31, 0x16707Cu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167074u, 0x16707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16707Cu;
label_16707c:
    // 0x16707c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x16707cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167080: 0x2444c450  addiu       $a0, $v0, -0x3BB0
    ctx->pc = 0x167080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952016));
    // 0x167084: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x167084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167088: 0xc42cc480  lwc1        $f12, -0x3B80($at)
    ctx->pc = 0x167088u;
    { uint32_t bits = FAST_READ32(0x83C480u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16708c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x16708cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167090: 0xc42dc484  lwc1        $f13, -0x3B7C($at)
    ctx->pc = 0x167090u;
    { uint32_t bits = FAST_READ32(0x83C484u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x167094: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x167094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167098: 0xc42ec488  lwc1        $f14, -0x3B78($at)
    ctx->pc = 0x167098u;
    { uint32_t bits = FAST_READ32(0x83C488u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x16709c: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x16709cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1670a0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x1670a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1670a4: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x1670A4u;
    SET_GPR_U32(ctx, 31, 0x1670ACu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x1670A4u, 0x1670ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1670ACu;
label_1670ac:
    // 0x1670ac: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1670acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1670b0: 0x2444c410  addiu       $a0, $v0, -0x3BF0
    ctx->pc = 0x1670b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951952));
    // 0x1670b4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1670b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1670b8: 0xc42cc440  lwc1        $f12, -0x3BC0($at)
    ctx->pc = 0x1670b8u;
    { uint32_t bits = FAST_READ32(0x83C440u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1670bc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1670bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1670c0: 0xc42dc444  lwc1        $f13, -0x3BBC($at)
    ctx->pc = 0x1670c0u;
    { uint32_t bits = FAST_READ32(0x83C444u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1670c4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1670c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1670c8: 0xc42ec448  lwc1        $f14, -0x3BB8($at)
    ctx->pc = 0x1670c8u;
    { uint32_t bits = FAST_READ32(0x83C448u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1670cc: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x1670ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1670d0: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1670d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1670d4: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x1670D4u;
    SET_GPR_U32(ctx, 31, 0x1670DCu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x1670D4u, 0x1670DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1670DCu;
label_1670dc:
    // 0x1670dc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1670dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1670e0: 0x2444c3d0  addiu       $a0, $v0, -0x3C30
    ctx->pc = 0x1670e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951888));
    // 0x1670e4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1670e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1670e8: 0xc42cc400  lwc1        $f12, -0x3C00($at)
    ctx->pc = 0x1670e8u;
    { uint32_t bits = FAST_READ32(0x83C400u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1670ec: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1670ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1670f0: 0xc42dc404  lwc1        $f13, -0x3BFC($at)
    ctx->pc = 0x1670f0u;
    { uint32_t bits = FAST_READ32(0x83C404u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1670f4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1670f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1670f8: 0xc42ec408  lwc1        $f14, -0x3BF8($at)
    ctx->pc = 0x1670f8u;
    { uint32_t bits = FAST_READ32(0x83C408u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1670fc: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x1670fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x167100: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x167100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x167104: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167104u;
    SET_GPR_U32(ctx, 31, 0x16710Cu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167104u, 0x16710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16710Cu;
label_16710c:
    // 0x16710c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x16710cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167110: 0x2444c290  addiu       $a0, $v0, -0x3D70
    ctx->pc = 0x167110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951568));
    // 0x167114: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x167114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167118: 0xc42cc2c0  lwc1        $f12, -0x3D40($at)
    ctx->pc = 0x167118u;
    { uint32_t bits = FAST_READ32(0x83C2C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16711c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x16711cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167120: 0xc42dc2c4  lwc1        $f13, -0x3D3C($at)
    ctx->pc = 0x167120u;
    { uint32_t bits = FAST_READ32(0x83C2C4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x167124: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x167124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167128: 0xc42ec2c8  lwc1        $f14, -0x3D38($at)
    ctx->pc = 0x167128u;
    { uint32_t bits = FAST_READ32(0x83C2C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x16712c: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x16712cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x167130: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x167130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x167134: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167134u;
    SET_GPR_U32(ctx, 31, 0x16713Cu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167134u, 0x16713Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16713Cu;
label_16713c:
    // 0x16713c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x16713cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167140: 0x2444c250  addiu       $a0, $v0, -0x3DB0
    ctx->pc = 0x167140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951504));
    // 0x167144: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x167144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167148: 0xc42cc280  lwc1        $f12, -0x3D80($at)
    ctx->pc = 0x167148u;
    { uint32_t bits = FAST_READ32(0x83C280u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16714c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x16714cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167150: 0xc42dc284  lwc1        $f13, -0x3D7C($at)
    ctx->pc = 0x167150u;
    { uint32_t bits = FAST_READ32(0x83C284u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x167154: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x167154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167158: 0xc42ec288  lwc1        $f14, -0x3D78($at)
    ctx->pc = 0x167158u;
    { uint32_t bits = FAST_READ32(0x83C288u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x16715c: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x16715cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x167160: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x167160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x167164: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167164u;
    SET_GPR_U32(ctx, 31, 0x16716Cu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167164u, 0x16716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16716Cu;
label_16716c:
    // 0x16716c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x16716cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167170: 0x2444c210  addiu       $a0, $v0, -0x3DF0
    ctx->pc = 0x167170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951440));
    // 0x167174: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x167174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x167178: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x167178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x16717c: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x16717cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x167180: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x167180u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x167184: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x167184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x167188: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167188u;
    SET_GPR_U32(ctx, 31, 0x167190u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167188u, 0x167190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167190u;
label_167190:
    // 0x167190: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x167190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167194: 0x2444c1d0  addiu       $a0, $v0, -0x3E30
    ctx->pc = 0x167194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951376));
    // 0x167198: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x167198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16719c: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x16719cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1671a0: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1671a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1671a4: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x1671a4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1671a8: 0x24062000  addiu       $a2, $zero, 0x2000
    ctx->pc = 0x1671a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1671ac: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x1671ACu;
    SET_GPR_U32(ctx, 31, 0x1671B4u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x1671ACu, 0x1671B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1671B4u;
label_1671b4:
    // 0x1671b4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1671b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1671b8: 0x2444c190  addiu       $a0, $v0, -0x3E70
    ctx->pc = 0x1671b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951312));
    // 0x1671bc: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1671bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1671c0: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x1671c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1671c4: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1671c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1671c8: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x1671c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1671cc: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x1671ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1671d0: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x1671D0u;
    SET_GPR_U32(ctx, 31, 0x1671D8u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x1671D0u, 0x1671D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1671D8u;
label_1671d8:
    // 0x1671d8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1671d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1671dc: 0x2444c150  addiu       $a0, $v0, -0x3EB0
    ctx->pc = 0x1671dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951248));
    // 0x1671e0: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x1671e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1671e4: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x1671e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1671e8: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1671e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1671ec: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x1671ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1671f0: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x1671f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1671f4: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x1671F4u;
    SET_GPR_U32(ctx, 31, 0x1671FCu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x1671F4u, 0x1671FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1671FCu;
label_1671fc:
    // 0x1671fc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1671fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167200: 0x2444c110  addiu       $a0, $v0, -0x3EF0
    ctx->pc = 0x167200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951184));
    // 0x167204: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x167204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167208: 0xc42cc140  lwc1        $f12, -0x3EC0($at)
    ctx->pc = 0x167208u;
    { uint32_t bits = FAST_READ32(0x83C140u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16720c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x16720cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167210: 0xc42dc144  lwc1        $f13, -0x3EBC($at)
    ctx->pc = 0x167210u;
    { uint32_t bits = FAST_READ32(0x83C144u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x167214: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x167214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167218: 0xc42ec148  lwc1        $f14, -0x3EB8($at)
    ctx->pc = 0x167218u;
    { uint32_t bits = FAST_READ32(0x83C148u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x16721c: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x16721cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x167220: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x167220u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x167224: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167224u;
    SET_GPR_U32(ctx, 31, 0x16722Cu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167224u, 0x16722Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16722Cu;
label_16722c:
    // 0x16722c: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x16722cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x167230: 0x2444c0d0  addiu       $a0, $v0, -0x3F30
    ctx->pc = 0x167230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951120));
    // 0x167234: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x167234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167238: 0xc42cc100  lwc1        $f12, -0x3F00($at)
    ctx->pc = 0x167238u;
    { uint32_t bits = FAST_READ32(0x83C100u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16723c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x16723cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167240: 0xc42dc104  lwc1        $f13, -0x3EFC($at)
    ctx->pc = 0x167240u;
    { uint32_t bits = FAST_READ32(0x83C104u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x167244: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x167244u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x167248: 0xc42ec108  lwc1        $f14, -0x3EF8($at)
    ctx->pc = 0x167248u;
    { uint32_t bits = FAST_READ32(0x83C108u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x16724c: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x16724cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x167250: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x167250u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
    // 0x167254: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167254u;
    SET_GPR_U32(ctx, 31, 0x16725Cu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167254u, 0x16725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16725Cu;
label_16725c:
    // 0x16725c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x16725cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x167260: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x167260u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x167264: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x167264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167268: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x167268u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x16726c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x16726cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x167270: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x167270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x167274: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x167274u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x167278: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x167278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16727c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x16727cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x167280: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x167280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x167284: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x167284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x167288: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x167288u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16728c: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x16728cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x167290: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x167290u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x167294: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x167294u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x167298: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x167298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x16729c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x16729cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1672a0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x1672a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1672a4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1672a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1672a8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x1672a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1672ac: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1672acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1672b0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1672b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1672b4: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x1672b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1672b8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1672b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1672bc: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1672bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1672c0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1672c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1672c4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1672c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1672c8: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1672c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1672cc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1672ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1672d0: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x1672d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1672d4: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1672d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1672d8: 0x2444c090  addiu       $a0, $v0, -0x3F70
    ctx->pc = 0x1672d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951056));
    // 0x1672dc: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x1672dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1672e0: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x1672e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1672e4: 0xc7ae0018  lwc1        $f14, 0x18($sp)
    ctx->pc = 0x1672e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1672e8: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x1672e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1672ec: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x1672ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1672f0: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x1672F0u;
    SET_GPR_U32(ctx, 31, 0x1672F8u);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x1672F0u, 0x1672F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1672F8u;
label_1672f8:
    // 0x1672f8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x1672f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x1672fc: 0x2444c050  addiu       $a0, $v0, -0x3FB0
    ctx->pc = 0x1672fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950992));
    // 0x167300: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x167300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x167304: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x167304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x167308: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x167308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x16730c: 0x93a50070  lbu         $a1, 0x70($sp)
    ctx->pc = 0x16730cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x167310: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x167310u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x167314: 0xc052d78  jal         func_14B5E0
    ctx->pc = 0x167314u;
    SET_GPR_U32(ctx, 31, 0x16731Cu);
    ctx->pc = 0x14B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B5E0u, 0x167314u, 0x16731Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16731Cu;
label_16731c:
    // 0x16731c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x16731cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167320: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x167320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x167324: 0x3e00008  jr          $ra
    ctx->pc = 0x167324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16732Cu;
    // 0x16732c: 0x0  nop
    ctx->pc = 0x16732cu;
    // NOP
    ctx->pc = 0x167330u;
}
