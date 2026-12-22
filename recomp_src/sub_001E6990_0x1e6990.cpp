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

// Function: sub_001E6990
// Address: 0x1e6990 - 0x1e6a20
void sub_001E6990_0x1e6990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6990_0x1e6990");
#endif

    switch (ctx->pc) {
        case 0x1e69a0u: goto label_1e69a0;
        case 0x1e69f4u: goto label_1e69f4;
        case 0x1e69fcu: goto label_1e69fc;
        default: break;
    }

    ctx->pc = 0x1e6990u;

    // 0x1e6990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6994: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e6994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e6998: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x1E6998u;
    SET_GPR_U32(ctx, 31, 0x1E69A0u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x1E6998u, 0x1E69A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E69A0u;
label_1e69a0:
    // 0x1e69a0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e69a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e69a4: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x1e69a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1e69a8: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E69A8u;
    {
        const bool branch_taken_0x1e69a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e69a8) {
            ctx->pc = 0x1E6A08u;
            goto label_1e6a08;
        }
    }
    ctx->pc = 0x1E69B0u;
    // 0x1e69b0: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1e69b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1e69b4: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E69B4u;
    {
        const bool branch_taken_0x1e69b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e69b4) {
            ctx->pc = 0x1E6A08u;
            goto label_1e6a08;
        }
    }
    ctx->pc = 0x1E69BCu;
    // 0x1e69bc: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x1e69bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1e69c0: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E69C0u;
    {
        const bool branch_taken_0x1e69c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e69c0) {
            ctx->pc = 0x1E6A08u;
            goto label_1e6a08;
        }
    }
    ctx->pc = 0x1E69C8u;
    // 0x1e69c8: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1e69c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1e69cc: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1E69CCu;
    {
        const bool branch_taken_0x1e69cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e69cc) {
            ctx->pc = 0x1E6A08u;
            goto label_1e6a08;
        }
    }
    ctx->pc = 0x1E69D4u;
    // 0x1e69d4: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x1e69d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1e69d8: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E69D8u;
    {
        const bool branch_taken_0x1e69d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e69d8) {
            ctx->pc = 0x1E6A08u;
            goto label_1e6a08;
        }
    }
    ctx->pc = 0x1E69E0u;
    // 0x1e69e0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1e69e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e69e4: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E69E4u;
    {
        const bool branch_taken_0x1e69e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e69e4) {
            ctx->pc = 0x1E6A08u;
            goto label_1e6a08;
        }
    }
    ctx->pc = 0x1E69ECu;
    // 0x1e69ec: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x1E69ECu;
    {
        const bool branch_taken_0x1e69ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e69ec) {
            ctx->pc = 0x1E69F4u;
            goto label_1e69f4;
        }
    }
    ctx->pc = 0x1E69F4u;
label_1e69f4:
    // 0x1e69f4: 0xc07f6fc  jal         func_1FDBF0
    ctx->pc = 0x1E69F4u;
    SET_GPR_U32(ctx, 31, 0x1E69FCu);
    ctx->pc = 0x1FDBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBF0u, 0x1E69F4u, 0x1E69FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E69FCu;
label_1e69fc:
    // 0x1e69fc: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x1e69fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x1e6a00: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e6a00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6a04: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e6a04u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e6a08:
    // 0x1e6a08: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e6a08u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6a0c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e6a0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e6a10: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6A18u;
    // 0x1e6a18: 0x0  nop
    ctx->pc = 0x1e6a18u;
    // NOP
    // 0x1e6a1c: 0x0  nop
    ctx->pc = 0x1e6a1cu;
    // NOP
    ctx->pc = 0x1e6a20u;
}
