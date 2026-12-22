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

// Function: sub_001039A0
// Address: 0x1039a0 - 0x1039d8
void sub_001039A0_0x1039a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001039A0_0x1039a0");
#endif

    switch (ctx->pc) {
        case 0x1039b8u: goto label_1039b8;
        case 0x1039c8u: goto label_1039c8;
        default: break;
    }

    ctx->pc = 0x1039a0u;

    // 0x1039a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1039a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1039a4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1039a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1039a8: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1039A8u;
    {
        const bool branch_taken_0x1039a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1039ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1039A8u;
        // 0x1039ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1039a8) {
            ctx->pc = 0x1039C8u;
            goto label_1039c8;
        }
    }
    ctx->pc = 0x1039B0u;
    // 0x1039b0: 0xc040e2e  jal         func_1038B8
    ctx->pc = 0x1039B0u;
    SET_GPR_U32(ctx, 31, 0x1039B8u);
    ctx->pc = 0x1039B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1039B0u;
    // 0x1039b4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038B8u, 0x1039B0u, 0x1039B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1039B8u;
label_1039b8:
    // 0x1039b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1039b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1039bc: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1039bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1039c0: 0x8040e2e  j           func_1038B8
    ctx->pc = 0x1039C0u;
    ctx->pc = 0x1039C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1039C0u;
    // 0x1039c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038B8u;
    sub_001038B8_0x1038b8(rdram, ctx, runtime); return;
    ctx->pc = 0x1039C8u;
label_1039c8:
    // 0x1039c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1039c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1039cc: 0x8040e2e  j           func_1038B8
    ctx->pc = 0x1039CCu;
    ctx->pc = 0x1039D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1039CCu;
    // 0x1039d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038B8u;
    sub_001038B8_0x1038b8(rdram, ctx, runtime); return;
    ctx->pc = 0x1039D4u;
    // 0x1039d4: 0x0  nop
    ctx->pc = 0x1039d4u;
    // NOP
    ctx->pc = 0x1039d8u;
}
