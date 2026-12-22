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

// Function: sub_001E9CC0
// Address: 0x1e9cc0 - 0x1e9dd0
void sub_001E9CC0_0x1e9cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9CC0_0x1e9cc0");
#endif

    switch (ctx->pc) {
        case 0x1e9cd8u: goto label_1e9cd8;
        case 0x1e9d04u: goto label_1e9d04;
        case 0x1e9d30u: goto label_1e9d30;
        case 0x1e9d88u: goto label_1e9d88;
        case 0x1e9dbcu: goto label_1e9dbc;
        default: break;
    }

    ctx->pc = 0x1e9cc0u;

    // 0x1e9cc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e9cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e9cc4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e9cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e9cc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e9cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e9ccc: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x1e9cccu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e9cd0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1E9CD0u;
    {
        const bool branch_taken_0x1e9cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9cd0) {
            ctx->pc = 0x1E9D40u;
            goto label_1e9d40;
        }
    }
    ctx->pc = 0x1E9CD8u;
label_1e9cd8:
    // 0x1e9cd8: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e9cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e9cdc: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e9cdcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e9ce0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1e9ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e9ce4: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e9ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e9ce8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e9ce8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e9cec: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1e9cecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e9cf0: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1e9cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1e9cf4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e9cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e9cf8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e9cf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e9cfc: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1E9CFCu;
    SET_GPR_U32(ctx, 31, 0x1E9D04u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1E9CFCu, 0x1E9D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9D04u;
label_1e9d04:
    // 0x1e9d04: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e9d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e9d08: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e9d08u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e9d0c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1e9d0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e9d10: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e9d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e9d14: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e9d14u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e9d18: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1e9d18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e9d1c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1e9d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1e9d20: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e9d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e9d24: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e9d24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e9d28: 0xc056fec  jal         func_15BFB0
    ctx->pc = 0x1E9D28u;
    SET_GPR_U32(ctx, 31, 0x1E9D30u);
    ctx->pc = 0x15BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BFB0u, 0x1E9D28u, 0x1E9D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9D30u;
label_1e9d30:
    // 0x1e9d30: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1e9d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e9d34: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1e9d34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1e9d38: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e9d38u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e9d3c: 0x0  nop
    ctx->pc = 0x1e9d3cu;
    // NOP
label_1e9d40:
    // 0x1e9d40: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e9d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e9d44: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e9d44u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e9d48: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x1e9d48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1e9d4c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1E9D4Cu;
    {
        const bool branch_taken_0x1e9d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e9d4c) {
            ctx->pc = 0x1E9CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e9cd8;
        }
    }
    ctx->pc = 0x1E9D54u;
    // 0x1e9d54: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e9d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e9d58: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e9d58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e9d5c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1e9d5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e9d60: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9d64: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x1e9d64u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e9d68: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e9d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e9d6c: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e9d6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e9d70: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1e9d70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e9d74: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1e9d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1e9d78: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e9d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e9d7c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e9d7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e9d80: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1E9D80u;
    SET_GPR_U32(ctx, 31, 0x1E9D88u);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1E9D80u, 0x1E9D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9D88u;
label_1e9d88:
    // 0x1e9d88: 0x8f828148  lw          $v0, -0x7EB8($gp)
    ctx->pc = 0x1e9d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1e9d8c: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x1e9d8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x1e9d90: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1e9d90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e9d94: 0x8f828b14  lw          $v0, -0x74EC($gp)
    ctx->pc = 0x1e9d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x1e9d98: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x1e9d98u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e9d9c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e9d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e9da0: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e9da0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e9da4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1e9da4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e9da8: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x1e9da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x1e9dac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e9dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e9db0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e9db0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e9db4: 0xc056fc8  jal         func_15BF20
    ctx->pc = 0x1E9DB4u;
    SET_GPR_U32(ctx, 31, 0x1E9DBCu);
    ctx->pc = 0x15BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BF20u, 0x1E9DB4u, 0x1E9DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9DBCu;
label_1e9dbc:
    // 0x1e9dbc: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e9dbcu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e9dc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e9dc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9dc4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e9dc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e9dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9DD0u;
}
