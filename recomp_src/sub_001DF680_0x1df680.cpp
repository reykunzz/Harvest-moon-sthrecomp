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

// Function: sub_001DF680
// Address: 0x1df680 - 0x1df6f0
void sub_001DF680_0x1df680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF680_0x1df680");
#endif

    switch (ctx->pc) {
        case 0x1df6acu: goto label_1df6ac;
        case 0x1df6d4u: goto label_1df6d4;
        default: break;
    }

    ctx->pc = 0x1df680u;

    // 0x1df680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1df680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1df684: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1df684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1df688: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1df688u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df68c: 0x3c02c310  lui         $v0, 0xC310
    ctx->pc = 0x1df68cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49936 << 16));
    // 0x1df690: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1df690u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df694: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1df694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1df698: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x1df698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x1df69c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1df69cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df6a0: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df6a0u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df6a4: 0xc0547b0  jal         func_151EC0
    ctx->pc = 0x1DF6A4u;
    SET_GPR_U32(ctx, 31, 0x1DF6ACu);
    ctx->pc = 0x151EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151EC0u, 0x1DF6A4u, 0x1DF6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF6ACu;
label_1df6ac:
    // 0x1df6ac: 0x3c0247c3  lui         $v0, 0x47C3
    ctx->pc = 0x1df6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18371 << 16));
    // 0x1df6b0: 0x34424f80  ori         $v0, $v0, 0x4F80
    ctx->pc = 0x1df6b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20352);
    // 0x1df6b4: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1df6b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1df6b8: 0x3c02c378  lui         $v0, 0xC378
    ctx->pc = 0x1df6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50040 << 16));
    // 0x1df6bc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1df6bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1df6c0: 0x3c02c2e0  lui         $v0, 0xC2E0
    ctx->pc = 0x1df6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49888 << 16));
    // 0x1df6c4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1df6c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1df6c8: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1df6c8u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df6cc: 0xc054a88  jal         func_152A20
    ctx->pc = 0x1DF6CCu;
    SET_GPR_U32(ctx, 31, 0x1DF6D4u);
    ctx->pc = 0x152A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152A20u, 0x1DF6CCu, 0x1DF6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF6D4u;
label_1df6d4:
    // 0x1df6d4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1df6d4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1df6d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1df6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1df6dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DF6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DF6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DF6E4u;
    // 0x1df6e4: 0x0  nop
    ctx->pc = 0x1df6e4u;
    // NOP
    // 0x1df6e8: 0x0  nop
    ctx->pc = 0x1df6e8u;
    // NOP
    // 0x1df6ec: 0x0  nop
    ctx->pc = 0x1df6ecu;
    // NOP
    ctx->pc = 0x1df6f0u;
}
