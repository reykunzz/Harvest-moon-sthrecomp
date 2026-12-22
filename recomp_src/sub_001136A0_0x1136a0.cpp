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

// Function: sub_001136A0
// Address: 0x1136a0 - 0x1137c8
void sub_001136A0_0x1136a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001136A0_0x1136a0");
#endif

    switch (ctx->pc) {
        case 0x1136c4u: goto label_1136c4;
        case 0x1136e0u: goto label_1136e0;
        case 0x1136f0u: goto label_1136f0;
        case 0x113724u: goto label_113724;
        case 0x113730u: goto label_113730;
        case 0x113764u: goto label_113764;
        case 0x113774u: goto label_113774;
        case 0x113790u: goto label_113790;
        case 0x1137a0u: goto label_1137a0;
        case 0x1137a8u: goto label_1137a8;
        default: break;
    }

    ctx->pc = 0x1136a0u;

    // 0x1136a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1136a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1136a4: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x1136a4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1136a8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x1136a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1136ac: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x1136acu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x1136b0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1136b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1136b4: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x1136b4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1136b8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1136b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1136bc: 0xc04441c  jal         func_111070
    ctx->pc = 0x1136BCu;
    SET_GPR_U32(ctx, 31, 0x1136C4u);
    ctx->pc = 0x1136C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1136BCu;
    // 0x1136c0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x111070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111070u, 0x1136BCu, 0x1136C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1136C4u;
label_1136c4:
    // 0x1136c4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1136c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1136c8: 0x8c504628  lw          $s0, 0x4628($v0)
    ctx->pc = 0x1136c8u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x264628u));
    // 0x1136cc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1136ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1136d0: 0x12030035  beq         $s0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1136D0u;
    {
        const bool branch_taken_0x1136d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x1136D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1136D0u;
        // 0x1136d4: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1136d0) {
            ctx->pc = 0x1137A8u;
            goto label_1137a8;
        }
    }
    ctx->pc = 0x1136D8u;
    // 0x1136d8: 0xc044b7a  jal         func_112DE8
    ctx->pc = 0x1136D8u;
    SET_GPR_U32(ctx, 31, 0x1136E0u);
    ctx->pc = 0x1136DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1136D8u;
    // 0x1136dc: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112DE8u, 0x1136D8u, 0x1136E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1136E0u;
label_1136e0:
    // 0x1136e0: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1136E0u;
    {
        const bool branch_taken_0x1136e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1136E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1136E0u;
        // 0x1136e4: 0x4600b006  mov.s       $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1136e0) {
            ctx->pc = 0x1137ACu;
            goto label_1137ac;
        }
    }
    ctx->pc = 0x1136E8u;
    // 0x1136e8: 0xc044b7a  jal         func_112DE8
    ctx->pc = 0x1136E8u;
    SET_GPR_U32(ctx, 31, 0x1136F0u);
    ctx->pc = 0x1136ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1136E8u;
    // 0x1136ec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112DE8u, 0x1136E8u, 0x1136F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1136F0u;
label_1136f0:
    // 0x1136f0: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1136F0u;
    {
        const bool branch_taken_0x1136f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1136F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1136F0u;
        // 0x1136f4: 0x4600b006  mov.s       $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1136f0) {
            ctx->pc = 0x1137ACu;
            goto label_1137ac;
        }
    }
    ctx->pc = 0x1136F8u;
    // 0x1136f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1136f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1136fc: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x1136fcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x113700: 0x0  nop
    ctx->pc = 0x113700u;
    // NOP
    // 0x113704: 0x45020029  bc1fl       . + 4 + (0x29 << 2)
    ctx->pc = 0x113704u;
    {
        const bool branch_taken_0x113704 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x113704) {
            ctx->pc = 0x113708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x113704u;
            // 0x113708: 0x4600b006  mov.s       $f0, $f22 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1137ACu;
            goto label_1137ac;
        }
    }
    ctx->pc = 0x11370Cu;
    // 0x11370c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x11370cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x113710: 0x0  nop
    ctx->pc = 0x113710u;
    // NOP
    // 0x113714: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x113714u;
    {
        const bool branch_taken_0x113714 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x113718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113714u;
        // 0x113718: 0x4600b006  mov.s       $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x113714) {
            ctx->pc = 0x1137ACu;
            goto label_1137ac;
        }
    }
    ctx->pc = 0x11371Cu;
    // 0x11371c: 0xc047446  jal         func_11D118
    ctx->pc = 0x11371Cu;
    SET_GPR_U32(ctx, 31, 0x113724u);
    ctx->pc = 0x113720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11371Cu;
    // 0x113720: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D118u, 0x11371Cu, 0x113724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113724u;
