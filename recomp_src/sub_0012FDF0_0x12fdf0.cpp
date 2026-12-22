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

// Function: sub_0012FDF0
// Address: 0x12fdf0 - 0x12fe40
void sub_0012FDF0_0x12fdf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FDF0_0x12fdf0");
#endif

    ctx->pc = 0x12fdf0u;

    // 0x12fdf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12fdf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12fdf4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x12fdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x12fdf8: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x12fdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12fdfc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x12fdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12fe00: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12fe00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fe04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12fe04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12fe08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12fe08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fe0c: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x12fe0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x12fe10: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12fe10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12fe14: 0x24630080  addiu       $v1, $v1, 0x80
    ctx->pc = 0x12fe14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
    // 0x12fe18: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x12fe18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12fe1c: 0x94831ce4  lhu         $v1, 0x1CE4($a0)
    ctx->pc = 0x12fe1cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 7396)));
    // 0x12fe20: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x12fe20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x12fe24: 0xa4831ce4  sh          $v1, 0x1CE4($a0)
    ctx->pc = 0x12fe24u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 7396), (uint16_t)GPR_U32(ctx, 3));
    // 0x12fe28: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x12fe28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12fe2c: 0x3e00008  jr          $ra
    ctx->pc = 0x12FE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FE2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FE34u;
    // 0x12fe34: 0x0  nop
    ctx->pc = 0x12fe34u;
    // NOP
    // 0x12fe38: 0x0  nop
    ctx->pc = 0x12fe38u;
    // NOP
    // 0x12fe3c: 0x0  nop
    ctx->pc = 0x12fe3cu;
    // NOP
    ctx->pc = 0x12fe40u;
}
