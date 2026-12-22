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

// Function: sub_001E61A0
// Address: 0x1e61a0 - 0x1e6270
void sub_001E61A0_0x1e61a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E61A0_0x1e61a0");
#endif

    switch (ctx->pc) {
        case 0x1e61b0u: goto label_1e61b0;
        case 0x1e61e8u: goto label_1e61e8;
        case 0x1e61f4u: goto label_1e61f4;
        case 0x1e61fcu: goto label_1e61fc;
        case 0x1e621cu: goto label_1e621c;
        case 0x1e6238u: goto label_1e6238;
        case 0x1e6240u: goto label_1e6240;
        case 0x1e6248u: goto label_1e6248;
        case 0x1e6254u: goto label_1e6254;
        default: break;
    }

    ctx->pc = 0x1e61a0u;

    // 0x1e61a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e61a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e61a4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e61a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e61a8: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E61A8u;
    SET_GPR_U32(ctx, 31, 0x1E61B0u);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E61A8u, 0x1E61B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E61B0u;
label_1e61b0:
    // 0x1e61b0: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x1e61b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1e61b4: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E61B4u;
    {
        const bool branch_taken_0x1e61b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e61b4) {
            ctx->pc = 0x1E61FCu;
            goto label_1e61fc;
        }
    }
    ctx->pc = 0x1E61BCu;
    // 0x1e61bc: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x1e61bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1e61c0: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E61C0u;
    {
        const bool branch_taken_0x1e61c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e61c0) {
            ctx->pc = 0x1E61E8u;
            goto label_1e61e8;
        }
    }
    ctx->pc = 0x1E61C8u;
    // 0x1e61c8: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x1e61c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1e61cc: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E61CCu;
    {
        const bool branch_taken_0x1e61cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e61cc) {
            ctx->pc = 0x1E61E8u;
            goto label_1e61e8;
        }
    }
    ctx->pc = 0x1E61D4u;
    // 0x1e61d4: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x1e61d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1e61d8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E61D8u;
    {
        const bool branch_taken_0x1e61d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e61d8) {
            ctx->pc = 0x1E61E8u;
            goto label_1e61e8;
        }
    }
    ctx->pc = 0x1E61E0u;
    // 0x1e61e0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1E61E0u;
    {
        const bool branch_taken_0x1e61e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e61e0) {
            ctx->pc = 0x1E6240u;
            goto label_1e6240;
        }
    }
    ctx->pc = 0x1E61E8u;
label_1e61e8:
    // 0x1e61e8: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1e61e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1e61ec: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E61ECu;
    SET_GPR_U32(ctx, 31, 0x1E61F4u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E61ECu, 0x1E61F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E61F4u;
label_1e61f4:
    // 0x1e61f4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1E61F4u;
    {
        const bool branch_taken_0x1e61f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e61f4) {
            ctx->pc = 0x1E6254u;
            goto label_1e6254;
        }
    }
    ctx->pc = 0x1E61FCu;
label_1e61fc:
    // 0x1e61fc: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1e61fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e6200: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6204: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e6204u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e6208: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e620c: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e620cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e6210: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e6210u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e6214: 0xc079fd0  jal         func_1E7F40
    ctx->pc = 0x1E6214u;
    SET_GPR_U32(ctx, 31, 0x1E621Cu);
    ctx->pc = 0x1E7F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F40u, 0x1E6214u, 0x1E621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E621Cu;
label_1e621c:
    // 0x1e621c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e621cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6220: 0xac40004c  sw          $zero, 0x4C($v0)
    ctx->pc = 0x1e6220u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 0));
    // 0x1e6224: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e6224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e6228: 0x244400c8  addiu       $a0, $v0, 0xC8
    ctx->pc = 0x1e6228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 200));
    // 0x1e622c: 0x24053bf0  addiu       $a1, $zero, 0x3BF0
    ctx->pc = 0x1e622cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15344));
    // 0x1e6230: 0xc07f6e8  jal         func_1FDBA0
    ctx->pc = 0x1E6230u;
    SET_GPR_U32(ctx, 31, 0x1E6238u);
    ctx->pc = 0x1FDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBA0u, 0x1E6230u, 0x1E6238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6238u;
label_1e6238:
    // 0x1e6238: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E6238u;
    {
        const bool branch_taken_0x1e6238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6238) {
            ctx->pc = 0x1E6254u;
            goto label_1e6254;
        }
    }
    ctx->pc = 0x1E6240u;
label_1e6240:
    // 0x1e6240: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x1E6240u;
    SET_GPR_U32(ctx, 31, 0x1E6248u);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x1E6240u, 0x1E6248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6248u;
label_1e6248:
    // 0x1e6248: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e6248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e624c: 0xc07a13c  jal         func_1E84F0
    ctx->pc = 0x1E624Cu;
    SET_GPR_U32(ctx, 31, 0x1E6254u);
    ctx->pc = 0x1E84F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E84F0u, 0x1E624Cu, 0x1E6254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6254u;
label_1e6254:
    // 0x1e6254: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e6254u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6258: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e6258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e625c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E625Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E625Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6264u;
    // 0x1e6264: 0x0  nop
    ctx->pc = 0x1e6264u;
    // NOP
    // 0x1e6268: 0x0  nop
    ctx->pc = 0x1e6268u;
    // NOP
    // 0x1e626c: 0x0  nop
    ctx->pc = 0x1e626cu;
    // NOP
    ctx->pc = 0x1e6270u;
}
