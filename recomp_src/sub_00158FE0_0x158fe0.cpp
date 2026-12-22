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

// Function: sub_00158FE0
// Address: 0x158fe0 - 0x1590e0
void sub_00158FE0_0x158fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158FE0_0x158fe0");
#endif

    switch (ctx->pc) {
        case 0x159008u: goto label_159008;
        case 0x159018u: goto label_159018;
        case 0x159028u: goto label_159028;
        case 0x159040u: goto label_159040;
        case 0x159050u: goto label_159050;
        case 0x15905cu: goto label_15905c;
        case 0x15906cu: goto label_15906c;
        case 0x15907cu: goto label_15907c;
        case 0x15908cu: goto label_15908c;
        case 0x15909cu: goto label_15909c;
        case 0x1590b4u: goto label_1590b4;
        case 0x1590c4u: goto label_1590c4;
        default: break;
    }

    ctx->pc = 0x158fe0u;

    // 0x158fe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x158fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x158fe4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x158fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x158fe8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x158fe8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x158fec: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x158fecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x158ff0: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x158ff0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x158ff4: 0xa3a70028  sb          $a3, 0x28($sp)
    ctx->pc = 0x158ff4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 7));
    // 0x158ff8: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x158ff8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158ffc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x158ffcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159000: 0xc048890  jal         func_122240
    ctx->pc = 0x159000u;
    SET_GPR_U32(ctx, 31, 0x159008u);
    ctx->pc = 0x122240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122240u, 0x159000u, 0x159008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159008u;
label_159008:
    // 0x159008: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x159008u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15900c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x15900cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x159010: 0xc0488b8  jal         func_1222E0
    ctx->pc = 0x159010u;
    SET_GPR_U32(ctx, 31, 0x159018u);
    ctx->pc = 0x1222E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222E0u, 0x159010u, 0x159018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159018u;
label_159018:
    // 0x159018: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x159018u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15901c: 0x97a50020  lhu         $a1, 0x20($sp)
    ctx->pc = 0x15901cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x159020: 0xc048e0c  jal         func_123830
    ctx->pc = 0x159020u;
    SET_GPR_U32(ctx, 31, 0x159028u);
    ctx->pc = 0x123830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123830u, 0x159020u, 0x159028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159028u;
label_159028:
    // 0x159028: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x159028u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x15902c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x15902cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x159030: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x159030u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x159034: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x159034u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159038: 0xc048fa0  jal         func_123E80
    ctx->pc = 0x159038u;
    SET_GPR_U32(ctx, 31, 0x159040u);
    ctx->pc = 0x123E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E80u, 0x159038u, 0x159040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159040u;
label_159040:
    // 0x159040: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x159040u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159044: 0x97a50018  lhu         $a1, 0x18($sp)
    ctx->pc = 0x159044u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x159048: 0xc0488dc  jal         func_122370
    ctx->pc = 0x159048u;
    SET_GPR_U32(ctx, 31, 0x159050u);
    ctx->pc = 0x122370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122370u, 0x159048u, 0x159050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159050u;
label_159050:
    // 0x159050: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x159050u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159054: 0xc048dd4  jal         func_123750
    ctx->pc = 0x159054u;
    SET_GPR_U32(ctx, 31, 0x15905Cu);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x159054u, 0x15905Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15905Cu;
label_15905c:
    // 0x15905c: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x15905cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159060: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x159060u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159064: 0xc048de8  jal         func_1237A0
    ctx->pc = 0x159064u;
    SET_GPR_U32(ctx, 31, 0x15906Cu);
    ctx->pc = 0x1237A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1237A0u, 0x159064u, 0x15906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15906Cu;
label_15906c:
    // 0x15906c: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x15906cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159070: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x159070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159074: 0xc0489d8  jal         func_122760
    ctx->pc = 0x159074u;
    SET_GPR_U32(ctx, 31, 0x15907Cu);
    ctx->pc = 0x122760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122760u, 0x159074u, 0x15907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15907Cu;
label_15907c:
    // 0x15907c: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x15907cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159080: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x159080u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159084: 0xc0488c0  jal         func_122300
    ctx->pc = 0x159084u;
    SET_GPR_U32(ctx, 31, 0x15908Cu);
    ctx->pc = 0x122300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122300u, 0x159084u, 0x15908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15908Cu;
label_15908c:
    // 0x15908c: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x15908cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159090: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x159090u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x159094: 0xc0488ec  jal         func_1223B0
    ctx->pc = 0x159094u;
    SET_GPR_U32(ctx, 31, 0x15909Cu);
    ctx->pc = 0x1223B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1223B0u, 0x159094u, 0x15909Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15909Cu;
label_15909c:
    // 0x15909c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x15909cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1590a0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1590a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1590a4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1590a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1590a8: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1590a8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1590ac: 0xc048fd4  jal         func_123F50
    ctx->pc = 0x1590ACu;
    SET_GPR_U32(ctx, 31, 0x1590B4u);
    ctx->pc = 0x123F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123F50u, 0x1590ACu, 0x1590B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1590B4u;
label_1590b4:
    // 0x1590b4: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1590b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1590b8: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x1590b8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1590bc: 0xc048918  jal         func_122460
    ctx->pc = 0x1590BCu;
    SET_GPR_U32(ctx, 31, 0x1590C4u);
    ctx->pc = 0x122460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122460u, 0x1590BCu, 0x1590C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1590C4u;
label_1590c4:
    // 0x1590c4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1590c4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1590c8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1590c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1590cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1590CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1590CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1590D4u;
    // 0x1590d4: 0x0  nop
    ctx->pc = 0x1590d4u;
    // NOP
    // 0x1590d8: 0x0  nop
    ctx->pc = 0x1590d8u;
    // NOP
    // 0x1590dc: 0x0  nop
    ctx->pc = 0x1590dcu;
    // NOP
    ctx->pc = 0x1590e0u;
}
