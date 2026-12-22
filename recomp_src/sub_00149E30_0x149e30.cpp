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

// Function: sub_00149E30
// Address: 0x149e30 - 0x14a050
void sub_00149E30_0x149e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149E30_0x149e30");
#endif

    switch (ctx->pc) {
        case 0x149e4cu: goto label_149e4c;
        case 0x149e64u: goto label_149e64;
        case 0x149e6cu: goto label_149e6c;
        case 0x149e74u: goto label_149e74;
        case 0x149e84u: goto label_149e84;
        case 0x149e90u: goto label_149e90;
        case 0x149ea8u: goto label_149ea8;
        case 0x149f3cu: goto label_149f3c;
        case 0x149fa8u: goto label_149fa8;
        case 0x149fbcu: goto label_149fbc;
        case 0x149fd0u: goto label_149fd0;
        case 0x149fe4u: goto label_149fe4;
        case 0x14a000u: goto label_14a000;
        case 0x14a010u: goto label_14a010;
        case 0x14a020u: goto label_14a020;
        case 0x14a028u: goto label_14a028;
        case 0x14a040u: goto label_14a040;
        default: break;
    }

    ctx->pc = 0x149e30u;

    // 0x149e30: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x149e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x149e34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x149e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x149e38: 0xa3a40120  sb          $a0, 0x120($sp)
    ctx->pc = 0x149e38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 4));
    // 0x149e3c: 0xa3a50128  sb          $a1, 0x128($sp)
    ctx->pc = 0x149e3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 296), (uint8_t)GPR_U32(ctx, 5));
    // 0x149e40: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x149e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x149e44: 0xc04a3e4  jal         func_128F90
    ctx->pc = 0x149E44u;
    SET_GPR_U32(ctx, 31, 0x149E4Cu);
    ctx->pc = 0x128F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F90u, 0x149E44u, 0x149E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149E4Cu;
label_149e4c:
    // 0x149e4c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x149e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x149e50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x149e50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149e54: 0x0  nop
    ctx->pc = 0x149e54u;
    // NOP
    // 0x149e58: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x149e58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x149e5c: 0xc048d30  jal         func_1234C0
    ctx->pc = 0x149E5Cu;
    SET_GPR_U32(ctx, 31, 0x149E64u);
    ctx->pc = 0x1234C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1234C0u, 0x149E5Cu, 0x149E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149E64u;
label_149e64:
    // 0x149e64: 0xc052ba0  jal         func_14AE80
    ctx->pc = 0x149E64u;
    SET_GPR_U32(ctx, 31, 0x149E6Cu);
    ctx->pc = 0x14AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14AE80u, 0x149E64u, 0x149E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149E6Cu;
label_149e6c:
    // 0x149e6c: 0xc0511a0  jal         func_144680
    ctx->pc = 0x149E6Cu;
    SET_GPR_U32(ctx, 31, 0x149E74u);
    ctx->pc = 0x144680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144680u, 0x149E6Cu, 0x149E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149E74u;
label_149e74:
    // 0x149e74: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x149e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x149e78: 0x2444cff0  addiu       $a0, $v0, -0x3010
    ctx->pc = 0x149e78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954992));
    // 0x149e7c: 0xc049aa4  jal         func_126A90
    ctx->pc = 0x149E7Cu;
    SET_GPR_U32(ctx, 31, 0x149E84u);
    ctx->pc = 0x126A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126A90u, 0x149E7Cu, 0x149E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149E84u;
label_149e84:
    // 0x149e84: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x149e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x149e88: 0xc049ab4  jal         func_126AD0
    ctx->pc = 0x149E88u;
    SET_GPR_U32(ctx, 31, 0x149E90u);
    ctx->pc = 0x126AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126AD0u, 0x149E88u, 0x149E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149E90u;
label_149e90:
    // 0x149e90: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x149e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x149e94: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x149e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x149e98: 0x2445cff0  addiu       $a1, $v0, -0x3010
    ctx->pc = 0x149e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954992));
    // 0x149e9c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x149e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x149ea0: 0xc049ac4  jal         func_126B10
    ctx->pc = 0x149EA0u;
    SET_GPR_U32(ctx, 31, 0x149EA8u);
    ctx->pc = 0x126B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126B10u, 0x149EA0u, 0x149EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149EA8u;
