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

// Function: sub_00129820
// Address: 0x129820 - 0x129a90
void sub_00129820_0x129820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129820_0x129820");
#endif

    switch (ctx->pc) {
        case 0x12988cu: goto label_12988c;
        case 0x12989cu: goto label_12989c;
        case 0x1298b0u: goto label_1298b0;
        case 0x1298c0u: goto label_1298c0;
        case 0x1298d4u: goto label_1298d4;
        case 0x1298e4u: goto label_1298e4;
        case 0x129960u: goto label_129960;
        case 0x129970u: goto label_129970;
        case 0x1299b8u: goto label_1299b8;
        case 0x1299c8u: goto label_1299c8;
        case 0x129a10u: goto label_129a10;
        case 0x129a20u: goto label_129a20;
        default: break;
    }

    ctx->pc = 0x129820u;

    // 0x129820: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x129820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x129824: 0x7fbf0070  sq          $ra, 0x70($sp)
    ctx->pc = 0x129824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 31));
    // 0x129828: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x129828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x12982c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x12982cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x129830: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x129830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x129834: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x129834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x129838: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x129838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x12983c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12983cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x129840: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x129840u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x129844: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x129844u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x129848: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x129848u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x12984c: 0x7080ae28  paddub      $s5, $a0, $zero
    ctx->pc = 0x12984cu;
    SET_GPR_VEC(ctx, 21, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x129850: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x129850u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x129854: 0x70c09e28  paddub      $s3, $a2, $zero
    ctx->pc = 0x129854u;
    SET_GPR_VEC(ctx, 19, _mm_adds_epu8(GPR_VEC(ctx, 6), GPR_VEC(ctx, 0)));
    // 0x129858: 0x70a0a628  paddub      $s4, $a1, $zero
    ctx->pc = 0x129858u;
    SET_GPR_VEC(ctx, 20, _mm_adds_epu8(GPR_VEC(ctx, 5), GPR_VEC(ctx, 0)));
    // 0x12985c: 0x70e09628  paddub      $s2, $a3, $zero
    ctx->pc = 0x12985cu;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 7), GPR_VEC(ctx, 0)));
    // 0x129860: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x129860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x129864: 0x460065c6  mov.s       $f23, $f12
    ctx->pc = 0x129864u;
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    // 0x129868: 0x46006d86  mov.s       $f22, $f13
    ctx->pc = 0x129868u;
    ctx->f[22] = FPU_MOV_S(ctx->f[13]);
    // 0x12986c: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x12986cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x129870: 0x46007d06  mov.s       $f20, $f15
    ctx->pc = 0x129870u;
    ctx->f[20] = FPU_MOV_S(ctx->f[15]);
    // 0x129874: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x129874u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x129878: 0x72a03628  paddub      $a2, $s5, $zero
    ctx->pc = 0x129878u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    // 0x12987c: 0x72803e28  paddub      $a3, $s4, $zero
    ctx->pc = 0x12987cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x129880: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x129880u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x129884: 0xc04a320  jal         func_128C80
    ctx->pc = 0x129884u;
    SET_GPR_U32(ctx, 31, 0x12988Cu);
    ctx->pc = 0x129888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129884u;
    // 0x129888: 0x70008e28  paddub      $s1, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128C80u, 0x129884u, 0x12988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12988Cu;
label_12988c:
    // 0x12988c: 0x27a400bc  addiu       $a0, $sp, 0xBC
    ctx->pc = 0x12988cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x129890: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x129890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x129894: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x129894u;
    SET_GPR_U32(ctx, 31, 0x12989Cu);
    ctx->pc = 0x129898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129894u;
    // 0x129898: 0x72402e28  paddub      $a1, $s2, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x129894u, 0x12989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12989Cu;
label_12989c:
    // 0x12989c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x12989cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1298a0: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x1298a0u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1298a4: 0x72803628  paddub      $a2, $s4, $zero
    ctx->pc = 0x1298a4u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    // 0x1298a8: 0xc04a320  jal         func_128C80
    ctx->pc = 0x1298A8u;
    SET_GPR_U32(ctx, 31, 0x1298B0u);
    ctx->pc = 0x1298ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1298A8u;
    // 0x1298ac: 0x72603e28  paddub      $a3, $s3, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128C80u, 0x1298A8u, 0x1298B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1298B0u;
