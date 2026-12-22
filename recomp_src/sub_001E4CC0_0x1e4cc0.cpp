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

// Function: sub_001E4CC0
// Address: 0x1e4cc0 - 0x1e4d70
void sub_001E4CC0_0x1e4cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4CC0_0x1e4cc0");
#endif

    switch (ctx->pc) {
        case 0x1e4cf0u: goto label_1e4cf0;
        case 0x1e4d3cu: goto label_1e4d3c;
        case 0x1e4d44u: goto label_1e4d44;
        case 0x1e4d54u: goto label_1e4d54;
        default: break;
    }

    ctx->pc = 0x1e4cc0u;

    // 0x1e4cc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e4cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e4cc4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e4cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e4cc8: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x1e4cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1e4ccc: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4cd0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1e4cd0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1e4cd4: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4cd8: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e4cd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e4cdc: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1e4cdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e4ce0: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1e4ce0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1e4ce4: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e4ce4u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e4ce8: 0xc079e44  jal         func_1E7910
    ctx->pc = 0x1E4CE8u;
    SET_GPR_U32(ctx, 31, 0x1E4CF0u);
    ctx->pc = 0x1E7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7910u, 0x1E4CE8u, 0x1E4CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4CF0u;
label_1e4cf0:
    // 0x1e4cf0: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4cf4: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e4cf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e4cf8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e4cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4cfc: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1e4cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1e4d00: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e4d00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4d04: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1e4d04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1e4d08: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1e4d08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4d0c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1e4d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1e4d10: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e4d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e4d14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e4d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e4d18: 0x90420ee8  lbu         $v0, 0xEE8($v0)
    ctx->pc = 0x1e4d18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3816)));
    // 0x1e4d1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e4d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e4d20: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e4d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e4d24: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E4D24u;
    {
        const bool branch_taken_0x1e4d24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e4d24) {
            ctx->pc = 0x1E4D44u;
            goto label_1e4d44;
        }
    }
    ctx->pc = 0x1E4D2Cu;
    // 0x1e4d2c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1e4d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e4d30: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e4d30u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e4d34: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E4D34u;
    SET_GPR_U32(ctx, 31, 0x1E4D3Cu);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E4D34u, 0x1E4D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4D3Cu;
label_1e4d3c:
    // 0x1e4d3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4D3Cu;
    {
        const bool branch_taken_0x1e4d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4d3c) {
            ctx->pc = 0x1E4D54u;
            goto label_1e4d54;
        }
    }
    ctx->pc = 0x1E4D44u;
label_1e4d44:
    // 0x1e4d44: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x1e4d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e4d48: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e4d48u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e4d4c: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E4D4Cu;
    SET_GPR_U32(ctx, 31, 0x1E4D54u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E4D4Cu, 0x1E4D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4D54u;
label_1e4d54:
    // 0x1e4d54: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e4d54u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4d58: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e4d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e4d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4D64u;
    // 0x1e4d64: 0x0  nop
    ctx->pc = 0x1e4d64u;
    // NOP
    // 0x1e4d68: 0x0  nop
    ctx->pc = 0x1e4d68u;
    // NOP
    // 0x1e4d6c: 0x0  nop
    ctx->pc = 0x1e4d6cu;
    // NOP
    ctx->pc = 0x1e4d70u;
}
