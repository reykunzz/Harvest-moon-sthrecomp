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

// Function: sub_001A0960
// Address: 0x1a0960 - 0x1a09d0
void sub_001A0960_0x1a0960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0960_0x1a0960");
#endif

    switch (ctx->pc) {
        case 0x1a0970u: goto label_1a0970;
        case 0x1a0994u: goto label_1a0994;
        case 0x1a09acu: goto label_1a09ac;
        case 0x1a09b4u: goto label_1a09b4;
        case 0x1a09bcu: goto label_1a09bc;
        default: break;
    }

    ctx->pc = 0x1a0960u;

    // 0x1a0960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0964: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1a0964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1a0968: 0xc059d88  jal         func_167620
    ctx->pc = 0x1A0968u;
    SET_GPR_U32(ctx, 31, 0x1A0970u);
    ctx->pc = 0x167620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167620u, 0x1A0968u, 0x1A0970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0970u;
label_1a0970:
    // 0x1a0970: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A0970u;
    {
        const bool branch_taken_0x1a0970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0970) {
            ctx->pc = 0x1A09C0u;
            goto label_1a09c0;
        }
    }
    ctx->pc = 0x1A0978u;
    // 0x1a0978: 0x3c0200a3  lui         $v0, 0xA3
    ctx->pc = 0x1a0978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)163 << 16));
    // 0x1a097c: 0x3445a000  ori         $a1, $v0, 0xA000
    ctx->pc = 0x1a097cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x1a0980: 0x3c0200a3  lui         $v0, 0xA3
    ctx->pc = 0x1a0980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)163 << 16));
    // 0x1a0984: 0x34469000  ori         $a2, $v0, 0x9000
    ctx->pc = 0x1a0984u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x1a0988: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0988u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a098c: 0xc054bb4  jal         func_152ED0
    ctx->pc = 0x1A098Cu;
    SET_GPR_U32(ctx, 31, 0x1A0994u);
    ctx->pc = 0x152ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152ED0u, 0x1A098Cu, 0x1A0994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0994u;
label_1a0994:
    // 0x1a0994: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1a0994u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1a0998: 0x24050094  addiu       $a1, $zero, 0x94
    ctx->pc = 0x1a0998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x1a099c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1a099cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1a09a0: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1a09a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1a09a4: 0xc054bd0  jal         func_152F40
    ctx->pc = 0x1A09A4u;
    SET_GPR_U32(ctx, 31, 0x1A09ACu);
    ctx->pc = 0x152F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F40u, 0x1A09A4u, 0x1A09ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A09ACu;
label_1a09ac:
    // 0x1a09ac: 0xc059b00  jal         func_166C00
    ctx->pc = 0x1A09ACu;
    SET_GPR_U32(ctx, 31, 0x1A09B4u);
    ctx->pc = 0x166C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C00u, 0x1A09ACu, 0x1A09B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A09B4u;
label_1a09b4:
    // 0x1a09b4: 0xc0584b8  jal         func_1612E0
    ctx->pc = 0x1A09B4u;
    SET_GPR_U32(ctx, 31, 0x1A09BCu);
    ctx->pc = 0x1612E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1612E0u, 0x1A09B4u, 0x1A09BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A09BCu;
label_1a09bc:
    // 0x1a09bc: 0xa7808860  sh          $zero, -0x77A0($gp)
    ctx->pc = 0x1a09bcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936672), (uint16_t)GPR_U32(ctx, 0));
label_1a09c0:
    // 0x1a09c0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1a09c0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a09c4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1a09c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a09c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A09C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A09C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A09D0u;
}