label_1298b0:
    // 0x1298b0: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1298b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1298b4: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1298b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1298b8: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1298B8u;
    SET_GPR_U32(ctx, 31, 0x1298C0u);
    ctx->pc = 0x1298BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1298B8u;
    // 0x1298bc: 0x72402e28  paddub      $a1, $s2, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1298B8u, 0x1298C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1298C0u;
label_1298c0:
    // 0x1298c0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1298c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1298c4: 0x72402e28  paddub      $a1, $s2, $zero
    ctx->pc = 0x1298c4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1298c8: 0x72603628  paddub      $a2, $s3, $zero
    ctx->pc = 0x1298c8u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    // 0x1298cc: 0xc04a320  jal         func_128C80
    ctx->pc = 0x1298CCu;
    SET_GPR_U32(ctx, 31, 0x1298D4u);
    ctx->pc = 0x1298D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1298CCu;
    // 0x1298d0: 0x72a03e28  paddub      $a3, $s5, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128C80u, 0x1298CCu, 0x1298D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1298D4u;
label_1298d4:
    // 0x1298d4: 0x27a400c4  addiu       $a0, $sp, 0xC4
    ctx->pc = 0x1298d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1298d8: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1298d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1298dc: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1298DCu;
    SET_GPR_U32(ctx, 31, 0x1298E4u);
    ctx->pc = 0x1298E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1298DCu;
    // 0x1298e0: 0x72402e28  paddub      $a1, $s2, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1298DCu, 0x1298E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1298E4u;
label_1298e4:
    // 0x1298e4: 0xc7a000bc  lwc1        $f0, 0xBC($sp)
    ctx->pc = 0x1298e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1298e8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1298e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1298ec: 0x0  nop
    ctx->pc = 0x1298ecu;
    // NOP
    // 0x1298f0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1298F0u;
    {
        const bool branch_taken_0x1298f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1298f0) {
            ctx->pc = 0x129900u;
            goto label_129900;
        }
    }
    ctx->pc = 0x1298F8u;
    // 0x1298f8: 0x36220001  ori         $v0, $s1, 0x1
    ctx->pc = 0x1298f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
    // 0x1298fc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x1298fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_129900:
    // 0x129900: 0xc7a000c0  lwc1        $f0, 0xC0($sp)
    ctx->pc = 0x129900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129904: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x129904u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129908: 0x0  nop
    ctx->pc = 0x129908u;
    // NOP
    // 0x12990c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x12990Cu;
    {
        const bool branch_taken_0x12990c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12990c) {
            ctx->pc = 0x12991Cu;
            goto label_12991c;
        }
    }
    ctx->pc = 0x129914u;
    // 0x129914: 0x36220002  ori         $v0, $s1, 0x2
    ctx->pc = 0x129914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2);
    // 0x129918: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x129918u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_12991c:
    // 0x12991c: 0xc7a000c4  lwc1        $f0, 0xC4($sp)
    ctx->pc = 0x12991cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129920: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x129920u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129924: 0x0  nop
    ctx->pc = 0x129924u;
    // NOP
    // 0x129928: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x129928u;
    {
        const bool branch_taken_0x129928 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x129928) {
            ctx->pc = 0x129938u;
            goto label_129938;
        }
    }
    ctx->pc = 0x129930u;
    // 0x129930: 0x36220004  ori         $v0, $s1, 0x4
    ctx->pc = 0x129930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
    // 0x129934: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x129934u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_129938:
    // 0x129938: 0x12200048  beqz        $s1, . + 4 + (0x48 << 2)
    ctx->pc = 0x129938u;
    {
        const bool branch_taken_0x129938 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x12993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129938u;
        // 0x12993c: 0x72001628  paddub      $v0, $s0, $zero (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129938) {
            ctx->pc = 0x129A5Cu;
            goto label_129a5c;
        }
    }
    ctx->pc = 0x129940u;
    // 0x129940: 0x323200ff  andi        $s2, $s1, 0xFF
    ctx->pc = 0x129940u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x129944: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x129944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x129948: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x129948u;
    {
        const bool branch_taken_0x129948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129948u;
        // 0x12994c: 0x32420002  andi        $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x129948) {
            ctx->pc = 0x1299A0u;
            goto label_1299a0;
        }
    }
    ctx->pc = 0x129950u;
    // 0x129950: 0x27a400c8  addiu       $a0, $sp, 0xC8
    ctx->pc = 0x129950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x129954: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x129954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x129958: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x129958u;
    SET_GPR_U32(ctx, 31, 0x129960u);
    ctx->pc = 0x12995Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129958u;
    // 0x12995c: 0x72a02e28  paddub      $a1, $s5, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x129958u, 0x129960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129960u;
