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

// Function: sub_001DE160
// Address: 0x1de160 - 0x1de200
void sub_001DE160_0x1de160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE160_0x1de160");
#endif

    switch (ctx->pc) {
        case 0x1de180u: goto label_1de180;
        case 0x1de1b4u: goto label_1de1b4;
        default: break;
    }

    ctx->pc = 0x1de160u;

    // 0x1de160: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1de160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1de164: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1de164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1de168: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de16c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x1de16cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x1de170: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x1de170u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x1de174: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1de174u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1de178: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1DE178u;
    {
        const bool branch_taken_0x1de178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de178) {
            ctx->pc = 0x1DE1C0u;
            goto label_1de1c0;
        }
    }
    ctx->pc = 0x1DE180u;
label_1de180:
    // 0x1de180: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1de180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1de184: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1de184u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1de188: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1de188u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de18c: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x1de18cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de190: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1de190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1de194: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1de194u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1de198: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1de198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1de19c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1de19cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1de1a0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1de1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1de1a4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1de1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1de1a8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1de1a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de1ac: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1DE1ACu;
    SET_GPR_U32(ctx, 31, 0x1DE1B4u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1DE1ACu, 0x1DE1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE1B4u;
label_1de1b4:
    // 0x1de1b4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1de1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1de1b8: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1de1b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1de1bc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1de1bcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1de1c0:
    // 0x1de1c0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1de1c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1de1c4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1de1c4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1de1c8: 0x87a30028  lh          $v1, 0x28($sp)
    ctx->pc = 0x1de1c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de1cc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1de1ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1de1d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1de1d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1de1d4: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1de1d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1de1d8: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1DE1D8u;
    {
        const bool branch_taken_0x1de1d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de1d8) {
            ctx->pc = 0x1DE180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de180;
        }
    }
    ctx->pc = 0x1DE1E0u;
    // 0x1de1e0: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1de1e0u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de1e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de1e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de1e8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1de1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1de1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE1F4u;
    // 0x1de1f4: 0x0  nop
    ctx->pc = 0x1de1f4u;
    // NOP
    // 0x1de1f8: 0x0  nop
    ctx->pc = 0x1de1f8u;
    // NOP
    // 0x1de1fc: 0x0  nop
    ctx->pc = 0x1de1fcu;
    // NOP
    ctx->pc = 0x1de200u;
}