label_113724:
    // 0x113724: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x113724u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x113728: 0xc047446  jal         func_11D118
    ctx->pc = 0x113728u;
    SET_GPR_U32(ctx, 31, 0x113730u);
    ctx->pc = 0x11372Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113728u;
    // 0x11372c: 0xffa20008  sd          $v0, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D118u, 0x113728u, 0x113730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113730u;
label_113730:
    // 0x113730: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x113730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x113734: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x113734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x113738: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x113738u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11373c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x11373cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113740: 0x24634700  addiu       $v1, $v1, 0x4700
    ctx->pc = 0x113740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18176));
    // 0x113744: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x113744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x113748: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x113748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x11374c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11374cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x113750: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x113750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x113754: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x113754u;
    {
        const bool branch_taken_0x113754 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x113758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113754u;
        // 0x113758: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113754) {
            ctx->pc = 0x11376Cu;
            goto label_11376c;
        }
    }
    ctx->pc = 0x11375Cu;
    // 0x11375c: 0xc044950  jal         func_112540
    ctx->pc = 0x11375Cu;
    SET_GPR_U32(ctx, 31, 0x113764u);
    ctx->pc = 0x113760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11375Cu;
    // 0x113760: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112540u, 0x11375Cu, 0x113764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113764u;
label_113764:
    // 0x113764: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x113764u;
    {
        const bool branch_taken_0x113764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113764u;
        // 0x113768: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113764) {
            ctx->pc = 0x113780u;
            goto label_113780;
        }
    }
    ctx->pc = 0x11376Cu;
label_11376c:
    // 0x11376c: 0xc045332  jal         func_114CC8
    ctx->pc = 0x11376Cu;
    SET_GPR_U32(ctx, 31, 0x113774u);
    ctx->pc = 0x114CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114CC8u, 0x11376Cu, 0x113774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113774u;
label_113774:
    // 0x113774: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x113774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x113778: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x113778u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x11377c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x11377cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_113780:
    // 0x113780: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x113780u;
    {
        const bool branch_taken_0x113780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x113780) {
            ctx->pc = 0x113798u;
            goto label_113798;
        }
    }
    ctx->pc = 0x113788u;
    // 0x113788: 0xc045332  jal         func_114CC8
    ctx->pc = 0x113788u;
    SET_GPR_U32(ctx, 31, 0x113790u);
    ctx->pc = 0x114CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114CC8u, 0x113788u, 0x113790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113790u;
label_113790:
    // 0x113790: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x113790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x113794: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x113794u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_113798:
    // 0x113798: 0xc047148  jal         func_11C520
    ctx->pc = 0x113798u;
    SET_GPR_U32(ctx, 31, 0x1137A0u);
    ctx->pc = 0x11379Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113798u;
    // 0x11379c: 0xdfa40018  ld          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C520u, 0x113798u, 0x1137A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1137A0u;
label_1137a0:
    // 0x1137a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1137A0u;
    {
        const bool branch_taken_0x1137a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1137A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137A0u;
        // 0x1137a4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1137a0) {
            ctx->pc = 0x1137B0u;
            goto label_1137b0;
        }
    }
    ctx->pc = 0x1137A8u;
label_1137a8:
    // 0x1137a8: 0x4600b006  mov.s       $f0, $f22
    ctx->pc = 0x1137a8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[22]);
label_1137ac:
    // 0x1137ac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1137acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1137b0:
    // 0x1137b0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1137b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1137b4: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x1137b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1137b8: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x1137b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1137bc: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x1137bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1137c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1137C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1137C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1137C0u;
        // 0x1137c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1137C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1137C8u;
}
