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

// Function: sub_0012EAE0
// Address: 0x12eae0 - 0x12eba0
void sub_0012EAE0_0x12eae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EAE0_0x12eae0");
#endif

    switch (ctx->pc) {
        case 0x12eaf8u: goto label_12eaf8;
        case 0x12eb30u: goto label_12eb30;
        case 0x12eb64u: goto label_12eb64;
        default: break;
    }

    ctx->pc = 0x12eae0u;

    // 0x12eae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12eae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12eae4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x12eae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x12eae8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12eae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12eaec: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12eaecu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12eaf0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x12EAF0u;
    {
        const bool branch_taken_0x12eaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12eaf0) {
            ctx->pc = 0x12EB70u;
            goto label_12eb70;
        }
    }
    ctx->pc = 0x12EAF8u;
label_12eaf8:
    // 0x12eaf8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x12eaf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12eafc: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12eafcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12eb00: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12eb00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12eb04: 0x2463f740  addiu       $v1, $v1, -0x8C0
    ctx->pc = 0x12eb04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965056));
    // 0x12eb08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12eb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12eb0c: 0x9463000c  lhu         $v1, 0xC($v1)
    ctx->pc = 0x12eb0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x12eb10: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x12eb10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x12eb14: 0x30640002  andi        $a0, $v1, 0x2
    ctx->pc = 0x12eb14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x12eb18: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x12eb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12eb1c: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x12EB1Cu;
    {
        const bool branch_taken_0x12eb1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12eb1c) {
            ctx->pc = 0x12EB68u;
            goto label_12eb68;
        }
    }
    ctx->pc = 0x12EB24u;
    // 0x12eb24: 0x72002628  paddub      $a0, $s0, $zero
    ctx->pc = 0x12eb24u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x12eb28: 0xc04bb30  jal         func_12ECC0
    ctx->pc = 0x12EB28u;
    SET_GPR_U32(ctx, 31, 0x12EB30u);
    ctx->pc = 0x12ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ECC0u, 0x12EB28u, 0x12EB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EB30u;
label_12eb30:
    // 0x12eb30: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x12EB30u;
    {
        const bool branch_taken_0x12eb30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12eb30) {
            ctx->pc = 0x12EB68u;
            goto label_12eb68;
        }
    }
    ctx->pc = 0x12EB38u;
    // 0x12eb38: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x12eb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12eb3c: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x12eb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12eb40: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x12eb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x12eb44: 0x2442f740  addiu       $v0, $v0, -0x8C0
    ctx->pc = 0x12eb44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965056));
    // 0x12eb48: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x12eb48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12eb4c: 0x9462000c  lhu         $v0, 0xC($v1)
    ctx->pc = 0x12eb4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x12eb50: 0x3042fffd  andi        $v0, $v0, 0xFFFD
    ctx->pc = 0x12eb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65533);
    // 0x12eb54: 0xa462000c  sh          $v0, 0xC($v1)
    ctx->pc = 0x12eb54u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x12eb58: 0x3204ffff  andi        $a0, $s0, 0xFFFF
    ctx->pc = 0x12eb58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12eb5c: 0xc04bb1c  jal         func_12EC70
    ctx->pc = 0x12EB5Cu;
    SET_GPR_U32(ctx, 31, 0x12EB64u);
    ctx->pc = 0x12EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC70u, 0x12EB5Cu, 0x12EB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EB64u;
label_12eb64:
    // 0x12eb64: 0x0  nop
    ctx->pc = 0x12eb64u;
    // NOP
label_12eb68:
    // 0x12eb68: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x12eb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12eb6c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x12eb6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_12eb70:
    // 0x12eb70: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x12eb70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12eb74: 0x28630080  slti        $v1, $v1, 0x80
    ctx->pc = 0x12eb74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x12eb78: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x12EB78u;
    {
        const bool branch_taken_0x12eb78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12eb78) {
            ctx->pc = 0x12EAF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12eaf8;
        }
    }
    ctx->pc = 0x12EB80u;
    // 0x12eb80: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x12eb80u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12eb84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12eb84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12eb88: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x12eb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12eb8c: 0x3e00008  jr          $ra
    ctx->pc = 0x12EB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EB94u;
    // 0x12eb94: 0x0  nop
    ctx->pc = 0x12eb94u;
    // NOP
    // 0x12eb98: 0x0  nop
    ctx->pc = 0x12eb98u;
    // NOP
    // 0x12eb9c: 0x0  nop
    ctx->pc = 0x12eb9cu;
    // NOP
    ctx->pc = 0x12eba0u;
}
