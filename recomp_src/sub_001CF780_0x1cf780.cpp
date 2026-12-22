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

// Function: sub_001CF780
// Address: 0x1cf780 - 0x1cf970
void sub_001CF780_0x1cf780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF780_0x1cf780");
#endif

    switch (ctx->pc) {
        case 0x1cf790u: goto label_1cf790;
        case 0x1cf7acu: goto label_1cf7ac;
        case 0x1cf7c8u: goto label_1cf7c8;
        case 0x1cf7e4u: goto label_1cf7e4;
        case 0x1cf824u: goto label_1cf824;
        case 0x1cf838u: goto label_1cf838;
        case 0x1cf8d8u: goto label_1cf8d8;
        case 0x1cf8ecu: goto label_1cf8ec;
        case 0x1cf904u: goto label_1cf904;
        case 0x1cf90cu: goto label_1cf90c;
        case 0x1cf920u: goto label_1cf920;
        case 0x1cf930u: goto label_1cf930;
        case 0x1cf938u: goto label_1cf938;
        case 0x1cf940u: goto label_1cf940;
        case 0x1cf94cu: goto label_1cf94c;
        case 0x1cf954u: goto label_1cf954;
        default: break;
    }

    ctx->pc = 0x1cf780u;

    // 0x1cf780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cf780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cf784: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1cf784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1cf788: 0xc054fbc  jal         func_153EF0
    ctx->pc = 0x1CF788u;
    SET_GPR_U32(ctx, 31, 0x1CF790u);
    ctx->pc = 0x153EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153EF0u, 0x1CF788u, 0x1CF790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF790u;
label_1cf790:
    // 0x1cf790: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x1cf790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x1cf794: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x1cf794u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x1cf798: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1cf798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1cf79c: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1cf79cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1cf7a0: 0x24040066  addiu       $a0, $zero, 0x66
    ctx->pc = 0x1cf7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1cf7a4: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1CF7A4u;
    SET_GPR_U32(ctx, 31, 0x1CF7ACu);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1CF7A4u, 0x1CF7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF7ACu;
