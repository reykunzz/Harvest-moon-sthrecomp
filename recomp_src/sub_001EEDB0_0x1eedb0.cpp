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

// Function: sub_001EEDB0
// Address: 0x1eedb0 - 0x1eee80
void sub_001EEDB0_0x1eedb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EEDB0_0x1eedb0");
#endif

    switch (ctx->pc) {
        case 0x1eede8u: goto label_1eede8;
        case 0x1eee34u: goto label_1eee34;
        default: break;
    }

    ctx->pc = 0x1eedb0u;

    // 0x1eedb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1eedb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1eedb4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1eedb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1eedb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1eedb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1eedbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1eedbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1eedc0: 0xa3a40030  sb          $a0, 0x30($sp)
    ctx->pc = 0x1eedc0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x1eedc4: 0xa7a50038  sh          $a1, 0x38($sp)
    ctx->pc = 0x1eedc4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 5));
    // 0x1eedc8: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1eedc8u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eedcc: 0x70008e28  paddub      $s1, $zero, $zero
    ctx->pc = 0x1eedccu;
    SET_GPR_VEC(ctx, 17, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1eedd0: 0x163c  dsll32      $v0, $zero, 24
    ctx->pc = 0x1eedd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) << (32 + 24));
    // 0x1eedd4: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1eedd4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1eedd8: 0x2963c  dsll32      $s2, $v0, 24
    ctx->pc = 0x1eedd8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1eeddc: 0x12963f  dsra32      $s2, $s2, 24
    ctx->pc = 0x1eeddcu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 24));
    // 0x1eede0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1EEDE0u;
    {
        const bool branch_taken_0x1eede0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eede0) {
            ctx->pc = 0x1EEE50u;
            goto label_1eee50;
        }
    }
    ctx->pc = 0x1EEDE8u;
label_1eede8:
    // 0x1eede8: 0x97a20038  lhu         $v0, 0x38($sp)
    ctx->pc = 0x1eede8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1eedec: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1eedecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1eedf0: 0x101e3c  dsll32      $v1, $s0, 24
    ctx->pc = 0x1eedf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1eedf4: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1eedf4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1eedf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1eedf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1eedfc: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x1eedfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x1eee00: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1eee00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1eee04: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1EEE04u;
    {
        const bool branch_taken_0x1eee04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eee04) {
            ctx->pc = 0x1EEE40u;
            goto label_1eee40;
        }
    }
    ctx->pc = 0x1EEE0Cu;
    // 0x1eee0c: 0x111e3c  dsll32      $v1, $s1, 24
    ctx->pc = 0x1eee0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 24));
    // 0x1eee10: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x1eee10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x1eee14: 0x83a20030  lb          $v0, 0x30($sp)
    ctx->pc = 0x1eee14u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eee18: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1eee18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1eee1c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1eee1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1eee20: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EEE20u;
    {
        const bool branch_taken_0x1eee20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1eee20) {
            ctx->pc = 0x1EEE34u;
            goto label_1eee34;
        }
    }
    ctx->pc = 0x1EEE28u;
    // 0x1eee28: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1eee28u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1eee2c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1EEE2Cu;
    {
        const bool branch_taken_0x1eee2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eee2c) {
            ctx->pc = 0x1EEE68u;
            goto label_1eee68;
        }
    }
    ctx->pc = 0x1EEE34u;
label_1eee34:
    // 0x1eee34: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1eee34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1eee38: 0x28e3c  dsll32      $s1, $v0, 24
    ctx->pc = 0x1eee38u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1eee3c: 0x118e3f  dsra32      $s1, $s1, 24
    ctx->pc = 0x1eee3cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 24));
label_1eee40:
    // 0x1eee40: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1eee40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1eee44: 0x2863c  dsll32      $s0, $v0, 24
    ctx->pc = 0x1eee44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1eee48: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x1eee48u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x1eee4c: 0x0  nop
    ctx->pc = 0x1eee4cu;
    // NOP
label_1eee50:
    // 0x1eee50: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x1eee50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x1eee54: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1eee54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1eee58: 0x28420009  slti        $v0, $v0, 0x9
    ctx->pc = 0x1eee58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1eee5c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1EEE5Cu;
    {
        const bool branch_taken_0x1eee5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eee5c) {
            ctx->pc = 0x1EEDE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eede8;
        }
    }
    ctx->pc = 0x1EEE64u;
    // 0x1eee64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1eee64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1eee68:
    // 0x1eee68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1eee68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eee6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1eee6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eee70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1eee70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eee74: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1eee74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1eee78: 0x3e00008  jr          $ra
    ctx->pc = 0x1EEE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EEE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EEE80u;
}
