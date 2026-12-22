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

// Function: sub_0012EC70
// Address: 0x12ec70 - 0x12ecc0
void sub_0012EC70_0x12ec70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EC70_0x12ec70");
#endif

    switch (ctx->pc) {
        case 0x12ec88u: goto label_12ec88;
        default: break;
    }

    ctx->pc = 0x12ec70u;

    // 0x12ec70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12ec70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12ec74: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12ec74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12ec78: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x12ec78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x12ec7c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x12ec7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12ec80: 0xc04b9c0  jal         func_12E700
    ctx->pc = 0x12EC80u;
    SET_GPR_U32(ctx, 31, 0x12EC88u);
    ctx->pc = 0x12E700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12E700u, 0x12EC80u, 0x12EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EC88u;
label_12ec88:
    // 0x12ec88: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12ec88u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12ec8c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x12ec8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12ec90: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12ec90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12ec94: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12ec94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12ec98: 0x2463f740  addiu       $v1, $v1, -0x8C0
    ctx->pc = 0x12ec98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965056));
    // 0x12ec9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ec9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12eca0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x12eca0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x12eca4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12eca4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12eca8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12eca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12ecac: 0x3e00008  jr          $ra
    ctx->pc = 0x12ECACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ECACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12ECB4u;
    // 0x12ecb4: 0x0  nop
    ctx->pc = 0x12ecb4u;
    // NOP
    // 0x12ecb8: 0x0  nop
    ctx->pc = 0x12ecb8u;
    // NOP
    // 0x12ecbc: 0x0  nop
    ctx->pc = 0x12ecbcu;
    // NOP
    ctx->pc = 0x12ecc0u;
}
