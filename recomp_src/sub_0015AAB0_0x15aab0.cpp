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

// Function: sub_0015AAB0
// Address: 0x15aab0 - 0x15ab30
void sub_0015AAB0_0x15aab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015AAB0_0x15aab0");
#endif

    switch (ctx->pc) {
        case 0x15ab1cu: goto label_15ab1c;
        default: break;
    }

    ctx->pc = 0x15aab0u;

    // 0x15aab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15aab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15aab4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15aab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15aab8: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x15aab8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x15aabc: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15aabcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15aac0: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15aac0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15aac4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15aac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15aac8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15aac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15aacc: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15aaccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15aad0: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15aad0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15aad4: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15aad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15aad8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15aad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15aadc: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15aadcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15aae0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15aae0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15aae4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15aae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15aae8: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x15AAE8u;
    {
        const bool branch_taken_0x15aae8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15aae8) {
            ctx->pc = 0x15AB1Cu;
            goto label_15ab1c;
        }
    }
    ctx->pc = 0x15AAF0u;
    // 0x15aaf0: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x15aaf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15aaf4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15aaf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15aaf8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15aaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15aafc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15aafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ab00: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15ab00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15ab04: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15ab04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15ab08: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15ab08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15ab0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ab0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ab10: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15ab10u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15ab14: 0xc048dbc  jal         func_1236F0
    ctx->pc = 0x15AB14u;
    SET_GPR_U32(ctx, 31, 0x15AB1Cu);
    ctx->pc = 0x1236F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236F0u, 0x15AB14u, 0x15AB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AB1Cu;
label_15ab1c:
    // 0x15ab1c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15ab1cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ab20: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15ab20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15ab24: 0x3e00008  jr          $ra
    ctx->pc = 0x15AB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15AB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15AB2Cu;
    // 0x15ab2c: 0x0  nop
    ctx->pc = 0x15ab2cu;
    // NOP
    ctx->pc = 0x15ab30u;
}
