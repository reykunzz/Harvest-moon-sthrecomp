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

// Function: sub_0021B310
// Address: 0x21b310 - 0x21b390
void sub_0021B310_0x21b310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B310_0x21b310");
#endif

    switch (ctx->pc) {
        case 0x21b32cu: goto label_21b32c;
        case 0x21b35cu: goto label_21b35c;
        case 0x21b378u: goto label_21b378;
        default: break;
    }

    ctx->pc = 0x21b310u;

    // 0x21b310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21b310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21b314: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21b314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21b318: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x21b318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x21b31c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x21b31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21b320: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x21b320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21b324: 0xc0864e4  jal         func_219390
    ctx->pc = 0x21B324u;
    SET_GPR_U32(ctx, 31, 0x21B32Cu);
    ctx->pc = 0x219390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219390u, 0x21B324u, 0x21B32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B32Cu;
label_21b32c:
    // 0x21b32c: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x21b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x21b330: 0x34425000  ori         $v0, $v0, 0x5000
    ctx->pc = 0x21b330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
    // 0x21b334: 0xaf8286d4  sw          $v0, -0x792C($gp)
    ctx->pc = 0x21b334u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936276), GPR_U32(ctx, 2));
    // 0x21b338: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x21b338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x21b33c: 0x344355d0  ori         $v1, $v0, 0x55D0
    ctx->pc = 0x21b33cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21968);
    // 0x21b340: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21b340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b344: 0xac4305c4  sw          $v1, 0x5C4($v0)
    ctx->pc = 0x21b344u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1476), GPR_U32(ctx, 3));
    // 0x21b348: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x21b348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x21b34c: 0x344557d0  ori         $a1, $v0, 0x57D0
    ctx->pc = 0x21b34cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22480);
    // 0x21b350: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x21b350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x21b354: 0xc04db6c  jal         func_136DB0
    ctx->pc = 0x21B354u;
    SET_GPR_U32(ctx, 31, 0x21B35Cu);
    ctx->pc = 0x136DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136DB0u, 0x21B354u, 0x21B35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B35Cu;
label_21b35c:
    // 0x21b35c: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x21b35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x21b360: 0x344557d0  ori         $a1, $v0, 0x57D0
    ctx->pc = 0x21b360u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22480);
    // 0x21b364: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21b364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21b368: 0x8c4605c4  lw          $a2, 0x5C4($v0)
    ctx->pc = 0x21b368u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1476)));
    // 0x21b36c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x21b36cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x21b370: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x21B370u;
    SET_GPR_U32(ctx, 31, 0x21B378u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x21B370u, 0x21B378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B378u;
label_21b378:
    // 0x21b378: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21b378u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21b37c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x21b37cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21b380: 0x3e00008  jr          $ra
    ctx->pc = 0x21B380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B388u;
    // 0x21b388: 0x0  nop
    ctx->pc = 0x21b388u;
    // NOP
    // 0x21b38c: 0x0  nop
    ctx->pc = 0x21b38cu;
    // NOP
    ctx->pc = 0x21b390u;
}
