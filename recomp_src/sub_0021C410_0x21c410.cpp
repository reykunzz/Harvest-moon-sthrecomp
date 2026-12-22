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

// Function: sub_0021C410
// Address: 0x21c410 - 0x21c490
void sub_0021C410_0x21c410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C410_0x21c410");
#endif

    switch (ctx->pc) {
        case 0x21c444u: goto label_21c444;
        case 0x21c460u: goto label_21c460;
        case 0x21c47cu: goto label_21c47c;
        default: break;
    }

    ctx->pc = 0x21c410u;

    // 0x21c410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21c410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21c414: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x21c414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x21c418: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x21c418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x21c41c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x21c41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c420: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x21c420u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x21c424: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21c424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21c428: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x21c428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x21c42c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x21c42cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x21c430: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21c430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21c434: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x21c434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21c438: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x21c438u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x21c43c: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x21C43Cu;
    SET_GPR_U32(ctx, 31, 0x21C444u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x21C43Cu, 0x21C444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C444u;
label_21c444:
    // 0x21c444: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c448: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21c448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c44c: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x21c44cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c450: 0x24650038  addiu       $a1, $v1, 0x38
    ctx->pc = 0x21c450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x21c454: 0x24460040  addiu       $a2, $v0, 0x40
    ctx->pc = 0x21c454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x21c458: 0xc087124  jal         func_21C490
    ctx->pc = 0x21C458u;
    SET_GPR_U32(ctx, 31, 0x21C460u);
    ctx->pc = 0x21C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C490u, 0x21C458u, 0x21C460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C460u;
label_21c460:
    // 0x21c460: 0x8f8386d4  lw          $v1, -0x792C($gp)
    ctx->pc = 0x21c460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c464: 0x8f8286d4  lw          $v0, -0x792C($gp)
    ctx->pc = 0x21c464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936276)));
    // 0x21c468: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x21c468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21c46c: 0x24650034  addiu       $a1, $v1, 0x34
    ctx->pc = 0x21c46cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    // 0x21c470: 0x2446003c  addiu       $a2, $v0, 0x3C
    ctx->pc = 0x21c470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x21c474: 0xc087160  jal         func_21C580
    ctx->pc = 0x21C474u;
    SET_GPR_U32(ctx, 31, 0x21C47Cu);
    ctx->pc = 0x21C580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C580u, 0x21C474u, 0x21C47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C47Cu;
label_21c47c:
    // 0x21c47c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x21c47cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c480: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21c480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21c484: 0x3e00008  jr          $ra
    ctx->pc = 0x21C484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C48Cu;
    // 0x21c48c: 0x0  nop
    ctx->pc = 0x21c48cu;
    // NOP
    ctx->pc = 0x21c490u;
}
