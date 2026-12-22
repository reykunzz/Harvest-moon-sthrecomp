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

// Function: sub_0018AEF0
// Address: 0x18aef0 - 0x18af60
void sub_0018AEF0_0x18aef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018AEF0_0x18aef0");
#endif

    switch (ctx->pc) {
        case 0x18af28u: goto label_18af28;
        case 0x18af40u: goto label_18af40;
        default: break;
    }

    ctx->pc = 0x18aef0u;

    // 0x18aef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18aef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18aef4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x18aef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x18aef8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18aef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18aefc: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x18aefcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x18af00: 0x3c010086  lui         $at, 0x86
    ctx->pc = 0x18af00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)134 << 16));
    // 0x18af04: 0x8c229fc0  lw          $v0, -0x6040($at)
    ctx->pc = 0x18af04u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x859FC0u));
    // 0x18af08: 0x30430800  andi        $v1, $v0, 0x800
    ctx->pc = 0x18af08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x18af0c: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x18af0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x18af10: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18AF10u;
    {
        const bool branch_taken_0x18af10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x18af10) {
            ctx->pc = 0x18AF28u;
            goto label_18af28;
        }
    }
    ctx->pc = 0x18AF18u;
    // 0x18af18: 0x240200f8  addiu       $v0, $zero, 0xF8
    ctx->pc = 0x18af18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x18af1c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x18af1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18af20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18AF20u;
    {
        const bool branch_taken_0x18af20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18af20) {
            ctx->pc = 0x18AF30u;
            goto label_18af30;
        }
    }
    ctx->pc = 0x18AF28u;
label_18af28:
    // 0x18af28: 0x240200f6  addiu       $v0, $zero, 0xF6
    ctx->pc = 0x18af28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 246));
    // 0x18af2c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x18af2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_18af30:
    // 0x18af30: 0x93a40028  lbu         $a0, 0x28($sp)
    ctx->pc = 0x18af30u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18af34: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x18af34u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x18af38: 0xc062c20  jal         func_18B080
    ctx->pc = 0x18AF38u;
    SET_GPR_U32(ctx, 31, 0x18AF40u);
    ctx->pc = 0x18B080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B080u, 0x18AF38u, 0x18AF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AF40u;
label_18af40:
    // 0x18af40: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x18af40u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18af44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18af44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18af48: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x18af48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x18af4c: 0x3e00008  jr          $ra
    ctx->pc = 0x18AF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AF54u;
    // 0x18af54: 0x0  nop
    ctx->pc = 0x18af54u;
    // NOP
    // 0x18af58: 0x0  nop
    ctx->pc = 0x18af58u;
    // NOP
    // 0x18af5c: 0x0  nop
    ctx->pc = 0x18af5cu;
    // NOP
    ctx->pc = 0x18af60u;
}
