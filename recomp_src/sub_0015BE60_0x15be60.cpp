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

// Function: sub_0015BE60
// Address: 0x15be60 - 0x15bf20
void sub_0015BE60_0x15be60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015BE60_0x15be60");
#endif

    switch (ctx->pc) {
        case 0x15bedcu: goto label_15bedc;
        default: break;
    }

    ctx->pc = 0x15be60u;

    // 0x15be60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15be60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15be64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x15be64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x15be68: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x15be68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x15be6c: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15be6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15be70: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15be70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15be74: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15be74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15be78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15be78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15be7c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15be7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15be80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15be80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15be84: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15be84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15be88: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15be88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15be8c: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15be8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15be90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15be90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15be94: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x15be94u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15be98: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15be98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15be9c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x15be9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15bea0: 0x1083001a  beq         $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x15BEA0u;
    {
        const bool branch_taken_0x15bea0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x15bea0) {
            ctx->pc = 0x15BF0Cu;
            goto label_15bf0c;
        }
    }
    ctx->pc = 0x15BEA8u;
    // 0x15bea8: 0x97a20018  lhu         $v0, 0x18($sp)
    ctx->pc = 0x15bea8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15beac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x15beacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15beb0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x15beb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15beb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15beb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15beb8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x15beb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x15bebc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15bebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bec0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x15bec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x15bec4: 0x3c020081  lui         $v0, 0x81
    ctx->pc = 0x15bec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)129 << 16));
    // 0x15bec8: 0x2442dcc0  addiu       $v0, $v0, -0x2340
    ctx->pc = 0x15bec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958272));
    // 0x15becc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15beccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15bed0: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x15bed0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15bed4: 0xc0488a8  jal         func_1222A0
    ctx->pc = 0x15BED4u;
    SET_GPR_U32(ctx, 31, 0x15BEDCu);
    ctx->pc = 0x1222A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1222A0u, 0x15BED4u, 0x15BEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15BEDCu;
label_15bedc:
    // 0x15bedc: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x15bedcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x15bee0: 0x97a30018  lhu         $v1, 0x18($sp)
    ctx->pc = 0x15bee0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15bee4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x15bee4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x15bee8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x15bee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x15beec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15beecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bef0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x15bef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x15bef4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bef8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x15bef8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x15befc: 0x3c030081  lui         $v1, 0x81
    ctx->pc = 0x15befcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)129 << 16));
    // 0x15bf00: 0x2463dcc0  addiu       $v1, $v1, -0x2340
    ctx->pc = 0x15bf00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958272));
    // 0x15bf04: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15bf04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15bf08: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x15bf08u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
label_15bf0c:
    // 0x15bf0c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x15bf0cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15bf10: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x15bf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x15bf14: 0x3e00008  jr          $ra
    ctx->pc = 0x15BF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15BF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15BF1Cu;
    // 0x15bf1c: 0x0  nop
    ctx->pc = 0x15bf1cu;
    // NOP
    ctx->pc = 0x15bf20u;
}
