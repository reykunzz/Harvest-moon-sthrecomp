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

// Function: sub_001DFEB0
// Address: 0x1dfeb0 - 0x1dff20
void sub_001DFEB0_0x1dfeb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DFEB0_0x1dfeb0");
#endif

    ctx->pc = 0x1dfeb0u;

    // 0x1dfeb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dfeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dfeb4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1dfeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1dfeb8: 0x240400dd  addiu       $a0, $zero, 0xDD
    ctx->pc = 0x1dfeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
    // 0x1dfebc: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfec0: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x1dfec0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dfec4: 0x24040110  addiu       $a0, $zero, 0x110
    ctx->pc = 0x1dfec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x1dfec8: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfecc: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x1dfeccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dfed0: 0x24040d3e  addiu       $a0, $zero, 0xD3E
    ctx->pc = 0x1dfed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3390));
    // 0x1dfed4: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfed8: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x1dfed8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dfedc: 0x2404032e  addiu       $a0, $zero, 0x32E
    ctx->pc = 0x1dfedcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 814));
    // 0x1dfee0: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfee4: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x1dfee4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x1dfee8: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1dfee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dfeec: 0x3c0301ad  lui         $v1, 0x1AD
    ctx->pc = 0x1dfeecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)429 << 16));
    // 0x1dfef0: 0x34635000  ori         $v1, $v1, 0x5000
    ctx->pc = 0x1dfef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20480);
    // 0x1dfef4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1dfef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1dfef8: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dfef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dfefc: 0xac64000c  sw          $a0, 0xC($v1)
    ctx->pc = 0x1dfefcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
    // 0x1dff00: 0x3c03000d  lui         $v1, 0xD
    ctx->pc = 0x1dff00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13 << 16));
    // 0x1dff04: 0x3464ae00  ori         $a0, $v1, 0xAE00
    ctx->pc = 0x1dff04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)44544);
    // 0x1dff08: 0x8f838148  lw          $v1, -0x7EB8($gp)
    ctx->pc = 0x1dff08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934856)));
    // 0x1dff0c: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x1dff0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x1dff10: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1dff10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dff14: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFF1Cu;
    // 0x1dff1c: 0x0  nop
    ctx->pc = 0x1dff1cu;
    // NOP
    ctx->pc = 0x1dff20u;
}
