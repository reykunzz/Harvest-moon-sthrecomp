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

// Function: sub_00126F50
// Address: 0x126f50 - 0x1271f0
void sub_00126F50_0x126f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126F50_0x126f50");
#endif

    switch (ctx->pc) {
        case 0x127004u: goto label_127004;
        case 0x127010u: goto label_127010;
        case 0x12701cu: goto label_12701c;
        case 0x127020u: goto label_127020;
        case 0x12702cu: goto label_12702c;
        case 0x12706cu: goto label_12706c;
        case 0x1270f4u: goto label_1270f4;
        case 0x127140u: goto label_127140;
        case 0x127188u: goto label_127188;
        case 0x1271acu: goto label_1271ac;
        default: break;
    }

    ctx->pc = 0x126f50u;

    // 0x126f50: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x126f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x126f54: 0x7fbf0090  sq          $ra, 0x90($sp)
    ctx->pc = 0x126f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 31));
    // 0x126f58: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x126f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x126f5c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x126f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x126f60: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x126f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x126f64: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x126f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x126f68: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x126f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x126f6c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x126f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x126f70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x126f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x126f74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x126f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x126f78: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x126f78u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x126f7c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x126f7cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x126f80: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126f80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126f84: 0xc422ed90  lwc1        $f2, -0x1270($at)
    ctx->pc = 0x126f84u;
    { uint32_t bits = FAST_READ32(0x26ED90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x126f88: 0x7080be28  paddub      $s7, $a0, $zero
    ctx->pc = 0x126f88u;
    SET_GPR_VEC(ctx, 23, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x126f8c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x126f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x126f90: 0x27b20104  addiu       $s2, $sp, 0x104
    ctx->pc = 0x126f90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x126f94: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x126f94u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x126f98: 0x27b30108  addiu       $s3, $sp, 0x108
    ctx->pc = 0x126f98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x126f9c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126f9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126fa0: 0xc421ed94  lwc1        $f1, -0x126C($at)
    ctx->pc = 0x126fa0u;
    { uint32_t bits = FAST_READ32(0x26ED94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126fa4: 0xe7a200f0  swc1        $f2, 0xF0($sp)
    ctx->pc = 0x126fa4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x126fa8: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x126fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x126fac: 0x70a08628  paddub      $s0, $a1, $zero
    ctx->pc = 0x126facu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x126fb0: 0x70c0b628  paddub      $s6, $a2, $zero
    ctx->pc = 0x126fb0u;
    SET_GPR_VEC(ctx, 22, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x126fb4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126fb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126fb8: 0xc420ed98  lwc1        $f0, -0x1268($at)
    ctx->pc = 0x126fb8u;
    { uint32_t bits = FAST_READ32(0x26ED98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126fbc: 0xe7a100f4  swc1        $f1, 0xF4($sp)
    ctx->pc = 0x126fbcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x126fc0: 0xe7a000f8  swc1        $f0, 0xF8($sp)
    ctx->pc = 0x126fc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x126fc4: 0xafa200fc  sw          $v0, 0xFC($sp)
    ctx->pc = 0x126fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 2));
    // 0x126fc8: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x126fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126fcc: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x126fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126fd0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126fd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126fd4: 0xc434eda0  lwc1        $f20, -0x1260($at)
    ctx->pc = 0x126fd4u;
    { uint32_t bits = FAST_READ32(0x26EDA0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x126fd8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x126fd8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x126fdc: 0xe7a00100  swc1        $f0, 0x100($sp)
    ctx->pc = 0x126fdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x126fe0: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x126fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126fe4: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x126fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126fe8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x126fe8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x126fec: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x126fecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x126ff0: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x126ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x126ff4: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x126ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x126ff8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x126ff8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x126ffc: 0xc04a240  jal         func_128900
    ctx->pc = 0x126FFCu;
    SET_GPR_U32(ctx, 31, 0x127004u);
    ctx->pc = 0x127000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126FFCu;
    // 0x127000: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x126FFCu, 0x127004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127004u;
label_127004:
    // 0x127004: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x127004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x127008: 0xc04a25c  jal         func_128970
    ctx->pc = 0x127008u;
    SET_GPR_U32(ctx, 31, 0x127010u);
    ctx->pc = 0x12700Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127008u;
    // 0x12700c: 0x72002e28  paddub      $a1, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x127008u, 0x127010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127010u;
label_127010:
    // 0x127010: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x127010u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x127014: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x127014u;
    {
        const bool branch_taken_0x127014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127014u;
        // 0x127018: 0x70008e28  paddub      $s1, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127014) {
            ctx->pc = 0x127190u;
            goto label_127190;
        }
    }
    ctx->pc = 0x12701Cu;
label_12701c:
    // 0x12701c: 0x27a4011c  addiu       $a0, $sp, 0x11C
    ctx->pc = 0x12701cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
label_127020:
    // 0x127020: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x127020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x127024: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x127024u;
    SET_GPR_U32(ctx, 31, 0x12702Cu);
    ctx->pc = 0x127028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127024u;
    // 0x127028: 0x72c02e28  paddub      $a1, $s6, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 22), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x127024u, 0x12702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12702Cu;
label_12702c:
    // 0x12702c: 0xc7a1011c  lwc1        $f1, 0x11C($sp)
    ctx->pc = 0x12702cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127030: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x127030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x127034: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x127034u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x127038: 0x0  nop
    ctx->pc = 0x127038u;
    // NOP
    // 0x12703c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12703cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127040: 0x0  nop
    ctx->pc = 0x127040u;
    // NOP
    // 0x127044: 0x45030051  bc1tl       . + 4 + (0x51 << 2)
    ctx->pc = 0x127044u;
    {
        const bool branch_taken_0x127044 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x127044) {
            ctx->pc = 0x127048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x127044u;
            // 0x127048: 0x64110001  daddiu      $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x12718Cu;
            goto label_12718c;
        }
    }
    ctx->pc = 0x12704Cu;
    // 0x12704c: 0x46150836  c.le.s      $f1, $f21
    ctx->pc = 0x12704cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x127050: 0x0  nop
    ctx->pc = 0x127050u;
    // NOP
    // 0x127054: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x127054u;
    {
        const bool branch_taken_0x127054 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x127058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127054u;
        // 0x127058: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127054) {
            ctx->pc = 0x127064u;
            goto label_127064;
        }
    }
    ctx->pc = 0x12705Cu;
    // 0x12705c: 0xe7b5011c  swc1        $f21, 0x11C($sp)
    ctx->pc = 0x12705cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 284), bits); }
    // 0x127060: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x127060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_127064:
    // 0x127064: 0xc04a3e4  jal         func_128F90
    ctx->pc = 0x127064u;
    SET_GPR_U32(ctx, 31, 0x12706Cu);
    ctx->pc = 0x128F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F90u, 0x127064u, 0x12706Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12706Cu;
label_12706c:
    // 0x12706c: 0xc7a2011c  lwc1        $f2, 0x11C($sp)
    ctx->pc = 0x12706cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127070: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x127070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127074: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127078: 0x8c26edac  lw          $a2, -0x1254($at)
    ctx->pc = 0x127078u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x26EDACu));
    // 0x12707c: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    ctx->pc = 0x12707cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127080: 0x27b400e4  addiu       $s4, $sp, 0xE4
    ctx->pc = 0x127080u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x127084: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x127084u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x127088: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x127088u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x12708c: 0x27b500e8  addiu       $s5, $sp, 0xE8
    ctx->pc = 0x12708cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x127090: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127094: 0x8c27eda8  lw          $a3, -0x1258($at)
    ctx->pc = 0x127094u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x26EDA8u));
    // 0x127098: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x127098u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12709c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12709cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1270a0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1270a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1270a4: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1270a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1270a8: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x1270a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1270ac: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1270acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1270b0: 0x8c28eda4  lw          $t0, -0x125C($at)
    ctx->pc = 0x1270b0u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x26EDA4u));
    // 0x1270b4: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x1270b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1270b8: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1270b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1270bc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1270bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1270c0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1270c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1270c4: 0x8c29edb0  lw          $t1, -0x1250($at)
    ctx->pc = 0x1270c4u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x26EDB0u));
    // 0x1270c8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1270c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1270cc: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1270ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1270d0: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1270d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1270d4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1270d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1270d8: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x1270d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1270dc: 0x8c2aedb4  lw          $t2, -0x124C($at)
    ctx->pc = 0x1270dcu;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x26EDB4u));
    // 0x1270e0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1270e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1270e4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1270e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1270e8: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1270e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1270ec: 0xc04a8f4  jal         func_12A3D0
    ctx->pc = 0x1270ECu;
    SET_GPR_U32(ctx, 31, 0x1270F4u);
    ctx->pc = 0x1270F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1270ECu;
    // 0x1270f0: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12A3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12A3D0u, 0x1270ECu, 0x1270F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1270F4u;
