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

// Function: sub_001CC8F0
// Address: 0x1cc8f0 - 0x1cc990
void sub_001CC8F0_0x1cc8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC8F0_0x1cc8f0");
#endif

    switch (ctx->pc) {
        case 0x1cc910u: goto label_1cc910;
        case 0x1cc930u: goto label_1cc930;
        case 0x1cc950u: goto label_1cc950;
        default: break;
    }

    ctx->pc = 0x1cc8f0u;

    // 0x1cc8f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cc8f4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1cc8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1cc8f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cc8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cc8fc: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x1cc8fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x1cc900: 0xa7a50028  sh          $a1, 0x28($sp)
    ctx->pc = 0x1cc900u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 5));
    // 0x1cc904: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1cc904u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cc908: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1CC908u;
    {
        const bool branch_taken_0x1cc908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc908) {
            ctx->pc = 0x1CC960u;
            goto label_1cc960;
        }
    }
    ctx->pc = 0x1CC910u;
label_1cc910:
    // 0x1cc910: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x1cc910u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cc914: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1cc914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cc918: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1cc918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cc91c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cc91cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cc920: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1cc920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1cc924: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1cc924u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cc928: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1CC928u;
    SET_GPR_U32(ctx, 31, 0x1CC930u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1CC928u, 0x1CC930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC930u;
label_1cc930:
    // 0x1cc930: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x1cc930u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cc934: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1cc934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cc938: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1cc938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cc93c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cc93cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cc940: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1cc940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1cc944: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1cc944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1cc948: 0xc056f98  jal         func_15BE60
    ctx->pc = 0x1CC948u;
    SET_GPR_U32(ctx, 31, 0x1CC950u);
    ctx->pc = 0x15BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BE60u, 0x1CC948u, 0x1CC950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC950u;
label_1cc950:
    // 0x1cc950: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1cc950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cc954: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1cc954u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1cc958: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1cc958u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1cc95c: 0x0  nop
    ctx->pc = 0x1cc95cu;
    // NOP
label_1cc960:
    // 0x1cc960: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1cc960u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cc964: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1cc964u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1cc968: 0x97a30028  lhu         $v1, 0x28($sp)
    ctx->pc = 0x1cc968u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cc96c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x1cc96cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1cc970: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1cc970u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1cc974: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1CC974u;
    {
        const bool branch_taken_0x1cc974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc974) {
            ctx->pc = 0x1CC910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc910;
        }
    }
    ctx->pc = 0x1CC97Cu;
    // 0x1cc97c: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1cc97cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc980: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cc980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc984: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cc984u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cc988: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC990u;
}
