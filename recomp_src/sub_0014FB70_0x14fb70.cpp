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

// Function: sub_0014FB70
// Address: 0x14fb70 - 0x14fc30
void sub_0014FB70_0x14fb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014FB70_0x14fb70");
#endif

    ctx->pc = 0x14fb70u;

    // 0x14fb70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14fb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14fb74: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x14fb74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x14fb78: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x14fb78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x14fb7c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x14fb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14fb80: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x14fb80u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fb84: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14fb84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14fb88: 0xa4640014  sh          $a0, 0x14($v1)
    ctx->pc = 0x14fb88u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 4));
    // 0x14fb8c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x14fb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14fb90: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x14fb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x14fb94: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x14fb94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14fb98: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14fb98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fb9c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x14fb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14fba0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14fba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14fba4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x14fba4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x14fba8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x14fba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14fbac: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x14fbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x14fbb0: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x14fbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14fbb4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14fbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fbb8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x14fbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14fbbc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14fbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14fbc0: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x14fbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x14fbc4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x14fbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14fbc8: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x14fbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x14fbcc: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x14fbccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14fbd0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14fbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fbd4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x14fbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14fbd8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14fbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14fbdc: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x14fbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x14fbe0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x14fbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14fbe4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x14fbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x14fbe8: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x14fbe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14fbec: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14fbecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fbf0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x14fbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14fbf4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14fbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14fbf8: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x14fbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x14fbfc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x14fbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14fc00: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x14fc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x14fc04: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x14fc04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14fc08: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14fc08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14fc0c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x14fc0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14fc10: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x14fc10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14fc14: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x14fc14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x14fc18: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x14fc18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x14fc1c: 0x3e00008  jr          $ra
    ctx->pc = 0x14FC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14FC1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14FC24u;
    // 0x14fc24: 0x0  nop
    ctx->pc = 0x14fc24u;
    // NOP
    // 0x14fc28: 0x0  nop
    ctx->pc = 0x14fc28u;
    // NOP
    // 0x14fc2c: 0x0  nop
    ctx->pc = 0x14fc2cu;
    // NOP
    ctx->pc = 0x14fc30u;
}
