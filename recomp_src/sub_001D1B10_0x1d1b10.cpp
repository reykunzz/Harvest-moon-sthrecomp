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

// Function: sub_001D1B10
// Address: 0x1d1b10 - 0x1d1bc0
void sub_001D1B10_0x1d1b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1B10_0x1d1b10");
#endif

    switch (ctx->pc) {
        case 0x1d1b30u: goto label_1d1b30;
        case 0x1d1b60u: goto label_1d1b60;
        case 0x1d1b94u: goto label_1d1b94;
        case 0x1d1ba8u: goto label_1d1ba8;
        default: break;
    }

    ctx->pc = 0x1d1b10u;

    // 0x1d1b10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d1b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d1b14: 0x7fbf0010  sq          $ra, 0x10($sp)
    ctx->pc = 0x1d1b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 31));
    // 0x1d1b18: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d1b18u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d1b1c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d1b1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d1b20: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1b24: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d1b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d1b28: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x1D1B28u;
    SET_GPR_U32(ctx, 31, 0x1D1B30u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x1D1B28u, 0x1D1B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1B30u;
label_1d1b30:
    // 0x1d1b30: 0x3c024391  lui         $v0, 0x4391
    ctx->pc = 0x1d1b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17297 << 16));
    // 0x1d1b34: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d1b34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d1b38: 0x0  nop
    ctx->pc = 0x1d1b38u;
    // NOP
    // 0x1d1b3c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d1b3cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d1b40: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1b44: 0xc4400050  lwc1        $f0, 0x50($v0)
    ctx->pc = 0x1d1b44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1b48: 0x46010541  sub.s       $f21, $f0, $f1
    ctx->pc = 0x1d1b48u;
    ctx->f[21] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d1b4c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1d1b4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1d1b50: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1b54: 0xc44c00f0  lwc1        $f12, 0xF0($v0)
    ctx->pc = 0x1d1b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1d1b58: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x1D1B58u;
    SET_GPR_U32(ctx, 31, 0x1D1B60u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x1D1B58u, 0x1D1B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1B60u;
label_1d1b60:
    // 0x1d1b60: 0x3c024391  lui         $v0, 0x4391
    ctx->pc = 0x1d1b60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17297 << 16));
    // 0x1d1b64: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d1b64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d1b68: 0x0  nop
    ctx->pc = 0x1d1b68u;
    // NOP
    // 0x1d1b6c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1d1b6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1d1b70: 0x8f828af8  lw          $v0, -0x7508($gp)
    ctx->pc = 0x1d1b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937336)));
    // 0x1d1b74: 0xc4400058  lwc1        $f0, 0x58($v0)
    ctx->pc = 0x1d1b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1b78: 0x46010381  sub.s       $f14, $f0, $f1
    ctx->pc = 0x1d1b78u;
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1d1b7c: 0x3c024516  lui         $v0, 0x4516
    ctx->pc = 0x1d1b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17686 << 16));
    // 0x1d1b80: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x1d1b80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x1d1b84: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1d1b84u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1d1b88: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1d1b88u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1d1b8c: 0xc04da48  jal         func_136920
    ctx->pc = 0x1D1B8Cu;
    SET_GPR_U32(ctx, 31, 0x1D1B94u);
    ctx->pc = 0x136920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136920u, 0x1D1B8Cu, 0x1D1B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1B94u;
label_1d1b94:
    // 0x1d1b94: 0x3c024516  lui         $v0, 0x4516
    ctx->pc = 0x1d1b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17686 << 16));
    // 0x1d1b98: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d1b98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1b9c: 0x70002628  paddub      $a0, $zero, $zero
    ctx->pc = 0x1d1b9cu;
    SET_GPR_VEC(ctx, 4, _mm_adds_epu8(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1d1ba0: 0xc04db04  jal         func_136C10
    ctx->pc = 0x1D1BA0u;
    SET_GPR_U32(ctx, 31, 0x1D1BA8u);
    ctx->pc = 0x136C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C10u, 0x1D1BA0u, 0x1D1BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1BA8u;
label_1d1ba8:
    // 0x1d1ba8: 0x7bbf0010  lq          $ra, 0x10($sp)
    ctx->pc = 0x1d1ba8u;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1bac: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d1bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d1bb0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d1bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d1bb4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d1bb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d1bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1BC0u;
}