label_129960:
    // 0x129960: 0x27a400cc  addiu       $a0, $sp, 0xCC
    ctx->pc = 0x129960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x129964: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x129964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x129968: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x129968u;
    SET_GPR_U32(ctx, 31, 0x129970u);
    ctx->pc = 0x12996Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129968u;
    // 0x12996c: 0x72802e28  paddub      $a1, $s4, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x129968u, 0x129970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129970u;
label_129970:
    // 0x129970: 0xc7a000c8  lwc1        $f0, 0xC8($sp)
    ctx->pc = 0x129970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129974: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x129974u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129978: 0x0  nop
    ctx->pc = 0x129978u;
    // NOP
    // 0x12997c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x12997Cu;
    {
        const bool branch_taken_0x12997c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12997c) {
            ctx->pc = 0x12999Cu;
            goto label_12999c;
        }
    }
    ctx->pc = 0x129984u;
    // 0x129984: 0xc7a000cc  lwc1        $f0, 0xCC($sp)
    ctx->pc = 0x129984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129988: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x129988u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12998c: 0x0  nop
    ctx->pc = 0x12998cu;
    // NOP
    // 0x129990: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x129990u;
    {
        const bool branch_taken_0x129990 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x129990) {
            ctx->pc = 0x12999Cu;
            goto label_12999c;
        }
    }
    ctx->pc = 0x129998u;
    // 0x129998: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x129998u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_12999c:
    // 0x12999c: 0x32420002  andi        $v0, $s2, 0x2
    ctx->pc = 0x12999cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
label_1299a0:
    // 0x1299a0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1299A0u;
    {
        const bool branch_taken_0x1299a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1299A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1299A0u;
        // 0x1299a4: 0x32420004  andi        $v0, $s2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1299a0) {
            ctx->pc = 0x1299F8u;
            goto label_1299f8;
        }
    }
    ctx->pc = 0x1299A8u;
    // 0x1299a8: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1299a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1299ac: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1299acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1299b0: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1299B0u;
    SET_GPR_U32(ctx, 31, 0x1299B8u);
    ctx->pc = 0x1299B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1299B0u;
    // 0x1299b4: 0x72802e28  paddub      $a1, $s4, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 20), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1299B0u, 0x1299B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1299B8u;
label_1299b8:
    // 0x1299b8: 0x27a400d4  addiu       $a0, $sp, 0xD4
    ctx->pc = 0x1299b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1299bc: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1299bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1299c0: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x1299C0u;
    SET_GPR_U32(ctx, 31, 0x1299C8u);
    ctx->pc = 0x1299C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1299C0u;
    // 0x1299c4: 0x72602e28  paddub      $a1, $s3, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x1299C0u, 0x1299C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1299C8u;
