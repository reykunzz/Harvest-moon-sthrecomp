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

// Function: sub_0012EA30
// Address: 0x12ea30 - 0x12eae0
void sub_0012EA30_0x12ea30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012EA30_0x12ea30");
#endif

    switch (ctx->pc) {
        case 0x12ea44u: goto label_12ea44;
        default: break;
    }

    ctx->pc = 0x12ea30u;

    // 0x12ea30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12ea30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12ea34: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12ea34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12ea38: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x12ea38u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x12ea3c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x12EA3Cu;
    {
        const bool branch_taken_0x12ea3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ea3c) {
            ctx->pc = 0x12EAB8u;
            goto label_12eab8;
        }
    }
    ctx->pc = 0x12EA44u;
label_12ea44:
    // 0x12ea44: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x12ea44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12ea48: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12ea48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12ea4c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12ea4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12ea50: 0x2463f740  addiu       $v1, $v1, -0x8C0
    ctx->pc = 0x12ea50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965056));
    // 0x12ea54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ea54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ea58: 0xa460000c  sh          $zero, 0xC($v1)
    ctx->pc = 0x12ea58u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x12ea5c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x12ea5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12ea60: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12ea60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12ea64: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12ea64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12ea68: 0x2463f740  addiu       $v1, $v1, -0x8C0
    ctx->pc = 0x12ea68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965056));
    // 0x12ea6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ea6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ea70: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x12ea70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x12ea74: 0x3c0342fe  lui         $v1, 0x42FE
    ctx->pc = 0x12ea74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17150 << 16));
    // 0x12ea78: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12ea78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12ea7c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x12ea7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12ea80: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12ea80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12ea84: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12ea84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12ea88: 0x2463f740  addiu       $v1, $v1, -0x8C0
    ctx->pc = 0x12ea88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965056));
    // 0x12ea8c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12ea8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12ea90: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x12ea90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x12ea94: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12ea94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12ea98: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x12ea98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12ea9c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x12ea9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12eaa0: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12eaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12eaa4: 0x2463f740  addiu       $v1, $v1, -0x8C0
    ctx->pc = 0x12eaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965056));
    // 0x12eaa8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12eaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12eaac: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x12eaacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x12eab0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x12eab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12eab4: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x12eab4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_12eab8:
    // 0x12eab8: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x12eab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x12eabc: 0x28630080  slti        $v1, $v1, 0x80
    ctx->pc = 0x12eabcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x12eac0: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x12EAC0u;
    {
        const bool branch_taken_0x12eac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12eac0) {
            ctx->pc = 0x12EA44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12ea44;
        }
    }
    ctx->pc = 0x12EAC8u;
    // 0x12eac8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12eac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12eacc: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x12eaccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12ead0: 0x3e00008  jr          $ra
    ctx->pc = 0x12EAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EAD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EAD8u;
    // 0x12ead8: 0x0  nop
    ctx->pc = 0x12ead8u;
    // NOP
    // 0x12eadc: 0x0  nop
    ctx->pc = 0x12eadcu;
    // NOP
    ctx->pc = 0x12eae0u;
}
