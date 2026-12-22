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

// Function: sub_001E2CE0
// Address: 0x1e2ce0 - 0x1e2d70
void sub_001E2CE0_0x1e2ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2CE0_0x1e2ce0");
#endif

    ctx->pc = 0x1e2ce0u;

    // 0x1e2ce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e2ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e2ce4: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x1e2ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e2ce8: 0xa3a50008  sb          $a1, 0x8($sp)
    ctx->pc = 0x1e2ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e2cec: 0xa3a60010  sb          $a2, 0x10($sp)
    ctx->pc = 0x1e2cecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e2cf0: 0xa3a70018  sb          $a3, 0x18($sp)
    ctx->pc = 0x1e2cf0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e2cf4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1e2cf4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e2cf8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E2CF8u;
    {
        const bool branch_taken_0x1e2cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2cf8) {
            ctx->pc = 0x1E2D24u;
            goto label_1e2d24;
        }
    }
    ctx->pc = 0x1E2D00u;
    // 0x1e2d00: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1e2d00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2d04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e2d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2d08: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E2D08u;
    {
        const bool branch_taken_0x1e2d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e2d08) {
            ctx->pc = 0x1E2D24u;
            goto label_1e2d24;
        }
    }
    ctx->pc = 0x1E2D10u;
    // 0x1e2d10: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2d14: 0x83a30010  lb          $v1, 0x10($sp)
    ctx->pc = 0x1e2d14u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2d18: 0x80420007  lb          $v0, 0x7($v0)
    ctx->pc = 0x1e2d18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x1e2d1c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e2d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e2d20: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x1e2d20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
label_1e2d24:
    // 0x1e2d24: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1e2d24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2d28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e2d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e2d2c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e2d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e2d30: 0x8f828b08  lw          $v0, -0x74F8($gp)
    ctx->pc = 0x1e2d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937352)));
    // 0x1e2d34: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1e2d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2d38: 0x83a20010  lb          $v0, 0x10($sp)
    ctx->pc = 0x1e2d38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2d3c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e2d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e2d40: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e2d40u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e2d44: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1e2d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e2d48: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x1e2d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e2d4c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1e2d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e2d50: 0x83a20008  lb          $v0, 0x8($sp)
    ctx->pc = 0x1e2d50u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1e2d54: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1e2d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1e2d58: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x1e2d58u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x1e2d5c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e2d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e2d60: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1e2d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e2d64: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2D6Cu;
    // 0x1e2d6c: 0x0  nop
    ctx->pc = 0x1e2d6cu;
    // NOP
    ctx->pc = 0x1e2d70u;
}