label_149ea8:
    // 0x149ea8: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x149ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x149eac: 0x2442d910  addiu       $v0, $v0, -0x26F0
    ctx->pc = 0x149eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957328));
    // 0x149eb0: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x149eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x149eb4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x149eb4u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x80D910u));
    // 0x149eb8: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x149eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x149ebc: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x149ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x149ec0: 0x3c02be99  lui         $v0, 0xBE99
    ctx->pc = 0x149ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48793 << 16));
    // 0x149ec4: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x149ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x149ec8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x149ec8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149ecc: 0x0  nop
    ctx->pc = 0x149eccu;
    // NOP
    // 0x149ed0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x149ed0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x149ed4: 0x0  nop
    ctx->pc = 0x149ed4u;
    // NOP
    // 0x149ed8: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x149ED8u;
    {
        const bool branch_taken_0x149ed8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x149ed8) {
            ctx->pc = 0x149EF4u;
            goto label_149ef4;
        }
    }
    ctx->pc = 0x149EE0u;
    // 0x149ee0: 0x3c02be99  lui         $v0, 0xBE99
    ctx->pc = 0x149ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48793 << 16));
    // 0x149ee4: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x149ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x149ee8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x149ee8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149eec: 0x0  nop
    ctx->pc = 0x149eecu;
    // NOP
    // 0x149ef0: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x149ef0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
label_149ef4:
    // 0x149ef4: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x149ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x149ef8: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x149ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x149efc: 0xc420cff0  lwc1        $f0, -0x3010($at)
    ctx->pc = 0x149efcu;
    { uint32_t bits = FAST_READ32(0x83CFF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149f00: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x149f00u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x149f04: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x149f04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x149f08: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x149f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x149f0c: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x149f0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x149f10: 0xc420cff4  lwc1        $f0, -0x300C($at)
    ctx->pc = 0x149f10u;
    { uint32_t bits = FAST_READ32(0x83CFF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149f14: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x149f14u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x149f18: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x149f18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x149f1c: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x149f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x149f20: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x149f20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x149f24: 0xc420cff8  lwc1        $f0, -0x3008($at)
    ctx->pc = 0x149f24u;
    { uint32_t bits = FAST_READ32(0x83CFF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149f28: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x149f28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x149f2c: 0xe7a00098  swc1        $f0, 0x98($sp)
    ctx->pc = 0x149f2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x149f30: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x149f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x149f34: 0xc04a240  jal         func_128900
    ctx->pc = 0x149F34u;
    SET_GPR_U32(ctx, 31, 0x149F3Cu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x149F34u, 0x149F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149F3Cu;
label_149f3c:
    // 0x149f3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149f3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149f40: 0x0  nop
    ctx->pc = 0x149f40u;
    // NOP
    // 0x149f44: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x149f44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x149f48: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149f48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149f4c: 0x0  nop
    ctx->pc = 0x149f4cu;
    // NOP
    // 0x149f50: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x149f50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x149f54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x149f54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149f58: 0x0  nop
    ctx->pc = 0x149f58u;
    // NOP
    // 0x149f5c: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x149f5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x149f60: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x149f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149f64: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x149f64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x149f68: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x149f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x149f6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x149f6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x149f70: 0x0  nop
    ctx->pc = 0x149f70u;
    // NOP
    // 0x149f74: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x149f74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x149f78: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x149f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x149f7c: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x149f7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x149f80: 0x3c024843  lui         $v0, 0x4843
    ctx->pc = 0x149f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18499 << 16));
    // 0x149f84: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x149f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x149f88: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x149f88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x149f8c: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x149f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x149f90: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x149f90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x149f94: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x149f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x149f98: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x149f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x149f9c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x149f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x149fa0: 0xc049b48  jal         func_126D20
    ctx->pc = 0x149FA0u;
    SET_GPR_U32(ctx, 31, 0x149FA8u);
    ctx->pc = 0x126D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126D20u, 0x149FA0u, 0x149FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149FA8u;
label_149fa8:
    // 0x149fa8: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x149fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x149fac: 0x2444cef0  addiu       $a0, $v0, -0x3110
    ctx->pc = 0x149facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954736));
    // 0x149fb0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x149fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x149fb4: 0xc04a3f8  jal         func_128FE0
    ctx->pc = 0x149FB4u;
    SET_GPR_U32(ctx, 31, 0x149FBCu);
    ctx->pc = 0x128FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128FE0u, 0x149FB4u, 0x149FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149FBCu;
label_149fbc:
    // 0x149fbc: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x149fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x149fc0: 0x2444cf30  addiu       $a0, $v0, -0x30D0
    ctx->pc = 0x149fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954800));
    // 0x149fc4: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x149fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x149fc8: 0xc04a3f8  jal         func_128FE0
    ctx->pc = 0x149FC8u;
    SET_GPR_U32(ctx, 31, 0x149FD0u);
    ctx->pc = 0x128FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128FE0u, 0x149FC8u, 0x149FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149FD0u;
label_149fd0:
    // 0x149fd0: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x149fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x149fd4: 0x2444cf70  addiu       $a0, $v0, -0x3090
    ctx->pc = 0x149fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954864));
    // 0x149fd8: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x149fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x149fdc: 0xc04a3f8  jal         func_128FE0
    ctx->pc = 0x149FDCu;
    SET_GPR_U32(ctx, 31, 0x149FE4u);
    ctx->pc = 0x128FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128FE0u, 0x149FDCu, 0x149FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149FE4u;
