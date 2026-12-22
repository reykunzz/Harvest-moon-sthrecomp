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

// Function: sub_0012E6B0
// Address: 0x12e6b0 - 0x12e700
void sub_0012E6B0_0x12e6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012E6B0_0x12e6b0");
#endif

    switch (ctx->pc) {
        case 0x12e6e4u: goto label_12e6e4;
        default: break;
    }

    ctx->pc = 0x12e6b0u;

    // 0x12e6b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12e6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12e6b4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x12e6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x12e6b8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12e6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12e6bc: 0x2463f640  addiu       $v1, $v1, -0x9C0
    ctx->pc = 0x12e6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964800));
    // 0x12e6c0: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x12e6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x26F644u));
    // 0x12e6c4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x12E6C4u;
    {
        const bool branch_taken_0x12e6c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e6c4) {
            ctx->pc = 0x12E6F0u;
            goto label_12e6f0;
        }
    }
    ctx->pc = 0x12E6CCu;
    // 0x12e6cc: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12e6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12e6d0: 0x2445f640  addiu       $a1, $v0, -0x9C0
    ctx->pc = 0x12e6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964800));
    // 0x12e6d4: 0x8f8487c0  lw          $a0, -0x7840($gp)
    ctx->pc = 0x12e6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936512)));
    // 0x12e6d8: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x12e6d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x12e6dc: 0xc04b1a8  jal         func_12C6A0
    ctx->pc = 0x12E6DCu;
    SET_GPR_U32(ctx, 31, 0x12E6E4u);
    ctx->pc = 0x12C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C6A0u, 0x12E6DCu, 0x12E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E6E4u;
label_12e6e4:
    // 0x12e6e4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12e6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12e6e8: 0x2463f640  addiu       $v1, $v1, -0x9C0
    ctx->pc = 0x12e6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964800));
    // 0x12e6ec: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x12e6ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26F644u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26F644u, _value); } while (0);
label_12e6f0:
    // 0x12e6f0: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x12e6f0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e6f4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x12e6f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12e6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x12E6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E700u;
}