label_1299c8:
    // 0x1299c8: 0xc7a000d0  lwc1        $f0, 0xD0($sp)
    ctx->pc = 0x1299c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1299cc: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x1299ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1299d0: 0x0  nop
    ctx->pc = 0x1299d0u;
    // NOP
    // 0x1299d4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x1299D4u;
    {
        const bool branch_taken_0x1299d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1299d4) {
            ctx->pc = 0x1299F4u;
            goto label_1299f4;
        }
    }
    ctx->pc = 0x1299DCu;
    // 0x1299dc: 0xc7a000d4  lwc1        $f0, 0xD4($sp)
    ctx->pc = 0x1299dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1299e0: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x1299e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1299e4: 0x0  nop
    ctx->pc = 0x1299e4u;
    // NOP
    // 0x1299e8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1299E8u;
    {
        const bool branch_taken_0x1299e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1299e8) {
            ctx->pc = 0x1299F4u;
            goto label_1299f4;
        }
    }
    ctx->pc = 0x1299F0u;
    // 0x1299f0: 0x64100002  daddiu      $s0, $zero, 0x2
    ctx->pc = 0x1299f0u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
label_1299f4:
    // 0x1299f4: 0x32420004  andi        $v0, $s2, 0x4
    ctx->pc = 0x1299f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)4);
label_1299f8:
    // 0x1299f8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1299F8u;
    {
        const bool branch_taken_0x1299f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1299FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1299F8u;
        // 0x1299fc: 0x111100  sll         $v0, $s1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1299f8) {
            ctx->pc = 0x129A50u;
            goto label_129a50;
        }
    }
    ctx->pc = 0x129A00u;
    // 0x129a00: 0x27a400d8  addiu       $a0, $sp, 0xD8
    ctx->pc = 0x129a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x129a04: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x129a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x129a08: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x129A08u;
    SET_GPR_U32(ctx, 31, 0x129A10u);
    ctx->pc = 0x129A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129A08u;
    // 0x129a0c: 0x72602e28  paddub      $a1, $s3, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 19), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x129A08u, 0x129A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129A10u;
label_129a10:
    // 0x129a10: 0x27a400dc  addiu       $a0, $sp, 0xDC
    ctx->pc = 0x129a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x129a14: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x129a14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x129a18: 0xc04a2d4  jal         func_128B50
    ctx->pc = 0x129A18u;
    SET_GPR_U32(ctx, 31, 0x129A20u);
    ctx->pc = 0x129A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129A18u;
    // 0x129a1c: 0x72a02e28  paddub      $a1, $s5, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 21), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B50u, 0x129A18u, 0x129A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129A20u;
label_129a20:
    // 0x129a20: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x129a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129a24: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x129a24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129a28: 0x0  nop
    ctx->pc = 0x129a28u;
    // NOP
    // 0x129a2c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x129A2Cu;
    {
        const bool branch_taken_0x129a2c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x129a2c) {
            ctx->pc = 0x129A4Cu;
            goto label_129a4c;
        }
    }
    ctx->pc = 0x129A34u;
    // 0x129a34: 0xc7a000dc  lwc1        $f0, 0xDC($sp)
    ctx->pc = 0x129a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129a38: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x129a38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129a3c: 0x0  nop
    ctx->pc = 0x129a3cu;
    // NOP
    // 0x129a40: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x129A40u;
    {
        const bool branch_taken_0x129a40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x129a40) {
            ctx->pc = 0x129A4Cu;
            goto label_129a4c;
        }
    }
    ctx->pc = 0x129A48u;
    // 0x129a48: 0x64100004  daddiu      $s0, $zero, 0x4
    ctx->pc = 0x129a48u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
label_129a4c:
    // 0x129a4c: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x129a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_129a50:
    // 0x129a50: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x129a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x129a54: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x129a54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x129a58: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x129a58u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
label_129a5c:
    // 0x129a5c: 0x7bbf0070  lq          $ra, 0x70($sp)
    ctx->pc = 0x129a5cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x129a60: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x129a60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x129a64: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x129a64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x129a68: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x129a68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x129a6c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x129a6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x129a70: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x129a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x129a74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x129a74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x129a78: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x129a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x129a7c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x129a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x129a80: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x129a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x129a84: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x129a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x129a88: 0x3e00008  jr          $ra
    ctx->pc = 0x129A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129A88u;
        // 0x129a8c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129A90u;
}
