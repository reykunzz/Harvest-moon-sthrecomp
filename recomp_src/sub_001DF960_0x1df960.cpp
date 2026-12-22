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

// Function: sub_001DF960
// Address: 0x1df960 - 0x1dfa50
void sub_001DF960_0x1df960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DF960_0x1df960");
#endif

    switch (ctx->pc) {
        case 0x1df99cu: goto label_1df99c;
        case 0x1df9dcu: goto label_1df9dc;
        case 0x1dfa00u: goto label_1dfa00;
        default: break;
    }

    ctx->pc = 0x1df960u;

    // 0x1df960: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1df960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1df964: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1df964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1df968: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1df968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1df96c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1df96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1df970: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1df970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1df974: 0xa3a40040  sb          $a0, 0x40($sp)
    ctx->pc = 0x1df974u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 4));
    // 0x1df978: 0xa3a50048  sb          $a1, 0x48($sp)
    ctx->pc = 0x1df978u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 72), (uint8_t)GPR_U32(ctx, 5));
    // 0x1df97c: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1df97cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1df980: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1df980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df984: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1df984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1df988: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF988u;
    {
        const bool branch_taken_0x1df988 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1df988) {
            ctx->pc = 0x1DF99Cu;
            goto label_1df99c;
        }
    }
    ctx->pc = 0x1DF990u;
    // 0x1df990: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1df990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1df994: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1DF994u;
    {
        const bool branch_taken_0x1df994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df994) {
            ctx->pc = 0x1DFA28u;
            goto label_1dfa28;
        }
    }
    ctx->pc = 0x1DF99Cu;
label_1df99c:
    // 0x1df99c: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1df99cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1df9a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1df9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df9a4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1df9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1df9a8: 0x3c020024  lui         $v0, 0x24
    ctx->pc = 0x1df9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36 << 16));
    // 0x1df9ac: 0x244249c0  addiu       $v0, $v0, 0x49C0
    ctx->pc = 0x1df9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18880));
    // 0x1df9b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1df9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1df9b4: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1df9b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1df9b8: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x1df9b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1df9bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1df9bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df9c0: 0x2782814c  addiu       $v0, $gp, -0x7EB4
    ctx->pc = 0x1df9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934860));
    // 0x1df9c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1df9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1df9c8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1df9c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1df9cc: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1df9ccu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df9d0: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1df9d0u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1df9d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1DF9D4u;
    {
        const bool branch_taken_0x1df9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df9d4) {
            ctx->pc = 0x1DFA10u;
            goto label_1dfa10;
        }
    }
    ctx->pc = 0x1DF9DCu;
label_1df9dc:
    // 0x1df9dc: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x1df9dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1df9e0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1df9e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df9e4: 0x93a20048  lbu         $v0, 0x48($sp)
    ctx->pc = 0x1df9e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1df9e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1df9e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1df9ec: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF9ECu;
    {
        const bool branch_taken_0x1df9ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1df9ec) {
            ctx->pc = 0x1DFA00u;
            goto label_1dfa00;
        }
    }
    ctx->pc = 0x1DF9F4u;
    // 0x1df9f4: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x1df9f4u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x1df9f8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1DF9F8u;
    {
        const bool branch_taken_0x1df9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df9f8) {
            ctx->pc = 0x1DFA28u;
            goto label_1dfa28;
        }
    }
    ctx->pc = 0x1DFA00u;
label_1dfa00:
    // 0x1dfa00: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1dfa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1dfa04: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1dfa04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfa08: 0x72209628  paddub      $s2, $s1, $zero
    ctx->pc = 0x1dfa08u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 17), GPR_VEC(ctx, 0)));
    // 0x1dfa0c: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x1dfa0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1dfa10:
    // 0x1dfa10: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1dfa10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1dfa14: 0x326200ff  andi        $v0, $s3, 0xFF
    ctx->pc = 0x1dfa14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x1dfa18: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1dfa18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1dfa1c: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1DFA1Cu;
    {
        const bool branch_taken_0x1dfa1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dfa1c) {
            ctx->pc = 0x1DF9DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1df9dc;
        }
    }
    ctx->pc = 0x1DFA24u;
    // 0x1dfa24: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1dfa24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1dfa28:
    // 0x1dfa28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dfa28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dfa2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dfa2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dfa30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dfa30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dfa34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dfa34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dfa38: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x1dfa38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1dfa3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFA44u;
    // 0x1dfa44: 0x0  nop
    ctx->pc = 0x1dfa44u;
    // NOP
    // 0x1dfa48: 0x0  nop
    ctx->pc = 0x1dfa48u;
    // NOP
    // 0x1dfa4c: 0x0  nop
    ctx->pc = 0x1dfa4cu;
    // NOP
    ctx->pc = 0x1dfa50u;
}
