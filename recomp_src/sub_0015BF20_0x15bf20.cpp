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

// Function: sub_0015BF20
// Address: 0x15bf20 - 0x15bfb0
void sub_0015BF20_0x15bf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015BF20_0x15bf20");
#endif

    switch (ctx->pc) {
        case 0x15bf9cu: goto label_15bf9c;
        default: break;
    }

    ctx->pc = 0x15bf20u;

    // 0x15bf20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15bf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15bf24: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15bf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15bf28: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x15bf28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x15bf2c: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15bf2cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15bf30: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15bf30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15bf34: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15bf34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15bf38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bf38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bf3c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15bf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15bf40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bf40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bf44: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15bf44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15bf48: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15bf48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15bf4c: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15bf4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15bf50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bf50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bf54: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15bf54u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15bf58: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15bf58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15bf5c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15bf5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15bf60: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x15BF60u;
    {
        const bool branch_taken_0x15bf60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15bf60) {
            ctx->pc = 0x15BF9Cu;
            goto label_15bf9c;
        }
    }
    ctx->pc = 0x15BF68u;
    // 0x15bf68: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x15bf68u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15bf6c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15bf6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15bf70: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15bf70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15bf74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15bf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bf78: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15bf78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15bf7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15bf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bf80: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15bf80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15bf84: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15bf84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15bf88: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15bf88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15bf8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15bf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bf90: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15bf90u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15bf94: 0xc048dbc  jal         func_1236F0
    ctx->pc = 0x15BF94u;
    SET_GPR_U32(ctx, 31, 0x15BF9Cu);
    ctx->pc = 0x1236F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1236F0u, 0x15BF94u, 0x15BF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BF9Cu;
label_15bf9c:
    // 0x15bf9c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15bf9cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15bfa0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15bfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15bfa4: 0x3e00008  jr          $ra
    ctx->pc = 0x15BFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BFACu;
    // 0x15bfac: 0x0  nop
    ctx->pc = 0x15bfacu;
    // NOP
    ctx->pc = 0x15bfb0u;
}
