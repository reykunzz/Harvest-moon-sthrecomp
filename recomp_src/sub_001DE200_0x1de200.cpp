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

// Function: sub_001DE200
// Address: 0x1de200 - 0x1de2a0
void sub_001DE200_0x1de200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE200_0x1de200");
#endif

    switch (ctx->pc) {
        case 0x1de220u: goto label_1de220;
        case 0x1de254u: goto label_1de254;
        default: break;
    }

    ctx->pc = 0x1de200u;

    // 0x1de200: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1de200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1de204: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1de204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1de208: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de20c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x1de20cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x1de210: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x1de210u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x1de214: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1de214u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1de218: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1DE218u;
    {
        const bool branch_taken_0x1de218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de218) {
            ctx->pc = 0x1DE260u;
            goto label_1de260;
        }
    }
    ctx->pc = 0x1DE220u;
label_1de220:
    // 0x1de220: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1de220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1de224: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1de224u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1de228: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1de228u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de22c: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x1de22cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de230: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1de230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1de234: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1de234u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1de238: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1de238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1de23c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1de23cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1de240: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1de240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1de244: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1de244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1de248: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1de248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de24c: 0xc056f98  jal         func_15BE60
    ctx->pc = 0x1DE24Cu;
    SET_GPR_U32(ctx, 31, 0x1DE254u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1DE24Cu, 0x1DE254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE254u;
label_1de254:
    // 0x1de254: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1de254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1de258: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1de258u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1de25c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1de25cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1de260:
    // 0x1de260: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1de260u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1de264: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1de264u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1de268: 0x87a30028  lh          $v1, 0x28($sp)
    ctx->pc = 0x1de268u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1de26c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1de26cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1de270: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1de270u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1de274: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1de274u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1de278: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1DE278u;
    {
        const bool branch_taken_0x1de278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de278) {
            ctx->pc = 0x1DE220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de220;
        }
    }
    ctx->pc = 0x1DE280u;
    // 0x1de280: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1de280u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de284: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de288: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1de288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1de28c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE294u;
    // 0x1de294: 0x0  nop
    ctx->pc = 0x1de294u;
    // NOP
    // 0x1de298: 0x0  nop
    ctx->pc = 0x1de298u;
    // NOP
    // 0x1de29c: 0x0  nop
    ctx->pc = 0x1de29cu;
    // NOP
    ctx->pc = 0x1de2a0u;
}
