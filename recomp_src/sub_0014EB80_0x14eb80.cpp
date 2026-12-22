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

// Function: sub_0014EB80
// Address: 0x14eb80 - 0x14ebe0
void sub_0014EB80_0x14eb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014EB80_0x14eb80");
#endif

    switch (ctx->pc) {
        case 0x14eb90u: goto label_14eb90;
        case 0x14eb9cu: goto label_14eb9c;
        case 0x14ebb8u: goto label_14ebb8;
        case 0x14ebc4u: goto label_14ebc4;
        default: break;
    }

    ctx->pc = 0x14eb80u;

    // 0x14eb80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14eb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14eb84: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x14eb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x14eb88: 0xc053acc  jal         func_14EB30
    ctx->pc = 0x14EB88u;
    SET_GPR_U32(ctx, 31, 0x14EB90u);
    ctx->pc = 0x14EB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14EB30u, 0x14EB88u, 0x14EB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB90u;
label_14eb90:
    // 0x14eb90: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x14eb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x14eb94: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x14EB94u;
    SET_GPR_U32(ctx, 31, 0x14EB9Cu);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x14EB94u, 0x14EB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB9Cu;
label_14eb9c:
    // 0x14eb9c: 0x93838944  lbu         $v1, -0x76BC($gp)
    ctx->pc = 0x14eb9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936900)));
    // 0x14eba0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x14eba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x14eba4: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x14EBA4u;
    {
        const bool branch_taken_0x14eba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14eba4) {
            ctx->pc = 0x14EBC4u;
            goto label_14ebc4;
        }
    }
    ctx->pc = 0x14EBACu;
    // 0x14ebac: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x14ebacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x14ebb0: 0xc07fe44  jal         func_1FF910
    ctx->pc = 0x14EBB0u;
    SET_GPR_U32(ctx, 31, 0x14EBB8u);
    ctx->pc = 0x1FF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF910u, 0x14EBB0u, 0x14EBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EBB8u;
label_14ebb8:
    // 0x14ebb8: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x14ebb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x14ebbc: 0xc07fe44  jal         func_1FF910
    ctx->pc = 0x14EBBCu;
    SET_GPR_U32(ctx, 31, 0x14EBC4u);
    ctx->pc = 0x1FF910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF910u, 0x14EBBCu, 0x14EBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EBC4u;
label_14ebc4:
    // 0x14ebc4: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x14ebc4u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14ebc8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x14ebc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14ebcc: 0x3e00008  jr          $ra
    ctx->pc = 0x14EBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EBCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14EBD4u;
    // 0x14ebd4: 0x0  nop
    ctx->pc = 0x14ebd4u;
    // NOP
    // 0x14ebd8: 0x0  nop
    ctx->pc = 0x14ebd8u;
    // NOP
    // 0x14ebdc: 0x0  nop
    ctx->pc = 0x14ebdcu;
    // NOP
    ctx->pc = 0x14ebe0u;
}
