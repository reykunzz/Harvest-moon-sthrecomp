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

// Function: sub_00148B70
// Address: 0x148b70 - 0x148c20
void sub_00148B70_0x148b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00148B70_0x148b70");
#endif

    switch (ctx->pc) {
        case 0x148b84u: goto label_148b84;
        default: break;
    }

    ctx->pc = 0x148b70u;

    // 0x148b70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x148b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x148b74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x148b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x148b78: 0x70008628  paddub      $s0, $zero, $zero
    ctx->pc = 0x148b78u;
    SET_GPR_VEC(ctx, 16, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x148b7c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x148B7Cu;
    {
        const bool branch_taken_0x148b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x148b7c) {
            ctx->pc = 0x148BA0u;
            goto label_148ba0;
        }
    }
    ctx->pc = 0x148B84u;
label_148b84:
    // 0x148b84: 0x102200  sll         $a0, $s0, 8
    ctx->pc = 0x148b84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
    // 0x148b88: 0x3c030083  lui         $v1, 0x83
    ctx->pc = 0x148b88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)131 << 16));
    // 0x148b8c: 0x24634050  addiu       $v1, $v1, 0x4050
    ctx->pc = 0x148b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16464));
    // 0x148b90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x148b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x148b94: 0xac6000f0  sw          $zero, 0xF0($v1)
    ctx->pc = 0x148b94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 240), GPR_U32(ctx, 0));
    // 0x148b98: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x148b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x148b9c: 0x0  nop
    ctx->pc = 0x148b9cu;
    // NOP
label_148ba0:
    // 0x148ba0: 0x2a030080  slti        $v1, $s0, 0x80
    ctx->pc = 0x148ba0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x148ba4: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x148BA4u;
    {
        const bool branch_taken_0x148ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x148ba4) {
            ctx->pc = 0x148B84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148b84;
        }
    }
    ctx->pc = 0x148BACu;
    // 0x148bac: 0x9783885c  lhu         $v1, -0x77A4($gp)
    ctx->pc = 0x148bacu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x148bb0: 0x3063fffd  andi        $v1, $v1, 0xFFFD
    ctx->pc = 0x148bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65533);
    // 0x148bb4: 0xa783885c  sh          $v1, -0x77A4($gp)
    ctx->pc = 0x148bb4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 3));
    // 0x148bb8: 0x9783885c  lhu         $v1, -0x77A4($gp)
    ctx->pc = 0x148bb8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x148bbc: 0x3063fffb  andi        $v1, $v1, 0xFFFB
    ctx->pc = 0x148bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65531);
    // 0x148bc0: 0xa783885c  sh          $v1, -0x77A4($gp)
    ctx->pc = 0x148bc0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 3));
    // 0x148bc4: 0x9783885c  lhu         $v1, -0x77A4($gp)
    ctx->pc = 0x148bc4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x148bc8: 0x3063fff7  andi        $v1, $v1, 0xFFF7
    ctx->pc = 0x148bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65527);
    // 0x148bcc: 0xa783885c  sh          $v1, -0x77A4($gp)
    ctx->pc = 0x148bccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 3));
    // 0x148bd0: 0x9783885c  lhu         $v1, -0x77A4($gp)
    ctx->pc = 0x148bd0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x148bd4: 0x3063ffef  andi        $v1, $v1, 0xFFEF
    ctx->pc = 0x148bd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65519);
    // 0x148bd8: 0xa783885c  sh          $v1, -0x77A4($gp)
    ctx->pc = 0x148bd8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 3));
    // 0x148bdc: 0x9783885c  lhu         $v1, -0x77A4($gp)
    ctx->pc = 0x148bdcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x148be0: 0x3063ffdf  andi        $v1, $v1, 0xFFDF
    ctx->pc = 0x148be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65503);
    // 0x148be4: 0xa783885c  sh          $v1, -0x77A4($gp)
    ctx->pc = 0x148be4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 3));
    // 0x148be8: 0x9783885c  lhu         $v1, -0x77A4($gp)
    ctx->pc = 0x148be8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x148bec: 0x3063ffbf  andi        $v1, $v1, 0xFFBF
    ctx->pc = 0x148becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65471);
    // 0x148bf0: 0xa783885c  sh          $v1, -0x77A4($gp)
    ctx->pc = 0x148bf0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 3));
    // 0x148bf4: 0x9783885c  lhu         $v1, -0x77A4($gp)
    ctx->pc = 0x148bf4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x148bf8: 0x3063ff7f  andi        $v1, $v1, 0xFF7F
    ctx->pc = 0x148bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65407);
    // 0x148bfc: 0xa783885c  sh          $v1, -0x77A4($gp)
    ctx->pc = 0x148bfcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 3));
    // 0x148c00: 0x9783885c  lhu         $v1, -0x77A4($gp)
    ctx->pc = 0x148c00u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936668)));
    // 0x148c04: 0x3063feff  andi        $v1, $v1, 0xFEFF
    ctx->pc = 0x148c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65279);
    // 0x148c08: 0xa783885c  sh          $v1, -0x77A4($gp)
    ctx->pc = 0x148c08u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294936668), (uint16_t)GPR_U32(ctx, 3));
    // 0x148c0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x148c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148c10: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x148c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x148c14: 0x3e00008  jr          $ra
    ctx->pc = 0x148C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148C1Cu;
    // 0x148c1c: 0x0  nop
    ctx->pc = 0x148c1cu;
    // NOP
    ctx->pc = 0x148c20u;
}
