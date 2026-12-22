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

// Function: sub_001E5CE0
// Address: 0x1e5ce0 - 0x1e5db0
void sub_001E5CE0_0x1e5ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5CE0_0x1e5ce0");
#endif

    switch (ctx->pc) {
        case 0x1e5cf0u: goto label_1e5cf0;
        case 0x1e5d20u: goto label_1e5d20;
        case 0x1e5d28u: goto label_1e5d28;
        case 0x1e5d34u: goto label_1e5d34;
        case 0x1e5d48u: goto label_1e5d48;
        case 0x1e5d68u: goto label_1e5d68;
        case 0x1e5d78u: goto label_1e5d78;
        case 0x1e5d8cu: goto label_1e5d8c;
        case 0x1e5d98u: goto label_1e5d98;
        default: break;
    }

    ctx->pc = 0x1e5ce0u;

    // 0x1e5ce0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e5ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e5ce4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1e5ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1e5ce8: 0xc07f6f8  jal         func_1FDBE0
    ctx->pc = 0x1E5CE8u;
    SET_GPR_U32(ctx, 31, 0x1E5CF0u);
    ctx->pc = 0x1FDBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBE0u, 0x1E5CE8u, 0x1E5CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5CF0u;
label_1e5cf0:
    // 0x1e5cf0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e5cf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5cf4: 0x24030068  addiu       $v1, $zero, 0x68
    ctx->pc = 0x1e5cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1e5cf8: 0x10830024  beq         $a0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1E5CF8u;
    {
        const bool branch_taken_0x1e5cf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5cf8) {
            ctx->pc = 0x1E5D8Cu;
            goto label_1e5d8c;
        }
    }
    ctx->pc = 0x1E5D00u;
    // 0x1e5d00: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x1e5d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x1e5d04: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E5D04u;
    {
        const bool branch_taken_0x1e5d04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5d04) {
            ctx->pc = 0x1E5D20u;
            goto label_1e5d20;
        }
    }
    ctx->pc = 0x1E5D0Cu;
    // 0x1e5d0c: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x1e5d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1e5d10: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1E5D10u;
    {
        const bool branch_taken_0x1e5d10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e5d10) {
            ctx->pc = 0x1E5D98u;
            goto label_1e5d98;
        }
    }
    ctx->pc = 0x1E5D18u;
    // 0x1e5d18: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1E5D18u;
    {
        const bool branch_taken_0x1e5d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5d18) {
            ctx->pc = 0x1E5D98u;
            goto label_1e5d98;
        }
    }
    ctx->pc = 0x1E5D20u;
label_1e5d20:
    // 0x1e5d20: 0xc079e10  jal         func_1E7840
    ctx->pc = 0x1E5D20u;
    SET_GPR_U32(ctx, 31, 0x1E5D28u);
    ctx->pc = 0x1E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7840u, 0x1E5D20u, 0x1E5D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5D28u;
label_1e5d28:
    // 0x1e5d28: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e5d28u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e5d2c: 0xc0863a8  jal         func_218EA0
    ctx->pc = 0x1E5D2Cu;
    SET_GPR_U32(ctx, 31, 0x1E5D34u);
    ctx->pc = 0x218EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EA0u, 0x1E5D2Cu, 0x1E5D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5D34u;
label_1e5d34:
    // 0x1e5d34: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5d38: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5d38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5d3c: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x1e5d3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5d40: 0xc079b38  jal         func_1E6CE0
    ctx->pc = 0x1E5D40u;
    SET_GPR_U32(ctx, 31, 0x1E5D48u);
    ctx->pc = 0x1E6CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6CE0u, 0x1E5D40u, 0x1E5D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5D48u;
label_1e5d48:
    // 0x1e5d48: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e5d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5d4c: 0x8f828b0c  lw          $v0, -0x74F4($gp)
    ctx->pc = 0x1e5d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5d50: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x1e5d50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e5d54: 0x22e3c  dsll32      $a1, $v0, 24
    ctx->pc = 0x1e5d54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e5d58: 0x52e3f  dsra32      $a1, $a1, 24
    ctx->pc = 0x1e5d58u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 24));
    // 0x1e5d5c: 0x80640006  lb          $a0, 0x6($v1)
    ctx->pc = 0x1e5d5cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x1e5d60: 0xc07a208  jal         func_1E8820
    ctx->pc = 0x1E5D60u;
    SET_GPR_U32(ctx, 31, 0x1E5D68u);
    ctx->pc = 0x1E8820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8820u, 0x1E5D60u, 0x1E5D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5D68u;
label_1e5d68:
    // 0x1e5d68: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x1e5d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1e5d6c: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e5d6cu;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e5d70: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E5D70u;
    SET_GPR_U32(ctx, 31, 0x1E5D78u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E5D70u, 0x1E5D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5D78u;
label_1e5d78:
    // 0x1e5d78: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x1e5d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x1e5d7c: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e5d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5d80: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e5d80u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1e5d84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E5D84u;
    {
        const bool branch_taken_0x1e5d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5d84) {
            ctx->pc = 0x1E5D98u;
            goto label_1e5d98;
        }
    }
    ctx->pc = 0x1E5D8Cu;
label_1e5d8c:
    // 0x1e5d8c: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x1e5d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1e5d90: 0xc07a0fc  jal         func_1E83F0
    ctx->pc = 0x1E5D90u;
    SET_GPR_U32(ctx, 31, 0x1E5D98u);
    ctx->pc = 0x1E83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E83F0u, 0x1E5D90u, 0x1E5D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5D98u;
label_1e5d98:
    // 0x1e5d98: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1e5d98u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5d9c: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1e5d9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e5da0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5DA8u;
    // 0x1e5da8: 0x0  nop
    ctx->pc = 0x1e5da8u;
    // NOP
    // 0x1e5dac: 0x0  nop
    ctx->pc = 0x1e5dacu;
    // NOP
    ctx->pc = 0x1e5db0u;
}