label_1270f4:
    // 0x1270f4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1270F4u;
    {
        const bool branch_taken_0x1270f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1270f4) {
            ctx->pc = 0x127140u;
            goto label_127140;
        }
    }
    ctx->pc = 0x1270FCu;
    // 0x1270fc: 0xc7a2011c  lwc1        $f2, 0x11C($sp)
    ctx->pc = 0x1270fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127100: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x127100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127104: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    ctx->pc = 0x127104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127108: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x127108u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x12710c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12710cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x127110: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x127110u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x127114: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x127114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127118: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x127118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12711c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x12711cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x127120: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x127120u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x127124: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x127124u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x127128: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x127128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12712c: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x12712cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127130: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x127130u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x127134: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x127134u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x127138: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x127138u;
    {
        const bool branch_taken_0x127138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127138u;
        // 0x12713c: 0xe6a00000  swc1        $f0, 0x0($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x127138) {
            ctx->pc = 0x127190u;
            goto label_127190;
        }
    }
    ctx->pc = 0x127140u;
label_127140:
    // 0x127140: 0xc7a2011c  lwc1        $f2, 0x11C($sp)
    ctx->pc = 0x127140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x127144: 0xc7a10100  lwc1        $f1, 0x100($sp)
    ctx->pc = 0x127144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127148: 0xc7a000e0  lwc1        $f0, 0xE0($sp)
    ctx->pc = 0x127148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12714c: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x12714cu;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x127150: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x127150u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x127154: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x127154u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x127158: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x127158u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x12715c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x12715cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127160: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x127160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127164: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x127164u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x127168: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x127168u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12716c: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x12716cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x127170: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x127170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127174: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x127174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127178: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x127178u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x12717c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12717cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x127180: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x127180u;
    {
        const bool branch_taken_0x127180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127180u;
        // 0x127184: 0xe6a00000  swc1        $f0, 0x0($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x127180) {
            ctx->pc = 0x127190u;
            goto label_127190;
        }
    }
    ctx->pc = 0x127188u;
