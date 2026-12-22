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

// Function: sub_00126EA0
// Address: 0x126ea0 - 0x126ef0
void sub_00126EA0_0x126ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126EA0_0x126ea0");
#endif

    switch (ctx->pc) {
        case 0x126ec8u: goto label_126ec8;
        default: break;
    }

    ctx->pc = 0x126ea0u;

    // 0x126ea0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x126ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x126ea4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x126ea4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x126ea8: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x126EA8u;
    {
        const bool branch_taken_0x126ea8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x126ea8) {
            ctx->pc = 0x126EC8u;
            goto label_126ec8;
        }
    }
    ctx->pc = 0x126EB0u;
    // 0x126eb0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126eb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126eb4: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x126eb4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x126eb8: 0x34630100  ori         $v1, $v1, 0x100
    ctx->pc = 0x126eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)256);
    // 0x126ebc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126ec0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x126EC0u;
    {
        const bool branch_taken_0x126ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126EC0u;
        // 0x126ec4: 0xa423eec4  sh          $v1, -0x113C($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 4294962884), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126ec0) {
            ctx->pc = 0x126EDCu;
            goto label_126edc;
        }
    }
    ctx->pc = 0x126EC8u;
label_126ec8:
    // 0x126ec8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126ecc: 0x9423eec4  lhu         $v1, -0x113C($at)
    ctx->pc = 0x126eccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x26EEC4u));
    // 0x126ed0: 0x3063feff  andi        $v1, $v1, 0xFEFF
    ctx->pc = 0x126ed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65279);
    // 0x126ed4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126ed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126ed8: 0xa423eec4  sh          $v1, -0x113C($at)
    ctx->pc = 0x126ed8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26EEC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26EEC4u, _value); } while (0);
label_126edc:
    // 0x126edc: 0x3e00008  jr          $ra
    ctx->pc = 0x126EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126EE4u;
    // 0x126ee4: 0x0  nop
    ctx->pc = 0x126ee4u;
    // NOP
    // 0x126ee8: 0x0  nop
    ctx->pc = 0x126ee8u;
    // NOP
    // 0x126eec: 0x0  nop
    ctx->pc = 0x126eecu;
    // NOP
    ctx->pc = 0x126ef0u;
}
