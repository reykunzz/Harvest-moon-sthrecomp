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

// Function: sub_001D7070
// Address: 0x1d7070 - 0x1d7130
void sub_001D7070_0x1d7070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7070_0x1d7070");
#endif

    switch (ctx->pc) {
        case 0x1d708cu: goto label_1d708c;
        case 0x1d7098u: goto label_1d7098;
        case 0x1d70acu: goto label_1d70ac;
        case 0x1d70b8u: goto label_1d70b8;
        case 0x1d70c0u: goto label_1d70c0;
        case 0x1d70d8u: goto label_1d70d8;
        case 0x1d70f0u: goto label_1d70f0;
        case 0x1d7100u: goto label_1d7100;
        case 0x1d7108u: goto label_1d7108;
        case 0x1d7114u: goto label_1d7114;
        case 0x1d711cu: goto label_1d711c;
        default: break;
    }

    ctx->pc = 0x1d7070u;

    // 0x1d7070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d7070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d7074: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d7074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d7078: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d7078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d707c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d707cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7080: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1d7080u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d7084: 0xc074840  jal         func_1D2100
    ctx->pc = 0x1D7084u;
    SET_GPR_U32(ctx, 31, 0x1D708Cu);
    ctx->pc = 0x1D2100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2100u, 0x1D7084u, 0x1D708Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D708Cu;
label_1d708c:
    // 0x1d708c: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1d708cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1d7090: 0xc048dd4  jal         func_123750
    ctx->pc = 0x1D7090u;
    SET_GPR_U32(ctx, 31, 0x1D7098u);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x1D7090u, 0x1D7098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7098u;
label_1d7098:
    // 0x1d7098: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x1d7098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d709c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d709cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d70a0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1d70a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d70a4: 0xc04e988  jal         func_13A620
    ctx->pc = 0x1D70A4u;
    SET_GPR_U32(ctx, 31, 0x1D70ACu);
    ctx->pc = 0x13A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A620u, 0x1D70A4u, 0x1D70ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D70ACu;
label_1d70ac:
    // 0x1d70ac: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x1d70acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d70b0: 0xc04de4c  jal         func_137930
    ctx->pc = 0x1D70B0u;
    SET_GPR_U32(ctx, 31, 0x1D70B8u);
    ctx->pc = 0x137930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137930u, 0x1D70B0u, 0x1D70B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D70B8u;
label_1d70b8:
    // 0x1d70b8: 0xc07559c  jal         func_1D5670
    ctx->pc = 0x1D70B8u;
    SET_GPR_U32(ctx, 31, 0x1D70C0u);
    ctx->pc = 0x1D5670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5670u, 0x1D70B8u, 0x1D70C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D70C0u;
label_1d70c0:
    // 0x1d70c0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d70c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d70c4: 0x9042010c  lbu         $v0, 0x10C($v0)
    ctx->pc = 0x1d70c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x1d70c8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1d70c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d70cc: 0x24050055  addiu       $a1, $zero, 0x55
    ctx->pc = 0x1d70ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x1d70d0: 0xc0763c8  jal         func_1D8F20
    ctx->pc = 0x1D70D0u;
    SET_GPR_U32(ctx, 31, 0x1D70D8u);
    ctx->pc = 0x1D8F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8F20u, 0x1D70D0u, 0x1D70D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D70D8u;
label_1d70d8:
    // 0x1d70d8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d70d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d70dc: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d70dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d70e0: 0x94244058  lhu         $a0, 0x4058($at)
    ctx->pc = 0x1d70e0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x834058u));
    // 0x1d70e4: 0x24450050  addiu       $a1, $v0, 0x50
    ctx->pc = 0x1d70e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x1d70e8: 0xc049060  jal         func_124180
    ctx->pc = 0x1D70E8u;
    SET_GPR_U32(ctx, 31, 0x1D70F0u);
    ctx->pc = 0x124180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124180u, 0x1D70E8u, 0x1D70F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D70F0u;
label_1d70f0:
    // 0x1d70f0: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d70f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d70f4: 0xa04001a8  sb          $zero, 0x1A8($v0)
    ctx->pc = 0x1d70f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 424), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d70f8: 0xc075f6c  jal         func_1D7DB0
    ctx->pc = 0x1D70F8u;
    SET_GPR_U32(ctx, 31, 0x1D7100u);
    ctx->pc = 0x1D7DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7DB0u, 0x1D70F8u, 0x1D7100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7100u;
label_1d7100:
    // 0x1d7100: 0xc0745e4  jal         func_1D1790
    ctx->pc = 0x1D7100u;
    SET_GPR_U32(ctx, 31, 0x1D7108u);
    ctx->pc = 0x1D1790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1790u, 0x1D7100u, 0x1D7108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7108u;
label_1d7108:
    // 0x1d7108: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d7108u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d710c: 0xc04fa98  jal         func_13EA60
    ctx->pc = 0x1D710Cu;
    SET_GPR_U32(ctx, 31, 0x1D7114u);
    ctx->pc = 0x13EA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA60u, 0x1D710Cu, 0x1D7114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7114u;
label_1d7114:
    // 0x1d7114: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x1D7114u;
    SET_GPR_U32(ctx, 31, 0x1D711Cu);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x1D7114u, 0x1D711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D711Cu;
label_1d711c:
    // 0x1d711c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d711cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7120: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d7120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d7124: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D712Cu;
    // 0x1d712c: 0x0  nop
    ctx->pc = 0x1d712cu;
    // NOP
    ctx->pc = 0x1d7130u;
}
