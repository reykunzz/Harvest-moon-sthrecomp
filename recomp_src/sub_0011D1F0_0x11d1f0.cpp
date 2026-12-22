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

// Function: sub_0011D1F0
// Address: 0x11d1f0 - 0x11d240
void sub_0011D1F0_0x11d1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011D1F0_0x11d1f0");
#endif

    switch (ctx->pc) {
        case 0x11d210u: goto label_11d210;
        case 0x11d218u: goto label_11d218;
        case 0x11d22cu: goto label_11d22c;
        default: break;
    }

    ctx->pc = 0x11d1f0u;

    // 0x11d1f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11d1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11d1f4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x11D1F4u;
    {
        const bool branch_taken_0x11d1f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D1F4u;
        // 0x11d1f8: 0x7fbf0000  sq          $ra, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d1f4) {
            ctx->pc = 0x11D218u;
            goto label_11d218;
        }
    }
    ctx->pc = 0x11D1FCu;
    // 0x11d1fc: 0x8f848714  lw          $a0, -0x78EC($gp)
    ctx->pc = 0x11d1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936340)));
    // 0x11d200: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x11d200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d204: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x11d204u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d208: 0xc047cc8  jal         func_11F320
    ctx->pc = 0x11D208u;
    SET_GPR_U32(ctx, 31, 0x11D210u);
    ctx->pc = 0x11D20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D208u;
    // 0x11d20c: 0x70003e28  paddub      $a3, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F320u, 0x11D208u, 0x11D210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D210u;
label_11d210:
    // 0x11d210: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x11D210u;
    {
        const bool branch_taken_0x11d210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D210u;
        // 0x11d214: 0x7bbf0000  lq          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d210) {
            ctx->pc = 0x11D230u;
            goto label_11d230;
        }
    }
    ctx->pc = 0x11D218u;
label_11d218:
    // 0x11d218: 0x8f848710  lw          $a0, -0x78F0($gp)
    ctx->pc = 0x11d218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936336)));
    // 0x11d21c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x11d21cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d220: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x11d220u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x11d224: 0xc047cc8  jal         func_11F320
    ctx->pc = 0x11D224u;
    SET_GPR_U32(ctx, 31, 0x11D22Cu);
    ctx->pc = 0x11D228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D224u;
    // 0x11d228: 0x70003e28  paddub      $a3, $zero, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F320u, 0x11D224u, 0x11D22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D22Cu;
label_11d22c:
    // 0x11d22c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x11d22cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_11d230:
    // 0x11d230: 0x3e00008  jr          $ra
    ctx->pc = 0x11D230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D230u;
        // 0x11d234: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D238u;
    // 0x11d238: 0x0  nop
    ctx->pc = 0x11d238u;
    // NOP
    // 0x11d23c: 0x0  nop
    ctx->pc = 0x11d23cu;
    // NOP
    ctx->pc = 0x11d240u;
}
