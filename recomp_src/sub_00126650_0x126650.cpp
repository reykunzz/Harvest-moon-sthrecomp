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

// Function: sub_00126650
// Address: 0x126650 - 0x1266a0
void sub_00126650_0x126650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126650_0x126650");
#endif

    switch (ctx->pc) {
        case 0x126678u: goto label_126678;
        default: break;
    }

    ctx->pc = 0x126650u;

    // 0x126650: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x126650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x126654: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x126654u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x126658: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x126658u;
    {
        const bool branch_taken_0x126658 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x126658) {
            ctx->pc = 0x126678u;
            goto label_126678;
        }
    }
    ctx->pc = 0x126660u;
    // 0x126660: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126664: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x126664u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x126668: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x126668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x12666c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12666cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126670: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x126670u;
    {
        const bool branch_taken_0x126670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126670u;
        // 0x126674: 0xa423eec4  sh          $v1, -0x113C($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 4294962884), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126670) {
            ctx->pc = 0x12668Cu;
            goto label_12668c;
        }
    }
    ctx->pc = 0x126678u;
label_126678:
    // 0x126678: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x12667c: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x12667cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x126680: 0x3063fffb  andi        $v1, $v1, 0xFFFB
    ctx->pc = 0x126680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65531);
    // 0x126684: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126684u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126688: 0xa423eec4  sh          $v1, -0x113C($at)
    ctx->pc = 0x126688u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
label_12668c:
    // 0x12668c: 0x3e00008  jr          $ra
    ctx->pc = 0x12668Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12668Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126694u;
    // 0x126694: 0x0  nop
    ctx->pc = 0x126694u;
    // NOP
    // 0x126698: 0x0  nop
    ctx->pc = 0x126698u;
    // NOP
    // 0x12669c: 0x0  nop
    ctx->pc = 0x12669cu;
    // NOP
    ctx->pc = 0x1266a0u;
}
