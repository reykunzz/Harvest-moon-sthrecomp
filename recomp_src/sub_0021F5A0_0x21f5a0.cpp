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

// Function: sub_0021F5A0
// Address: 0x21f5a0 - 0x21f660
void sub_0021F5A0_0x21f5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F5A0_0x21f5a0");
#endif

    switch (ctx->pc) {
        case 0x21f5bcu: goto label_21f5bc;
        case 0x21f5ccu: goto label_21f5cc;
        case 0x21f5d4u: goto label_21f5d4;
        case 0x21f5dcu: goto label_21f5dc;
        case 0x21f5e8u: goto label_21f5e8;
        case 0x21f5fcu: goto label_21f5fc;
        case 0x21f624u: goto label_21f624;
        case 0x21f62cu: goto label_21f62c;
        case 0x21f63cu: goto label_21f63c;
        case 0x21f64cu: goto label_21f64c;
        default: break;
    }

    ctx->pc = 0x21f5a0u;

    // 0x21f5a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21f5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21f5a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21f5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21f5a8: 0x2404010d  addiu       $a0, $zero, 0x10D
    ctx->pc = 0x21f5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 269));
    // 0x21f5ac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x21f5acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21f5b0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x21f5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21f5b4: 0xc0864e4  jal         func_219390
    ctx->pc = 0x21F5B4u;
    SET_GPR_U32(ctx, 31, 0x21F5BCu);
    ctx->pc = 0x219390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219390u, 0x21F5B4u, 0x21F5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F5BCu;
label_21f5bc:
    // 0x21f5bc: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f5c0: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x21f5c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x21f5c4: 0xc088658  jal         func_221960
    ctx->pc = 0x21F5C4u;
    SET_GPR_U32(ctx, 31, 0x21F5CCu);
    ctx->pc = 0x221960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221960u, 0x21F5C4u, 0x21F5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F5CCu;
label_21f5cc:
    // 0x21f5cc: 0xc0584c4  jal         func_161310
    ctx->pc = 0x21F5CCu;
    SET_GPR_U32(ctx, 31, 0x21F5D4u);
    ctx->pc = 0x161310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161310u, 0x21F5CCu, 0x21F5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F5D4u;
label_21f5d4:
    // 0x21f5d4: 0xc078004  jal         func_1E0010
    ctx->pc = 0x21F5D4u;
    SET_GPR_U32(ctx, 31, 0x21F5DCu);
    ctx->pc = 0x1E0010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0010u, 0x21F5D4u, 0x21F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F5DCu;
label_21f5dc:
    // 0x21f5dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21f5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f5e0: 0xc049ba8  jal         func_126EA0
    ctx->pc = 0x21F5E0u;
    SET_GPR_U32(ctx, 31, 0x21F5E8u);
    ctx->pc = 0x126EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126EA0u, 0x21F5E0u, 0x21F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F5E8u;
label_21f5e8:
    // 0x21f5e8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21f5e8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f5ec: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21f5ecu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f5f0: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21f5f0u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f5f4: 0xc04e988  jal         func_13A620
    ctx->pc = 0x21F5F4u;
    SET_GPR_U32(ctx, 31, 0x21F5FCu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x21F5F4u, 0x21F5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F5FCu;
label_21f5fc:
    // 0x21f5fc: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x21f5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x21f600: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x21f600u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x21f604: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x21f604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x21f608: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x21f608u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x21f60c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x21f60cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21f610: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x21f610u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x21f614: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x21f614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x21f618: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x21f618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21f61c: 0xc04e8f8  jal         func_13A3E0
    ctx->pc = 0x21F61Cu;
    SET_GPR_U32(ctx, 31, 0x21F624u);
    ctx->pc = 0x13A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A3E0u, 0x21F61Cu, 0x21F624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F624u;
label_21f624:
    // 0x21f624: 0xc077cd0  jal         func_1DF340
    ctx->pc = 0x21F624u;
    SET_GPR_U32(ctx, 31, 0x21F62Cu);
    ctx->pc = 0x1DF340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF340u, 0x21F624u, 0x21F62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F62Cu;
label_21f62c:
    // 0x21f62c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21f62cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21f630: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21f630u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f634: 0xc048e54  jal         func_123950
    ctx->pc = 0x21F634u;
    SET_GPR_U32(ctx, 31, 0x21F63Cu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x21F634u, 0x21F63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F63Cu;
label_21f63c:
    // 0x21f63c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x21f63cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21f640: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21f640u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21f644: 0xc048e54  jal         func_123950
    ctx->pc = 0x21F644u;
    SET_GPR_U32(ctx, 31, 0x21F64Cu);
    ctx->pc = 0x123950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123950u, 0x21F644u, 0x21F64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F64Cu;
label_21f64c:
    // 0x21f64c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21f64cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f650: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21f650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21f654: 0x3e00008  jr          $ra
    ctx->pc = 0x21F654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F65Cu;
    // 0x21f65c: 0x0  nop
    ctx->pc = 0x21f65cu;
    // NOP
    ctx->pc = 0x21f660u;
}
