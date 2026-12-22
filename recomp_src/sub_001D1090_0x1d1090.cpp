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

// Function: sub_001D1090
// Address: 0x1d1090 - 0x1d11d0
void sub_001D1090_0x1d1090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1090_0x1d1090");
#endif

    switch (ctx->pc) {
        case 0x1d10acu: goto label_1d10ac;
        case 0x1d10e4u: goto label_1d10e4;
        case 0x1d10f0u: goto label_1d10f0;
        case 0x1d1124u: goto label_1d1124;
        case 0x1d1168u: goto label_1d1168;
        case 0x1d1170u: goto label_1d1170;
        case 0x1d1198u: goto label_1d1198;
        default: break;
    }

    ctx->pc = 0x1d1090u;

    // 0x1d1090: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d1090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d1094: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d1094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d1098: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d1098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d109c: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d109cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d10a0: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1d10a0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1d10a4: 0xc048f44  jal         func_123D10
    ctx->pc = 0x1D10A4u;
    SET_GPR_U32(ctx, 31, 0x1D10ACu);
    ctx->pc = 0x123D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123D10u, 0x1D10A4u, 0x1D10ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D10ACu;
label_1d10ac:
    // 0x1d10ac: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1D10ACu;
    {
        const bool branch_taken_0x1d10ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d10ac) {
            ctx->pc = 0x1D11B4u;
            goto label_1d11b4;
        }
    }
    ctx->pc = 0x1D10B4u;
    // 0x1d10b4: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1d10b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1d10b8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1d10b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d10bc: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1d10bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1d10c0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d10c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d10c4: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1d10c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1d10c8: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1d10c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1d10cc: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1d10ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1d10d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d10d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d10d4: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1d10d4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1d10d8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1d10d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d10dc: 0xc049060  jal         func_124180
    ctx->pc = 0x1D10DCu;
    SET_GPR_U32(ctx, 31, 0x1D10E4u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1D10DCu, 0x1D10E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D10E4u;
label_1d10e4:
    // 0x1d10e4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d10e4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d10e8: 0xc04f018  jal         func_13C060
    ctx->pc = 0x1D10E8u;
    SET_GPR_U32(ctx, 31, 0x1D10F0u);
    ctx->pc = 0x13C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C060u, 0x1D10E8u, 0x1D10F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D10F0u;
label_1d10f0:
    // 0x1d10f0: 0xa390884c  sb          $s0, -0x77B4($gp)
    ctx->pc = 0x1d10f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936652), (uint8_t)GPR_U32(ctx, 16));
    // 0x1d10f4: 0x9382884c  lbu         $v0, -0x77B4($gp)
    ctx->pc = 0x1d10f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936652)));
    // 0x1d10f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d10f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d10fc: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x1d10fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x1d1100: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x1d1100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
    // 0x1d1104: 0x24424050  addiu       $v0, $v0, 0x4050
    ctx->pc = 0x1d1104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16464));
    // 0x1d1108: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d1108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d110c: 0x94440008  lhu         $a0, 0x8($v0)
    ctx->pc = 0x1d110cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1d1110: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x1d1110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d1114: 0xc7ad0024  lwc1        $f13, 0x24($sp)
    ctx->pc = 0x1d1114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d1118: 0xc7ae0028  lwc1        $f14, 0x28($sp)
    ctx->pc = 0x1d1118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1d111c: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x1D111Cu;
    SET_GPR_U32(ctx, 31, 0x1D1124u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x1D111Cu, 0x1D1124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1124u;
label_1d1124:
    // 0x1d1124: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1128: 0x8042017c  lb          $v0, 0x17C($v0)
    ctx->pc = 0x1d1128u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 380)));
    // 0x1d112c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1d112cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d1130: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1d1130u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1d1134: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1d1134u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d1138: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1D1138u;
    {
        const bool branch_taken_0x1d1138 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1138) {
            ctx->pc = 0x1D1170u;
            goto label_1d1170;
        }
    }
    ctx->pc = 0x1D1140u;
    // 0x1d1140: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1d1140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1d1144: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d1144u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1148: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x1d1148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x1d114c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d114cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d1150: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1d1150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1d1154: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1d1154u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d1158: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d1158u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d115c: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1d115cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1d1160: 0xc04f718  jal         func_13DC60
    ctx->pc = 0x1D1160u;
    SET_GPR_U32(ctx, 31, 0x1D1168u);
    ctx->pc = 0x13DC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC60u, 0x1D1160u, 0x1D1168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1168u;
label_1d1168:
    // 0x1d1168: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1D1168u;
    {
        const bool branch_taken_0x1d1168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1168) {
            ctx->pc = 0x1D11A0u;
            goto label_1d11a0;
        }
    }
    ctx->pc = 0x1D1170u;
label_1d1170:
    // 0x1d1170: 0x3c0243b8  lui         $v0, 0x43B8
    ctx->pc = 0x1d1170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17336 << 16));
    // 0x1d1174: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d1174u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1178: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1d1178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1d117c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d117cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d1180: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x1d1180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1d1184: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1d1184u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d1188: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d1188u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d118c: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1d118cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1d1190: 0xc04f718  jal         func_13DC60
    ctx->pc = 0x1D1190u;
    SET_GPR_U32(ctx, 31, 0x1D1198u);
    ctx->pc = 0x13DC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC60u, 0x1D1190u, 0x1D1198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1198u;
label_1d1198:
    // 0x1d1198: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d1198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d119c: 0xa0600189  sb          $zero, 0x189($v1)
    ctx->pc = 0x1d119cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 393), (uint8_t)GPR_U32(ctx, 0));
label_1d11a0:
    // 0x1d11a0: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x1d11a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1d11a4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d11a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d11a8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1d11a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d11ac: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d11acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d11b0: 0xa4600002  sh          $zero, 0x2($v1)
    ctx->pc = 0x1d11b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 0));
label_1d11b4:
    // 0x1d11b4: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d11b4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d11b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d11b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d11bc: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1d11bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d11c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D11C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D11C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D11C8u;
    // 0x1d11c8: 0x0  nop
    ctx->pc = 0x1d11c8u;
    // NOP
    // 0x1d11cc: 0x0  nop
    ctx->pc = 0x1d11ccu;
    // NOP
    ctx->pc = 0x1d11d0u;
}
