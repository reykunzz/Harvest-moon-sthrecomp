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

// Function: sub_001245F0
// Address: 0x1245f0 - 0x1246f0
void sub_001245F0_0x1245f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001245F0_0x1245f0");
#endif

    switch (ctx->pc) {
        case 0x124658u: goto label_124658;
        case 0x124664u: goto label_124664;
        case 0x124678u: goto label_124678;
        case 0x124684u: goto label_124684;
        case 0x12469cu: goto label_12469c;
        case 0x1246acu: goto label_1246ac;
        case 0x1246d0u: goto label_1246d0;
        default: break;
    }

    ctx->pc = 0x1245f0u;

    // 0x1245f0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1245f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1245f4: 0x46006007  neg.s       $f0, $f12
    ctx->pc = 0x1245f4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[12]);
    // 0x1245f8: 0x7fbf0040  sq          $ra, 0x40($sp)
    ctx->pc = 0x1245f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 31));
    // 0x1245fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1245fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x124600: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x124600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x124604: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x124604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x124608: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x124608u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x12460c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12460cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x124610: 0xe7a00090  swc1        $f0, 0x90($sp)
    ctx->pc = 0x124610u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x124614: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x124614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x124618: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x124618u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x12461c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x12461cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x124620: 0x27b00094  addiu       $s0, $sp, 0x94
    ctx->pc = 0x124620u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x124624: 0x46006807  neg.s       $f0, $f13
    ctx->pc = 0x124624u;
    ctx->f[0] = FPU_NEG_S(ctx->f[13]);
    // 0x124628: 0x27b10098  addiu       $s1, $sp, 0x98
    ctx->pc = 0x124628u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x12462c: 0x46007d46  mov.s       $f21, $f15
    ctx->pc = 0x12462cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[15]);
    // 0x124630: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x124630u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x124634: 0xe62e0000  swc1        $f14, 0x0($s1)
    ctx->pc = 0x124634u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x124638: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x124638u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x12463c: 0x8f828760  lw          $v0, -0x78A0($gp)
    ctx->pc = 0x12463cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936416)));
    // 0x124640: 0x70809628  paddub      $s2, $a0, $zero
    ctx->pc = 0x124640u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    // 0x124644: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x124644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x124648: 0x46008506  mov.s       $f20, $f16
    ctx->pc = 0x124648u;
    ctx->f[20] = FPU_MOV_S(ctx->f[16]);
    // 0x12464c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12464cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x124650: 0xc04a20c  jal         func_128830
    ctx->pc = 0x124650u;
    SET_GPR_U32(ctx, 31, 0x124658u);
    ctx->pc = 0x124654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124650u;
    // 0x124654: 0x24450070  addiu       $a1, $v0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x124650u, 0x124658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124658u;
label_124658:
    // 0x124658: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x124658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x12465c: 0xc04a20c  jal         func_128830
    ctx->pc = 0x12465Cu;
    SET_GPR_U32(ctx, 31, 0x124664u);
    ctx->pc = 0x124660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12465Cu;
    // 0x124660: 0x27a50090  addiu       $a1, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128830u, 0x12465Cu, 0x124664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124664u;
label_124664:
    // 0x124664: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x124664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x124668: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x124668u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x12466c: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x12466cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x124670: 0xc04a16c  jal         func_1285B0
    ctx->pc = 0x124670u;
    SET_GPR_U32(ctx, 31, 0x124678u);
    ctx->pc = 0x124674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124670u;
    // 0x124674: 0x70802e28  paddub      $a1, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1285B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1285B0u, 0x124670u, 0x124678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124678u;
label_124678:
    // 0x124678: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x124678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12467c: 0xc04a084  jal         func_128210
    ctx->pc = 0x12467Cu;
    SET_GPR_U32(ctx, 31, 0x124684u);
    ctx->pc = 0x124680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12467Cu;
    // 0x124680: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128210u, 0x12467Cu, 0x124684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124684u;
label_124684:
    // 0x124684: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x124684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x124688: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x124688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x12468c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x12468cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x124690: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x124690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x124694: 0xc04a240  jal         func_128900
    ctx->pc = 0x124694u;
    SET_GPR_U32(ctx, 31, 0x12469Cu);
    ctx->pc = 0x124698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124694u;
    // 0x124698: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x124694u, 0x12469Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12469Cu;
label_12469c:
    // 0x12469c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x12469cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1246a0: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1246a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1246a4: 0xc04a29c  jal         func_128A70
    ctx->pc = 0x1246A4u;
    SET_GPR_U32(ctx, 31, 0x1246ACu);
    ctx->pc = 0x1246A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1246A4u;
    // 0x1246a8: 0x70803628  paddub      $a2, $a0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 4), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x1246A4u, 0x1246ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1246ACu;
label_1246ac:
    // 0x1246ac: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1246acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1246b0: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x1246b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1246b4: 0xc7a20090  lwc1        $f2, 0x90($sp)
    ctx->pc = 0x1246b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1246b8: 0x72402628  paddub      $a0, $s2, $zero
    ctx->pc = 0x1246b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 18), GPR_VEC(ctx, 0)));
    // 0x1246bc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1246bcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1246c0: 0x46150b42  mul.s       $f13, $f1, $f21
    ctx->pc = 0x1246c0u;
    ctx->f[13] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x1246c4: 0x46151302  mul.s       $f12, $f2, $f21
    ctx->pc = 0x1246c4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[21]);
    // 0x1246c8: 0xc049030  jal         func_1240C0
    ctx->pc = 0x1246C8u;
    SET_GPR_U32(ctx, 31, 0x1246D0u);
    ctx->pc = 0x1246CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1246C8u;
    // 0x1246cc: 0x46150382  mul.s       $f14, $f0, $f21 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1240C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1240C0u, 0x1246C8u, 0x1246D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1246D0u;
label_1246d0:
    // 0x1246d0: 0x7bbf0040  lq          $ra, 0x40($sp)
    ctx->pc = 0x1246d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1246d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1246d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1246d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1246d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1246dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1246dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1246e0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1246e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1246e4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1246e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1246e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1246E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1246ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1246E8u;
        // 0x1246ec: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1246E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1246F0u;
}
