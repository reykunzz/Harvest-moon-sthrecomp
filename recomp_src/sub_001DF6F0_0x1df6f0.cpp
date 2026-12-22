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

// Function: sub_001DF6F0
// Address: 0x1df6f0 - 0x1df760
void sub_001DF6F0_0x1df6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF6F0_0x1df6f0");
#endif

    switch (ctx->pc) {
        case 0x1df71cu: goto label_1df71c;
        case 0x1df744u: goto label_1df744;
        default: break;
    }

    ctx->pc = 0x1df6f0u;

    // 0x1df6f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1df6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1df6f4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1df6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1df6f8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df6f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df6fc: 0x3c024310  lui         $v0, 0x4310
    ctx->pc = 0x1df6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17168 << 16));
    // 0x1df700: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1df700u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df704: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1df704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1df708: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1df708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1df70c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1df70cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df710: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df710u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df714: 0xc0547b0  jal         func_151EC0
    ctx->pc = 0x1DF714u;
    SET_GPR_U32(ctx, 31, 0x1DF71Cu);
    ctx->pc = 0x151EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151EC0u, 0x1DF714u, 0x1DF71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF71Cu;
label_1df71c:
    // 0x1df71c: 0x3c02c378  lui         $v0, 0xC378
    ctx->pc = 0x1df71cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50040 << 16));
    // 0x1df720: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df720u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df724: 0x3c02432c  lui         $v0, 0x432C
    ctx->pc = 0x1df724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17196 << 16));
    // 0x1df728: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1df728u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df72c: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1df72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1df730: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x1df730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x1df734: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1df734u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df738: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df738u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df73c: 0xc054a88  jal         func_152A20
    ctx->pc = 0x1DF73Cu;
    SET_GPR_U32(ctx, 31, 0x1DF744u);
    ctx->pc = 0x152A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152A20u, 0x1DF73Cu, 0x1DF744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF744u;
label_1df744:
    // 0x1df744: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1df744u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df748: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1df748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1df74c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF74Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF754u;
    // 0x1df754: 0x0  nop
    ctx->pc = 0x1df754u;
    // NOP
    // 0x1df758: 0x0  nop
    ctx->pc = 0x1df758u;
    // NOP
    // 0x1df75c: 0x0  nop
    ctx->pc = 0x1df75cu;
    // NOP
    ctx->pc = 0x1df760u;
}
