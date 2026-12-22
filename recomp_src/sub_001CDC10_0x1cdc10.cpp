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

// Function: sub_001CDC10
// Address: 0x1cdc10 - 0x1cdc90
void sub_001CDC10_0x1cdc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CDC10_0x1cdc10");
#endif

    switch (ctx->pc) {
        case 0x1cdc40u: goto label_1cdc40;
        case 0x1cdc6cu: goto label_1cdc6c;
        case 0x1cdc78u: goto label_1cdc78;
        default: break;
    }

    ctx->pc = 0x1cdc10u;

    // 0x1cdc10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cdc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cdc14: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1cdc14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1cdc18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cdc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cdc1c: 0xa3a40028  sb          $a0, 0x28($sp)
    ctx->pc = 0x1cdc1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x1cdc20: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1cdc20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cdc24: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cdc24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cdc28: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1cdc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cdc2c: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1CDC2Cu;
    {
        const bool branch_taken_0x1cdc2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1cdc2c) {
            ctx->pc = 0x1CDC64u;
            goto label_1cdc64;
        }
    }
    ctx->pc = 0x1CDC34u;
    // 0x1cdc34: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1cdc34u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1cdc38: 0xc077e40  jal         func_1DF900
    ctx->pc = 0x1CDC38u;
    SET_GPR_U32(ctx, 31, 0x1CDC40u);
    ctx->pc = 0x1DF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF900u, 0x1CDC38u, 0x1CDC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDC40u;
label_1cdc40:
    // 0x1cdc40: 0x93a30028  lbu         $v1, 0x28($sp)
    ctx->pc = 0x1cdc40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1cdc44: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1cdc44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cdc48: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1cdc48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cdc4c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1cdc4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cdc50: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1cdc50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cdc54: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x1cdc54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1cdc58: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1cdc58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1cdc5c: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CDC5Cu;
    {
        const bool branch_taken_0x1cdc5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1cdc5c) {
            ctx->pc = 0x1CDC6Cu;
            goto label_1cdc6c;
        }
    }
    ctx->pc = 0x1CDC64u;
label_1cdc64:
    // 0x1cdc64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CDC64u;
    {
        const bool branch_taken_0x1cdc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cdc64) {
            ctx->pc = 0x1CDC78u;
            goto label_1cdc78;
        }
    }
    ctx->pc = 0x1CDC6Cu;
label_1cdc6c:
    // 0x1cdc6c: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x1cdc6cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1cdc70: 0xc0736d0  jal         func_1CDB40
    ctx->pc = 0x1CDC70u;
    SET_GPR_U32(ctx, 31, 0x1CDC78u);
    ctx->pc = 0x1CDB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB40u, 0x1CDC70u, 0x1CDC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CDC78u;
label_1cdc78:
    // 0x1cdc78: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1cdc78u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cdc7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cdc7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cdc80: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x1cdc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cdc84: 0x3e00008  jr          $ra
    ctx->pc = 0x1CDC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CDC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CDC8Cu;
    // 0x1cdc8c: 0x0  nop
    ctx->pc = 0x1cdc8cu;
    // NOP
    ctx->pc = 0x1cdc90u;
}
