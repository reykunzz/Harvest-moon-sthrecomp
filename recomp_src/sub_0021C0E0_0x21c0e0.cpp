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

// Function: sub_0021C0E0
// Address: 0x21c0e0 - 0x21c1e0
void sub_0021C0E0_0x21c0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C0E0_0x21c0e0");
#endif

    switch (ctx->pc) {
        case 0x21c0f4u: goto label_21c0f4;
        case 0x21c11cu: goto label_21c11c;
        case 0x21c12cu: goto label_21c12c;
        case 0x21c154u: goto label_21c154;
        case 0x21c168u: goto label_21c168;
        case 0x21c184u: goto label_21c184;
        case 0x21c190u: goto label_21c190;
        case 0x21c19cu: goto label_21c19c;
        case 0x21c1a4u: goto label_21c1a4;
        case 0x21c1b0u: goto label_21c1b0;
        case 0x21c1b8u: goto label_21c1b8;
        case 0x21c1c4u: goto label_21c1c4;
        case 0x21c1d0u: goto label_21c1d0;
        default: break;
    }

    ctx->pc = 0x21c0e0u;

    // 0x21c0e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21c0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21c0e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21c0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21c0e8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21c0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21c0ec: 0xc0865d4  jal         func_219750
    ctx->pc = 0x21C0ECu;
    SET_GPR_U32(ctx, 31, 0x21C0F4u);
    ctx->pc = 0x219750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219750u, 0x21C0ECu, 0x21C0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0F4u;
label_21c0f4:
    // 0x21c0f4: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x21C0F4u;
    {
        const bool branch_taken_0x21c0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c0f4) {
            ctx->pc = 0x21C1D0u;
            goto label_21c1d0;
        }
    }
    ctx->pc = 0x21C0FCu;
    // 0x21c0fc: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21c0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21c100: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x21c100u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x21c104: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21c104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21c108: 0x24420021  addiu       $v0, $v0, 0x21
    ctx->pc = 0x21c108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 33));
    // 0x21c10c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21c10cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21c110: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21c110u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21c114: 0xc048de0  jal         func_123780
    ctx->pc = 0x21C114u;
    SET_GPR_U32(ctx, 31, 0x21C11Cu);
    ctx->pc = 0x123780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123780u, 0x21C114u, 0x21C11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C11Cu;
label_21c11c:
    // 0x21c11c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21c11cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21c120: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x21c120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x21c124: 0xc0778a8  jal         func_1DE2A0
    ctx->pc = 0x21C124u;
    SET_GPR_U32(ctx, 31, 0x21C12Cu);
    ctx->pc = 0x1DE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE2A0u, 0x21C124u, 0x21C12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C12Cu;
label_21c12c:
    // 0x21c12c: 0x8f8686d4  lw          $a2, -0x792C($gp)
    ctx->pc = 0x21c12cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c130: 0x8f8586d4  lw          $a1, -0x792C($gp)
    ctx->pc = 0x21c130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c134: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c138: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x21c138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x21c13c: 0x2444c410  addiu       $a0, $v0, -0x3BF0
    ctx->pc = 0x21c13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951952));
    // 0x21c140: 0xc4cc0020  lwc1        $f12, 0x20($a2)
    ctx->pc = 0x21c140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x21c144: 0xc4ad0024  lwc1        $f13, 0x24($a1)
    ctx->pc = 0x21c144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x21c148: 0xc46e0028  lwc1        $f14, 0x28($v1)
    ctx->pc = 0x21c148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x21c14c: 0xc052dfc  jal         func_14B7F0
    ctx->pc = 0x21C14Cu;
    SET_GPR_U32(ctx, 31, 0x21C154u);
    ctx->pc = 0x14B7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7F0u, 0x21C14Cu, 0x21C154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C154u;
label_21c154:
    // 0x21c154: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21c154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c158: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x21c158u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21c15c: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x21c15cu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21c160: 0xc058588  jal         func_161620
    ctx->pc = 0x21C160u;
    SET_GPR_U32(ctx, 31, 0x21C168u);
    ctx->pc = 0x161620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161620u, 0x21C160u, 0x21C168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C168u;
label_21c168:
    // 0x21c168: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21c168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c16c: 0x8442001a  lh          $v0, 0x1A($v0)
    ctx->pc = 0x21c16cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x21c170: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21c170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21c174: 0x3c010084  lui         $at, 0x84
    ctx->pc = 0x21c174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)132 << 16));
    // 0x21c178: 0xa022d070  sb          $v0, -0x2F90($at)
    ctx->pc = 0x21c178u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x83D070u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x83D070u, _value); } while (0);
    // 0x21c17c: 0xc07801c  jal         func_1E0070
    ctx->pc = 0x21C17Cu;
    SET_GPR_U32(ctx, 31, 0x21C184u);
    ctx->pc = 0x1E0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0070u, 0x21C17Cu, 0x21C184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C184u;
label_21c184:
    // 0x21c184: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21c184u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21c188: 0xc04de4c  jal         func_137930
    ctx->pc = 0x21C188u;
    SET_GPR_U32(ctx, 31, 0x21C190u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x21C188u, 0x21C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C190u;
label_21c190:
    // 0x21c190: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21c190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21c194: 0xc04de4c  jal         func_137930
    ctx->pc = 0x21C194u;
    SET_GPR_U32(ctx, 31, 0x21C19Cu);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x21C194u, 0x21C19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C19Cu;
label_21c19c:
    // 0x21c19c: 0xc053988  jal         func_14E620
    ctx->pc = 0x21C19Cu;
    SET_GPR_U32(ctx, 31, 0x21C1A4u);
    ctx->pc = 0x14E620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E620u, 0x21C19Cu, 0x21C1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1A4u;
label_21c1a4:
    // 0x21c1a4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x21c1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21c1a8: 0xc04ddbc  jal         func_1376F0
    ctx->pc = 0x21C1A8u;
    SET_GPR_U32(ctx, 31, 0x21C1B0u);
    ctx->pc = 0x1376F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1376F0u, 0x21C1A8u, 0x21C1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1B0u;
label_21c1b0:
    // 0x21c1b0: 0xc0539d0  jal         func_14E740
    ctx->pc = 0x21C1B0u;
    SET_GPR_U32(ctx, 31, 0x21C1B8u);
    ctx->pc = 0x14E740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E740u, 0x21C1B0u, 0x21C1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1B8u;
label_21c1b8:
    // 0x21c1b8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x21c1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21c1bc: 0xc08660c  jal         func_219830
    ctx->pc = 0x21C1BCu;
    SET_GPR_U32(ctx, 31, 0x21C1C4u);
    ctx->pc = 0x219830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219830u, 0x21C1BCu, 0x21C1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1C4u;
label_21c1c4:
    // 0x21c1c4: 0x978489e0  lhu         $a0, -0x7620($gp)
    ctx->pc = 0x21c1c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294937056)));
    // 0x21c1c8: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x21C1C8u;
    SET_GPR_U32(ctx, 31, 0x21C1D0u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x21C1C8u, 0x21C1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1D0u;
label_21c1d0:
    // 0x21c1d0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21c1d0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c1d4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21c1d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21c1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x21C1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C1E0u;
}
