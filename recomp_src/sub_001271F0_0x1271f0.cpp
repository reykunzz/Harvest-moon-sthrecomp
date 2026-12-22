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

// Function: sub_001271F0
// Address: 0x1271f0 - 0x127300
void sub_001271F0_0x1271f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001271F0_0x1271f0");
#endif

    switch (ctx->pc) {
        case 0x127244u: goto label_127244;
        case 0x1272a4u: goto label_1272a4;
        default: break;
    }

    ctx->pc = 0x1271f0u;

    // 0x1271f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1271f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1271f4: 0x7fbf0030  sq          $ra, 0x30($sp)
    ctx->pc = 0x1271f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 31));
    // 0x1271f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1271f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1271fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1271fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x127200: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x127200u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x127204: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127208: 0xc422ed90  lwc1        $f2, -0x1270($at)
    ctx->pc = 0x127208u;
    { uint32_t bits = FAST_READ32(0x26ED90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12720c: 0x70808e28  paddub      $s1, $a0, $zero
    ctx->pc = 0x12720cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x127210: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x127210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x127214: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x127214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x127218: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12721c: 0xc421ed94  lwc1        $f1, -0x126C($at)
    ctx->pc = 0x12721cu;
    { uint32_t bits = FAST_READ32(0x26ED94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x127220: 0xe7a20090  swc1        $f2, 0x90($sp)
    ctx->pc = 0x127220u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x127224: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127228: 0xc420ed98  lwc1        $f0, -0x1268($at)
    ctx->pc = 0x127228u;
    { uint32_t bits = FAST_READ32(0x26ED98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12722c: 0xe7a10094  swc1        $f1, 0x94($sp)
    ctx->pc = 0x12722cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x127230: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127234: 0xc434eda0  lwc1        $f20, -0x1260($at)
    ctx->pc = 0x127234u;
    { uint32_t bits = FAST_READ32(0x26EDA0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x127238: 0xe7a00098  swc1        $f0, 0x98($sp)
    ctx->pc = 0x127238u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x12723c: 0xc04a3e4  jal         func_128F90
    ctx->pc = 0x12723Cu;
    SET_GPR_U32(ctx, 31, 0x127244u);
    ctx->pc = 0x127240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12723Cu;
    // 0x127240: 0xafa2009c  sw          $v0, 0x9C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128F90u, 0x12723Cu, 0x127244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127244u;
label_127244:
    // 0x127244: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127244u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127248: 0x8c27edac  lw          $a3, -0x1254($at)
    ctx->pc = 0x127248u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x26EDACu));
    // 0x12724c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x12724cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127250: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x127250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x127254: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x127254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x127258: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x127258u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x12725c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x12725cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x127260: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127264: 0x8c28eda8  lw          $t0, -0x1258($at)
    ctx->pc = 0x127264u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x26EDA8u));
    // 0x127268: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x127268u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x12726c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x12726cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127270: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x127270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x127274: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x127274u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x127278: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12727c: 0x8c29eda4  lw          $t1, -0x125C($at)
    ctx->pc = 0x12727cu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x26EDA4u));
    // 0x127280: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x127280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x127284: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x127284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x127288: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12728c: 0x8c2aedb0  lw          $t2, -0x1250($at)
    ctx->pc = 0x12728cu;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x26EDB0u));
    // 0x127290: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x127290u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x127294: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x127294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x127298: 0x8c2bedb4  lw          $t3, -0x124C($at)
    ctx->pc = 0x127298u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x26EDB4u));
    // 0x12729c: 0xc04a770  jal         func_129DC0
    ctx->pc = 0x12729Cu;
    SET_GPR_U32(ctx, 31, 0x1272A4u);
    ctx->pc = 0x1272A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12729Cu;
    // 0x1272a0: 0xafa2007c  sw          $v0, 0x7C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129DC0u, 0x12729Cu, 0x1272A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1272A4u;
label_1272a4:
    // 0x1272a4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1272A4u;
    {
        const bool branch_taken_0x1272a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1272A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1272A4u;
        // 0x1272a8: 0x72001628  paddub      $v0, $s0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1272a4) {
            ctx->pc = 0x1272E4u;
            goto label_1272e4;
        }
    }
    ctx->pc = 0x1272ACu;
    // 0x1272ac: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x1272acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1272b0: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x1272b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1272b4: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x1272b4u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x1272b8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1272b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1272bc: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x1272bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1272c0: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x1272c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1272c4: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x1272c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1272c8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1272c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1272cc: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x1272ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1272d0: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x1272d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1272d4: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x1272d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1272d8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1272d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1272dc: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x1272dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x1272e0: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1272e0u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_1272e4:
    // 0x1272e4: 0x7bbf0030  lq          $ra, 0x30($sp)
    ctx->pc = 0x1272e4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1272e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1272e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1272ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1272ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1272f0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1272f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1272f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1272F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1272F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1272F4u;
        // 0x1272f8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1272F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1272FCu;
    // 0x1272fc: 0x0  nop
    ctx->pc = 0x1272fcu;
    // NOP
    ctx->pc = 0x127300u;
}