label_1cf7ac:
    // 0x1cf7ac: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x1cf7acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x1cf7b0: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x1cf7b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x1cf7b4: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1cf7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1cf7b8: 0x34468000  ori         $a2, $v0, 0x8000
    ctx->pc = 0x1cf7b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1cf7bc: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x1cf7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1cf7c0: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x1CF7C0u;
    SET_GPR_U32(ctx, 31, 0x1CF7C8u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x1CF7C0u, 0x1CF7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF7C8u;
label_1cf7c8:
    // 0x1cf7c8: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1cf7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1cf7cc: 0x34458000  ori         $a1, $v0, 0x8000
    ctx->pc = 0x1cf7ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1cf7d0: 0x3c0200a1  lui         $v0, 0xA1
    ctx->pc = 0x1cf7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)161 << 16));
    // 0x1cf7d4: 0x34467000  ori         $a2, $v0, 0x7000
    ctx->pc = 0x1cf7d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x1cf7d8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf7d8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf7dc: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x1CF7DCu;
    SET_GPR_U32(ctx, 31, 0x1CF7E4u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1CF7DCu, 0x1CF7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF7E4u;
label_1cf7e4:
    // 0x1cf7e4: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x1cf7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x1cf7e8: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1cf7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1cf7ec: 0xaf828af8  sw          $v0, -0x7508($gp)
    ctx->pc = 0x1cf7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937336), GPR_U32(ctx, 2));
    // 0x1cf7f0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1cf7f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1cf7f4: 0x9023d070  lbu         $v1, -0x2F90($at)
    ctx->pc = 0x1cf7f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x83D070u));
    // 0x1cf7f8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cf7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cf7fc: 0xa0430108  sb          $v1, 0x108($v0)
    ctx->pc = 0x1cf7fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 264), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cf800: 0x978389e0  lhu         $v1, -0x7620($gp)
    ctx->pc = 0x1cf800u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937056)));
    // 0x1cf804: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cf804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cf808: 0xa4430110  sh          $v1, 0x110($v0)
    ctx->pc = 0x1cf808u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 272), (uint16_t)GPR_U32(ctx, 3));
    // 0x1cf80c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cf80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cf810: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1cf810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1cf814: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1cf814u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1cf818: 0x24450050  addiu       $a1, $v0, 0x50
    ctx->pc = 0x1cf818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x1cf81c: 0xc049060  jal         func_124180
    ctx->pc = 0x1CF81Cu;
    SET_GPR_U32(ctx, 31, 0x1CF824u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1CF81Cu, 0x1CF824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF824u;
label_1cf824:
    // 0x1cf824: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cf824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cf828: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1cf828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1cf82c: 0x24450060  addiu       $a1, $v0, 0x60
    ctx->pc = 0x1cf82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x1cf830: 0xc049060  jal         func_124180
    ctx->pc = 0x1CF830u;
    SET_GPR_U32(ctx, 31, 0x1CF838u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1CF830u, 0x1CF838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF838u;
label_1cf838:
    // 0x1cf838: 0x3c024400  lui         $v0, 0x4400
    ctx->pc = 0x1cf838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17408 << 16));
    // 0x1cf83c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cf83cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cf840: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cf840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cf844: 0xe4400060  swc1        $f0, 0x60($v0)
    ctx->pc = 0x1cf844u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 96), bits); }
    // 0x1cf848: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x1cf848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x1cf84c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cf84cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cf850: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cf850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cf854: 0xe4400068  swc1        $f0, 0x68($v0)
    ctx->pc = 0x1cf854u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 104), bits); }
    // 0x1cf858: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1cf858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cf85c: 0xc4610064  lwc1        $f1, 0x64($v1)
    ctx->pc = 0x1cf85cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cf860: 0x3c02430c  lui         $v0, 0x430C
    ctx->pc = 0x1cf860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17164 << 16));
    // 0x1cf864: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cf864u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cf868: 0x0  nop
    ctx->pc = 0x1cf868u;
    // NOP
    // 0x1cf86c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cf86cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1cf870: 0xe4600064  swc1        $f0, 0x64($v1)
    ctx->pc = 0x1cf870u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 100), bits); }
    // 0x1cf874: 0x3c02bf55  lui         $v0, 0xBF55
    ctx->pc = 0x1cf874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48981 << 16));
    // 0x1cf878: 0x34429cf1  ori         $v0, $v0, 0x9CF1
    ctx->pc = 0x1cf878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40177);
    // 0x1cf87c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cf87cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cf880: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cf880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cf884: 0xe4400040  swc1        $f0, 0x40($v0)
    ctx->pc = 0x1cf884u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x1cf888: 0x3c023eb8  lui         $v0, 0x3EB8
    ctx->pc = 0x1cf888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16056 << 16));
    // 0x1cf88c: 0x34423600  ori         $v0, $v0, 0x3600
    ctx->pc = 0x1cf88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13824);
    // 0x1cf890: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cf890u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cf894: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cf894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cf898: 0xe4400044  swc1        $f0, 0x44($v0)
    ctx->pc = 0x1cf898u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
    // 0x1cf89c: 0x3c02bf59  lui         $v0, 0xBF59
    ctx->pc = 0x1cf89cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48985 << 16));
    // 0x1cf8a0: 0x3442c50d  ori         $v0, $v0, 0xC50D
    ctx->pc = 0x1cf8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50445);
    // 0x1cf8a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cf8a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cf8a8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cf8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cf8ac: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x1cf8acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    // 0x1cf8b0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cf8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cf8b4: 0xa04001aa  sb          $zero, 0x1AA($v0)
    ctx->pc = 0x1cf8b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 426), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cf8b8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cf8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cf8bc: 0xa04001a9  sb          $zero, 0x1A9($v0)
    ctx->pc = 0x1cf8bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 425), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cf8c0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cf8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cf8c4: 0xa4400002  sh          $zero, 0x2($v0)
    ctx->pc = 0x1cf8c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cf8c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf8c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf8cc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1cf8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cf8d0: 0xc076604  jal         func_1D9810
    ctx->pc = 0x1CF8D0u;
    SET_GPR_U32(ctx, 31, 0x1CF8D8u);
    ctx->pc = 0x1D9810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9810u, 0x1CF8D0u, 0x1CF8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF8D8u;
