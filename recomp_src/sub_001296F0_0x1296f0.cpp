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

// Function: sub_001296F0
// Address: 0x1296f0 - 0x129820
void sub_001296F0_0x1296f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001296F0_0x1296f0");
#endif

    switch (ctx->pc) {
        case 0x129758u: goto label_129758;
        case 0x12976cu: goto label_12976c;
        case 0x129780u: goto label_129780;
        case 0x129790u: goto label_129790;
        case 0x1297a0u: goto label_1297a0;
        case 0x1297b0u: goto label_1297b0;
        case 0x1297fcu: goto label_1297fc;
        default: break;
    }

    ctx->pc = 0x1296f0u;

    // 0x1296f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1296f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1296f4: 0x460d6034  c.lt.s      $f12, $f13
    ctx->pc = 0x1296f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1296f8: 0x7fbf0050  sq          $ra, 0x50($sp)
    ctx->pc = 0x1296f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 31));
    // 0x1296fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1296fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x129700: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x129700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x129704: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x129704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x129708: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x129708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12970c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12970cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x129710: 0x7080a628  paddub      $s4, $a0, $zero
    ctx->pc = 0x129710u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x129714: 0x70a09e28  paddub      $s3, $a1, $zero
    ctx->pc = 0x129714u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x129718: 0x70c09628  paddub      $s2, $a2, $zero
    ctx->pc = 0x129718u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x12971c: 0x70e08e28  paddub      $s1, $a3, $zero
    ctx->pc = 0x12971cu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x129720: 0x71008628  paddub      $s0, $t0, $zero
    ctx->pc = 0x129720u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 8), GPR_VEC(ctx, 0)));
    // 0x129724: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x129724u;
    {
        const bool branch_taken_0x129724 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x129728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129724u;
        // 0x129728: 0x70001628  paddub      $v0, $zero, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129724) {
            ctx->pc = 0x129800u;
            goto label_129800;
        }
    }
    ctx->pc = 0x12972Cu;
    // 0x12972c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12972cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x129730: 0x0  nop
    ctx->pc = 0x129730u;
    // NOP
    // 0x129734: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x129734u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129738: 0x0  nop
    ctx->pc = 0x129738u;
    // NOP
    // 0x12973c: 0x45010030  bc1t        . + 4 + (0x30 << 2)
    ctx->pc = 0x12973Cu;
    {
        const bool branch_taken_0x12973c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12973c) {
            ctx->pc = 0x129800u;
            goto label_129800;
        }
    }
    ctx->pc = 0x129744u;
    // 0x129744: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x129744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x129748: 0x72802e28  paddub      $a1, $s4, $zero
    ctx->pc = 0x129748u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x12974c: 0x72603628  paddub      $a2, $s3, $zero
    ctx->pc = 0x12974cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x129750: 0xc04a2c8  jal         func_128B20
    ctx->pc = 0x129750u;
    SET_GPR_U32(ctx, 31, 0x129758u);
    ctx->pc = 0x129754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129750u;
    // 0x129754: 0x72003e28  paddub      $a3, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B20u, 0x129750u, 0x129758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129758u;
label_129758:
    // 0x129758: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x129758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x12975c: 0x72602e28  paddub      $a1, $s3, $zero
    ctx->pc = 0x12975cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x129760: 0x72403628  paddub      $a2, $s2, $zero
    ctx->pc = 0x129760u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x129764: 0xc04a2c8  jal         func_128B20
    ctx->pc = 0x129764u;
    SET_GPR_U32(ctx, 31, 0x12976Cu);
    ctx->pc = 0x129768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129764u;
    // 0x129768: 0x72003e28  paddub      $a3, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B20u, 0x129764u, 0x12976Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12976Cu;
label_12976c:
    // 0x12976c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x12976cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x129770: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x129770u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x129774: 0x72803628  paddub      $a2, $s4, $zero
    ctx->pc = 0x129774u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x129778: 0xc04a2c8  jal         func_128B20
    ctx->pc = 0x129778u;
    SET_GPR_U32(ctx, 31, 0x129780u);
    ctx->pc = 0x12977Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129778u;
    // 0x12977c: 0x72003e28  paddub      $a3, $s0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B20u, 0x129778u, 0x129780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129780u;
