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

// Function: sub_00179C80
// Address: 0x179c80 - 0x179cf0
void sub_00179C80_0x179c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179C80_0x179c80");
#endif

    switch (ctx->pc) {
        case 0x179c80u: goto label_179c80;
        case 0x179c84u: goto label_179c84;
        case 0x179c88u: goto label_179c88;
        case 0x179c8cu: goto label_179c8c;
        case 0x179c90u: goto label_179c90;
        case 0x179c94u: goto label_179c94;
        case 0x179c98u: goto label_179c98;
        case 0x179c9cu: goto label_179c9c;
        case 0x179ca0u: goto label_179ca0;
        case 0x179ca4u: goto label_179ca4;
        case 0x179ca8u: goto label_179ca8;
        case 0x179cacu: goto label_179cac;
        case 0x179cb0u: goto label_179cb0;
        case 0x179cb4u: goto label_179cb4;
        case 0x179cb8u: goto label_179cb8;
        case 0x179cbcu: goto label_179cbc;
        case 0x179cc0u: goto label_179cc0;
        case 0x179cc4u: goto label_179cc4;
        case 0x179cc8u: goto label_179cc8;
        case 0x179cccu: goto label_179ccc;
        case 0x179cd0u: goto label_179cd0;
        case 0x179cd4u: goto label_179cd4;
        case 0x179cd8u: goto label_179cd8;
        case 0x179cdcu: goto label_179cdc;
        case 0x179ce0u: goto label_179ce0;
        case 0x179ce4u: goto label_179ce4;
        case 0x179ce8u: goto label_179ce8;
        case 0x179cecu: goto label_179cec;
        default: break;
    }

    ctx->pc = 0x179c80u;

label_179c80:
    // 0x179c80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x179c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_179c84:
    // 0x179c84: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x179c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
label_179c88:
    // 0x179c88: 0x93838846  lbu         $v1, -0x77BA($gp)
    ctx->pc = 0x179c88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936646)));
label_179c8c:
    // 0x179c8c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x179c8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_179c90:
    // 0x179c90: 0x2065ffee  addi        $a1, $v1, -0x12
    ctx->pc = 0x179c90u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 3), (int32_t)4294967278, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
label_179c94:
    // 0x179c94: 0x2ca1003b  sltiu       $at, $a1, 0x3B
    ctx->pc = 0x179c94u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
label_179c98:
    // 0x179c98: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
label_179c9c:
    if (ctx->pc == 0x179C9Cu) {
        ctx->pc = 0x179CA0u;
        goto label_179ca0;
    }
    ctx->pc = 0x179C98u;
    {
        const bool branch_taken_0x179c98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x179c98) {
            ctx->pc = 0x179CDCu;
            goto label_179cdc;
        }
    }
    ctx->pc = 0x179CA0u;
label_179ca0:
    // 0x179ca0: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x179ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
label_179ca4:
    // 0x179ca4: 0x246454e0  addiu       $a0, $v1, 0x54E0
    ctx->pc = 0x179ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 21728));
label_179ca8:
    // 0x179ca8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x179ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_179cac:
    // 0x179cac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x179cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_179cb0:
    // 0x179cb0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x179cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_179cb4:
    // 0x179cb4: 0x600008  jr          $v1
label_179cb8:
    if (ctx->pc == 0x179CB8u) {
        ctx->pc = 0x179CBCu;
        goto label_179cbc;
    }
    ctx->pc = 0x179CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179CB4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x179CBCu;
label_179cbc:
    // 0x179cbc: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x179cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_179cc0:
    // 0x179cc0: 0xc0863a8  jal         func_218EA0
label_179cc4:
    if (ctx->pc == 0x179CC4u) {
        ctx->pc = 0x179CC8u;
        goto label_179cc8;
    }
    ctx->pc = 0x179CC0u;
    SET_GPR_U32(ctx, 31, 0x179CC8u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x179CC0u, 0x179CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179CC8u;
label_179cc8:
    // 0x179cc8: 0x10000004  b           . + 4 + (0x4 << 2)
label_179ccc:
    if (ctx->pc == 0x179CCCu) {
        ctx->pc = 0x179CD0u;
        goto label_179cd0;
    }
    ctx->pc = 0x179CC8u;
    {
        const bool branch_taken_0x179cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x179cc8) {
            ctx->pc = 0x179CDCu;
            goto label_179cdc;
        }
    }
    ctx->pc = 0x179CD0u;
label_179cd0:
    // 0x179cd0: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x179cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_179cd4:
    // 0x179cd4: 0xc0863a8  jal         func_218EA0
label_179cd8:
    if (ctx->pc == 0x179CD8u) {
        ctx->pc = 0x179CDCu;
        goto label_179cdc;
    }
    ctx->pc = 0x179CD4u;
    SET_GPR_U32(ctx, 31, 0x179CDCu);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x179CD4u, 0x179CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179CDCu;
label_179cdc:
    // 0x179cdc: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x179cdcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_179ce0:
    // 0x179ce0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x179ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_179ce4:
    // 0x179ce4: 0x3e00008  jr          $ra
label_179ce8:
    if (ctx->pc == 0x179CE8u) {
        ctx->pc = 0x179CECu;
        goto label_179cec;
    }
    ctx->pc = 0x179CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179CECu;
label_179cec:
    // 0x179cec: 0x0  nop
    ctx->pc = 0x179cecu;
    // NOP
    ctx->pc = 0x179cf0u;
}
