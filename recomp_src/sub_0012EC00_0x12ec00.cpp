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

// Function: sub_0012EC00
// Address: 0x12ec00 - 0x12ec70
void sub_0012EC00_0x12ec00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EC00_0x12ec00");
#endif

    switch (ctx->pc) {
        case 0x12ec20u: goto label_12ec20;
        case 0x12ec38u: goto label_12ec38;
        default: break;
    }

    ctx->pc = 0x12ec00u;

    // 0x12ec00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12ec00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12ec04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12ec04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12ec08: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x12ec08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x12ec0c: 0xe7ac0020  swc1        $f12, 0x20($sp)
    ctx->pc = 0x12ec0cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x12ec10: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x12ec10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x12ec14: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x12ec14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x12ec18: 0xc047406  jal         func_11D018
    ctx->pc = 0x12EC18u;
    SET_GPR_U32(ctx, 31, 0x12EC20u);
    ctx->pc = 0x11D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D018u, 0x12EC18u, 0x12EC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EC20u;
label_12ec20:
    // 0x12ec20: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x12ec20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12ec24: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x12ec24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x12ec28: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x12ec28u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x12ec2c: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x12ec2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x12ec30: 0xc04ba24  jal         func_12E890
    ctx->pc = 0x12EC30u;
    SET_GPR_U32(ctx, 31, 0x12EC38u);
    ctx->pc = 0x12E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E890u, 0x12EC30u, 0x12EC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EC38u;
label_12ec38:
    // 0x12ec38: 0x3c0342fe  lui         $v1, 0x42FE
    ctx->pc = 0x12ec38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17150 << 16));
    // 0x12ec3c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12ec3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12ec40: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x12ec40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12ec44: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12ec44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12ec48: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12ec48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12ec4c: 0x2463f740  addiu       $v1, $v1, -0x8C0
    ctx->pc = 0x12ec4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965056));
    // 0x12ec50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ec50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ec54: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x12ec54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x12ec58: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12ec58u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ec5c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x12ec5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12ec60: 0x3e00008  jr          $ra
    ctx->pc = 0x12EC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EC68u;
    // 0x12ec68: 0x0  nop
    ctx->pc = 0x12ec68u;
    // NOP
    // 0x12ec6c: 0x0  nop
    ctx->pc = 0x12ec6cu;
    // NOP
    ctx->pc = 0x12ec70u;
}
