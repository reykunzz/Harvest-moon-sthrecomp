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

// Function: sub_001C9400
// Address: 0x1c9400 - 0x1c9470
void sub_001C9400_0x1c9400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9400_0x1c9400");
#endif

    ctx->pc = 0x1c9400u;

    // 0x1c9400: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9404: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c9404u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c9408: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x1c9408u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c940c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c940cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9410: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C9410u;
    {
        const bool branch_taken_0x1c9410 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c9410) {
            ctx->pc = 0x1C9460u;
            goto label_1c9460;
        }
    }
    ctx->pc = 0x1C9418u;
    // 0x1c9418: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c941c: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c941cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c9420: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x1c9420u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x1c9424: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c9424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c9428: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1C9428u;
    {
        const bool branch_taken_0x1c9428 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9428) {
            ctx->pc = 0x1C9460u;
            goto label_1c9460;
        }
    }
    ctx->pc = 0x1C9430u;
    // 0x1c9430: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x1c9430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x1c9434: 0x8c239fc0  lw          $v1, -0x6040($at)
    ctx->pc = 0x1c9434u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859FC0u));
    // 0x1c9438: 0x30640100  andi        $a0, $v1, 0x100
    ctx->pc = 0x1c9438u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x1c943c: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1c943cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c9440: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9440u;
    {
        const bool branch_taken_0x1c9440 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c9440) {
            ctx->pc = 0x1C9460u;
            goto label_1c9460;
        }
    }
    ctx->pc = 0x1C9448u;
    // 0x1c9448: 0x3c034507  lui         $v1, 0x4507
    ctx->pc = 0x1c9448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17671 << 16));
    // 0x1c944c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c944cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c9450: 0x0  nop
    ctx->pc = 0x1c9450u;
    // NOP
    // 0x1c9454: 0xe7808ad4  swc1        $f0, -0x752C($gp)
    ctx->pc = 0x1c9454u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937300), bits); }
    // 0x1c9458: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1c9458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c945c: 0xa3838aa8  sb          $v1, -0x7558($gp)
    ctx->pc = 0x1c945cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937256), (uint8_t)GPR_U32(ctx, 3));
label_1c9460:
    // 0x1c9460: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9468u;
    // 0x1c9468: 0x0  nop
    ctx->pc = 0x1c9468u;
    // NOP
    // 0x1c946c: 0x0  nop
    ctx->pc = 0x1c946cu;
    // NOP
    ctx->pc = 0x1c9470u;
}
