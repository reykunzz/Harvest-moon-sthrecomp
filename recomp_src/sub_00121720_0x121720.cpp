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

// Function: sub_00121720
// Address: 0x121720 - 0x121770
void sub_00121720_0x121720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00121720_0x121720");
#endif

    ctx->pc = 0x121720u;

    // 0x121720: 0x8f858754  lw          $a1, -0x78AC($gp)
    ctx->pc = 0x121720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x121724: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x121724u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x121728: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x121728u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12172c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x12172cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x121730: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x121730u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x121734: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x121734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x121738: 0xe46c00e0  swc1        $f12, 0xE0($v1)
    ctx->pc = 0x121738u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 224), bits); }
    // 0x12173c: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x12173cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x121740: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x121740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x121744: 0xe46d00e4  swc1        $f13, 0xE4($v1)
    ctx->pc = 0x121744u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 228), bits); }
    // 0x121748: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x121748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x12174c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12174cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x121750: 0xe46e00e8  swc1        $f14, 0xE8($v1)
    ctx->pc = 0x121750u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 232), bits); }
    // 0x121754: 0x8f838754  lw          $v1, -0x78AC($gp)
    ctx->pc = 0x121754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936404)));
    // 0x121758: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x121758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12175c: 0x3e00008  jr          $ra
    ctx->pc = 0x12175Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12175Cu;
        // 0x121760: 0xac6000ec  sw          $zero, 0xEC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 236), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12175Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121764u;
    // 0x121764: 0x0  nop
    ctx->pc = 0x121764u;
    // NOP
    // 0x121768: 0x0  nop
    ctx->pc = 0x121768u;
    // NOP
    // 0x12176c: 0x0  nop
    ctx->pc = 0x12176cu;
    // NOP
    ctx->pc = 0x121770u;
}