label_1cf8d8:
    // 0x1cf8d8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1cf8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cf8dc: 0xa04001a8  sb          $zero, 0x1A8($v0)
    ctx->pc = 0x1cf8dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 424), (uint8_t)GPR_U32(ctx, 0));
    // 0x1cf8e0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf8e0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf8e4: 0xc04fa98  jal         func_13EA60
    ctx->pc = 0x1CF8E4u;
    SET_GPR_U32(ctx, 31, 0x1CF8ECu);
    ctx->pc = 0x13EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA60u, 0x1CF8E4u, 0x1CF8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF8ECu;
label_1cf8ec:
    // 0x1cf8ec: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cf8ecu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf8f0: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1cf8f0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf8f4: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1cf8f4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf8f8: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1cf8f8u;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cf8fc: 0xc04fc30  jal         func_13F0C0
    ctx->pc = 0x1CF8FCu;
    SET_GPR_U32(ctx, 31, 0x1CF904u);
    ctx->pc = 0x13F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0C0u, 0x1CF8FCu, 0x1CF904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF904u;
label_1cf904:
    // 0x1cf904: 0xc078004  jal         func_1E0010
    ctx->pc = 0x1CF904u;
    SET_GPR_U32(ctx, 31, 0x1CF90Cu);
    ctx->pc = 0x1E0010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0010u, 0x1CF904u, 0x1CF90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF90Cu;
label_1cf90c:
    // 0x1cf90c: 0x97828998  lhu         $v0, -0x7668($gp)
    ctx->pc = 0x1cf90cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936984)));
    // 0x1cf910: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x1cf910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x1cf914: 0xa7828998  sh          $v0, -0x7668($gp)
    ctx->pc = 0x1cf914u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936984), (uint16_t)GPR_U32(ctx, 2));
    // 0x1cf918: 0xc074590  jal         func_1D1640
    ctx->pc = 0x1CF918u;
    SET_GPR_U32(ctx, 31, 0x1CF920u);
    ctx->pc = 0x1D1640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1640u, 0x1CF918u, 0x1CF920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF920u;
label_1cf920:
    // 0x1cf920: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x1cf920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x1cf924: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cf924u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cf928: 0xc074620  jal         func_1D1880
    ctx->pc = 0x1CF928u;
    SET_GPR_U32(ctx, 31, 0x1CF930u);
    ctx->pc = 0x1D1880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1880u, 0x1CF928u, 0x1CF930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF930u;
label_1cf930:
    // 0x1cf930: 0xc0761cc  jal         func_1D8730
    ctx->pc = 0x1CF930u;
    SET_GPR_U32(ctx, 31, 0x1CF938u);
    ctx->pc = 0x1D8730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8730u, 0x1CF930u, 0x1CF938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF938u;
label_1cf938:
    // 0x1cf938: 0xc074700  jal         func_1D1C00
    ctx->pc = 0x1CF938u;
    SET_GPR_U32(ctx, 31, 0x1CF940u);
    ctx->pc = 0x1D1C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1C00u, 0x1CF938u, 0x1CF940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF940u;
label_1cf940:
    // 0x1cf940: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1cf940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1cf944: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1CF944u;
    SET_GPR_U32(ctx, 31, 0x1CF94Cu);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1CF944u, 0x1CF94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF94Cu;
label_1cf94c:
    // 0x1cf94c: 0xc0584c4  jal         func_161310
    ctx->pc = 0x1CF94Cu;
    SET_GPR_U32(ctx, 31, 0x1CF954u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x1CF94Cu, 0x1CF954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF954u;
label_1cf954:
    // 0x1cf954: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cf954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf958: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1cf958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1cf95c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1cf95cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cf960: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1cf960u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf964: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cf964u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cf968: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF970u;
}
