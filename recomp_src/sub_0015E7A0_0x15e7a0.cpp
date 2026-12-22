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

// Function: sub_0015E7A0
// Address: 0x15e7a0 - 0x15e810
void sub_0015E7A0_0x15e7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E7A0_0x15e7a0");
#endif

    switch (ctx->pc) {
        case 0x15e7d4u: goto label_15e7d4;
        case 0x15e7ecu: goto label_15e7ec;
        default: break;
    }

    ctx->pc = 0x15e7a0u;

    // 0x15e7a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15e7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15e7a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15e7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15e7a8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x15e7a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15e7ac: 0xa782887c  sh          $v0, -0x7784($gp)
    ctx->pc = 0x15e7acu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936700), (uint16_t)GPR_U32(ctx, 2));
    // 0x15e7b0: 0xaf808868  sw          $zero, -0x7798($gp)
    ctx->pc = 0x15e7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936680), GPR_U32(ctx, 0));
    // 0x15e7b4: 0xa7808880  sh          $zero, -0x7780($gp)
    ctx->pc = 0x15e7b4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936704), (uint16_t)GPR_U32(ctx, 0));
    // 0x15e7b8: 0xaf808848  sw          $zero, -0x77B8($gp)
    ctx->pc = 0x15e7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936648), GPR_U32(ctx, 0));
    // 0x15e7bc: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15e7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15e7c0: 0x2444dc40  addiu       $a0, $v0, -0x23C0
    ctx->pc = 0x15e7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958144));
    // 0x15e7c4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15e7c4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15e7c8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x15e7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15e7cc: 0xc045a5e  jal         func_116978
    ctx->pc = 0x15E7CCu;
    SET_GPR_U32(ctx, 31, 0x15E7D4u);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x15E7CCu, 0x15E7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E7D4u;
label_15e7d4:
    // 0x15e7d4: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15e7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15e7d8: 0x2444da10  addiu       $a0, $v0, -0x25F0
    ctx->pc = 0x15e7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957584));
    // 0x15e7dc: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x15e7dcu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x15e7e0: 0x24060230  addiu       $a2, $zero, 0x230
    ctx->pc = 0x15e7e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 560));
    // 0x15e7e4: 0xc045a5e  jal         func_116978
    ctx->pc = 0x15E7E4u;
    SET_GPR_U32(ctx, 31, 0x15E7ECu);
    ctx->pc = 0x116978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116978u, 0x15E7E4u, 0x15E7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E7ECu;
label_15e7ec:
    // 0x15e7ec: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x15e7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x15e7f0: 0xa383884c  sb          $v1, -0x77B4($gp)
    ctx->pc = 0x15e7f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936652), (uint8_t)GPR_U32(ctx, 3));
    // 0x15e7f4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15e7f4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e7f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x15e7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x15e7fc: 0x3e00008  jr          $ra
    ctx->pc = 0x15E7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E7FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E804u;
    // 0x15e804: 0x0  nop
    ctx->pc = 0x15e804u;
    // NOP
    // 0x15e808: 0x0  nop
    ctx->pc = 0x15e808u;
    // NOP
    // 0x15e80c: 0x0  nop
    ctx->pc = 0x15e80cu;
    // NOP
    ctx->pc = 0x15e810u;
}
