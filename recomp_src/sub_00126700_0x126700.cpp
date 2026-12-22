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

// Function: sub_00126700
// Address: 0x126700 - 0x126750
void sub_00126700_0x126700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126700_0x126700");
#endif

    ctx->pc = 0x126700u;

    // 0x126700: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x126700u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126704: 0x0  nop
    ctx->pc = 0x126704u;
    // NOP
    // 0x126708: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x126708u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12670c: 0x0  nop
    ctx->pc = 0x12670cu;
    // NOP
    // 0x126710: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x126710u;
    {
        const bool branch_taken_0x126710 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x126710) {
            ctx->pc = 0x12673Cu;
            goto label_12673c;
        }
    }
    ctx->pc = 0x126718u;
    // 0x126718: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x126718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x12671c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12671cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126720: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126724: 0x460c0003  div.s       $f0, $f0, $f12
    ctx->pc = 0x126724u;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[12]); ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x126728: 0xe420ee90  swc1        $f0, -0x1170($at)
    ctx->pc = 0x126728u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE90u, _value); } while (0); }
    // 0x12672c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x12672cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126730: 0xe42cee94  swc1        $f12, -0x116C($at)
    ctx->pc = 0x126730u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x26EE94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE94u, _value); } while (0); }
    // 0x126734: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x126734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x126738: 0xac20ee98  sw          $zero, -0x1168($at)
    ctx->pc = 0x126738u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x26EE98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26EE98u, _value); } while (0);
label_12673c:
    // 0x12673c: 0x3e00008  jr          $ra
    ctx->pc = 0x12673Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12673Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126744u;
    // 0x126744: 0x0  nop
    ctx->pc = 0x126744u;
    // NOP
    // 0x126748: 0x0  nop
    ctx->pc = 0x126748u;
    // NOP
    // 0x12674c: 0x0  nop
    ctx->pc = 0x12674cu;
    // NOP
    ctx->pc = 0x126750u;
}
