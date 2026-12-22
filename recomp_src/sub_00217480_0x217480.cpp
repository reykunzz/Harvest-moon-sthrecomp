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

// Function: sub_00217480
// Address: 0x217480 - 0x2174e0
void sub_00217480_0x217480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217480_0x217480");
#endif

    switch (ctx->pc) {
        case 0x217490u: goto label_217490;
        case 0x2174b8u: goto label_2174b8;
        default: break;
    }

    ctx->pc = 0x217480u;

    // 0x217480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x217480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x217484: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x217484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x217488: 0xc077d0c  jal         func_1DF430
    ctx->pc = 0x217488u;
    SET_GPR_U32(ctx, 31, 0x217490u);
    ctx->pc = 0x1DF430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF430u, 0x217488u, 0x217490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217490u;
label_217490:
    // 0x217490: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x217490u;
    {
        const bool branch_taken_0x217490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x217490) {
            ctx->pc = 0x2174CCu;
            goto label_2174cc;
        }
    }
    ctx->pc = 0x217498u;
    // 0x217498: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x217498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x21749c: 0x9063000b  lbu         $v1, 0xB($v1)
    ctx->pc = 0x21749cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x2174a0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2174a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2174a4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2174A4u;
    {
        const bool branch_taken_0x2174a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2174a4) {
            ctx->pc = 0x2174C0u;
            goto label_2174c0;
        }
    }
    ctx->pc = 0x2174ACu;
    // 0x2174ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2174acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2174b0: 0xc0865d4  jal         func_219750
    ctx->pc = 0x2174B0u;
    SET_GPR_U32(ctx, 31, 0x2174B8u);
    ctx->pc = 0x219750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219750u, 0x2174B0u, 0x2174B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2174B8u;
label_2174b8:
    // 0x2174b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2174B8u;
    {
        const bool branch_taken_0x2174b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2174b8) {
            ctx->pc = 0x2174CCu;
            goto label_2174cc;
        }
    }
    ctx->pc = 0x2174C0u;
label_2174c0:
    // 0x2174c0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x2174c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2174c4: 0x8f838b80  lw          $v1, -0x7480($gp)
    ctx->pc = 0x2174c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937472)));
    // 0x2174c8: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x2174c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_2174cc:
    // 0x2174cc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x2174ccu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2174d0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2174d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2174d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2174D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2174D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2174DCu;
    // 0x2174dc: 0x0  nop
    ctx->pc = 0x2174dcu;
    // NOP
    ctx->pc = 0x2174e0u;
}