label_149fe4:
    // 0x149fe4: 0x93a30120  lbu         $v1, 0x120($sp)
    ctx->pc = 0x149fe4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x149fe8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x149fe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x149fec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x149fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x149ff0: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x149FF0u;
    {
        const bool branch_taken_0x149ff0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x149ff0) {
            ctx->pc = 0x14A040u;
            goto label_14a040;
        }
    }
    ctx->pc = 0x149FF8u;
    // 0x149ff8: 0xc059d88  jal         func_167620
    ctx->pc = 0x149FF8u;
    SET_GPR_U32(ctx, 31, 0x14A000u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x149FF8u, 0x14A000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A000u;
label_14a000:
    // 0x14a000: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A000u;
    {
        const bool branch_taken_0x14a000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a000) {
            ctx->pc = 0x14A010u;
            goto label_14a010;
        }
    }
    ctx->pc = 0x14A008u;
    // 0x14a008: 0xc052c78  jal         func_14B1E0
    ctx->pc = 0x14A008u;
    SET_GPR_U32(ctx, 31, 0x14A010u);
    ctx->pc = 0x14B1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B1E0u, 0x14A008u, 0x14A010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A010u;
label_14a010:
    // 0x14a010: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x14a010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x14a014: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x14a014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x14a018: 0xc052814  jal         func_14A050
    ctx->pc = 0x14A018u;
    SET_GPR_U32(ctx, 31, 0x14A020u);
    ctx->pc = 0x14A050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A050u, 0x14A018u, 0x14A020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A020u;
label_14a020:
    // 0x14a020: 0xc048ad8  jal         func_122B60
    ctx->pc = 0x14A020u;
    SET_GPR_U32(ctx, 31, 0x14A028u);
    ctx->pc = 0x122B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122B60u, 0x14A020u, 0x14A028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A028u;
label_14a028:
    // 0x14a028: 0x93a20128  lbu         $v0, 0x128($sp)
    ctx->pc = 0x14a028u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x14a02c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x14a02cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x14a030: 0x8f848868  lw          $a0, -0x7798($gp)
    ctx->pc = 0x14a030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936680)));
    // 0x14a034: 0x8f858864  lw          $a1, -0x779C($gp)
    ctx->pc = 0x14a034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936676)));
    // 0x14a038: 0xc04745c  jal         func_11D170
    ctx->pc = 0x14A038u;
    SET_GPR_U32(ctx, 31, 0x14A040u);
    ctx->pc = 0x11D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D170u, 0x14A038u, 0x14A040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A040u;
label_14a040:
    // 0x14a040: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x14a040u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14a044: 0x27bd0130  addiu       $sp, $sp, 0x130
    ctx->pc = 0x14a044u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x14a048: 0x3e00008  jr          $ra
    ctx->pc = 0x14A048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14A048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14A050u;
}
