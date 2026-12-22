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

// Function: sub_0012F270
// Address: 0x12f270 - 0x12f2d0
void sub_0012F270_0x12f270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F270_0x12f270");
#endif

    switch (ctx->pc) {
        case 0x12f2a0u: goto label_12f2a0;
        case 0x12f2a8u: goto label_12f2a8;
        case 0x12f2bcu: goto label_12f2bc;
        default: break;
    }

    ctx->pc = 0x12f270u;

    // 0x12f270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12f270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12f274: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12f274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12f278: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x12f278u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x12f27c: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x12f27cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12f280: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x12f280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x12f284: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12F284u;
    {
        const bool branch_taken_0x12f284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f284) {
            ctx->pc = 0x12F2A8u;
            goto label_12f2a8;
        }
    }
    ctx->pc = 0x12F28Cu;
    // 0x12f28c: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x12f28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x12f290: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12f290u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f294: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x12f294u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f298: 0xc04bee4  jal         func_12FB90
    ctx->pc = 0x12F298u;
    SET_GPR_U32(ctx, 31, 0x12F2A0u);
    ctx->pc = 0x12FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FB90u, 0x12F298u, 0x12F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F2A0u;
label_12f2a0:
    // 0x12f2a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12F2A0u;
    {
        const bool branch_taken_0x12f2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f2a0) {
            ctx->pc = 0x12F2BCu;
            goto label_12f2bc;
        }
    }
    ctx->pc = 0x12F2A8u;
label_12f2a8:
    // 0x12f2a8: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x12f2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x12f2ac: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x12f2acu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12f2b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x12f2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f2b4: 0xc04bee4  jal         func_12FB90
    ctx->pc = 0x12F2B4u;
    SET_GPR_U32(ctx, 31, 0x12F2BCu);
    ctx->pc = 0x12FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FB90u, 0x12F2B4u, 0x12F2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F2BCu;
label_12f2bc:
    // 0x12f2bc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12f2bcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f2c0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12f2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12f2c4: 0x3e00008  jr          $ra
    ctx->pc = 0x12F2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F2CCu;
    // 0x12f2cc: 0x0  nop
    ctx->pc = 0x12f2ccu;
    // NOP
    ctx->pc = 0x12f2d0u;
}
