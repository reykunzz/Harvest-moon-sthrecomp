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

// Function: sub_002232E0
// Address: 0x2232e0 - 0x223360
void sub_002232E0_0x2232e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002232E0_0x2232e0");
#endif

    switch (ctx->pc) {
        case 0x22331cu: goto label_22331c;
        case 0x223324u: goto label_223324;
        case 0x22332cu: goto label_22332c;
        case 0x223334u: goto label_223334;
        case 0x22333cu: goto label_22333c;
        case 0x223344u: goto label_223344;
        default: break;
    }

    ctx->pc = 0x2232e0u;

    // 0x2232e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2232e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2232e4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x2232e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x2232e8: 0x8f838b9c  lw          $v1, -0x7464($gp)
    ctx->pc = 0x2232e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937500)));
    // 0x2232ec: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x2232ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2232f0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2232f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2232f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2232f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2232f8: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2232F8u;
    {
        const bool branch_taken_0x2232f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2232f8) {
            ctx->pc = 0x22333Cu;
            goto label_22333c;
        }
    }
    ctx->pc = 0x223300u;
    // 0x223300: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x223300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223304: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x223304u;
    {
        const bool branch_taken_0x223304 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x223304) {
            ctx->pc = 0x22332Cu;
            goto label_22332c;
        }
    }
    ctx->pc = 0x22330Cu;
    // 0x22330c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22330Cu;
    {
        const bool branch_taken_0x22330c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22330c) {
            ctx->pc = 0x22331Cu;
            goto label_22331c;
        }
    }
    ctx->pc = 0x223314u;
    // 0x223314: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x223314u;
    {
        const bool branch_taken_0x223314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223314) {
            ctx->pc = 0x223344u;
            goto label_223344;
        }
    }
    ctx->pc = 0x22331Cu;
label_22331c:
    // 0x22331c: 0xc088cd8  jal         func_223360
    ctx->pc = 0x22331Cu;
    SET_GPR_U32(ctx, 31, 0x223324u);
    ctx->pc = 0x223360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223360u, 0x22331Cu, 0x223324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223324u;
label_223324:
    // 0x223324: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x223324u;
    {
        const bool branch_taken_0x223324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223324) {
            ctx->pc = 0x223344u;
            goto label_223344;
        }
    }
    ctx->pc = 0x22332Cu;
label_22332c:
    // 0x22332c: 0xc088d34  jal         func_2234D0
    ctx->pc = 0x22332Cu;
    SET_GPR_U32(ctx, 31, 0x223334u);
    ctx->pc = 0x2234D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2234D0u, 0x22332Cu, 0x223334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223334u;
label_223334:
    // 0x223334: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x223334u;
    {
        const bool branch_taken_0x223334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x223334) {
            ctx->pc = 0x223344u;
            goto label_223344;
        }
    }
    ctx->pc = 0x22333Cu;
label_22333c:
    // 0x22333c: 0xc088d64  jal         func_223590
    ctx->pc = 0x22333Cu;
    SET_GPR_U32(ctx, 31, 0x223344u);
    ctx->pc = 0x223590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223590u, 0x22333Cu, 0x223344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223344u;
label_223344:
    // 0x223344: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x223344u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x223348: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x223348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22334c: 0x3e00008  jr          $ra
    ctx->pc = 0x22334Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22334Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223354u;
    // 0x223354: 0x0  nop
    ctx->pc = 0x223354u;
    // NOP
    // 0x223358: 0x0  nop
    ctx->pc = 0x223358u;
    // NOP
    // 0x22335c: 0x0  nop
    ctx->pc = 0x22335cu;
    // NOP
    ctx->pc = 0x223360u;
}
