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

// Function: sub_0021F770
// Address: 0x21f770 - 0x21f880
void sub_0021F770_0x21f770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F770_0x21f770");
#endif

    switch (ctx->pc) {
        case 0x21f788u: goto label_21f788;
        case 0x21f79cu: goto label_21f79c;
        case 0x21f7a4u: goto label_21f7a4;
        case 0x21f7b8u: goto label_21f7b8;
        case 0x21f7c4u: goto label_21f7c4;
        case 0x21f7e8u: goto label_21f7e8;
        case 0x21f80cu: goto label_21f80c;
        case 0x21f830u: goto label_21f830;
        case 0x21f840u: goto label_21f840;
        case 0x21f850u: goto label_21f850;
        case 0x21f85cu: goto label_21f85c;
        case 0x21f868u: goto label_21f868;
        default: break;
    }

    ctx->pc = 0x21f770u;

    // 0x21f770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21f770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21f774: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21f774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21f778: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21f778u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f77c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x21f77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21f780: 0xc0778a8  jal         func_1DE2A0
    ctx->pc = 0x21F780u;
    SET_GPR_U32(ctx, 31, 0x21F788u);
    ctx->pc = 0x1DE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE2A0u, 0x21F780u, 0x21F788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F788u;
label_21f788:
    // 0x21f788: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21f788u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f78c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21f78cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f790: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21f790u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f794: 0xc058588  jal         func_161620
    ctx->pc = 0x21F794u;
    SET_GPR_U32(ctx, 31, 0x21F79Cu);
    ctx->pc = 0x161620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161620u, 0x21F794u, 0x21F79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F79Cu;
label_21f79c:
    // 0x21f79c: 0xc07801c  jal         func_1E0070
    ctx->pc = 0x21F79Cu;
    SET_GPR_U32(ctx, 31, 0x21F7A4u);
    ctx->pc = 0x1E0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0070u, 0x21F79Cu, 0x21F7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F7A4u;
label_21f7a4:
    // 0x21f7a4: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21f7a4u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f7a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21f7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f7ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x21f7acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f7b0: 0xc04e988  jal         func_13A620
    ctx->pc = 0x21F7B0u;
    SET_GPR_U32(ctx, 31, 0x21F7B8u);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x21F7B0u, 0x21F7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F7B8u;
label_21f7b8:
    // 0x21f7b8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21f7b8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f7bc: 0xc050620  jal         func_141880
    ctx->pc = 0x21F7BCu;
    SET_GPR_U32(ctx, 31, 0x21F7C4u);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x21F7BCu, 0x21F7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F7C4u;
label_21f7c4:
    // 0x21f7c4: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x21f7c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x21f7c8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x21f7c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21f7cc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x21f7ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21f7d0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21f7d0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f7d4: 0xc7ad001c  lwc1        $f13, 0x1C($sp)
    ctx->pc = 0x21f7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x21f7d8: 0xc7af001c  lwc1        $f15, 0x1C($sp)
    ctx->pc = 0x21f7d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x21f7dc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21f7dcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f7e0: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x21F7E0u;
    SET_GPR_U32(ctx, 31, 0x21F7E8u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x21F7E0u, 0x21F7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F7E8u;
label_21f7e8:
    // 0x21f7e8: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f7ec: 0x90420012  lbu         $v0, 0x12($v0)
    ctx->pc = 0x21f7ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x21f7f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21f7f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f7f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21f7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f7f8: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x21F7F8u;
    {
        const bool branch_taken_0x21f7f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21f7f8) {
            ctx->pc = 0x21F830u;
            goto label_21f830;
        }
    }
    ctx->pc = 0x21F800u;
    // 0x21f800: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x21f800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x21f804: 0xc050620  jal         func_141880
    ctx->pc = 0x21F804u;
    SET_GPR_U32(ctx, 31, 0x21F80Cu);
    ctx->pc = 0x141880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141880u, 0x21F804u, 0x21F80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F80Cu;
label_21f80c:
    // 0x21f80c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x21f80cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x21f810: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x21f810u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21f814: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x21f814u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21f818: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x21f818u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x21f81c: 0xc7ad001c  lwc1        $f13, 0x1C($sp)
    ctx->pc = 0x21f81cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x21f820: 0xc7af001c  lwc1        $f15, 0x1C($sp)
    ctx->pc = 0x21f820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x21f824: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21f824u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f828: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x21F828u;
    SET_GPR_U32(ctx, 31, 0x21F830u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x21F828u, 0x21F830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F830u;
label_21f830:
    // 0x21f830: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21f830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21f834: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21f834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f838: 0xc048e54  jal         func_123950
    ctx->pc = 0x21F838u;
    SET_GPR_U32(ctx, 31, 0x21F840u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x21F838u, 0x21F840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F840u;
label_21f840:
    // 0x21f840: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21f840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21f844: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x21f844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f848: 0xc048e54  jal         func_123950
    ctx->pc = 0x21F848u;
    SET_GPR_U32(ctx, 31, 0x21F850u);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x21F848u, 0x21F850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F850u;
label_21f850:
    // 0x21f850: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21f850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21f854: 0xc08660c  jal         func_219830
    ctx->pc = 0x21F854u;
    SET_GPR_U32(ctx, 31, 0x21F85Cu);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x21F854u, 0x21F85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F85Cu;
label_21f85c:
    // 0x21f85c: 0x978489e0  lhu         $a0, -0x7620($gp)
    ctx->pc = 0x21f85cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937056)));
    // 0x21f860: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x21F860u;
    SET_GPR_U32(ctx, 31, 0x21F868u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x21F860u, 0x21F868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F868u;
label_21f868:
    // 0x21f868: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21f868u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f86c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21f86cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21f870: 0x3e00008  jr          $ra
    ctx->pc = 0x21F870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F878u;
    // 0x21f878: 0x0  nop
    ctx->pc = 0x21f878u;
    // NOP
    // 0x21f87c: 0x0  nop
    ctx->pc = 0x21f87cu;
    // NOP
    ctx->pc = 0x21f880u;
}
