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

// Function: sub_001D7E00
// Address: 0x1d7e00 - 0x1d7e60
void sub_001D7E00_0x1d7e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7E00_0x1d7e00");
#endif

    switch (ctx->pc) {
        case 0x1d7e14u: goto label_1d7e14;
        case 0x1d7e50u: goto label_1d7e50;
        default: break;
    }

    ctx->pc = 0x1d7e00u;

    // 0x1d7e00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d7e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d7e04: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d7e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d7e08: 0xa3a40018  sb          $a0, 0x18($sp)
    ctx->pc = 0x1d7e08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d7e0c: 0xc075f6c  jal         func_1D7DB0
    ctx->pc = 0x1D7E0Cu;
    SET_GPR_U32(ctx, 31, 0x1D7E14u);
    ctx->pc = 0x1D7DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7DB0u, 0x1D7E0Cu, 0x1D7E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7E14u;
label_1d7e14:
    // 0x1d7e14: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7e18: 0xa04001b6  sb          $zero, 0x1B6($v0)
    ctx->pc = 0x1d7e18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 438), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d7e1c: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1d7e1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d7e20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1d7e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d7e24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d7e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d7e28: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d7e28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d7e2c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7e30: 0xa04301b7  sb          $v1, 0x1B7($v0)
    ctx->pc = 0x1d7e30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 439), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d7e34: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1d7e34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d7e38: 0x2263c  dsll32      $a0, $v0, 24
    ctx->pc = 0x1d7e38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1d7e3c: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x1d7e3cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x1d7e40: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d7e40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d7e44: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d7e44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d7e48: 0xc075ffc  jal         func_1D7FF0
    ctx->pc = 0x1D7E48u;
    SET_GPR_U32(ctx, 31, 0x1D7E50u);
    ctx->pc = 0x1D7FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7FF0u, 0x1D7E48u, 0x1D7E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7E50u;
label_1d7e50:
    // 0x1d7e50: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d7e50u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7e54: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d7e54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d7e58: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7E60u;
}
