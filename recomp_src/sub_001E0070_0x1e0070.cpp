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

// Function: sub_001E0070
// Address: 0x1e0070 - 0x1e0250
void sub_001E0070_0x1e0070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0070_0x1e0070");
#endif

    switch (ctx->pc) {
        case 0x1e0178u: goto label_1e0178;
        case 0x1e01bcu: goto label_1e01bc;
        case 0x1e01d8u: goto label_1e01d8;
        case 0x1e01e4u: goto label_1e01e4;
        case 0x1e01f4u: goto label_1e01f4;
        case 0x1e0204u: goto label_1e0204;
        case 0x1e0214u: goto label_1e0214;
        case 0x1e0220u: goto label_1e0220;
        case 0x1e022cu: goto label_1e022c;
        case 0x1e0238u: goto label_1e0238;
        default: break;
    }

    ctx->pc = 0x1e0070u;

    // 0x1e0070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e0070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e0074: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e0074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e0078: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e0078u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e007c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e007cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e0080: 0xe420d000  swc1        $f0, -0x3000($at)
    ctx->pc = 0x1e0080u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D000u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D000u, _value); } while (0); }
    // 0x1e0084: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1e0084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1e0088: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e0088u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e008c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e008cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e0090: 0xe420d004  swc1        $f0, -0x2FFC($at)
    ctx->pc = 0x1e0090u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D004u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D004u, _value); } while (0); }
    // 0x1e0094: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x1e0094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x1e0098: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e0098u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e009c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e009cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e00a0: 0xe420d008  swc1        $f0, -0x2FF8($at)
    ctx->pc = 0x1e00a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D008u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D008u, _value); } while (0); }
    // 0x1e00a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e00a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e00a8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e00a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e00ac: 0xe420d010  swc1        $f0, -0x2FF0($at)
    ctx->pc = 0x1e00acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D010u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D010u, _value); } while (0); }
    // 0x1e00b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e00b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e00b4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e00b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e00b8: 0xe420d014  swc1        $f0, -0x2FEC($at)
    ctx->pc = 0x1e00b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D014u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D014u, _value); } while (0); }
    // 0x1e00bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e00bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e00c0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e00c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e00c4: 0xe420d018  swc1        $f0, -0x2FE8($at)
    ctx->pc = 0x1e00c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D018u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D018u, _value); } while (0); }
    // 0x1e00c8: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x1e00c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x1e00cc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e00ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e00d0: 0xa422d020  sh          $v0, -0x2FE0($at)
    ctx->pc = 0x1e00d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D020u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x83D020u, _value); } while (0);
    // 0x1e00d4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e00d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e00d8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e00d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e00dc: 0xe420d030  swc1        $f0, -0x2FD0($at)
    ctx->pc = 0x1e00dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D030u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D030u, _value); } while (0); }
    // 0x1e00e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e00e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e00e4: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e00e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e00e8: 0xe420d034  swc1        $f0, -0x2FCC($at)
    ctx->pc = 0x1e00e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D034u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D034u, _value); } while (0); }
    // 0x1e00ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e00ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e00f0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e00f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e00f4: 0xe420d038  swc1        $f0, -0x2FC8($at)
    ctx->pc = 0x1e00f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D038u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D038u, _value); } while (0); }
    // 0x1e00f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e00f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e00fc: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e00fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e0100: 0xe420d040  swc1        $f0, -0x2FC0($at)
    ctx->pc = 0x1e0100u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D040u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D040u, _value); } while (0); }
    // 0x1e0104: 0x3c0242a0  lui         $v0, 0x42A0
    ctx->pc = 0x1e0104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17056 << 16));
    // 0x1e0108: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e0108u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e010c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e010cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e0110: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x1e0110u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x1e0114: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e0114u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0118: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e0118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e011c: 0xe420d048  swc1        $f0, -0x2FB8($at)
    ctx->pc = 0x1e011cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D048u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D048u, _value); } while (0); }
    // 0x1e0120: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e0120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0124: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e0124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e0128: 0xa022d070  sb          $v0, -0x2F90($at)
    ctx->pc = 0x1e0128u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D070u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x83D070u, _value); } while (0);
    // 0x1e012c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e012cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e0130: 0xa020d071  sb          $zero, -0x2F8F($at)
    ctx->pc = 0x1e0130u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x83D071u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x83D071u, _value); } while (0);
    // 0x1e0134: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e0134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e0138: 0xc421d000  lwc1        $f1, -0x3000($at)
    ctx->pc = 0x1e0138u;
    { uint32_t bits = FAST_READ32(0x83D000u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e013c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e013cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e0140: 0xc420d010  lwc1        $f0, -0x2FF0($at)
    ctx->pc = 0x1e0140u;
    { uint32_t bits = FAST_READ32(0x83D010u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0144: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1e0144u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e0148: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e0148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e014c: 0xc421d004  lwc1        $f1, -0x2FFC($at)
    ctx->pc = 0x1e014cu;
    { uint32_t bits = FAST_READ32(0x83D004u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e0150: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e0150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e0154: 0xc420d014  lwc1        $f0, -0x2FEC($at)
    ctx->pc = 0x1e0154u;
    { uint32_t bits = FAST_READ32(0x83D014u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0158: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x1e0158u;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e015c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e015cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e0160: 0xc421d008  lwc1        $f1, -0x2FF8($at)
    ctx->pc = 0x1e0160u;
    { uint32_t bits = FAST_READ32(0x83D008u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e0164: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e0164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e0168: 0xc420d018  lwc1        $f0, -0x2FE8($at)
    ctx->pc = 0x1e0168u;
    { uint32_t bits = FAST_READ32(0x83D018u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e016c: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x1e016cu;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e0170: 0xc04996c  jal         func_1265B0
    ctx->pc = 0x1E0170u;
    SET_GPR_U32(ctx, 31, 0x1E0178u);
    ctx->pc = 0x1265B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265B0u, 0x1E0170u, 0x1E0178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0178u;
label_1e0178:
    // 0x1e0178: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e0178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e017c: 0xc421d030  lwc1        $f1, -0x2FD0($at)
    ctx->pc = 0x1e017cu;
    { uint32_t bits = FAST_READ32(0x83D030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e0180: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e0180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e0184: 0xc420d040  lwc1        $f0, -0x2FC0($at)
    ctx->pc = 0x1e0184u;
    { uint32_t bits = FAST_READ32(0x83D040u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0188: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x1e0188u;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e018c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e018cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e0190: 0xc421d034  lwc1        $f1, -0x2FCC($at)
    ctx->pc = 0x1e0190u;
    { uint32_t bits = FAST_READ32(0x83D034u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e0194: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e0194u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e0198: 0xc420d044  lwc1        $f0, -0x2FBC($at)
    ctx->pc = 0x1e0198u;
    { uint32_t bits = FAST_READ32(0x83D044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e019c: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x1e019cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e01a0: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e01a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e01a4: 0xc421d038  lwc1        $f1, -0x2FC8($at)
    ctx->pc = 0x1e01a4u;
    { uint32_t bits = FAST_READ32(0x83D038u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e01a8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1e01a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1e01ac: 0xc420d048  lwc1        $f0, -0x2FB8($at)
    ctx->pc = 0x1e01acu;
    { uint32_t bits = FAST_READ32(0x83D048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e01b0: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x1e01b0u;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e01b4: 0xc049978  jal         func_1265E0
    ctx->pc = 0x1E01B4u;
    SET_GPR_U32(ctx, 31, 0x1E01BCu);
    ctx->pc = 0x1265E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1265E0u, 0x1E01B4u, 0x1E01BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E01BCu;
label_1e01bc:
    // 0x1e01bc: 0x3c024320  lui         $v0, 0x4320
    ctx->pc = 0x1e01bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17184 << 16));
    // 0x1e01c0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e01c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e01c4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1e01c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e01c8: 0x3c024440  lui         $v0, 0x4440
    ctx->pc = 0x1e01c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17472 << 16));
    // 0x1e01cc: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e01ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e01d0: 0xc049984  jal         func_126610
    ctx->pc = 0x1E01D0u;
    SET_GPR_U32(ctx, 31, 0x1E01D8u);
    ctx->pc = 0x126610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126610u, 0x1E01D0u, 0x1E01D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E01D8u;
label_1e01d8:
    // 0x1e01d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e01d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e01dc: 0xc049a34  jal         func_1268D0
    ctx->pc = 0x1E01DCu;
    SET_GPR_U32(ctx, 31, 0x1E01E4u);
    ctx->pc = 0x1268D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1268D0u, 0x1E01DCu, 0x1E01E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E01E4u;
label_1e01e4:
    // 0x1e01e4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e01e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e01e8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e01e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e01ec: 0xc0499bc  jal         func_1266F0
    ctx->pc = 0x1E01ECu;
    SET_GPR_U32(ctx, 31, 0x1E01F4u);
    ctx->pc = 0x1266F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266F0u, 0x1E01ECu, 0x1E01F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E01F4u;
label_1e01f4:
    // 0x1e01f4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e01f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e01f8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e01f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e01fc: 0xc0499d4  jal         func_126750
    ctx->pc = 0x1E01FCu;
    SET_GPR_U32(ctx, 31, 0x1E0204u);
    ctx->pc = 0x126750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126750u, 0x1E01FCu, 0x1E0204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0204u;
label_1e0204:
    // 0x1e0204: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e0204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e0208: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e0208u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e020c: 0xc049a04  jal         func_126810
    ctx->pc = 0x1E020Cu;
    SET_GPR_U32(ctx, 31, 0x1E0214u);
    ctx->pc = 0x126810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126810u, 0x1E020Cu, 0x1E0214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0214u;
label_1e0214:
    // 0x1e0214: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e0214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0218: 0xc049994  jal         func_126650
    ctx->pc = 0x1E0218u;
    SET_GPR_U32(ctx, 31, 0x1E0220u);
    ctx->pc = 0x126650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126650u, 0x1E0218u, 0x1E0220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0220u;
label_1e0220:
    // 0x1e0220: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e0220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0224: 0xc0499a8  jal         func_1266A0
    ctx->pc = 0x1E0224u;
    SET_GPR_U32(ctx, 31, 0x1E022Cu);
    ctx->pc = 0x1266A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1266A0u, 0x1E0224u, 0x1E022Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E022Cu;
label_1e022c:
    // 0x1e022c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e022cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0230: 0xc049ba8  jal         func_126EA0
    ctx->pc = 0x1E0230u;
    SET_GPR_U32(ctx, 31, 0x1E0238u);
    ctx->pc = 0x126EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126EA0u, 0x1E0230u, 0x1E0238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0238u;
label_1e0238:
    // 0x1e0238: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e0238u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e023c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e023cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e0240: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E0248u;
    // 0x1e0248: 0x0  nop
    ctx->pc = 0x1e0248u;
    // NOP
    // 0x1e024c: 0x0  nop
    ctx->pc = 0x1e024cu;
    // NOP
    ctx->pc = 0x1e0250u;
}
