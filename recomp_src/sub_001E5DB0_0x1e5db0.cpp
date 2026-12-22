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

// Function: sub_001E5DB0
// Address: 0x1e5db0 - 0x1e5e60
void sub_001E5DB0_0x1e5db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5DB0_0x1e5db0");
#endif

    switch (ctx->pc) {
        case 0x1e5dc4u: goto label_1e5dc4;
        case 0x1e5dd4u: goto label_1e5dd4;
        case 0x1e5e10u: goto label_1e5e10;
        case 0x1e5e2cu: goto label_1e5e2c;
        case 0x1e5e34u: goto label_1e5e34;
        case 0x1e5e3cu: goto label_1e5e3c;
        default: break;
    }

    ctx->pc = 0x1e5db0u;

    // 0x1e5db0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e5db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e5db4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1e5db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1e5db8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e5db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e5dbc: 0xc079eb8  jal         func_1E7AE0
    ctx->pc = 0x1E5DBCu;
    SET_GPR_U32(ctx, 31, 0x1E5DC4u);
    ctx->pc = 0x1E7AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7AE0u, 0x1E5DBCu, 0x1E5DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5DC4u;
label_1e5dc4:
    // 0x1e5dc4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E5DC4u;
    {
        const bool branch_taken_0x1e5dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5dc4) {
            ctx->pc = 0x1E5E48u;
            goto label_1e5e48;
        }
    }
    ctx->pc = 0x1E5DCCu;
    // 0x1e5dcc: 0xc077d84  jal         func_1DF610
    ctx->pc = 0x1E5DCCu;
    SET_GPR_U32(ctx, 31, 0x1E5DD4u);
    ctx->pc = 0x1DF610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF610u, 0x1E5DCCu, 0x1E5DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5DD4u;
label_1e5dd4:
    // 0x1e5dd4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1e5dd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5dd8: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x1e5dd8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e5ddc: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e5ddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e5de0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1e5de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1e5de4: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E5DE4u;
    {
        const bool branch_taken_0x1e5de4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5de4) {
            ctx->pc = 0x1E5E48u;
            goto label_1e5e48;
        }
    }
    ctx->pc = 0x1E5DECu;
    // 0x1e5dec: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1e5decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1e5df0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1e5df0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e5df4: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1e5df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1e5df8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E5DF8u;
    {
        const bool branch_taken_0x1e5df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e5df8) {
            ctx->pc = 0x1E5E34u;
            goto label_1e5e34;
        }
    }
    ctx->pc = 0x1E5E00u;
    // 0x1e5e00: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1e5e00u;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e5e04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1e5e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5e08: 0xc079de4  jal         func_1E7790
    ctx->pc = 0x1E5E08u;
    SET_GPR_U32(ctx, 31, 0x1E5E10u);
    ctx->pc = 0x1E7790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7790u, 0x1E5E08u, 0x1E5E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5E10u;
label_1e5e10:
    // 0x1e5e10: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1e5e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e5e14: 0x70002e28  paddub      $a1, $zero, $zero
    ctx->pc = 0x1e5e14u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e5e18: 0x70003628  paddub      $a2, $zero, $zero
    ctx->pc = 0x1e5e18u;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e5e1c: 0x70003e28  paddub      $a3, $zero, $zero
    ctx->pc = 0x1e5e1cu;
    SET_GPR_VEC(ctx, 7, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e5e20: 0x2408001a  addiu       $t0, $zero, 0x1A
    ctx->pc = 0x1e5e20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1e5e24: 0xc07a168  jal         func_1E85A0
    ctx->pc = 0x1E5E24u;
    SET_GPR_U32(ctx, 31, 0x1E5E2Cu);
    ctx->pc = 0x1E85A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E85A0u, 0x1E5E24u, 0x1E5E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5E2Cu;
label_1e5e2c:
    // 0x1e5e2c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E5E2Cu;
    {
        const bool branch_taken_0x1e5e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5e2c) {
            ctx->pc = 0x1E5E48u;
            goto label_1e5e48;
        }
    }
    ctx->pc = 0x1E5E34u;
label_1e5e34:
    // 0x1e5e34: 0xc079e10  jal         func_1E7840
    ctx->pc = 0x1E5E34u;
    SET_GPR_U32(ctx, 31, 0x1E5E3Cu);
    ctx->pc = 0x1E7840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7840u, 0x1E5E34u, 0x1E5E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5E3Cu;
label_1e5e3c:
    // 0x1e5e3c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x1e5e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1e5e40: 0x8f838b0c  lw          $v1, -0x74F4($gp)
    ctx->pc = 0x1e5e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937356)));
    // 0x1e5e44: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x1e5e44u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
label_1e5e48:
    // 0x1e5e48: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1e5e48u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e5e4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e5e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e5e50: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e5e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e5e54: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5E5Cu;
    // 0x1e5e5c: 0x0  nop
    ctx->pc = 0x1e5e5cu;
    // NOP
    ctx->pc = 0x1e5e60u;
}
