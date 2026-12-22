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

// Function: sub_001D7700
// Address: 0x1d7700 - 0x1d7750
void sub_001D7700_0x1d7700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7700_0x1d7700");
#endif

    switch (ctx->pc) {
        case 0x1d7740u: goto label_1d7740;
        default: break;
    }

    ctx->pc = 0x1d7700u;

    // 0x1d7700: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d7700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d7704: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d7704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d7708: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x1d7708u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x1d770c: 0xe7ac0018  swc1        $f12, 0x18($sp)
    ctx->pc = 0x1d770cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1d7710: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x1d7710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x1d7714: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x1d7714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x1d7718: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x1d7718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x1d771c: 0xa3a80038  sb          $t0, 0x38($sp)
    ctx->pc = 0x1d771cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 8));
    // 0x1d7720: 0x87a40010  lh          $a0, 0x10($sp)
    ctx->pc = 0x1d7720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d7724: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x1d7724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d7728: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x1d7728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d772c: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x1d772cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d7730: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x1d7730u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d7734: 0x93a80038  lbu         $t0, 0x38($sp)
    ctx->pc = 0x1d7734u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d7738: 0xc075dd4  jal         func_1D7750
    ctx->pc = 0x1D7738u;
    SET_GPR_U32(ctx, 31, 0x1D7740u);
    ctx->pc = 0x1D7750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7750u, 0x1D7738u, 0x1D7740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7740u;
label_1d7740:
    // 0x1d7740: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d7740u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7744: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1d7744u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d7748: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7750u;
}
