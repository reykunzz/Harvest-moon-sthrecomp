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

// Function: sub_00136DB0
// Address: 0x136db0 - 0x136e50
void sub_00136DB0_0x136db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136DB0_0x136db0");
#endif

    switch (ctx->pc) {
        case 0x136e2cu: goto label_136e2c;
        default: break;
    }

    ctx->pc = 0x136db0u;

    // 0x136db0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x136db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x136db4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x136db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x136db8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x136db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x136dbc: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x136dbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x136dc0: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x136dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x136dc4: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x136dc4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x136dc8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x136dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x136dcc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x136dccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x136dd0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x136dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x136dd4: 0x244223e0  addiu       $v0, $v0, 0x23E0
    ctx->pc = 0x136dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9184));
    // 0x136dd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x136dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x136ddc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x136ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136de0: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x136de0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x136de4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x136de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x136de8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x136de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x136dec: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x136decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x136df0: 0x244223e0  addiu       $v0, $v0, 0x23E0
    ctx->pc = 0x136df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9184));
    // 0x136df4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x136df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x136df8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x136df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x136dfc: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x136dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x136e00: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x136e00u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x136e04: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x136e04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x136e08: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x136e08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x136e0c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x136e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x136e10: 0x244223e0  addiu       $v0, $v0, 0x23E0
    ctx->pc = 0x136e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9184));
    // 0x136e14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x136e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x136e18: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x136e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x136e1c: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x136e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x136e20: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x136e20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x136e24: 0xc04b20c  jal         func_12C830
    ctx->pc = 0x136E24u;
    SET_GPR_U32(ctx, 31, 0x136E2Cu);
    ctx->pc = 0x12C830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C830u, 0x136E24u, 0x136E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136E2Cu;
label_136e2c:
    // 0x136e2c: 0x70408628  paddub      $s0, $v0, $zero
    ctx->pc = 0x136e2cu;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x136e30: 0x72001628  paddub      $v0, $s0, $zero
    ctx->pc = 0x136e30u;
    SET_GPR_VEC(ctx, 2, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x136e34: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x136e34u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x136e38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x136e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136e3c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x136e3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x136e40: 0x3e00008  jr          $ra
    ctx->pc = 0x136E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136E48u;
    // 0x136e48: 0x0  nop
    ctx->pc = 0x136e48u;
    // NOP
    // 0x136e4c: 0x0  nop
    ctx->pc = 0x136e4cu;
    // NOP
    ctx->pc = 0x136e50u;
}
