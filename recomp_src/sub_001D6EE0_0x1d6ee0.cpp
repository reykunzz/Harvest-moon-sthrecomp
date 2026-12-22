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

// Function: sub_001D6EE0
// Address: 0x1d6ee0 - 0x1d6f70
void sub_001D6EE0_0x1d6ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D6EE0_0x1d6ee0");
#endif

    switch (ctx->pc) {
        case 0x1d6f14u: goto label_1d6f14;
        case 0x1d6f40u: goto label_1d6f40;
        default: break;
    }

    ctx->pc = 0x1d6ee0u;

    // 0x1d6ee0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d6ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d6ee4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d6ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d6ee8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d6ee8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6eec: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d6eecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6ef0: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d6ef0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d6ef4: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d6ef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d6ef8: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d6ef8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d6efc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d6efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6f00: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x1d6f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1d6f04: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d6f04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6f08: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6f08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6f0c: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D6F0Cu;
    SET_GPR_U32(ctx, 31, 0x1D6F14u);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D6F0Cu, 0x1D6F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6F14u;
label_1d6f14:
    // 0x1d6f14: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1d6f14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d6f18: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d6f18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d6f1c: 0x44807800  mtc1        $zero, $f15
    ctx->pc = 0x1d6f1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d6f20: 0x3c010083  lui         $at, 0x83
    ctx->pc = 0x1d6f20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)131 << 16));
    // 0x1d6f24: 0x9422405a  lhu         $v0, 0x405A($at)
    ctx->pc = 0x1d6f24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x83405Au));
    // 0x1d6f28: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d6f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6f2c: 0x2442002f  addiu       $v0, $v0, 0x2F
    ctx->pc = 0x1d6f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 47));
    // 0x1d6f30: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1d6f30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d6f34: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d6f34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d6f38: 0xc04834c  jal         func_120D30
    ctx->pc = 0x1D6F38u;
    SET_GPR_U32(ctx, 31, 0x1D6F40u);
    ctx->pc = 0x120D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D30u, 0x1D6F38u, 0x1D6F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6F40u;
label_1d6f40:
    // 0x1d6f40: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1d6f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d6f44: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6f48: 0xa06401af  sb          $a0, 0x1AF($v1)
    ctx->pc = 0x1d6f48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 431), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d6f4c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d6f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d6f50: 0xa06001b0  sb          $zero, 0x1B0($v1)
    ctx->pc = 0x1d6f50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 432), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d6f54: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d6f54u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d6f58: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d6f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d6f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D6F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6F64u;
    // 0x1d6f64: 0x0  nop
    ctx->pc = 0x1d6f64u;
    // NOP
    // 0x1d6f68: 0x0  nop
    ctx->pc = 0x1d6f68u;
    // NOP
    // 0x1d6f6c: 0x0  nop
    ctx->pc = 0x1d6f6cu;
    // NOP
    ctx->pc = 0x1d6f70u;
}