label_127188:
    // 0x127188: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x127188u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_12718c:
    // 0x12718c: 0x0  nop
    ctx->pc = 0x12718cu;
    // NOP
label_127190:
    // 0x127190: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x127190u;
    {
        const bool branch_taken_0x127190 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x127194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127190u;
        // 0x127194: 0x27a500e0  addiu       $a1, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127190) {
            ctx->pc = 0x1271A4u;
            goto label_1271a4;
        }
    }
    ctx->pc = 0x127198u;
    // 0x127198: 0x1200ffa1  beqz        $s0, . + 4 + (-0x5F << 2)
    ctx->pc = 0x127198u;
    {
        const bool branch_taken_0x127198 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x12719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127198u;
        // 0x12719c: 0x27a4011c  addiu       $a0, $sp, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127198) {
            ctx->pc = 0x127020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127020;
        }
    }
    ctx->pc = 0x1271A0u;
    // 0x1271a0: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1271a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_1271a4:
    // 0x1271a4: 0xc04a25c  jal         func_128970
    ctx->pc = 0x1271A4u;
    SET_GPR_U32(ctx, 31, 0x1271ACu);
    ctx->pc = 0x1271A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1271A4u;
    // 0x1271a8: 0x72e02628  paddub      $a0, $s7, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 23), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x1271A4u, 0x1271ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1271ACu;
label_1271ac:
    // 0x1271ac: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1271acu;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1271b0: 0x7bbf0090  lq          $ra, 0x90($sp)
    ctx->pc = 0x1271b0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1271b4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1271b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1271b8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1271b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1271bc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1271bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1271c0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1271c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1271c4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1271c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1271c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1271c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1271cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1271ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1271d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1271d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1271d4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1271d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1271d8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1271d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1271dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1271DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1271E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1271DCu;
        // 0x1271e0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1271DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1271E4u;
    // 0x1271e4: 0x0  nop
    ctx->pc = 0x1271e4u;
    // NOP
    // 0x1271e8: 0x0  nop
    ctx->pc = 0x1271e8u;
    // NOP
    // 0x1271ec: 0x0  nop
    ctx->pc = 0x1271ecu;
    // NOP
    ctx->pc = 0x1271f0u;
}
