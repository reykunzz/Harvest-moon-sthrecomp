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

// Function: sub_001DEC20
// Address: 0x1dec20 - 0x1dec80
void sub_001DEC20_0x1dec20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEC20_0x1dec20");
#endif

    switch (ctx->pc) {
        case 0x1dec58u: goto label_1dec58;
        case 0x1dec6cu: goto label_1dec6c;
        default: break;
    }

    ctx->pc = 0x1dec20u;

    // 0x1dec20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dec20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dec24: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1dec24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1dec28: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1dec28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x1dec2c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x1dec2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x1dec30: 0xe7ac0028  swc1        $f12, 0x28($sp)
    ctx->pc = 0x1dec30u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1dec34: 0xe7ad0030  swc1        $f13, 0x30($sp)
    ctx->pc = 0x1dec34u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1dec38: 0xe7ae0038  swc1        $f14, 0x38($sp)
    ctx->pc = 0x1dec38u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x1dec3c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1dec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dec40: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1dec40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dec44: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x1dec44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1dec48: 0xc7ad0030  lwc1        $f13, 0x30($sp)
    ctx->pc = 0x1dec48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1dec4c: 0xc7ae0038  lwc1        $f14, 0x38($sp)
    ctx->pc = 0x1dec4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1dec50: 0xc055044  jal         func_154110
    ctx->pc = 0x1DEC50u;
    SET_GPR_U32(ctx, 31, 0x1DEC58u);
    ctx->pc = 0x154110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154110u, 0x1DEC50u, 0x1DEC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEC58u;
label_1dec58:
    // 0x1dec58: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1dec58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dec5c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1dec5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dec60: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x1dec60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dec64: 0xc0550a4  jal         func_154290
    ctx->pc = 0x1DEC64u;
    SET_GPR_U32(ctx, 31, 0x1DEC6Cu);
    ctx->pc = 0x154290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154290u, 0x1DEC64u, 0x1DEC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEC6Cu;
label_1dec6c:
    // 0x1dec6c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1dec6cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dec70: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1dec70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1dec74: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEC7Cu;
    // 0x1dec7c: 0x0  nop
    ctx->pc = 0x1dec7cu;
    // NOP
    ctx->pc = 0x1dec80u;
}
