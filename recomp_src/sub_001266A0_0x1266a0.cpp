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

// Function: sub_001266A0
// Address: 0x1266a0 - 0x1266f0
void sub_001266A0_0x1266a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001266A0_0x1266a0");
#endif

    switch (ctx->pc) {
        case 0x1266c8u: goto label_1266c8;
        default: break;
    }

    ctx->pc = 0x1266a0u;

    // 0x1266a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1266a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1266a4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1266a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1266a8: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1266A8u;
    {
        const bool branch_taken_0x1266a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1266a8) {
            ctx->pc = 0x1266C8u;
            goto label_1266c8;
        }
    }
    ctx->pc = 0x1266B0u;
    // 0x1266b0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1266b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1266b4: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x1266b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x1266b8: 0x34630020  ori         $v1, $v1, 0x20
    ctx->pc = 0x1266b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1266bc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1266bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1266c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1266C0u;
    {
        const bool branch_taken_0x1266c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1266C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1266C0u;
        // 0x1266c4: 0xa423eec4  sh          $v1, -0x113C($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 4294962884), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1266c0) {
            ctx->pc = 0x1266DCu;
            goto label_1266dc;
        }
    }
    ctx->pc = 0x1266C8u;
label_1266c8:
    // 0x1266c8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1266c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1266cc: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x1266ccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x1266d0: 0x3063ffdf  andi        $v1, $v1, 0xFFDF
    ctx->pc = 0x1266d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65503);
    // 0x1266d4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1266d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1266d8: 0xa423eec4  sh          $v1, -0x113C($at)
    ctx->pc = 0x1266d8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
label_1266dc:
    // 0x1266dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1266DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1266DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1266E4u;
    // 0x1266e4: 0x0  nop
    ctx->pc = 0x1266e4u;
    // NOP
    // 0x1266e8: 0x0  nop
    ctx->pc = 0x1266e8u;
    // NOP
    // 0x1266ec: 0x0  nop
    ctx->pc = 0x1266ecu;
    // NOP
    ctx->pc = 0x1266f0u;
}
