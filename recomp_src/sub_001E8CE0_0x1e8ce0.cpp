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

// Function: sub_001E8CE0
// Address: 0x1e8ce0 - 0x1e8d70
void sub_001E8CE0_0x1e8ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E8CE0_0x1e8ce0");
#endif

    switch (ctx->pc) {
        case 0x1e8cfcu: goto label_1e8cfc;
        case 0x1e8d04u: goto label_1e8d04;
        case 0x1e8d2cu: goto label_1e8d2c;
        case 0x1e8d3cu: goto label_1e8d3c;
        case 0x1e8d50u: goto label_1e8d50;
        case 0x1e8d5cu: goto label_1e8d5c;
        default: break;
    }

    ctx->pc = 0x1e8ce0u;

    // 0x1e8ce0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e8ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e8ce4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e8ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e8ce8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1e8ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e8cec: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x1e8cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x1e8cf0: 0xa7a60028  sh          $a2, 0x28($sp)
    ctx->pc = 0x1e8cf0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 6));
    // 0x1e8cf4: 0xc054fbc  jal         func_153EF0
    ctx->pc = 0x1E8CF4u;
    SET_GPR_U32(ctx, 31, 0x1E8CFCu);
    ctx->pc = 0x153EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153EF0u, 0x1E8CF4u, 0x1E8CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8CFCu;
label_1e8cfc:
    // 0x1e8cfc: 0xc077d1c  jal         func_1DF470
    ctx->pc = 0x1E8CFCu;
    SET_GPR_U32(ctx, 31, 0x1E8D04u);
    ctx->pc = 0x1DF470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF470u, 0x1E8CFCu, 0x1E8D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8D04u;
label_1e8d04:
    // 0x1e8d04: 0x3c024350  lui         $v0, 0x4350
    ctx->pc = 0x1e8d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17232 << 16));
    // 0x1e8d08: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1e8d08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e8d0c: 0x3c02c248  lui         $v0, 0xC248
    ctx->pc = 0x1e8d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49736 << 16));
    // 0x1e8d10: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1e8d10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1e8d14: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1e8d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1e8d18: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x1e8d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x1e8d1c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1e8d1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1e8d20: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e8d20u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e8d24: 0xc057b9c  jal         func_15EE70
    ctx->pc = 0x1E8D24u;
    SET_GPR_U32(ctx, 31, 0x1E8D2Cu);
    ctx->pc = 0x15EE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EE70u, 0x1E8D24u, 0x1E8D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8D2Cu;
label_1e8d2c:
    // 0x1e8d2c: 0x93a40018  lbu         $a0, 0x18($sp)
    ctx->pc = 0x1e8d2cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e8d30: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x1e8d30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e8d34: 0xc07a35c  jal         func_1E8D70
    ctx->pc = 0x1E8D34u;
    SET_GPR_U32(ctx, 31, 0x1E8D3Cu);
    ctx->pc = 0x1E8D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8D70u, 0x1E8D34u, 0x1E8D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8D3Cu;
label_1e8d3c:
    // 0x1e8d3c: 0x97a20028  lhu         $v0, 0x28($sp)
    ctx->pc = 0x1e8d3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1e8d40: 0xa78289e0  sh          $v0, -0x7620($gp)
    ctx->pc = 0x1e8d40u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294937056), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e8d44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e8d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8d48: 0xc0579dc  jal         func_15E770
    ctx->pc = 0x1E8D48u;
    SET_GPR_U32(ctx, 31, 0x1E8D50u);
    ctx->pc = 0x15E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E770u, 0x1E8D48u, 0x1E8D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8D50u;
label_1e8d50:
    // 0x1e8d50: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e8d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e8d54: 0xc07a7e4  jal         func_1E9F90
    ctx->pc = 0x1E8D54u;
    SET_GPR_U32(ctx, 31, 0x1E8D5Cu);
    ctx->pc = 0x1E9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9F90u, 0x1E8D54u, 0x1E8D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8D5Cu;
label_1e8d5c:
    // 0x1e8d5c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e8d5cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8d60: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1e8d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e8d64: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8D6Cu;
    // 0x1e8d6c: 0x0  nop
    ctx->pc = 0x1e8d6cu;
    // NOP
    ctx->pc = 0x1e8d70u;
}
