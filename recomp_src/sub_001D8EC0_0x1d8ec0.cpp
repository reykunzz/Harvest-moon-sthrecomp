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

// Function: sub_001D8EC0
// Address: 0x1d8ec0 - 0x1d8f20
void sub_001D8EC0_0x1d8ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8EC0_0x1d8ec0");
#endif

    switch (ctx->pc) {
        case 0x1d8ef4u: goto label_1d8ef4;
        default: break;
    }

    ctx->pc = 0x1d8ec0u;

    // 0x1d8ec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d8ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d8ec4: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d8ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d8ec8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d8ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d8ecc: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d8eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d8ed0: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d8ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d8ed4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d8ed4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d8ed8: 0xc460018c  lwc1        $f0, 0x18C($v1)
    ctx->pc = 0x1d8ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 396)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8edc: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x1d8edcu;
    { ps2_fdiv_flags(ctx->fcr31, ctx->f[0], ctx->f[1]); ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1d8ee0: 0x0  nop
    ctx->pc = 0x1d8ee0u;
    // NOP
    // 0x1d8ee4: 0x0  nop
    ctx->pc = 0x1d8ee4u;
    // NOP
    // 0x1d8ee8: 0x0  nop
    ctx->pc = 0x1d8ee8u;
    // NOP
    // 0x1d8eec: 0xc0473e2  jal         func_11CF88
    ctx->pc = 0x1D8EECu;
    SET_GPR_U32(ctx, 31, 0x1D8EF4u);
    ctx->pc = 0x11CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF88u, 0x1D8EECu, 0x1D8EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8EF4u;
label_1d8ef4:
    // 0x1d8ef4: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1d8ef4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1d8ef8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1d8ef8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1d8efc: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x1d8efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d8f00: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d8f00u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8f04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d8f04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d8f08: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d8f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d8f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8F14u;
    // 0x1d8f14: 0x0  nop
    ctx->pc = 0x1d8f14u;
    // NOP
    // 0x1d8f18: 0x0  nop
    ctx->pc = 0x1d8f18u;
    // NOP
    // 0x1d8f1c: 0x0  nop
    ctx->pc = 0x1d8f1cu;
    // NOP
    ctx->pc = 0x1d8f20u;
}
