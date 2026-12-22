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

// Function: sub_001135A0
// Address: 0x1135a0 - 0x1136a0
void sub_001135A0_0x1135a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001135A0_0x1135a0");
#endif

    switch (ctx->pc) {
        case 0x1135bcu: goto label_1135bc;
        case 0x1135d8u: goto label_1135d8;
        case 0x1135e8u: goto label_1135e8;
        case 0x11361cu: goto label_11361c;
        case 0x11363cu: goto label_11363c;
        case 0x11364cu: goto label_11364c;
        case 0x113668u: goto label_113668;
        case 0x113678u: goto label_113678;
        case 0x113680u: goto label_113680;
        default: break;
    }

    ctx->pc = 0x1135a0u;

    // 0x1135a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1135a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1135a4: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x1135a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1135a8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1135a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1135ac: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x1135acu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1135b0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1135b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1135b4: 0xc044310  jal         func_110C40
    ctx->pc = 0x1135B4u;
    SET_GPR_U32(ctx, 31, 0x1135BCu);
    ctx->pc = 0x1135B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1135B4u;
    // 0x1135b8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x110C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110C40u, 0x1135B4u, 0x1135BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1135BCu;
label_1135bc:
    // 0x1135bc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1135bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1135c0: 0x8c504628  lw          $s0, 0x4628($v0)
    ctx->pc = 0x1135c0u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x264628u));
    // 0x1135c4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1135c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1135c8: 0x1203002d  beq         $s0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1135C8u;
    {
        const bool branch_taken_0x1135c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x1135CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1135C8u;
        // 0x1135cc: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1135c8) {
            ctx->pc = 0x113680u;
            goto label_113680;
        }
    }
    ctx->pc = 0x1135D0u;
    // 0x1135d0: 0xc044b7a  jal         func_112DE8
    ctx->pc = 0x1135D0u;
    SET_GPR_U32(ctx, 31, 0x1135D8u);
    ctx->pc = 0x1135D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1135D0u;
    // 0x1135d4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112DE8u, 0x1135D0u, 0x1135D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1135D8u;
label_1135d8:
    // 0x1135d8: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1135D8u;
    {
        const bool branch_taken_0x1135d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1135DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1135D8u;
        // 0x1135dc: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1135d8) {
            ctx->pc = 0x113684u;
            goto label_113684;
        }
    }
    ctx->pc = 0x1135E0u;
    // 0x1135e0: 0xc044b38  jal         func_112CE0
    ctx->pc = 0x1135E0u;
    SET_GPR_U32(ctx, 31, 0x1135E8u);
    ctx->pc = 0x1135E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1135E0u;
    // 0x1135e4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x112CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112CE0u, 0x1135E0u, 0x1135E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1135E8u;
label_1135e8:
    // 0x1135e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1135e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1135ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1135ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1135f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1135f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1135f4: 0x0  nop
    ctx->pc = 0x1135f4u;
    // NOP
    // 0x1135f8: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x1135F8u;
    {
        const bool branch_taken_0x1135f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1135FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1135F8u;
        // 0x1135fc: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1135f8) {
            ctx->pc = 0x113680u;
            goto label_113680;
        }
    }
    ctx->pc = 0x113600u;
    // 0x113600: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x113600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x113604: 0x244246f8  addiu       $v0, $v0, 0x46F8
    ctx->pc = 0x113604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18168));
    // 0x113608: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x113608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x11360c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x11360cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x113610: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x113610u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x113614: 0xc047446  jal         func_11D118
    ctx->pc = 0x113614u;
    SET_GPR_U32(ctx, 31, 0x11361Cu);
    ctx->pc = 0x113618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113614u;
    // 0x113618: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D118u, 0x113614u, 0x11361Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11361Cu;
label_11361c:
    // 0x11361c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x11361cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113620: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x113620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x113624: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x113624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
    // 0x113628: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x113628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11362c: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x11362Cu;
    {
        const bool branch_taken_0x11362c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x113630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11362Cu;
        // 0x113630: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11362c) {
            ctx->pc = 0x113644u;
            goto label_113644;
        }
    }
    ctx->pc = 0x113634u;
    // 0x113634: 0xc044950  jal         func_112540
    ctx->pc = 0x113634u;
    SET_GPR_U32(ctx, 31, 0x11363Cu);
    ctx->pc = 0x113638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113634u;
    // 0x113638: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112540u, 0x113634u, 0x11363Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11363Cu;
label_11363c:
    // 0x11363c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11363Cu;
    {
        const bool branch_taken_0x11363c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11363Cu;
        // 0x113640: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11363c) {
            ctx->pc = 0x113658u;
            goto label_113658;
        }
    }
    ctx->pc = 0x113644u;
label_113644:
    // 0x113644: 0xc045332  jal         func_114CC8
    ctx->pc = 0x113644u;
    SET_GPR_U32(ctx, 31, 0x11364Cu);
    ctx->pc = 0x114CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114CC8u, 0x113644u, 0x11364Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11364Cu;
label_11364c:
    // 0x11364c: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x11364cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x113650: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x113650u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x113654: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x113654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_113658:
    // 0x113658: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x113658u;
    {
        const bool branch_taken_0x113658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x113658) {
            ctx->pc = 0x113670u;
            goto label_113670;
        }
    }
    ctx->pc = 0x113660u;
    // 0x113660: 0xc045332  jal         func_114CC8
    ctx->pc = 0x113660u;
    SET_GPR_U32(ctx, 31, 0x113668u);
    ctx->pc = 0x114CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114CC8u, 0x113660u, 0x113668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113668u;
label_113668:
    // 0x113668: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x113668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11366c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x11366cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_113670:
    // 0x113670: 0xc047148  jal         func_11C520
    ctx->pc = 0x113670u;
    SET_GPR_U32(ctx, 31, 0x113678u);
    ctx->pc = 0x113674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113670u;
    // 0x113674: 0xdfa40018  ld          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C520u, 0x113670u, 0x113678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113678u;
label_113678:
    // 0x113678: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x113678u;
    {
        const bool branch_taken_0x113678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113678u;
        // 0x11367c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113678) {
            ctx->pc = 0x113688u;
            goto label_113688;
        }
    }
    ctx->pc = 0x113680u;
label_113680:
    // 0x113680: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x113680u;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
label_113684:
    // 0x113684: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x113684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_113688:
    // 0x113688: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x113688u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11368c: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x11368cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x113690: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x113690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x113694: 0x3e00008  jr          $ra
    ctx->pc = 0x113694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x113698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113694u;
        // 0x113698: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x113694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11369Cu;
    // 0x11369c: 0x0  nop
    ctx->pc = 0x11369cu;
    // NOP
    ctx->pc = 0x1136a0u;
}
