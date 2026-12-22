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

// Function: sub_0015AB30
// Address: 0x15ab30 - 0x15abb0
void sub_0015AB30_0x15ab30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015AB30_0x15ab30");
#endif

    switch (ctx->pc) {
        case 0x15ab9cu: goto label_15ab9c;
        default: break;
    }

    ctx->pc = 0x15ab30u;

    // 0x15ab30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15ab30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15ab34: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15ab34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15ab38: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x15ab38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x15ab3c: 0x93a30018  lbu         $v1, 0x18($sp)
    ctx->pc = 0x15ab3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ab40: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x15ab40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x15ab44: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x15ab44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x15ab48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ab48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ab4c: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15ab4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15ab50: 0x3c030084  lui         $v1, 0x84
    ctx->pc = 0x15ab50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)132 << 16));
    // 0x15ab54: 0x2463c550  addiu       $v1, $v1, -0x3AB0
    ctx->pc = 0x15ab54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952272));
    // 0x15ab58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15ab58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15ab5c: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15ab5cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15ab60: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15ab60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15ab64: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15ab64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15ab68: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x15AB68u;
    {
        const bool branch_taken_0x15ab68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15ab68) {
            ctx->pc = 0x15AB9Cu;
            goto label_15ab9c;
        }
    }
    ctx->pc = 0x15AB70u;
    // 0x15ab70: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x15ab70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15ab74: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x15ab74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x15ab78: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x15ab78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15ab7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ab7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ab80: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15ab80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15ab84: 0x3c020084  lui         $v0, 0x84
    ctx->pc = 0x15ab84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)132 << 16));
    // 0x15ab88: 0x2442c550  addiu       $v0, $v0, -0x3AB0
    ctx->pc = 0x15ab88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952272));
    // 0x15ab8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15ab8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ab90: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15ab90u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15ab94: 0xc048dd4  jal         func_123750
    ctx->pc = 0x15AB94u;
    SET_GPR_U32(ctx, 31, 0x15AB9Cu);
    ctx->pc = 0x123750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123750u, 0x15AB94u, 0x15AB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AB9Cu;
label_15ab9c:
    // 0x15ab9c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15ab9cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15aba0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15aba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15aba4: 0x3e00008  jr          $ra
    ctx->pc = 0x15ABA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15ABA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15ABACu;
    // 0x15abac: 0x0  nop
    ctx->pc = 0x15abacu;
    // NOP
    ctx->pc = 0x15abb0u;
}
