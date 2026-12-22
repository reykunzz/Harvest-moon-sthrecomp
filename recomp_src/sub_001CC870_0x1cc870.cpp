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

// Function: sub_001CC870
// Address: 0x1cc870 - 0x1cc8f0
void sub_001CC870_0x1cc870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC870_0x1cc870");
#endif

    switch (ctx->pc) {
        case 0x1cc890u: goto label_1cc890;
        case 0x1cc8b0u: goto label_1cc8b0;
        default: break;
    }

    ctx->pc = 0x1cc870u;

    // 0x1cc870: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cc874: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1cc874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1cc878: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cc878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cc87c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x1cc87cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cc880: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x1cc880u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x1cc884: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1cc884u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cc888: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CC888u;
    {
        const bool branch_taken_0x1cc888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc888) {
            ctx->pc = 0x1CC8C0u;
            goto label_1cc8c0;
        }
    }
    ctx->pc = 0x1CC890u;
label_1cc890:
    // 0x1cc890: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x1cc890u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cc894: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1cc894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cc898: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1cc898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cc89c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cc89cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cc8a0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1cc8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1cc8a4: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1cc8a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cc8a8: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1CC8A8u;
    SET_GPR_U32(ctx, 31, 0x1CC8B0u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1CC8A8u, 0x1CC8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC8B0u;
label_1cc8b0:
    // 0x1cc8b0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1cc8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cc8b4: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1cc8b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1cc8b8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1cc8b8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1cc8bc: 0x0  nop
    ctx->pc = 0x1cc8bcu;
    // NOP
label_1cc8c0:
    // 0x1cc8c0: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1cc8c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cc8c4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1cc8c4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1cc8c8: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x1cc8c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cc8cc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1cc8ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1cc8d0: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1cc8d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1cc8d4: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1CC8D4u;
    {
        const bool branch_taken_0x1cc8d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc8d4) {
            ctx->pc = 0x1CC890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc890;
        }
    }
    ctx->pc = 0x1CC8DCu;
    // 0x1cc8dc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1cc8dcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc8e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cc8e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc8e4: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cc8e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cc8e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC8F0u;
}
