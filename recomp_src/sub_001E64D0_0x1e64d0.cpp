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

// Function: sub_001E64D0
// Address: 0x1e64d0 - 0x1e6560
void sub_001E64D0_0x1e64d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E64D0_0x1e64d0");
#endif

    switch (ctx->pc) {
        case 0x1e64e0u: goto label_1e64e0;
        case 0x1e651cu: goto label_1e651c;
        case 0x1e6528u: goto label_1e6528;
        case 0x1e6530u: goto label_1e6530;
        case 0x1e6538u: goto label_1e6538;
        case 0x1e6540u: goto label_1e6540;
        case 0x1e654cu: goto label_1e654c;
        default: break;
    }

    ctx->pc = 0x1e64d0u;

    // 0x1e64d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e64d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e64d4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e64d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e64d8: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x1E64D8u;
    SET_GPR_U32(ctx, 31, 0x1E64E0u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x1E64D8u, 0x1E64E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E64E0u;
label_1e64e0:
    // 0x1e64e0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e64e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e64e4: 0x24030041  addiu       $v1, $zero, 0x41
    ctx->pc = 0x1e64e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x1e64e8: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E64E8u;
    {
        const bool branch_taken_0x1e64e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e64e8) {
            ctx->pc = 0x1E6530u;
            goto label_1e6530;
        }
    }
    ctx->pc = 0x1E64F0u;
    // 0x1e64f0: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x1e64f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x1e64f4: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E64F4u;
    {
        const bool branch_taken_0x1e64f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e64f4) {
            ctx->pc = 0x1E651Cu;
            goto label_1e651c;
        }
    }
    ctx->pc = 0x1E64FCu;
    // 0x1e64fc: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x1e64fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1e6500: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E6500u;
    {
        const bool branch_taken_0x1e6500 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e6500) {
            ctx->pc = 0x1E654Cu;
            goto label_1e654c;
        }
    }
    ctx->pc = 0x1E6508u;
    // 0x1e6508: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x1e6508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1e650c: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1E650Cu;
    {
        const bool branch_taken_0x1e650c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e650c) {
            ctx->pc = 0x1E654Cu;
            goto label_1e654c;
        }
    }
    ctx->pc = 0x1E6514u;
    // 0x1e6514: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1E6514u;
    {
        const bool branch_taken_0x1e6514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6514) {
            ctx->pc = 0x1E6540u;
            goto label_1e6540;
        }
    }
    ctx->pc = 0x1E651Cu;
label_1e651c:
    // 0x1e651c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1e651cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1e6520: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E6520u;
    SET_GPR_U32(ctx, 31, 0x1E6528u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E6520u, 0x1E6528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6528u;
label_1e6528:
    // 0x1e6528: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E6528u;
    {
        const bool branch_taken_0x1e6528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6528) {
            ctx->pc = 0x1E654Cu;
            goto label_1e654c;
        }
    }
    ctx->pc = 0x1E6530u;
label_1e6530:
    // 0x1e6530: 0xc07a0a4  jal         func_1E8290
    ctx->pc = 0x1E6530u;
    SET_GPR_U32(ctx, 31, 0x1E6538u);
    ctx->pc = 0x1E8290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8290u, 0x1E6530u, 0x1E6538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6538u;
label_1e6538:
    // 0x1e6538: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E6538u;
    {
        const bool branch_taken_0x1e6538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6538) {
            ctx->pc = 0x1E654Cu;
            goto label_1e654c;
        }
    }
    ctx->pc = 0x1E6540u;
label_1e6540:
    // 0x1e6540: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x1e6540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1e6544: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E6544u;
    SET_GPR_U32(ctx, 31, 0x1E654Cu);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E6544u, 0x1E654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E654Cu;
label_1e654c:
    // 0x1e654c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e654cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6550: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e6550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e6554: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E655Cu;
    // 0x1e655c: 0x0  nop
    ctx->pc = 0x1e655cu;
    // NOP
    ctx->pc = 0x1e6560u;
}
