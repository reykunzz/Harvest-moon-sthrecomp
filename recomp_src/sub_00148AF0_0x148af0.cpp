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

// Function: sub_00148AF0
// Address: 0x148af0 - 0x148b70
void sub_00148AF0_0x148af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148AF0_0x148af0");
#endif

    switch (ctx->pc) {
        case 0x148b34u: goto label_148b34;
        case 0x148b54u: goto label_148b54;
        default: break;
    }

    ctx->pc = 0x148af0u;

    // 0x148af0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x148af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x148af4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x148af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x148af8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x148af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x148afc: 0xa3a40020  sb          $a0, 0x20($sp)
    ctx->pc = 0x148afcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 4));
    // 0x148b00: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x148b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x148b04: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x148b04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x148b08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x148b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x148b0c: 0x28420007  slti        $v0, $v0, 0x7
    ctx->pc = 0x148b0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x148b10: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x148B10u;
    {
        const bool branch_taken_0x148b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x148b10) {
            ctx->pc = 0x148B34u;
            goto label_148b34;
        }
    }
    ctx->pc = 0x148B18u;
    // 0x148b18: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x148b18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x148b1c: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x148b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x148b20: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x148b20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x148b24: 0x3c0201ae  lui         $v0, 0x1AE
    ctx->pc = 0x148b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)430 << 16));
    // 0x148b28: 0x34501000  ori         $s0, $v0, 0x1000
    ctx->pc = 0x148b28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x148b2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x148B2Cu;
    {
        const bool branch_taken_0x148b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148b2c) {
            ctx->pc = 0x148B3Cu;
            goto label_148b3c;
        }
    }
    ctx->pc = 0x148B34u;
label_148b34:
    // 0x148b34: 0x3c0201ad  lui         $v0, 0x1AD
    ctx->pc = 0x148b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)429 << 16));
    // 0x148b38: 0x34505000  ori         $s0, $v0, 0x5000
    ctx->pc = 0x148b38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20480);
label_148b3c:
    // 0x148b3c: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x148b3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x148b40: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x148b40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x148b44: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x148b44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x148b48: 0x72002e28  paddub      $a1, $s0, $zero
    ctx->pc = 0x148b48u;
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 16), GPR_VEC(ctx, 0)));
    // 0x148b4c: 0xc04d87c  jal         func_1361F0
    ctx->pc = 0x148B4Cu;
    SET_GPR_U32(ctx, 31, 0x148B54u);
    ctx->pc = 0x1361F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1361F0u, 0x148B4Cu, 0x148B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148B54u;
label_148b54:
    // 0x148b54: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x148b54u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x148b58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x148b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148b5c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x148b5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x148b60: 0x3e00008  jr          $ra
    ctx->pc = 0x148B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148B68u;
    // 0x148b68: 0x0  nop
    ctx->pc = 0x148b68u;
    // NOP
    // 0x148b6c: 0x0  nop
    ctx->pc = 0x148b6cu;
    // NOP
    ctx->pc = 0x148b70u;
}
