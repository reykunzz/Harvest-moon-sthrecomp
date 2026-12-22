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

// Function: sub_001D1790
// Address: 0x1d1790 - 0x1d1880
void sub_001D1790_0x1d1790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1790_0x1d1790");
#endif

    switch (ctx->pc) {
        case 0x1d17c4u: goto label_1d17c4;
        case 0x1d180cu: goto label_1d180c;
        case 0x1d184cu: goto label_1d184c;
        default: break;
    }

    ctx->pc = 0x1d1790u;

    // 0x1d1790: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d1790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d1794: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d1794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d1798: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d1798u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d179c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d179cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d17a0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d17a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d17a4: 0xc44100f0  lwc1        $f1, 0xF0($v0)
    ctx->pc = 0x1d17a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d17a8: 0x3c023ec8  lui         $v0, 0x3EC8
    ctx->pc = 0x1d17a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16072 << 16));
    // 0x1d17ac: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1d17acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1d17b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d17b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d17b4: 0x0  nop
    ctx->pc = 0x1d17b4u;
    // NOP
    // 0x1d17b8: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x1d17b8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d17bc: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D17BCu;
    SET_GPR_U32(ctx, 31, 0x1D17C4u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D17BCu, 0x1D17C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D17C4u;
label_1d17c4:
    // 0x1d17c4: 0x3c024472  lui         $v0, 0x4472
    ctx->pc = 0x1d17c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17522 << 16));
    // 0x1d17c8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d17c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d17cc: 0x0  nop
    ctx->pc = 0x1d17ccu;
    // NOP
    // 0x1d17d0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d17d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d17d4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d17d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d17d8: 0xc4400050  lwc1        $f0, 0x50($v0)
    ctx->pc = 0x1d17d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d17dc: 0x46010540  add.s       $f21, $f0, $f1
    ctx->pc = 0x1d17dcu;
    ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d17e0: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x1d17e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
    // 0x1d17e4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1d17e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1d17e8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d17e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d17ec: 0xc44100f0  lwc1        $f1, 0xF0($v0)
    ctx->pc = 0x1d17ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d17f0: 0x3c023ec8  lui         $v0, 0x3EC8
    ctx->pc = 0x1d17f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16072 << 16));
    // 0x1d17f4: 0x3442f5c3  ori         $v0, $v0, 0xF5C3
    ctx->pc = 0x1d17f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62915);
    // 0x1d17f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d17f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d17fc: 0x0  nop
    ctx->pc = 0x1d17fcu;
    // NOP
    // 0x1d1800: 0x46010300  add.s       $f12, $f0, $f1
    ctx->pc = 0x1d1800u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d1804: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1D1804u;
    SET_GPR_U32(ctx, 31, 0x1D180Cu);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1D1804u, 0x1D180Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D180Cu;
label_1d180c:
    // 0x1d180c: 0x3c024472  lui         $v0, 0x4472
    ctx->pc = 0x1d180cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17522 << 16));
    // 0x1d1810: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d1810u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d1814: 0x0  nop
    ctx->pc = 0x1d1814u;
    // NOP
    // 0x1d1818: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d1818u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d181c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d181cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1820: 0xc4400058  lwc1        $f0, 0x58($v0)
    ctx->pc = 0x1d1820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1824: 0x46010380  add.s       $f14, $f0, $f1
    ctx->pc = 0x1d1824u;
    ctx->f[14] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1d1828: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d1828u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d182c: 0x44808800  mtc1        $zero, $f17
    ctx->pc = 0x1d182cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x1d1830: 0x3c024340  lui         $v0, 0x4340
    ctx->pc = 0x1d1830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17216 << 16));
    // 0x1d1834: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x1d1834u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1d1838: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1d1838u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1d183c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1d183cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1d1840: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d1840u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1844: 0xc0745c4  jal         func_1D1710
    ctx->pc = 0x1D1844u;
    SET_GPR_U32(ctx, 31, 0x1D184Cu);
    ctx->pc = 0x1D1710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1710u, 0x1D1844u, 0x1D184Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D184Cu;
label_1d184c:
    // 0x1d184c: 0x3c034380  lui         $v1, 0x4380
    ctx->pc = 0x1d184cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17280 << 16));
    // 0x1d1850: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1d1850u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1d1854: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x1d1854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x1d1858: 0xe420d044  swc1        $f0, -0x2FBC($at)
    ctx->pc = 0x1d1858u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x83D044u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x83D044u, _value); } while (0); }
    // 0x1d185c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d185cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1860: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d1860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d1864: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d1864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d1868: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d1868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d186c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D186Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D186Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1874u;
    // 0x1d1874: 0x0  nop
    ctx->pc = 0x1d1874u;
    // NOP
    // 0x1d1878: 0x0  nop
    ctx->pc = 0x1d1878u;
    // NOP
    // 0x1d187c: 0x0  nop
    ctx->pc = 0x1d187cu;
    // NOP
    ctx->pc = 0x1d1880u;
}
