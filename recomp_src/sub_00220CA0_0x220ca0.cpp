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

// Function: sub_00220CA0
// Address: 0x220ca0 - 0x220d40
void sub_00220CA0_0x220ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220CA0_0x220ca0");
#endif

    switch (ctx->pc) {
        case 0x220ce8u: goto label_220ce8;
        case 0x220d10u: goto label_220d10;
        case 0x220d2cu: goto label_220d2c;
        default: break;
    }

    ctx->pc = 0x220ca0u;

    // 0x220ca0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x220ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x220ca4: 0x7fbf0000  sq          $ra, 0x0($sp)
    ctx->pc = 0x220ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 31));
    // 0x220ca8: 0xe7ac0028  swc1        $f12, 0x28($sp)
    ctx->pc = 0x220ca8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x220cac: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x220cacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x220cb0: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x220cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x220cb4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x220cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x220cb8: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x220cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x220cbc: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x220cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x220cc0: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x220cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x220cc4: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x220cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220cc8: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x220cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220ccc: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x220cccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x220cd0: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x220cd0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x220cd4: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x220cd4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x220cd8: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x220cd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x220cdc: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x220cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x220ce0: 0xc044bdc  jal         func_112F70
    ctx->pc = 0x220CE0u;
    SET_GPR_U32(ctx, 31, 0x220CE8u);
    ctx->pc = 0x112F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112F70u, 0x220CE0u, 0x220CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220CE8u;
label_220ce8:
    // 0x220ce8: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x220ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220cec: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x220cecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x220cf0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x220cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x220cf4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x220cf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x220cf8: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x220cf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x220cfc: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x220cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x220d00: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x220d00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x220d04: 0xc7ac0028  lwc1        $f12, 0x28($sp)
    ctx->pc = 0x220d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x220d08: 0xc044afe  jal         func_112BF8
    ctx->pc = 0x220D08u;
    SET_GPR_U32(ctx, 31, 0x220D10u);
    ctx->pc = 0x112BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BF8u, 0x220D08u, 0x220D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220D10u;
label_220d10:
    // 0x220d10: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x220d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x220d14: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x220d14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x220d18: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x220d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x220d1c: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x220d1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x220d20: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x220d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x220d24: 0xc04a240  jal         func_128900
    ctx->pc = 0x220D24u;
    SET_GPR_U32(ctx, 31, 0x220D2Cu);
    ctx->pc = 0x128900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128900u, 0x220D24u, 0x220D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220D2Cu;
label_220d2c:
    // 0x220d2c: 0x7bbf0000  lq          $ra, 0x0($sp)
    ctx->pc = 0x220d2cu;
    SET_GPR_VEC(ctx, 31, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220d30: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x220d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x220d34: 0x3e00008  jr          $ra
    ctx->pc = 0x220D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220D3Cu;
    // 0x220d3c: 0x0  nop
    ctx->pc = 0x220d3cu;
    // NOP
    ctx->pc = 0x220d40u;
}
