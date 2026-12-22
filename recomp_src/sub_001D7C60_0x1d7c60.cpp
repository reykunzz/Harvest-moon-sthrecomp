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

// Function: sub_001D7C60
// Address: 0x1d7c60 - 0x1d7d20
void sub_001D7C60_0x1d7c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7C60_0x1d7c60");
#endif

    switch (ctx->pc) {
        case 0x1d7cd0u: goto label_1d7cd0;
        case 0x1d7d08u: goto label_1d7d08;
        default: break;
    }

    ctx->pc = 0x1d7c60u;

    // 0x1d7c60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d7c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d7c64: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x1d7c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x1d7c68: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7c6c: 0x906301ab  lbu         $v1, 0x1AB($v1)
    ctx->pc = 0x1d7c6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 427)));
    // 0x1d7c70: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x1d7c70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1d7c74: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1D7C74u;
    {
        const bool branch_taken_0x1d7c74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7c74) {
            ctx->pc = 0x1D7D10u;
            goto label_1d7d10;
        }
    }
    ctx->pc = 0x1D7C7Cu;
    // 0x1d7c7c: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7c80: 0xc461001c  lwc1        $f1, 0x1C($v1)
    ctx->pc = 0x1d7c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d7c84: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7c88: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x1d7c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7c8c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1d7c8cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d7c90: 0x0  nop
    ctx->pc = 0x1d7c90u;
    // NOP
    // 0x1d7c94: 0x4501001e  bc1t        . + 4 + (0x1E << 2)
    ctx->pc = 0x1D7C94u;
    {
        const bool branch_taken_0x1d7c94 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d7c94) {
            ctx->pc = 0x1D7D10u;
            goto label_1d7d10;
        }
    }
    ctx->pc = 0x1D7C9Cu;
    // 0x1d7c9c: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7ca0: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x1d7ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7ca4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7ca8: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x1d7ca8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x1d7cac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d7cacu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d7cb0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1d7cb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1d7cb4: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7cb8: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7cbc: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x1d7cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d7cc0: 0x46000347  neg.s       $f13, $f0
    ctx->pc = 0x1d7cc0u;
    ctx->f[13] = FPU_NEG_S(ctx->f[0]);
    // 0x1d7cc4: 0x246400a0  addiu       $a0, $v1, 0xA0
    ctx->pc = 0x1d7cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x1d7cc8: 0xc075bdc  jal         func_1D6F70
    ctx->pc = 0x1D7CC8u;
    SET_GPR_U32(ctx, 31, 0x1D7CD0u);
    ctx->pc = 0x1D6F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6F70u, 0x1D7CC8u, 0x1D7CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7CD0u;
label_1d7cd0:
    // 0x1d7cd0: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1d7cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1d7cd4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d7cd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d7cd8: 0x8f868af8  lw          $a2, -0x7508($gp)
    ctx->pc = 0x1d7cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7cdc: 0x8f858af8  lw          $a1, -0x7508($gp)
    ctx->pc = 0x1d7cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7ce0: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7ce4: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d7ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7ce8: 0x2404032d  addiu       $a0, $zero, 0x32D
    ctx->pc = 0x1d7ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 813));
    // 0x1d7cec: 0xc4cd01a0  lwc1        $f13, 0x1A0($a2)
    ctx->pc = 0x1d7cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1d7cf0: 0x24a50090  addiu       $a1, $a1, 0x90
    ctx->pc = 0x1d7cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 144));
    // 0x1d7cf4: 0x246600a0  addiu       $a2, $v1, 0xA0
    ctx->pc = 0x1d7cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x1d7cf8: 0x24470080  addiu       $a3, $v0, 0x80
    ctx->pc = 0x1d7cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1d7cfc: 0x70004628  paddub      $t0, $zero, $zero
    ctx->pc = 0x1d7cfcu;
    SET_GPR_VEC(ctx, 8, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d7d00: 0xc075d9c  jal         func_1D7670
    ctx->pc = 0x1D7D00u;
    SET_GPR_U32(ctx, 31, 0x1D7D08u);
    ctx->pc = 0x1D7670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7670u, 0x1D7D00u, 0x1D7D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7D08u;
label_1d7d08:
    // 0x1d7d08: 0x8f838af8  lw          $v1, -0x7508($gp)
    ctx->pc = 0x1d7d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d7d0c: 0xa06201ab  sb          $v0, 0x1AB($v1)
    ctx->pc = 0x1d7d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 427), (uint8_t)GPR_U32(ctx, 2));
label_1d7d10:
    // 0x1d7d10: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x1d7d10u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7d14: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d7d14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d7d18: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7D20u;
}
