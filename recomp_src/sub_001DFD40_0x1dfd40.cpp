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

// Function: sub_001DFD40
// Address: 0x1dfd40 - 0x1dfda0
void sub_001DFD40_0x1dfd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFD40_0x1dfd40");
#endif

    ctx->pc = 0x1dfd40u;

    // 0x1dfd40: 0x240400d6  addiu       $a0, $zero, 0xD6
    ctx->pc = 0x1dfd40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
    // 0x1dfd44: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfd44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfd48: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x1dfd48u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dfd4c: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x1dfd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x1dfd50: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfd50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfd54: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x1dfd54u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dfd58: 0x24040d3e  addiu       $a0, $zero, 0xD3E
    ctx->pc = 0x1dfd58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3390));
    // 0x1dfd5c: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfd60: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x1dfd60u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dfd64: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1dfd64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1dfd68: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfd68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfd6c: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x1dfd6cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dfd70: 0x3c0301ad  lui         $v1, 0x1AD
    ctx->pc = 0x1dfd70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)429 << 16));
    // 0x1dfd74: 0x34645000  ori         $a0, $v1, 0x5000
    ctx->pc = 0x1dfd74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
    // 0x1dfd78: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfd7c: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x1dfd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x1dfd80: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x1dfd80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x1dfd84: 0x34648000  ori         $a0, $v1, 0x8000
    ctx->pc = 0x1dfd84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x1dfd88: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfd88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfd8c: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x1dfd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x1dfd90: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFD90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFD98u;
    // 0x1dfd98: 0x0  nop
    ctx->pc = 0x1dfd98u;
    // NOP
    // 0x1dfd9c: 0x0  nop
    ctx->pc = 0x1dfd9cu;
    // NOP
    ctx->pc = 0x1dfda0u;
}