label_129780:
    // 0x129780: 0x27a40094  addiu       $a0, $sp, 0x94
    ctx->pc = 0x129780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x129784: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x129784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x129788: 0xc04a260  jal         func_128980
    ctx->pc = 0x129788u;
    SET_GPR_U32(ctx, 31, 0x129790u);
    ctx->pc = 0x12978Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129788u;
    // 0x12978c: 0x72202e28  paddub      $a1, $s1, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x129788u, 0x129790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129790u;
label_129790:
    // 0x129790: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x129790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x129794: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x129794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x129798: 0xc04a260  jal         func_128980
    ctx->pc = 0x129798u;
    SET_GPR_U32(ctx, 31, 0x1297A0u);
    ctx->pc = 0x12979Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129798u;
    // 0x12979c: 0x72202e28  paddub      $a1, $s1, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x129798u, 0x1297A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1297A0u;
label_1297a0:
    // 0x1297a0: 0x27a4009c  addiu       $a0, $sp, 0x9C
    ctx->pc = 0x1297a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1297a4: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1297a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1297a8: 0xc04a260  jal         func_128980
    ctx->pc = 0x1297A8u;
    SET_GPR_U32(ctx, 31, 0x1297B0u);
    ctx->pc = 0x1297ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1297A8u;
    // 0x1297ac: 0x72202e28  paddub      $a1, $s1, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128980u, 0x1297A8u, 0x1297B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1297B0u;
label_1297b0:
    // 0x1297b0: 0xc7a00094  lwc1        $f0, 0x94($sp)
    ctx->pc = 0x1297b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1297b4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1297b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1297b8: 0x0  nop
    ctx->pc = 0x1297b8u;
    // NOP
    // 0x1297bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1297bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1297c0: 0x0  nop
    ctx->pc = 0x1297c0u;
    // NOP
    // 0x1297c4: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x1297C4u;
    {
        const bool branch_taken_0x1297c4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1297C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1297C4u;
        // 0x1297c8: 0x64020002  daddiu      $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1297c4) {
            ctx->pc = 0x129800u;
            goto label_129800;
        }
    }
    ctx->pc = 0x1297CCu;
    // 0x1297cc: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x1297ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1297d0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1297d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1297d4: 0x0  nop
    ctx->pc = 0x1297d4u;
    // NOP
    // 0x1297d8: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x1297D8u;
    {
        const bool branch_taken_0x1297d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1297d8) {
            ctx->pc = 0x1297FCu;
            goto label_1297fc;
        }
    }
    ctx->pc = 0x1297E0u;
    // 0x1297e0: 0xc7a0009c  lwc1        $f0, 0x9C($sp)
    ctx->pc = 0x1297e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1297e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1297e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1297e8: 0x0  nop
    ctx->pc = 0x1297e8u;
    // NOP
    // 0x1297ec: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1297ECu;
    {
        const bool branch_taken_0x1297ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1297ec) {
            ctx->pc = 0x1297FCu;
            goto label_1297fc;
        }
    }
    ctx->pc = 0x1297F4u;
    // 0x1297f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1297F4u;
    {
        const bool branch_taken_0x1297f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1297F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1297F4u;
        // 0x1297f8: 0x64020001  daddiu      $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1297f4) {
            ctx->pc = 0x129800u;
            goto label_129800;
        }
    }
    ctx->pc = 0x1297FCu;
label_1297fc:
    // 0x1297fc: 0x64020002  daddiu      $v0, $zero, 0x2
    ctx->pc = 0x1297fcu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
label_129800:
    // 0x129800: 0x7bbf0050  lq          $ra, 0x50($sp)
    ctx->pc = 0x129800u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x129804: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x129804u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x129808: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x129808u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12980c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12980cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x129810: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x129810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x129814: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x129814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x129818: 0x3e00008  jr          $ra
    ctx->pc = 0x129818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129818u;
        // 0x12981c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129820u;
}
