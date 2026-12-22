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

// Function: sub_0021F6C0
// Address: 0x21f6c0 - 0x21f720
void sub_0021F6C0_0x21f6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F6C0_0x21f6c0");
#endif

    switch (ctx->pc) {
        case 0x21f6d4u: goto label_21f6d4;
        case 0x21f704u: goto label_21f704;
        default: break;
    }

    ctx->pc = 0x21f6c0u;

    // 0x21f6c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21f6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21f6c4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x21f6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x21f6c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21f6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21f6cc: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x21F6CCu;
    SET_GPR_U32(ctx, 31, 0x21F6D4u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x21F6CCu, 0x21F6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F6D4u;
label_21f6d4:
    // 0x21f6d4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21f6d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f6d8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x21f6d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21f6dc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x21f6dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21f6e0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x21F6E0u;
    {
        const bool branch_taken_0x21f6e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f6e0) {
            ctx->pc = 0x21F704u;
            goto label_21f704;
        }
    }
    ctx->pc = 0x21F6E8u;
    // 0x21f6e8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x21f6e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21f6ec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x21f6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21f6f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21f6f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21f6f4: 0x8f8286e0  lw          $v0, -0x7920($gp)
    ctx->pc = 0x21f6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936288)));
    // 0x21f6f8: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x21f6f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x21f6fc: 0xc087fb0  jal         func_21FEC0
    ctx->pc = 0x21F6FCu;
    SET_GPR_U32(ctx, 31, 0x21F704u);
    ctx->pc = 0x21FEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FEC0u, 0x21F6FCu, 0x21F704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F704u;
label_21f704:
    // 0x21f704: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x21f704u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f708: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f70c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21f70cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21f710: 0x3e00008  jr          $ra
    ctx->pc = 0x21F710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F718u;
    // 0x21f718: 0x0  nop
    ctx->pc = 0x21f718u;
    // NOP
    // 0x21f71c: 0x0  nop
    ctx->pc = 0x21f71cu;
    // NOP
    ctx->pc = 0x21f720u;
}
