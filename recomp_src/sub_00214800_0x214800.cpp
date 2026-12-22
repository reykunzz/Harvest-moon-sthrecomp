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

// Function: sub_00214800
// Address: 0x214800 - 0x214850
void sub_00214800_0x214800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214800_0x214800");
#endif

    switch (ctx->pc) {
        case 0x21481cu: goto label_21481c;
        default: break;
    }

    ctx->pc = 0x214800u;

    // 0x214800: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x214800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x214804: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x214804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x214808: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x214808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21480c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x21480cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x214810: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x214810u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x214814: 0xc050610  jal         func_141840
    ctx->pc = 0x214814u;
    SET_GPR_U32(ctx, 31, 0x21481Cu);
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x214814u, 0x21481Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21481Cu;
label_21481c:
    // 0x21481c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21481cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214820: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x214820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x214824: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x214824u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x214828: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x214828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21482c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x21482cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x214830: 0x2442f340  addiu       $v0, $v0, -0xCC0
    ctx->pc = 0x214830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964032));
    // 0x214834: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x214834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x214838: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x214838u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21483c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x21483cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214840: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x214840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214844: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x214844u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x214848: 0x3e00008  jr          $ra
    ctx->pc = 0x214848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214850u;
}
